void func_00343480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x00343480: lwc1 $f2, 0($a2)
    sp = sp + -0x20;                                            // 0x00343484: addiu $sp, $sp, -0x20
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x00343488: lwc1 $f1, 4($a2)
    a3 = sp + 0x10;                                             // 0x0034348c: addiu $a3, $sp, 0x10
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00343490: lwc1 $f0, 8($a2)
    v1 = sp + 0;                                                // 0x00343494: addiu $v1, $sp, 0
    *(float*)(a3) = FPU_F2;  // Store float                     // 0x00343498: swc1 $f2, 0($a3)
    *(float*)((a3) + 4) = FPU_F1;  // Store float               // 0x0034349c: swc1 $f1, 4($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x003434a0: swc1 $f0, 8($a3)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x003434a4: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x003434a8: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x003434ac: lwc1 $f0, 8($a1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x003434b0: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x003434b4: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x003434b8: swc1 $f0, 8($v1)
    VPU_VF4 = *(vec128_t*)(a3);  // Load 128-bit vector         // 0x003434bc: lqc2 $vf4, 0($a3)
    VPU_VF5 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x003434c0: lqc2 $vf5, 0($v1)
    /* VU0: vsub.xy $vf6, $vf5, $vf4 */                         // 0x003434c4: vsub.xy $vf6, $vf5, $vf4
    *(vec128_t*)(a3) = VPU_VF6;  // Store 128-bit vector        // 0x003434c8: sqc2 $vf6, 0($a3)
    FPU_F0 = *(float*)((sp) + 0x10);  // Load float             // 0x003434cc: lwc1 $f0, 0x10($sp)
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x003434d0: swc1 $f0, 0($a0)
    FPU_F0 = *(float*)((sp) + 0x14);  // Load float             // 0x003434d4: lwc1 $f0, 0x14($sp)
    *(float*)((a0) + 4) = FPU_F0;  // Store float               // 0x003434d8: swc1 $f0, 4($a0)
    return;                                                     // 0x003434dc: jr $ra
    sp = sp + 0x20;                                             // 0x003434e0: addiu $sp, $sp, 0x20
}