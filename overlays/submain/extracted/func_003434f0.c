/** @category utility/math @status complete @author caprado */
void func_003434f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x003434f0: lwc1 $f2, 0($a1)
    sp = sp + -0x20;                                            // 0x003434f4: addiu $sp, $sp, -0x20
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x003434f8: lwc1 $f1, 4($a1)
    a3 = sp + 0x10;                                             // 0x003434fc: addiu $a3, $sp, 0x10
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00343500: lwc1 $f0, 8($a1)
    v1 = sp + 0;                                                // 0x00343504: addiu $v1, $sp, 0
    *(float*)(a3) = FPU_F2;  // Store float                     // 0x00343508: swc1 $f2, 0($a3)
    *(float*)((a3) + 4) = FPU_F1;  // Store float               // 0x0034350c: swc1 $f1, 4($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x00343510: swc1 $f0, 8($a3)
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x00343514: lwc1 $f2, 0($a2)
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x00343518: lwc1 $f1, 4($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0034351c: lwc1 $f0, 8($a2)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00343520: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00343524: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00343528: swc1 $f0, 8($v1)
    VPU_VF4 = *(vec128_t*)(a3);  // Load 128-bit vector         // 0x0034352c: lqc2 $vf4, 0($a3)
    VPU_VF5 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x00343530: lqc2 $vf5, 0($v1)
    /* VU0: vadd.xyz $vf6, $vf4, $vf5 */                        // 0x00343534: vadd.xyz $vf6, $vf4, $vf5
    *(vec128_t*)(a3) = VPU_VF6;  // Store 128-bit vector        // 0x00343538: sqc2 $vf6, 0($a3)
    v1 = sp + 0x10;                                             // 0x0034353c: addiu $v1, $sp, 0x10
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00343540: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00343544: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00343548: lwc1 $f0, 8($v1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x0034354c: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x00343550: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00343554: swc1 $f0, 8($a0)
    return;                                                     // 0x00343558: jr $ra
    sp = sp + 0x20;                                             // 0x0034355c: addiu $sp, $sp, 0x20
}