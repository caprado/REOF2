/** @category utility/math @status complete @author caprado */
void func_00190f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    VPU_VF8 = *(vec128_t*)(a0);  // Load 128-bit vector         // 0x00190f80: lqc2 $vf8, 0($a0)
    VPU_VF9 = *(vec128_t*)((a0) + 0x10);  // Load 128-bit vector  // 0x00190f84: lqc2 $vf9, 0x10($a0)
    VPU_VF10 = *(vec128_t*)((a0) + 0x20);  // Load 128-bit vector  // 0x00190f88: lqc2 $vf10, 0x20($a0)
    /* VU0: vaddx.x $vf4, $vf0, $vf8x */                        // 0x00190f8c: vaddx.x $vf4, $vf0, $vf8x
    /* VU0: vaddy.x $vf5, $vf0, $vf8y */                        // 0x00190f90: vaddy.x $vf5, $vf0, $vf8y
    /* VU0: vaddz.x $vf6, $vf0, $vf8z */                        // 0x00190f94: vaddz.x $vf6, $vf0, $vf8z
    /* VU0: vaddx.y $vf4, $vf0, $vf9x */                        // 0x00190f98: vaddx.y $vf4, $vf0, $vf9x
    /* VU0: vaddy.y $vf5, $vf0, $vf9y */                        // 0x00190f9c: vaddy.y $vf5, $vf0, $vf9y
    /* VU0: vaddz.y $vf6, $vf0, $vf9z */                        // 0x00190fa0: vaddz.y $vf6, $vf0, $vf9z
    /* VU0: vaddx.z $vf4, $vf0, $vf10x */                       // 0x00190fa4: vaddx.z $vf4, $vf0, $vf10x
    /* VU0: vaddy.z $vf5, $vf0, $vf10y */                       // 0x00190fa8: vaddy.z $vf5, $vf0, $vf10y
    /* VU0: vaddz.z $vf6, $vf0, $vf10z */                       // 0x00190fac: vaddz.z $vf6, $vf0, $vf10z
    /* VU0: vaddx.w $vf4, $vf8, $vf0x */                        // 0x00190fb0: vaddx.w $vf4, $vf8, $vf0x
    /* VU0: vaddx.w $vf5, $vf9, $vf0x */                        // 0x00190fb4: vaddx.w $vf5, $vf9, $vf0x
    /* VU0: vaddx.w $vf6, $vf10, $vf0x */                       // 0x00190fb8: vaddx.w $vf6, $vf10, $vf0x
    *(vec128_t*)(a0) = VPU_VF4;  // Store 128-bit vector        // 0x00190fbc: sqc2 $vf4, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x00190fc0: sqc2 $vf5, 0x10($a0)
    return;                                                     // 0x00190fc4: jr $ra
    *(vec128_t*)((a0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x00190fc8: sqc2 $vf6, 0x20($a0)
}