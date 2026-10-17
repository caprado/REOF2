void func_0059de70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059de70: addiu $sp, $sp, -0x10
    a3 = 0;                                                     // 0x0059de74: move $a3, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x0059de78: sd $ra, 0($sp)
    v0 = 0;                                                     // 0x0059de7c: move $v0, $zero
    t0 = *(uint8_t*)((a0) + 2);                                 // 0x0059de80: lbu $t0, 2($a0)
    a2 = (t0 < 0x2d) ? 1 : 0;                                   // 0x0059de84: slti $a2, $t0, 0x2d
    if (a2 != 0) goto label_0x59dea8;                           // 0x0059de88: bnez $a2, 0x59dea8
    v1 = 0 & 0xff;                                              // 0x0059de8c: andi $v1, $zero, 0xff
    a2 = t0 & 0xff;                                             // 0x0059de90: andi $a2, $t0, 0xff
    at = (a2 < 0x39) ? 1 : 0;                                   // 0x0059de94: slti $at, $a2, 0x39
    if (at == 0) goto label_0x59dea8;                           // 0x0059de98: beqz $at, 0x59dea8
    /* nop */                                                   // 0x0059de9c: nop 
    goto label_0x59deac;                                        // 0x0059dea0: b 0x59deac
    v0 = *(uint8_t*)((a0) + 3);                                 // 0x0059dea4: lbu $v0, 3($a0)
label_0x59dea8:
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x0059dea8: lbu $v1, 3($a0)
label_0x59deac:
    if (a1 != 0) goto label_0x59debc;                           // 0x0059deac: bnez $a1, 0x59debc
    a2 = 0;                                                     // 0x0059deb0: move $a2, $zero
    goto label_0x59df30;                                        // 0x0059deb4: b 0x59df30
    t2 = *(int32_t*)((a0) + 4);                                 // 0x0059deb8: lw $t2, 4($a0)
label_0x59debc:
    t3 = *(int32_t*)((a1) + 4);                                 // 0x0059debc: lw $t3, 4($a1)
    if (t3 != 0) goto label_0x59ded0;                           // 0x0059dec0: bnez $t3, 0x59ded0
    a2 = 0;                                                     // 0x0059dec4: move $a2, $zero
    goto label_0x59df2c;                                        // 0x0059dec8: b 0x59df2c
    /* nop */                                                   // 0x0059decc: nop 
label_0x59ded0:
    a2 = *(uint8_t*)((t3) + 2);                                 // 0x0059ded0: lbu $a2, 2($t3)
    t1 = 0x28;                                                  // 0x0059ded4: addiu $t1, $zero, 0x28
    if (a2 != t1) goto label_0x59dee8;                          // 0x0059ded8: bne $a2, $t1, 0x59dee8
    t2 = a2 & 0xff;                                             // 0x0059dedc: andi $t2, $a2, 0xff
    goto label_0x59e07c;                                        // 0x0059dee0: b 0x59e07c
    v0 = 0;                                                     // 0x0059dee4: move $v0, $zero
label_0x59dee8:
    t1 = 0x29;                                                  // 0x0059dee8: addiu $t1, $zero, 0x29
    if (t2 == t1) goto label_0x59df28;                          // 0x0059deec: beq $t2, $t1, 0x59df28
    t1 = 0x19;                                                  // 0x0059def0: addiu $t1, $zero, 0x19
    if (t2 != t1) goto label_0x59df08;                          // 0x0059def4: bne $t2, $t1, 0x59df08
    /* nop */                                                   // 0x0059def8: nop 
    t1 = *(int16_t*)(t3);                                       // 0x0059defc: lh $t1, 0($t3)
    if (t1 > 0) goto label_0x59df28;                            // 0x0059df00: bgtz $t1, 0x59df28
    /* nop */                                                   // 0x0059df04: nop 
label_0x59df08:
    t1 = 0x1f;                                                  // 0x0059df08: addiu $t1, $zero, 0x1f
    if (t2 != t1) goto label_0x59df2c;                          // 0x0059df0c: bne $t2, $t1, 0x59df2c
    /* nop */                                                   // 0x0059df10: nop 
    t2 = *(int64_t*)((t3) + 8);                                 // 0x0059df14: ld $t2, 8($t3)
    t1 = -1;                                                    // 0x0059df18: addiu $t1, $zero, -1
    t1 = (uint128_t)0 << 64 | (uint64_t)t1;  // pack two 64-bit // 0x0059df1c: pcpyld $t1, $zero, $t1
    if (t2 != t1) goto label_0x59df2c;                          // 0x0059df20: bne $t2, $t1, 0x59df2c
    /* nop */                                                   // 0x0059df24: nop 
