// Host test: the cartridge's flash is an array the host test owns; the
// binary is linked without PIE, so its addresses fit in 32 bits, and
// XIP_BASE 0 makes an address its own flash offset.
#ifndef HOST_FLASH_H
#define HOST_FLASH_H
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#define XIP_BASE 0u
#define FLASH_SECTOR_SIZE 4096u
#define FLASH_PAGE_SIZE 256u
static inline void flash_range_erase(uint32_t offset, size_t count) {
  memset((void *)(uintptr_t)offset, 0xFF, count);
}
static inline void flash_range_program(uint32_t offset, const uint8_t *data, size_t count) {
  memcpy((void *)(uintptr_t)offset, data, count);
}
#endif
