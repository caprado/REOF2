void func_0070de90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070de90: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x0070de94: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070de98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070de9c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x0070dea0: sh $zero, 0xe($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0070dea4: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x70e008;                          // 0x0070dea8: beq $a1, $v1, 0x70e008
    s0 = a0;                                                    // 0x0070deac: move $s0, $a0
    a2 = 2;                                                     // 0x0070deb0: addiu $a2, $zero, 2
    if (a1 == a2) goto label_0x70df68;                          // 0x0070deb4: beq $a1, $a2, 0x70df68
    a0 = 1;                                                     // 0x0070deb8: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x70decc;                          // 0x0070debc: beq $a1, $a0, 0x70decc
    /* nop */                                                   // 0x0070dec0: nop 
    goto label_0x70e05c;                                        // 0x0070dec4: b 0x70e05c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070dec8: ld $ra, 0x10($sp)
label_0x70decc:
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x0070decc: lbu $a1, 9($s0)
    if (a1 == a2) goto label_0x70df2c;                          // 0x0070ded0: beq $a1, $a2, 0x70df2c
    v1 = 3;                                                     // 0x0070ded4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x70def0;                          // 0x0070ded8: beq $a1, $v1, 0x70def0
    /* nop */                                                   // 0x0070dedc: nop 
    if (a1 == a0) goto label_0x70def0;                          // 0x0070dee0: beq $a1, $a0, 0x70def0
    /* nop */                                                   // 0x0070dee4: nop 
    goto label_0x70e058;                                        // 0x0070dee8: b 0x70e058
    /* nop */                                                   // 0x0070deec: nop 
label_0x70def0:
    func_001ae5c0();  // 1ae5c0                                 // 0x0070def0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0070def4: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x0070def8: andi $a0, $v0, 0xffff
    v1 = 0x12c;                                                 // 0x0070defc: addiu $v1, $zero, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070df00: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070df04: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x0070df08: nop 
    a0 = hi;                                                    // 0x0070df0c: mfhi $a0
    a0 = a0 + 0x12c;                                            // 0x0070df10: addiu $a0, $a0, 0x12c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070df14: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070df18: nop 
    /* nop */                                                   // 0x0070df1c: nop 
    v1 = lo;                                                    // 0x0070df20: mflo $v1
    goto label_0x70e058;                                        // 0x0070df24: b 0x70e058
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0070df28: sh $v1, 0xe($s0)
label_0x70df2c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0070df2c: jal 0x1ae5c0
    /* nop */                                                   // 0x0070df30: nop 
    a0 = v0 & 0xffff;                                           // 0x0070df34: andi $a0, $v0, 0xffff
    v1 = 0x3c;                                                  // 0x0070df38: addiu $v1, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070df3c: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070df40: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x0070df44: nop 
    a0 = hi;                                                    // 0x0070df48: mfhi $a0
    a0 = a0 + 0x3c;                                             // 0x0070df4c: addiu $a0, $a0, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070df50: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070df54: nop 
    /* nop */                                                   // 0x0070df58: nop 
    v1 = lo;                                                    // 0x0070df5c: mflo $v1
    goto label_0x70e058;                                        // 0x0070df60: b 0x70e058
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0070df64: sh $v1, 0xe($s0)
label_0x70df68:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0070df68: lbu $a0, 9($s0)
    v1 = 3;                                                     // 0x0070df6c: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x70e058;                          // 0x0070df70: bne $a0, $v1, 0x70e058
    /* nop */                                                   // 0x0070df74: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0070df78: lbu $v0, 0xbfc($s0)
    if (v0 != a2) goto label_0x70dfcc;                          // 0x0070df7c: bne $v0, $a2, 0x70dfcc
    a0 = 1;                                                     // 0x0070df80: addiu $a0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0070df84: lbu $v0, 0xbfd($s0)
    if (v0 != v1) goto label_0x70dfcc;                          // 0x0070df88: bne $v0, $v1, 0x70dfcc
    /* nop */                                                   // 0x0070df8c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0070df90: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0070df94: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x0070df98: andi $a0, $v0, 0xffff
    v1 = 0x3c;                                                  // 0x0070df9c: addiu $v1, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070dfa0: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070dfa4: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x0070dfa8: nop 
    a0 = hi;                                                    // 0x0070dfac: mfhi $a0
    a0 = a0 + 0x78;                                             // 0x0070dfb0: addiu $a0, $a0, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070dfb4: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070dfb8: nop 
    /* nop */                                                   // 0x0070dfbc: nop 
    v1 = lo;                                                    // 0x0070dfc0: mflo $v1
    goto label_0x70e058;                                        // 0x0070dfc4: b 0x70e058
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0070dfc8: sh $v1, 0xe($s0)
label_0x70dfcc:
    func_001ae5c0();  // 1ae5c0                                 // 0x0070dfcc: jal 0x1ae5c0
    /* nop */                                                   // 0x0070dfd0: nop 
    a0 = v0 & 0xffff;                                           // 0x0070dfd4: andi $a0, $v0, 0xffff
    v1 = 0x3c;                                                  // 0x0070dfd8: addiu $v1, $zero, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070dfdc: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070dfe0: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x0070dfe4: nop 
    a0 = hi;                                                    // 0x0070dfe8: mfhi $a0
    a0 = a0 + 0x3c;                                             // 0x0070dfec: addiu $a0, $a0, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070dff0: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070dff4: nop 
    /* nop */                                                   // 0x0070dff8: nop 
    v1 = lo;                                                    // 0x0070dffc: mflo $v1
    goto label_0x70e058;                                        // 0x0070e000: b 0x70e058
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0070e004: sh $v1, 0xe($s0)
label_0x70e008:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0070e008: lbu $v1, 9($s0)
    if (v1 != 0) goto label_0x70e058;                           // 0x0070e00c: bnez $v1, 0x70e058
    /* nop */                                                   // 0x0070e010: nop 
    func_00611330();  // 611330                                 // 0x0070e014: jal 0x611330
    a1 = *(uint8_t*)((s0) + 0xc47);                             // 0x0070e018: lbu $a1, 0xc47($s0)
    a0 = *(uint8_t*)((s0) + 0xc48);                             // 0x0070e01c: lbu $a0, 0xc48($s0)
    a2 = (int64_t)v0 << 0x30;                                   // 0x0070e020: dsll32 $a2, $v0, 0x10
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070e024: lbu $v1, -0x5f20($gp)
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0070e028: dsra32 $a2, $a2, 0x10
    a1 = (int64_t)a0 << 0x30;                                   // 0x0070e02c: dsll32 $a1, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0070e030: dsra32 $a1, $a1, 0x10
    a0 = a1 << 4;                                               // 0x0070e034: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0070e038: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0070e03c: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070e040: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070e044: nop 
    /* nop */                                                   // 0x0070e048: nop 
    v1 = lo;                                                    // 0x0070e04c: mflo $v1
    v1 = v1 + a2;                                               // 0x0070e050: addu $v1, $v1, $a2
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0070e054: sh $v1, 0xe($s0)
label_0x70e058:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070e058: ld $ra, 0x10($sp)
label_0x70e05c:
    s0 = *(vec128_t*)(sp);                                      // 0x0070e05c: lq $s0, 0($sp)
    return;                                                     // 0x0070e060: jr $ra
    sp = sp + 0x20;                                             // 0x0070e064: addiu $sp, $sp, 0x20
}