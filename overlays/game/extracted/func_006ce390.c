void func_006ce390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (int64_t)a0 << 0x38;                                   // 0x006ce390: dsll32 $v1, $a0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ce394: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x6ce3a8;                           // 0x006ce398: beqz $v1, 0x6ce3a8
    a2 = 0x38 << 16;                                            // 0x006ce39c: lui $a2, 0x38
    goto label_0x6ce3c0;                                        // 0x006ce3a0: b 0x6ce3c0
    /* nop */                                                   // 0x006ce3a4: nop 
label_0x6ce3a8:
    v1 = 1;                                                     // 0x006ce3a8: addiu $v1, $zero, 1
    a2 = 0x00387d90;  // a2 + 0x7d90                            // 0x006ce3ac: addiu $a2, $a2, 0x7d90
    g_00387d90 = v1;  // Global at 0x00387d90                   // 0x006ce3b0: sb $v1, 0($a2)
    g_00387d91 = a0;  // Global at 0x00387d91                   // 0x006ce3b4: sb $a0, 1($a2)
    v1 = *(int32_t*)(a1);                                       // 0x006ce3b8: lw $v1, 0($a1)
    g_00387d94 = v1;  // Global at 0x00387d94                   // 0x006ce3bc: sw $v1, 4($a2)
label_0x6ce3c0:
    return;                                                     // 0x006ce3c0: jr $ra
}