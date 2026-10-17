void func_001917f4() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001917f4: addiu $sp, $sp, -0x10
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x001917f8: lwc1 $f1, 4($a0)
    v1 = sp + 0;                                                // 0x001917fc: addiu $v1, $sp, 0
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00191800: lwc1 $f0, 8($a0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00191804: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00191808: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0019180c: swc1 $f0, 8($v1)
    VPU_VF4 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x00191810: lqc2 $vf4, 0($v1)
    VPU_VF5 = *(vec128_t*)(a1);  // Load 128-bit vector         // 0x00191814: lqc2 $vf5, 0($a1)
    VPU_VF6 = *(vec128_t*)((a1) + 0x10);  // Load 128-bit vector  // 0x00191818: lqc2 $vf6, 0x10($a1)
    VPU_VF7 = *(vec128_t*)((a1) + 0x20);  // Load 128-bit vector  // 0x0019181c: lqc2 $vf7, 0x20($a1)
    /* VU0: vmulax.xyz ACC, $vf5, $vf4x */                      // 0x00191820: vmulax.xyz ACC, $vf5, $vf4x
    /* VU0: vmadday.xyz ACC, $vf6, $vf4y */                     // 0x00191824: vmadday.xyz ACC, $vf6, $vf4y
    /* VU0: vmaddz.xyz $vf4, $vf7, $vf4z */                     // 0x00191828: vmaddz.xyz $vf4, $vf7, $vf4z
    *(vec128_t*)(v1) = VPU_VF4;  // Store 128-bit vector        // 0x0019182c: sqc2 $vf4, 0($v1)
    v1 = sp + 0;                                                // 0x00191830: addiu $v1, $sp, 0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00191834: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00191838: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0019183c: lwc1 $f0, 8($v1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x00191840: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x00191844: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00191848: swc1 $f0, 8($a0)
    return;                                                     // 0x0019184c: jr $ra
    sp = sp + 0x10;                                             // 0x00191850: addiu $sp, $sp, 0x10
}