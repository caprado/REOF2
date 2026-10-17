void func_0018fc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x28 << 16;                                            // 0x0018fc60: lui $v1, 0x28
    v1 = 0x00285420;  // v1 + 0x5420                            // 0x0018fc64: addiu $v1, $v1, 0x5420
    a2 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018fc68: mfc1 $a2, $f12
    a3 = FPU_F13;  // move from FPU (bit copy)                  // 0x0018fc6c: mfc1 $a3, $f13
    t0 = FPU_F14;  // move from FPU (bit copy)                  // 0x0018fc70: mfc1 $t0, $f14
    VPU_VF4 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x0018fc74: lqc2 $vf4, 0($v1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x0018fc78: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x0018fc7c: qmtc2 $a3, $vf21
    VPU_VF22 = t0;  // 128-bit move to VU0                      // 0x0018fc80: qmtc2 $t0, $vf22
    VPU_VF5 = *(vec128_t*)((v1) + 0x10);  // Load 128-bit vector  // 0x0018fc84: lqc2 $vf5, 0x10($v1)
    VPU_VF6 = *(vec128_t*)((v1) + 0x20);  // Load 128-bit vector  // 0x0018fc88: lqc2 $vf6, 0x20($v1)
    VPU_VF8 = *(vec128_t*)(a0);  // Load 128-bit vector         // 0x0018fc8c: lqc2 $vf8, 0($a0)
    VPU_VF9 = *(vec128_t*)((a0) + 0x10);  // Load 128-bit vector  // 0x0018fc90: lqc2 $vf9, 0x10($a0)
    VPU_VF10 = *(vec128_t*)((a0) + 0x20);  // Load 128-bit vector  // 0x0018fc94: lqc2 $vf10, 0x20($a0)
    /* VU0: vaddx.x $vf4, $vf0, $vf20x */                       // 0x0018fc98: vaddx.x $vf4, $vf0, $vf20x
    /* VU0: vaddx.y $vf5, $vf0, $vf21x */                       // 0x0018fc9c: vaddx.y $vf5, $vf0, $vf21x
    /* VU0: vaddx.z $vf6, $vf0, $vf22x */                       // 0x0018fca0: vaddx.z $vf6, $vf0, $vf22x
    /* VU0: vaddx.w $vf4, $vf8, $vf0x */                        // 0x0018fca4: vaddx.w $vf4, $vf8, $vf0x
    /* VU0: vaddx.w $vf5, $vf9, $vf0x */                        // 0x0018fca8: vaddx.w $vf5, $vf9, $vf0x
    /* VU0: vaddx.w $vf6, $vf10, $vf0x */                       // 0x0018fcac: vaddx.w $vf6, $vf10, $vf0x
    *(vec128_t*)(a0) = VPU_VF4;  // Store 128-bit vector        // 0x0018fcb0: sqc2 $vf4, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x0018fcb4: sqc2 $vf5, 0x10($a0)
    return;                                                     // 0x0018fcb8: jr $ra
    *(vec128_t*)((a0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x0018fcbc: sqc2 $vf6, 0x20($a0)
}