label_0x59df28:
    a3 = a3 + 0x14;                                             // 0x0059df28: addiu $a3, $a3, 0x14
label_0x59df2c:
    t2 = *(int32_t*)((a0) + 4);                                 // 0x0059df2c: lw $t2, 4($a0)
label_0x59df30:
    if (t2 == 0) goto label_0x59dfa4;                           // 0x0059df30: beqz $t2, 0x59dfa4
    t1 = v1 & 0xff;                                             // 0x0059df34: andi $t1, $v1, 0xff
    t3 = *(uint8_t*)((t2) + 2);                                 // 0x0059df38: lbu $t3, 2($t2)
    t1 = 0x19;                                                  // 0x0059df3c: addiu $t1, $zero, 0x19
    if (t3 != t1) goto label_0x59df60;                          // 0x0059df40: bne $t3, $t1, 0x59df60
    t1 = 0x1b;                                                  // 0x0059df44: addiu $t1, $zero, 0x1b
    t1 = *(int16_t*)(t2);                                       // 0x0059df48: lh $t1, 0($t2)
    if (t1 != 0) goto label_0x59df5c;                           // 0x0059df4c: bnez $t1, 0x59df5c
    /* nop */                                                   // 0x0059df50: nop 
    goto label_0x59dfa0;                                        // 0x0059df54: b 0x59dfa0
    a3 = a3 + 0xa;                                              // 0x0059df58: addiu $a3, $a3, 0xa
label_0x59df5c:
    t1 = 0x1b;                                                  // 0x0059df5c: addiu $t1, $zero, 0x1b
label_0x59df60:
    if (t3 == t1) goto label_0x59df70;                          // 0x0059df60: beq $t3, $t1, 0x59df70
    t1 = 0x1c;                                                  // 0x0059df64: addiu $t1, $zero, 0x1c
    if (t3 != t1) goto label_0x59df78;                          // 0x0059df68: bne $t3, $t1, 0x59df78
    /* nop */                                                   // 0x0059df6c: nop 
label_0x59df70:
    goto label_0x59dfa0;                                        // 0x0059df70: b 0x59dfa0
    a3 = a3 + 3;                                                // 0x0059df74: addiu $a3, $a3, 3
label_0x59df78:
    t1 = 0x1a;                                                  // 0x0059df78: addiu $t1, $zero, 0x1a
    if (t3 != t1) goto label_0x59df8c;                          // 0x0059df7c: bne $t3, $t1, 0x59df8c
    at = (t3 < 0x1a) ? 1 : 0;                                   // 0x0059df80: slti $at, $t3, 0x1a
    goto label_0x59dfa0;                                        // 0x0059df84: b 0x59dfa0
    a3 = a3 + 2;                                                // 0x0059df88: addiu $a3, $a3, 2
label_0x59df8c:
    if (at != 0) goto label_0x59df9c;                           // 0x0059df8c: bnez $at, 0x59df9c
    t1 = (t3 < 0x1f) ? 1 : 0;                                   // 0x0059df90: slti $t1, $t3, 0x1f
    if (t1 != 0) goto label_0x59dfa0;                           // 0x0059df94: bnez $t1, 0x59dfa0
    /* nop */                                                   // 0x0059df98: nop 
label_0x59df9c:
    a3 = a3 + 1;                                                // 0x0059df9c: addiu $a3, $a3, 1
label_0x59dfa0:
    t1 = v1 & 0xff;                                             // 0x0059dfa0: andi $t1, $v1, 0xff
label_0x59dfa4:
    if (t1 != 0) goto label_0x59dfb8;                           // 0x0059dfa4: bnez $t1, 0x59dfb8
    t2 = t0 & 0xff;                                             // 0x0059dfa8: andi $t2, $t0, 0xff
    t1 = 0xd;                                                   // 0x0059dfac: addiu $t1, $zero, 0xd
    if (t2 != t1) goto label_0x59dfcc;                          // 0x0059dfb0: bne $t2, $t1, 0x59dfcc
    t1 = 0x2d;                                                  // 0x0059dfb4: addiu $t1, $zero, 0x2d
label_0x59dfb8:
    a0 = t0;                                                    // 0x0059dfb8: move $a0, $t0
    func_0059e090();  // 59e090                                 // 0x0059dfbc: jal 0x59e090
    a1 = v1;                                                    // 0x0059dfc0: move $a1, $v1
    goto label_0x59e080;                                        // 0x0059dfc4: b 0x59e080
    ra = *(int64_t*)(sp);                                       // 0x0059dfc8: ld $ra, 0($sp)
