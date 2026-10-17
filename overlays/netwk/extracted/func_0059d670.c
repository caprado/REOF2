void func_0059d670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xffff;                                           // 0x0059d670: andi $a1, $a0, 0xffff
    v1 = a0 & 0xff;                                             // 0x0059d674: andi $v1, $a0, 0xff
    v0 = a1 >> 8;                                               // 0x0059d678: sra $v0, $a1, 8
    a0 = v0 & 0xff;                                             // 0x0059d67c: andi $a0, $v0, 0xff
    v0 = (a1 < 0x2121) ? 1 : 0;                                 // 0x0059d680: slti $v0, $a1, 0x2121
    if (v0 != 0) goto label_0x59d698;                           // 0x0059d684: bnez $v0, 0x59d698
    v0 = 0;                                                     // 0x0059d688: move $v0, $zero
    at = (a1 < 0x7e7f) ? 1 : 0;                                 // 0x0059d68c: slti $at, $a1, 0x7e7f
    if (at != 0) goto label_0x59d6a0;                           // 0x0059d690: bnez $at, 0x59d6a0
    /* nop */                                                   // 0x0059d694: nop 
label_0x59d698:
    goto label_0x59d748;                                        // 0x0059d698: b 0x59d748
    /* nop */                                                   // 0x0059d69c: nop 
label_0x59d6a0:
    a1 = v1 & 0xff;                                             // 0x0059d6a0: andi $a1, $v1, 0xff
    v0 = (a1 < 0x21) ? 1 : 0;                                   // 0x0059d6a4: slti $v0, $a1, 0x21
    if (v0 != 0) goto label_0x59d6c0;                           // 0x0059d6a8: bnez $v0, 0x59d6c0
    v0 = 0;                                                     // 0x0059d6ac: move $v0, $zero
    v0 = (a1 < 0x7f) ? 1 : 0;                                   // 0x0059d6b0: slti $v0, $a1, 0x7f
    if (v0 != 0) goto label_0x59d6c8;                           // 0x0059d6b4: bnez $v0, 0x59d6c8
    v0 = a0 & 0xff;                                             // 0x0059d6b8: andi $v0, $a0, 0xff
    v0 = 0;                                                     // 0x0059d6bc: move $v0, $zero
label_0x59d6c0:
    goto label_0x59d748;                                        // 0x0059d6c0: b 0x59d748
    /* nop */                                                   // 0x0059d6c4: nop 
label_0x59d6c8:
    v1 = v1 + 0x1f;                                             // 0x0059d6c8: addiu $v1, $v1, 0x1f
    v0 = v0 & 1;                                                // 0x0059d6cc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x59d6e4;                           // 0x0059d6d0: beqz $v0, 0x59d6e4
    a1 = v1 & 0xff;                                             // 0x0059d6d4: andi $a1, $v1, 0xff
    v0 = (unsigned)a0 >> 1;                                     // 0x0059d6d8: srl $v0, $a0, 1
    goto label_0x59d6fc;                                        // 0x0059d6dc: b 0x59d6fc
    v1 = v0 & 0xff;                                             // 0x0059d6e0: andi $v1, $v0, 0xff
label_0x59d6e4:
    v1 = (unsigned)a0 >> 1;                                     // 0x0059d6e4: srl $v1, $a0, 1
    v0 = a1 + 0x5e;                                             // 0x0059d6e8: addiu $v0, $a1, 0x5e
    v1 = v1 & 0xff;                                             // 0x0059d6ec: andi $v1, $v1, 0xff
    a1 = v0 & 0xff;                                             // 0x0059d6f0: andi $a1, $v0, 0xff
    v0 = v1 + -1;                                               // 0x0059d6f4: addiu $v0, $v1, -1
    v1 = v0 & 0xff;                                             // 0x0059d6f8: andi $v1, $v0, 0xff
label_0x59d6fc:
    v0 = a1 & 0xff;                                             // 0x0059d6fc: andi $v0, $a1, 0xff
    v0 = (v0 < 0x7f) ? 1 : 0;                                   // 0x0059d700: slti $v0, $v0, 0x7f
    if (v0 != 0) goto label_0x59d718;                           // 0x0059d704: bnez $v0, 0x59d718
    v0 = v1 & 0xff;                                             // 0x0059d708: andi $v0, $v1, 0xff
    v0 = a1 + 1;                                                // 0x0059d70c: addiu $v0, $a1, 1
    a1 = v0 & 0xff;                                             // 0x0059d710: andi $a1, $v0, 0xff
    v0 = v1 & 0xff;                                             // 0x0059d714: andi $v0, $v1, 0xff
label_0x59d718:
    at = (v0 < 0x2f) ? 1 : 0;                                   // 0x0059d718: slti $at, $v0, 0x2f
    if (at == 0) goto label_0x59d730;                           // 0x0059d71c: beqz $at, 0x59d730
    v0 = v1 + 0xb1;                                             // 0x0059d720: addiu $v0, $v1, 0xb1
    v0 = v1 + 0x71;                                             // 0x0059d724: addiu $v0, $v1, 0x71
    goto label_0x59d734;                                        // 0x0059d728: b 0x59d734
    v1 = v0 & 0xff;                                             // 0x0059d72c: andi $v1, $v0, 0xff
label_0x59d730:
    v1 = v0 & 0xff;                                             // 0x0059d730: andi $v1, $v0, 0xff
label_0x59d734:
    v1 = v1 & 0xff;                                             // 0x0059d734: andi $v1, $v1, 0xff
    v0 = a1 & 0xff;                                             // 0x0059d738: andi $v0, $a1, 0xff
    v1 = v1 << 8;                                               // 0x0059d73c: sll $v1, $v1, 8
    v0 = v1 | v0;                                               // 0x0059d740: or $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0059d744: andi $v0, $v0, 0xffff
label_0x59d748:
    return;                                                     // 0x0059d748: jr $ra
}