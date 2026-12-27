/**
 * File: c64cia.h
 * Description: Clocks the C64's two CIAs only when a timer can run out or a
 * register is read or written (c64cia.cpp explains how).
 * License: GPL v3
 */

#ifndef C64CIA_H
#define C64CIA_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

// Core 1's clock cycles spent clocking the CIAs, summed for c64host.
extern uint32_t c64cia_cycles;

// Core 1 stopped (a state is saved): clock both CIAs up to date, so their
// registers hold what a real C64's would.
void c64cia_sync(void);

// After the CIAs' registers were replaced (a state was loaded): forget the
// cycles not yet clocked and work out the next timer from the new ones.
void c64cia_restart(void);

#ifdef __cplusplus
}
#endif

#endif  // C64CIA_H
