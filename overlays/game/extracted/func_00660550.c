void func_00660550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (int64_t)a1 << 0x30;                                   // 0x00660550: dsll32 $v1, $a1, 0x10
    a0 = a0 & 0xff;                                             // 0x00660554: andi $a0, $a0, 0xff
    a1 = 0x75 << 16;                                            // 0x00660558: lui $a1, 0x75
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0066055c: dsra32 $v1, $v1, 0x10
    a1 = 0x007574b8;  // a1 + 0x74b8                            // 0x00660560: addiu $a1, $a1, 0x74b8
    goto label_0x6605a0;                                        // 0x00660564: b 0x6605a0
    a2 = 0;                                                     // 0x00660568: move $a2, $zero
label_0x66056c:
    v0 = *(uint8_t*)(a1);                                       // 0x0066056c: lbu $v0, 0($a1)
    if (v0 == 0) goto label_0x660598;                           // 0x00660570: beqz $v0, 0x660598
    /* nop */                                                   // 0x00660574: nop 
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x00660578: lbu $v0, 1($a1)
    if (v0 != a0) goto label_0x660598;                          // 0x0066057c: bne $v0, $a0, 0x660598
    /* nop */                                                   // 0x00660580: nop 
    v0 = *(int16_t*)((a1) + 4);                                 // 0x00660584: lh $v0, 4($a1)
    if (v0 != v1) goto label_0x660598;                          // 0x00660588: bne $v0, $v1, 0x660598
    v0 = 1;                                                     // 0x0066058c: addiu $v0, $zero, 1
    goto label_0x6605ac;                                        // 0x00660590: b 0x6605ac
    /* nop */                                                   // 0x00660594: nop 
label_0x660598:
    a2 = a2 + 1;                                                // 0x00660598: addiu $a2, $a2, 1
    a1 = a1 + 0x1c;                                             // 0x0066059c: addiu $a1, $a1, 0x1c
label_0x6605a0:
    v0 = (a2 < 0x40) ? 1 : 0;                                   // 0x006605a0: slti $v0, $a2, 0x40
    if (v0 != 0) goto label_0x66056c;                           // 0x006605a4: bnez $v0, 0x66056c
    v0 = 0;                                                     // 0x006605a8: move $v0, $zero
label_0x6605ac:
    return;                                                     // 0x006605ac: jr $ra
}