label_0x59dfcc:
    if (t2 != t1) goto label_0x59dff0;                          // 0x0059dfcc: bne $t2, $t1, 0x59dff0
    /* nop */                                                   // 0x0059dfd0: nop 
    a1 = a2;                                                    // 0x0059dfd4: move $a1, $a2
    a0 = v0;                                                    // 0x0059dfd8: move $a0, $v0
    a2 = 0xff;                                                  // 0x0059dfdc: addiu $a2, $zero, 0xff
    func_0059e4e0();  // 59e4e0                                 // 0x0059dfe0: jal 0x59e4e0
    t0 = 0;                                                     // 0x0059dfe4: move $t0, $zero
    goto label_0x59e07c;                                        // 0x0059dfe8: b 0x59e07c
    /* nop */                                                   // 0x0059dfec: nop 
label_0x59dff0:
    t1 = a2 & 0xff;                                             // 0x0059dff0: andi $t1, $a2, 0xff
    v0 = (t1 < 0x32) ? 1 : 0;                                   // 0x0059dff4: slti $v0, $t1, 0x32
    if (v0 != 0) goto label_0x59e040;                           // 0x0059dff8: bnez $v0, 0x59e040
    v0 = (t2 < 0x14) ? 1 : 0;                                   // 0x0059dffc: slti $v0, $t2, 0x14
    at = (t1 < 0x39) ? 1 : 0;                                   // 0x0059e000: slti $at, $t1, 0x39
    if (at == 0) goto label_0x59e040;                           // 0x0059e004: beqz $at, 0x59e040
    /* nop */                                                   // 0x0059e008: nop 
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0059e00c: lw $v0, 4($a1)
    if (v0 == 0) goto label_0x59e020;                           // 0x0059e010: beqz $v0, 0x59e020
    /* nop */                                                   // 0x0059e014: nop 
    goto label_0x59e024;                                        // 0x0059e018: b 0x59e024
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x0059e01c: lbu $v0, 3($v0)
label_0x59e020:
    v0 = 0;                                                     // 0x0059e020: move $v0, $zero
label_0x59e024:
    a1 = t0;                                                    // 0x0059e024: move $a1, $t0
    a0 = v0 & 0xff;                                             // 0x0059e028: andi $a0, $v0, 0xff
    a2 = v1;                                                    // 0x0059e02c: move $a2, $v1
    func_0059e4e0();  // 59e4e0                                 // 0x0059e030: jal 0x59e4e0
    t0 = 2;                                                     // 0x0059e034: addiu $t0, $zero, 2
    goto label_0x59e07c;                                        // 0x0059e038: b 0x59e07c
    /* nop */                                                   // 0x0059e03c: nop 
label_0x59e040:
    if (v0 != 0) goto label_0x59e068;                           // 0x0059e040: bnez $v0, 0x59e068
    at = (t2 < 0xc0) ? 1 : 0;                                   // 0x0059e044: slti $at, $t2, 0xc0
    if (at == 0) goto label_0x59e06c;                           // 0x0059e048: beqz $at, 0x59e06c
    v0 = (t2 < 0xc0) ? 1 : 0;                                   // 0x0059e04c: slti $v0, $t2, 0xc0
    a1 = a2;                                                    // 0x0059e050: move $a1, $a2
    a0 = t0;                                                    // 0x0059e054: move $a0, $t0
    func_0059e1e0();  // 59e1e0                                 // 0x0059e058: jal 0x59e1e0
    a2 = a3;                                                    // 0x0059e05c: move $a2, $a3
    goto label_0x59e07c;                                        // 0x0059e060: b 0x59e07c
    /* nop */                                                   // 0x0059e064: nop 
label_0x59e068:
    v0 = (t2 < 0xc0) ? 1 : 0;                                   // 0x0059e068: slti $v0, $t2, 0xc0
label_0x59e06c:
    if (v0 != 0) goto label_0x59e07c;                           // 0x0059e06c: bnez $v0, 0x59e07c
    v0 = a3;                                                    // 0x0059e070: move $v0, $a3
    func_0059e2e0();  // 59e2e0                                 // 0x0059e074: jal 0x59e2e0
    a1 = t0;                                                    // 0x0059e078: move $a1, $t0
label_0x59e07c:
    ra = *(int64_t*)(sp);                                       // 0x0059e07c: ld $ra, 0($sp)
label_0x59e080:
    return;                                                     // 0x0059e080: jr $ra
    sp = sp + 0x10;                                             // 0x0059e084: addiu $sp, $sp, 0x10
}