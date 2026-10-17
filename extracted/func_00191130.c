void func_00191130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    VPU_VF4 = *(vec128_t*)(a2);  // Load 128-bit vector         // 0x00191130: lqc2 $vf4, 0($a2)
    VPU_VF5 = *(vec128_t*)((a2) + 0x10);  // Load 128-bit vector  // 0x00191134: lqc2 $vf5, 0x10($a2)
    VPU_VF6 = *(vec128_t*)((a2) + 0x20);  // Load 128-bit vector  // 0x00191138: lqc2 $vf6, 0x20($a2)
    VPU_VF8 = *(vec128_t*)(a1);  // Load 128-bit vector         // 0x0019113c: lqc2 $vf8, 0($a1)
    VPU_VF9 = *(vec128_t*)((a1) + 0x10);  // Load 128-bit vector  // 0x00191140: lqc2 $vf9, 0x10($a1)
    VPU_VF10 = *(vec128_t*)((a1) + 0x20);  // Load 128-bit vector  // 0x00191144: lqc2 $vf10, 0x20($a1)
    VPU_VF11 = *(vec128_t*)(a0);  // Load 128-bit vector        // 0x00191148: lqc2 $vf11, 0($a0)
    VPU_VF12 = *(vec128_t*)((a0) + 0x10);  // Load 128-bit vector  // 0x0019114c: lqc2 $vf12, 0x10($a0)
    VPU_VF13 = *(vec128_t*)((a0) + 0x20);  // Load 128-bit vector  // 0x00191150: lqc2 $vf13, 0x20($a0)
    /* VU0: vmulax.xyz ACC, $vf4, $vf8x */                      // 0x00191154: vmulax.xyz ACC, $vf4, $vf8x
    /* VU0: vmadday.xyz ACC, $vf5, $vf8y */                     // 0x00191158: vmadday.xyz ACC, $vf5, $vf8y
    /* VU0: vmaddz.xyz $vf11, $vf6, $vf8z */                    // 0x0019115c: vmaddz.xyz $vf11, $vf6, $vf8z
    /* VU0: vmulax.xyz ACC, $vf4, $vf9x */                      // 0x00191160: vmulax.xyz ACC, $vf4, $vf9x
    /* VU0: vmadday.xyz ACC, $vf5, $vf9y */                     // 0x00191164: vmadday.xyz ACC, $vf5, $vf9y
    /* VU0: vmaddz.xyz $vf12, $vf6, $vf9z */                    // 0x00191168: vmaddz.xyz $vf12, $vf6, $vf9z
    /* VU0: vmulax.xyz ACC, $vf4, $vf10x */                     // 0x0019116c: vmulax.xyz ACC, $vf4, $vf10x
    /* VU0: vmadday.xyz ACC, $vf5, $vf10y */                    // 0x00191170: vmadday.xyz ACC, $vf5, $vf10y
    /* VU0: vmaddz.xyz $vf13, $vf6, $vf10z */                   // 0x00191174: vmaddz.xyz $vf13, $vf6, $vf10z
    *(vec128_t*)(a0) = VPU_VF11;  // Store 128-bit vector       // 0x00191178: sqc2 $vf11, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF12;  // Store 128-bit vector  // 0x0019117c: sqc2 $vf12, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF13;  // Store 128-bit vector  // 0x00191180: sqc2 $vf13, 0x20($a0)
    return;                                                     // 0x00191184: jr $ra
}