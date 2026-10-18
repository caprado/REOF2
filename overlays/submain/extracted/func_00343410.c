/** @category utility/math @status complete @author caprado */
void func_00343410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x00343410: lwc1 $f2, 0($a2)
    sp = sp + -0x20;                                            // 0x00343414: addiu $sp, $sp, -0x20
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x00343418: lwc1 $f1, 4($a2)
    a3 = sp + 0x10;                                             // 0x0034341c: addiu $a3, $sp, 0x10
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00343420: lwc1 $f0, 8($a2)
    v1 = sp + 0;                                                // 0x00343424: addiu $v1, $sp, 0
    *(float*)(a3) = FPU_F2;  // Store float                     // 0x00343428: swc1 $f2, 0($a3)
    *(float*)((a3) + 4) = FPU_F1;  // Store float               // 0x0034342c: swc1 $f1, 4($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x00343430: swc1 $f0, 8($a3)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00343434: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00343438: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0034343c: lwc1 $f0, 8($a1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00343440: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00343444: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00343448: swc1 $f0, 8($v1)
    VPU_VF4 = *(vec128_t*)(a3);  // Load 128-bit vector         // 0x0034344c: lqc2 $vf4, 0($a3)
    VPU_VF5 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x00343450: lqc2 $vf5, 0($v1)
    /* VU0: vsub.xyz $vf6, $vf5, $vf4 */                        // 0x00343454: vsub.xyz $vf6, $vf5, $vf4
    *(vec128_t*)(a3) = VPU_VF6;  // Store 128-bit vector        // 0x00343458: sqc2 $vf6, 0($a3)
    v1 = sp + 0x10;                                             // 0x0034345c: addiu $v1, $sp, 0x10
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00343460: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00343464: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00343468: lwc1 $f0, 8($v1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x0034346c: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x00343470: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00343474: swc1 $f0, 8($a0)
    return;                                                     // 0x00343478: jr $ra
    sp = sp + 0x20;                                             // 0x0034347c: addiu $sp, $sp, 0x20
}