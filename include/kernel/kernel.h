#pragma once

#include "kernel_defs.h"

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>

extern void KernelReadSRs(sr_table_t *table);
extern void KernelWriteSRs(sr_table_t *table);
extern void KernelCopyData(uint32_t dst, uint32_t src, uint32_t len);

void KernelReadPTE(uint32_t outputAddr, int32_t length);

void KernelWritePTE(uint32_t inputAddr, int32_t length);

// Write a NOP (0x60000000 big-endian) at the specified physical address.
// Use KernelSafeNOPAtPhysicalAddress() over this, unless you know what you are doing
void KernelNOPAtPhysicalAddress(uint32_t addr);

// Write a NOP (0x60000000 big-endian) at the specified physical address,
// checking that the value at addr is equal to expectedValue
// Returns true if the write succeded, false otherwise
bool KernelSafeNOPAtPhysicalAddress(uint32_t addr, uint32_t expectedValue);

void KernelPatchSyscall(uint32_t index, uint32_t addr);

#ifdef __cplusplus
} // extern "C"
#endif
