void func_00598a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00598a90: addiu $sp, $sp, -0x10
    a1 = 0x68 << 16;                                            // 0x00598a94: lui $a1, 0x68
    *(uint64_t*)(sp) = ra;                                      // 0x00598a98: sd $ra, 0($sp)
    a0 = g_0024b410;  // Global at 0x0024b410 (gp-0x5ce0)       // 0x00598a9c: lw $a0, -0x5ce0($gp)
    v0 = g_0024b3f4;  // Global at 0x0024b3f4 (gp-0x5cfc)       // 0x00598aa0: lw $v0, -0x5cfc($gp)
    if (a0 != v0) goto label_0x598ad0;                          // 0x00598aa4: bne $a0, $v0, 0x598ad0
    a1 = 0x0067e910;  // a1 + -0x16f0                           // 0x00598aa8: addiu $a1, $a1, -0x16f0
    v1 = g_0024b3e4;  // Global at 0x0024b3e4 (gp-0x5d0c)       // 0x00598aac: lw $v1, -0x5d0c($gp)
    v0 = g_0024b3ec;  // Global at 0x0024b3ec (gp-0x5d04)       // 0x00598ab0: lw $v0, -0x5d04($gp)
    if (v1 != v0) goto label_0x598ad4;                          // 0x00598ab4: bne $v1, $v0, 0x598ad4
    v0 = a0 & 0xff;                                             // 0x00598ab8: andi $v0, $a0, 0xff
    v0 = g_0024b3e8;  // Global at 0x0024b3e8 (gp-0x5d08)       // 0x00598abc: lw $v0, -0x5d08($gp)
    if (v0 != 0) goto label_0x598ad0;                           // 0x00598ac0: bnez $v0, 0x598ad0
    v0 = 0;                                                     // 0x00598ac4: move $v0, $zero
    goto label_0x598bac;                                        // 0x00598ac8: b 0x598bac
    ra = *(int64_t*)(sp);                                       // 0x00598acc: ld $ra, 0($sp)
label_0x598ad0:
    v0 = a0 & 0xff;                                             // 0x00598ad0: andi $v0, $a0, 0xff
label_0x598ad4:
    if (a0 >= 0) goto label_0x598ae8;                           // 0x00598ad4: bgez $a0, 0x598ae8
    /* nop */                                                   // 0x00598ad8: nop 
    if (v0 == 0) goto label_0x598ae8;                           // 0x00598adc: beqz $v0, 0x598ae8
    /* nop */                                                   // 0x00598ae0: nop 
    v0 = v0 + -0x100;                                           // 0x00598ae4: addiu $v0, $v0, -0x100
label_0x598ae8:
    g_0067e910 = v0;  // Global at 0x0067e910                   // 0x00598ae8: sb $v0, 0($a1)
    v1 = g_0024b410;  // Global at 0x0024b410 (gp-0x5ce0)       // 0x00598aec: lw $v1, -0x5ce0($gp)
    if (v1 >= 0) goto label_0x598b00;                           // 0x00598af0: bgez $v1, 0x598b00
    v0 = v1 >> 8;                                               // 0x00598af4: sra $v0, $v1, 8
    v0 = v1 + 0xff;                                             // 0x00598af8: addiu $v0, $v1, 0xff
    v0 = v0 >> 8;                                               // 0x00598afc: sra $v0, $v0, 8
label_0x598b00:
    g_0067e911 = v0;  // Global at 0x0067e911                   // 0x00598b00: sb $v0, 1($a1)
    v1 = g_0024b3e0;  // Global at 0x0024b3e0 (gp-0x5d10)       // 0x00598b04: lw $v1, -0x5d10($gp)
    if (v1 >= 0) goto label_0x598b1c;                           // 0x00598b08: bgez $v1, 0x598b1c
    v0 = v1 & 0xff;                                             // 0x00598b0c: andi $v0, $v1, 0xff
    if (v0 == 0) goto label_0x598b1c;                           // 0x00598b10: beqz $v0, 0x598b1c
    /* nop */                                                   // 0x00598b14: nop 
    v0 = v0 + -0x100;                                           // 0x00598b18: addiu $v0, $v0, -0x100
