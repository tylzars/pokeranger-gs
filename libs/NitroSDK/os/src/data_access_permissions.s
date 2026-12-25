    .text
    .arm

// Sets the data access permission register (coprocessor 15 register c5,c0,2) to (value & ~r0) | r1.
    .global OS_SetDPermissionsForProtectionRegion
    .type OS_SetDPermissionsForProtectionRegion, @function
OS_SetDPermissionsForProtectionRegion:
    // read, clear the bits of r0, set those of r1, write back
    mrc p15, 0, r2, c5, c0, 2
    bic r2, r2, r0
    orr r2, r2, r1
    mcr p15, 0, r2, c5, c0, 2
    bx lr
    .size OS_SetDPermissionsForProtectionRegion, . - OS_SetDPermissionsForProtectionRegion
