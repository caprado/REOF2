void func_00594380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 == 0) goto label_0x59438c;                           // 0x00594380: beqz $a2, 0x59438c
    v1 = 1;                                                     // 0x00594384: addiu $v1, $zero, 1
    v1 = a2 & 0xffff;                                           // 0x00594388: andi $v1, $a2, 0xffff
label_0x59438c:
    *(uint16_t*)((a0) + 0xd94) = v1;                            // 0x0059438c: sh $v1, 0xd94($a0)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00594390: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00594394: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00594398: lwc1 $f0, 8($a1)
    *(float*)((a0) + 0xd78) = FPU_F2;  // Store float           // 0x0059439c: swc1 $f2, 0xd78($a0)
    *(float*)((a0) + 0xd7c) = FPU_F1;  // Store float           // 0x005943a0: swc1 $f1, 0xd7c($a0)
    *(float*)((a0) + 0xd80) = FPU_F0;  // Store float           // 0x005943a4: swc1 $f0, 0xd80($a0)
    *(uint32_t*)((a0) + 0xd84) = 0;                             // 0x005943a8: sw $zero, 0xd84($a0)
    *(uint32_t*)((a0) + 0xd88) = 0;                             // 0x005943ac: sw $zero, 0xd88($a0)
    *(uint32_t*)((a0) + 0xd8c) = 0;                             // 0x005943b0: sw $zero, 0xd8c($a0)
    return;                                                     // 0x005943b4: jr $ra
    *(uint16_t*)((a0) + 0xd92) = 0;                             // 0x005943b8: sh $zero, 0xd92($a0)
}