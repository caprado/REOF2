void func_0018fd60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018fd60: mfc1 $a2, $f12
    VPU_VF4 = *(vec128_t*)(a0);  // Load 128-bit vector         // 0x0018fd64: lqc2 $vf4, 0($a0)
    VPU_VF5 = *(vec128_t*)((a0) + 0x10);  // Load 128-bit vector  // 0x0018fd68: lqc2 $vf5, 0x10($a0)
    VPU_VF6 = *(vec128_t*)((a0) + 0x20);  // Load 128-bit vector  // 0x0018fd6c: lqc2 $vf6, 0x20($a0)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x0018fd70: qmtc2 $a2, $vf20
    /* VU0: vmulx.xyz $vf4, $vf4, $vf20x */                     // 0x0018fd74: vmulx.xyz $vf4, $vf4, $vf20x
    /* VU0: vmulx.xyz $vf5, $vf5, $vf20x */                     // 0x0018fd78: vmulx.xyz $vf5, $vf5, $vf20x
    /* VU0: vmulx.xyz $vf6, $vf6, $vf20x */                     // 0x0018fd7c: vmulx.xyz $vf6, $vf6, $vf20x
    *(vec128_t*)(a0) = VPU_VF4;  // Store 128-bit vector        // 0x0018fd80: sqc2 $vf4, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x0018fd84: sqc2 $vf5, 0x10($a0)
    return;                                                     // 0x0018fd88: jr $ra
    *(vec128_t*)((a0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x0018fd8c: sqc2 $vf6, 0x20($a0)
}