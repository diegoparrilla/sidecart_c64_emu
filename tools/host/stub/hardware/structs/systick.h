// Host test: a SysTick that never counts (the CIA and 6510 times read 0).
#ifndef HOST_SYSTICK_H
#define HOST_SYSTICK_H
#include <stdint.h>
typedef struct { volatile uint32_t csr, rvr, cvr, calib; } systick_hw_t;
static systick_hw_t host_systick;
#define systick_hw (&host_systick)
#endif