label_0x598b1c:
    g_0067e912 = v0;  // Global at 0x0067e912                   // 0x00598b1c: sb $v0, 2($a1)
    v1 = g_0024b3e0;  // Global at 0x0024b3e0 (gp-0x5d10)       // 0x00598b20: lw $v1, -0x5d10($gp)
    if (v1 >= 0) goto label_0x598b34;                           // 0x00598b24: bgez $v1, 0x598b34
    v0 = v1 >> 8;                                               // 0x00598b28: sra $v0, $v1, 8
    v0 = v1 + 0xff;                                             // 0x00598b2c: addiu $v0, $v1, 0xff
    v0 = v0 >> 8;                                               // 0x00598b30: sra $v0, $v0, 8
label_0x598b34:
    g_0067e913 = v0;  // Global at 0x0067e913                   // 0x00598b34: sb $v0, 3($a1)
    v1 = g_0024b3e4;  // Global at 0x0024b3e4 (gp-0x5d0c)       // 0x00598b38: lw $v1, -0x5d0c($gp)
    if (v1 >= 0) goto label_0x598b50;                           // 0x00598b3c: bgez $v1, 0x598b50
    v0 = v1 & 0xff;                                             // 0x00598b40: andi $v0, $v1, 0xff
    if (v0 == 0) goto label_0x598b50;                           // 0x00598b44: beqz $v0, 0x598b50
    /* nop */                                                   // 0x00598b48: nop 
    v0 = v0 + -0x100;                                           // 0x00598b4c: addiu $v0, $v0, -0x100
label_0x598b50:
    g_0067e914 = v0;  // Global at 0x0067e914                   // 0x00598b50: sb $v0, 4($a1)
    v1 = g_0024b3e4;  // Global at 0x0024b3e4 (gp-0x5d0c)       // 0x00598b54: lw $v1, -0x5d0c($gp)
    if (v1 >= 0) goto label_0x598b68;                           // 0x00598b58: bgez $v1, 0x598b68
    v0 = v1 >> 8;                                               // 0x00598b5c: sra $v0, $v1, 8
    v0 = v1 + 0xff;                                             // 0x00598b60: addiu $v0, $v1, 0xff
    v0 = v0 >> 8;                                               // 0x00598b64: sra $v0, $v0, 8
label_0x598b68:
    g_0067e915 = v0;  // Global at 0x0067e915                   // 0x00598b68: sb $v0, 5($a1)
    func_005988f0();  // 5988f0                                 // 0x00598b6c: jal 0x5988f0
    a0 = 0;                                                     // 0x00598b70: move $a0, $zero
    v1 = -1;                                                    // 0x00598b74: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x598b88;                          // 0x00598b78: bne $v0, $v1, 0x598b88
    /* nop */                                                   // 0x00598b7c: nop 
    goto label_0x598ba8;                                        // 0x00598b80: b 0x598ba8
    v0 = v1;                                                    // 0x00598b84: move $v0, $v1
label_0x598b88:
    a0 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00598b88: lw $a0, -0x6728($gp)
    a1 = 0x68 << 16;                                            // 0x00598b8c: lui $a1, 0x68
    a1 = 0x0067e8e0;  // a1 + -0x1720                           // 0x00598b90: addiu $a1, $a1, -0x1720
    func_00598820();  // 598820                                 // 0x00598b94: jal 0x598820
    a2 = 0x400;                                                 // 0x00598b98: addiu $a2, $zero, 0x400
    v0 = v0 ^ 0x400;                                            // 0x00598b9c: xori $v0, $v0, 0x400
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00598ba0: sltu $v0, $zero, $v0
    v0 = -v0;                                                   // 0x00598ba4: negu $v0, $v0
label_0x598ba8:
    ra = *(int64_t*)(sp);                                       // 0x00598ba8: ld $ra, 0($sp)
label_0x598bac:
    return;                                                     // 0x00598bac: jr $ra
    sp = sp + 0x10;                                             // 0x00598bb0: addiu $sp, $sp, 0x10
}