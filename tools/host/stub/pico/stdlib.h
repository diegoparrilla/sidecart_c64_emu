// Host test: the few Pico SDK names the C64 core and its glue use.
#ifndef HOST_PICO_STDLIB_H
#define HOST_PICO_STDLIB_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#ifdef __cplusplus
extern "C" {
#endif
typedef uint64_t absolute_time_t;
uint64_t host_micros(void);
static inline absolute_time_t get_absolute_time(void) { return host_micros(); }
static inline uint32_t to_ms_since_boot(absolute_time_t t) { return (uint32_t)(t / 1000); }
static inline uint64_t time_us_64(void) { return host_micros(); }
static inline uint32_t time_us_32(void) { return (uint32_t)host_micros(); }
static inline void tight_loop_contents(void) {}
static inline void sleep_us(uint64_t us) { (void)us; }
static inline void sleep_ms(uint32_t ms) { (void)ms; }
#ifdef __cplusplus
}
#endif
#define __not_in_flash_func(f) f
#define __time_critical_func(f) f
#define __not_in_flash(x)
#define __scratch_x(x)
#define __scratch_y(x)
#endif
