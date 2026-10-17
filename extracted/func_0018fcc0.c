void func_0018fcc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x28 << 16;                                            // 0x0018fcc0: lui $v1, 0x28
    v1 = 0x00285420;  // v1 + 0x5420                            // 0x0018fcc4: addiu $v1, $v1, 0x5420
    a2 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018fcc8: mfc1 $a2, $f12
    a3 = FPU_F13;  // move from FPU (bit copy)                  // 0x0018fccc: mfc1 $a3, $f13
    t0 = FPU_F14;  // move from FPU (bit copy)                  // 0x0018fcd0: mfc1 $t0, $f14
    VPU_VF7 = *(vec128_t*)((v1) + 0x30);  // Load 128-bit vector  // 0x0018fcd4: lqc2 $vf7, 0x30($v1)
    VPU_VF20 = a2;  // 128-bit move to VU0                      // 0x0018fcd8: qmtc2 $a2, $vf20
    VPU_VF21 = a3;  // 128-bit move to VU0                      // 0x0018fcdc: qmtc2 $a3, $vf21
    VPU_VF22 = t0;  // 128-bit move to VU0                      // 0x0018fce0: qmtc2 $t0, $vf22
    VPU_VF4 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x0018fce4: lqc2 $vf4, 0($v1)
    VPU_VF5 = *(vec128_t*)((v1) + 0x10);  // Load 128-bit vector  // 0x0018fce8: lqc2 $vf5, 0x10($v1)
    VPU_VF6 = *(vec128_t*)((v1) + 0x20);  // Load 128-bit vector  // 0x0018fcec: lqc2 $vf6, 0x20($v1)
    /* VU0: vaddx.x $vf7, $vf0, $vf20x */                       // 0x0018fcf0: vaddx.x $vf7, $vf0, $vf20x
    /* VU0: vaddx.y $vf7, $vf0, $vf21x */                       // 0x0018fcf4: vaddx.y $vf7, $vf0, $vf21x
    /* VU0: vaddx.z $vf7, $vf0, $vf22x */                       // 0x0018fcf8: vaddx.z $vf7, $vf0, $vf22x
    *(vec128_t*)(a0) = VPU_VF4;  // Store 128-bit vector        // 0x0018fcfc: sqc2 $vf4, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x0018fd00: sqc2 $vf5, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x0018fd04: sqc2 $vf6, 0x20($a0)
    return;                                                     // 0x0018fd08: jr $ra
    *(vec128_t*)((a0) + 0x30) = VPU_VF7;  // Store 128-bit vector  // 0x0018fd0c: sqc2 $vf7, 0x30($a0)
}