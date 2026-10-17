void func_007e3660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x007e3660: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x7e3674;                           // 0x007e3664: beqz $v0, 0x7e3674
    v0 = 1;                                                     // 0x007e3668: addiu $v0, $zero, 1
    goto label_0x7e369c;                                        // 0x007e366c: b 0x7e369c
    /* nop */                                                   // 0x007e3670: nop 
label_0x7e3674:
    v0 = *(uint8_t*)((a0) + 0xc8c);                             // 0x007e3674: lbu $v0, 0xc8c($a0)
    if (v0 != 0) goto label_0x7e369c;                           // 0x007e3678: bnez $v0, 0x7e369c
    v0 = 0;                                                     // 0x007e367c: move $v0, $zero
    v1 = *(uint8_t*)((a0) + 0x1057);                            // 0x007e3680: lbu $v1, 0x1057($a0)
    v0 = 6;                                                     // 0x007e3684: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x7e3698;                          // 0x007e3688: bne $v1, $v0, 0x7e3698
    v0 = 1;                                                     // 0x007e368c: addiu $v0, $zero, 1
    goto label_0x7e369c;                                        // 0x007e3690: b 0x7e369c
    /* nop */                                                   // 0x007e3694: nop 
label_0x7e3698:
    v0 = 0;                                                     // 0x007e3698: move $v0, $zero
label_0x7e369c:
    return;                                                     // 0x007e369c: jr $ra
}