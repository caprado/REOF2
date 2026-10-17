void func_005abc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x005abc60: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005abc64: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005abc68: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005abc6c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005abc70: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005abc74: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005abc78: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005abc7c: lb $v1, 4($a0)
    if (v1 != 0) goto label_0x5abcf4;                           // 0x005abc80: bnez $v1, 0x5abcf4
    /* nop */                                                   // 0x005abc84: nop 
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x005abc88: lbu $a1, 2($a0)
    if (a1 == 0) goto label_0x5abca8;                           // 0x005abc8c: beqz $a1, 0x5abca8
    /* nop */                                                   // 0x005abc90: nop 
    v1 = 1;                                                     // 0x005abc94: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5abce0;                          // 0x005abc98: beq $a1, $v1, 0x5abce0
    /* nop */                                                   // 0x005abc9c: nop 
    goto label_0x5abce4;                                        // 0x005abca0: b 0x5abce4
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005abca4: lb $a1, 4($a0)
label_0x5abca8:
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005abca8: lb $a1, 3($a0)
    v1 = (a1 < 2) ? 1 : 0;                                      // 0x005abcac: slti $v1, $a1, 2
    if (v1 != 0) goto label_0x5abce0;                           // 0x005abcb0: bnez $v1, 0x5abce0
    /* nop */                                                   // 0x005abcb4: nop 
    at = 0x60 << 16;                                            // 0x005abcb8: lui $at, 0x60
    a1 = a1 + -2;                                               // 0x005abcbc: addiu $a1, $a1, -2
    v1 = g_005ff734;  // Global at 0x005ff734                   // 0x005abcc0: lbu $v1, -0x8cc($at)
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x005abcc4: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x5abce0;                           // 0x005abcc8: bnez $v1, 0x5abce0
    /* nop */                                                   // 0x005abccc: nop 
    func_00549300();  // 549300                                 // 0x005abcd0: jal 0x549300
    /* nop */                                                   // 0x005abcd4: nop 
    goto label_0x5ac38c;                                        // 0x005abcd8: b 0x5ac38c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005abcdc: ld $ra, 0x50($sp)
label_0x5abce0:
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005abce0: lb $a1, 4($a0)
label_0x5abce4:
    v1 = 1;                                                     // 0x005abce4: addiu $v1, $zero, 1
    a1 = a1 + 1;                                                // 0x005abce8: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x005abcec: sb $a1, 4($a0)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005abcf0: sb $v1, 1($a0)
label_0x5abcf4:
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005abcf4: lbu $v1, 2($a0)
    a3 = 1;                                                     // 0x005abcf8: addiu $a3, $zero, 1
    if (v1 != a3) goto label_0x5abd48;                          // 0x005abcfc: bne $v1, $a3, 0x5abd48
    /* nop */                                                   // 0x005abd00: nop 
    a2 = *(int8_t*)((a0) + 3);                                  // 0x005abd04: lb $a2, 3($a0)
    if (a2 < 0) goto label_0x5abd48;                            // 0x005abd08: bltz $a2, 0x5abd48
    /* nop */                                                   // 0x005abd0c: nop 
    at = (a2 < 8) ? 1 : 0;                                      // 0x005abd10: slti $at, $a2, 8
    if (at == 0) goto label_0x5abd48;                           // 0x005abd14: beqz $at, 0x5abd48
    /* nop */                                                   // 0x005abd18: nop 
    a1 = 0x3a8;                                                 // 0x005abd1c: addiu $a1, $zero, 0x3a8
    v1 = 0x63 << 16;                                            // 0x005abd20: lui $v1, 0x63
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x005abd24: mult $a1, $a2, $a1
    v1 = 0x00630c5c;  // v1 + 0xc5c                             // 0x005abd28: addiu $v1, $v1, 0xc5c
    v1 = v1 + a1;                                               // 0x005abd2c: addu $v1, $v1, $a1
    v1 = *(int8_t*)(v1);                                        // 0x005abd30: lb $v1, 0($v1)
    if (v1 != 0) goto label_0x5abd44;                           // 0x005abd34: bnez $v1, 0x5abd44
    /* nop */                                                   // 0x005abd38: nop 
    goto label_0x5abd48;                                        // 0x005abd3c: b 0x5abd48
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005abd40: sb $zero, 1($a0)
label_0x5abd44:
    *(uint8_t*)((a0) + 1) = a3;                                 // 0x005abd44: sb $a3, 1($a0)
label_0x5abd48:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005abd48: lb $v1, 3($a0)
    if (v1 >= 0) goto label_0x5ac388;                           // 0x005abd4c: bgez $v1, 0x5ac388
    /* nop */                                                   // 0x005abd50: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005abd54: lbu $v1, 2($a0)
    v0 = 3;                                                     // 0x005abd58: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5abdf8;                          // 0x005abd5c: bne $v1, $v0, 0x5abdf8
    /* nop */                                                   // 0x005abd60: nop 
    at = 0x63 << 16;                                            // 0x005abd64: lui $at, 0x63
    func_00551ff0();  // 551ff0                                 // 0x005abd68: jal 0x551ff0
    a0 = g_0062ddf6;  // Global at 0x0062ddf6                   // 0x005abd6c: lb $a0, -0x220a($at)
    if (v0 == 0) goto label_0x5abd9c;                           // 0x005abd70: beqz $v0, 0x5abd9c
    s0 = v0;                                                    // 0x005abd74: move $s0, $v0
    func_005460a0();  // 5460a0                                 // 0x005abd78: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005abd7c: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x005abd80: jal 0x546080
    a0 = 0;                                                     // 0x005abd84: move $a0, $zero
    a3 = s0;                                                    // 0x005abd88: move $a3, $s0
    a0 = 0x64;                                                  // 0x005abd8c: addiu $a0, $zero, 0x64
    a1 = 0x68;                                                  // 0x005abd90: addiu $a1, $zero, 0x68
    func_00545fa0();  // 545fa0                                 // 0x005abd94: jal 0x545fa0
    a2 = 0;                                                     // 0x005abd98: move $a2, $zero
label_0x5abd9c:
    at = 0x63 << 16;                                            // 0x005abd9c: lui $at, 0x63
    func_001c1a40();  // 1c1a40                                 // 0x005abda0: jal 0x1c1a40
    a0 = g_0062ddf6;  // Global at 0x0062ddf6                   // 0x005abda4: lh $a0, -0x220a($at)
    if (v0 == 0) goto label_0x5ac388;                           // 0x005abda8: beqz $v0, 0x5ac388
    s1 = v0;                                                    // 0x005abdac: move $s1, $v0
    func_005460a0();  // 5460a0                                 // 0x005abdb0: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005abdb4: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005abdb8: jal 0x546080
    a0 = 0;                                                     // 0x005abdbc: move $a0, $zero
    goto label_0x5abde4;                                        // 0x005abdc0: b 0x5abde4
    s0 = 0x94;                                                  // 0x005abdc4: daddiu $s0, $zero, 0x94
    a1 = s0 & 0xffff;                                           // 0x005abdc8: andi $a1, $s0, 0xffff
label_0x5abdcc:
    a0 = 0x5c;                                                  // 0x005abdcc: addiu $a0, $zero, 0x5c
    func_00545fa0();  // 545fa0                                 // 0x005abdd0: jal 0x545fa0
    a2 = 0;                                                     // 0x005abdd4: move $a2, $zero
    v1 = s0 + 0x16;                                             // 0x005abdd8: addiu $v1, $s0, 0x16
    s1 = s1 + 4;                                                // 0x005abddc: addiu $s1, $s1, 4
    s0 = v1 & 0xffff;                                           // 0x005abde0: andi $s0, $v1, 0xffff
label_0x5abde4:
    a3 = *(int32_t*)(s1);                                       // 0x005abde4: lw $a3, 0($s1)
    if (a3 != 0) goto label_0x5abdcc;                           // 0x005abde8: bnez $a3, 0x5abdcc
    a1 = s0 & 0xffff;                                           // 0x005abdec: andi $a1, $s0, 0xffff
    goto label_0x5ac388;                                        // 0x005abdf0: b 0x5ac388
    /* nop */                                                   // 0x005abdf4: nop 
label_0x5abdf8:
    if (v1 != 0) goto label_0x5abfbc;                           // 0x005abdf8: bnez $v1, 0x5abfbc
    v0 = 1;                                                     // 0x005abdfc: addiu $v0, $zero, 1
    func_005460a0();  // 5460a0                                 // 0x005abe00: jal 0x5460a0
    a0 = 0x10;                                                  // 0x005abe04: addiu $a0, $zero, 0x10
    func_00546080();  // 546080                                 // 0x005abe08: jal 0x546080
    a0 = 0x15;                                                  // 0x005abe0c: addiu $a0, $zero, 0x15
    at = 0x5e << 16;                                            // 0x005abe10: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005abe14: addiu $a0, $zero, 0x48
    v0 = g_005dcdf4;  // Global at 0x005dcdf4                   // 0x005abe18: lw $v0, -0x320c($at)
    a1 = 0x3c;                                                  // 0x005abe1c: addiu $a1, $zero, 0x3c
    a3 = *(int32_t*)(v0);                                       // 0x005abe20: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005abe24: jal 0x545fa0
    a2 = 0;                                                     // 0x005abe28: move $a2, $zero
    at = 0x5e << 16;                                            // 0x005abe2c: lui $at, 0x5e
    a0 = 0x130;                                                 // 0x005abe30: addiu $a0, $zero, 0x130
    v0 = g_005dcdf0;  // Global at 0x005dcdf0                   // 0x005abe34: lw $v0, -0x3210($at)
    a1 = 0x3c;                                                  // 0x005abe38: addiu $a1, $zero, 0x3c
    a3 = *(int32_t*)(v0);                                       // 0x005abe3c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005abe40: jal 0x545fa0
    a2 = 0;                                                     // 0x005abe44: move $a2, $zero
    func_005460a0();  // 5460a0                                 // 0x005abe48: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005abe4c: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005abe50: jal 0x546080
    a0 = 0x14;                                                  // 0x005abe54: addiu $a0, $zero, 0x14
    at = 0x5e << 16;                                            // 0x005abe58: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005abe5c: addiu $a0, $zero, 0x48
    v0 = g_005dcd84;  // Global at 0x005dcd84                   // 0x005abe60: lw $v0, -0x327c($at)
    a1 = 0x56;                                                  // 0x005abe64: addiu $a1, $zero, 0x56
    a3 = *(int32_t*)(v0);                                       // 0x005abe68: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005abe6c: jal 0x545fa0
    a2 = 0;                                                     // 0x005abe70: move $a2, $zero
    a3 = 0x60 << 16;                                            // 0x005abe74: lui $a3, 0x60
    a0 = 0x130;                                                 // 0x005abe78: addiu $a0, $zero, 0x130
    a1 = 0x56;                                                  // 0x005abe7c: addiu $a1, $zero, 0x56
    a2 = 0;                                                     // 0x005abe80: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005abe84: jal 0x545fa0
    a3 = 0x005ff6f2;  // a3 + -0x90e                            // 0x005abe88: addiu $a3, $a3, -0x90e
    func_005460a0();  // 5460a0                                 // 0x005abe8c: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005abe90: addiu $a0, $zero, 0x12
    at = 0x5e << 16;                                            // 0x005abe94: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005abe98: addiu $a0, $zero, 0x48
    v0 = g_005dcd88;  // Global at 0x005dcd88                   // 0x005abe9c: lw $v0, -0x3278($at)
    a1 = 0x72;                                                  // 0x005abea0: addiu $a1, $zero, 0x72
    a3 = *(int32_t*)(v0);                                       // 0x005abea4: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005abea8: jal 0x545fa0
    a2 = 0;                                                     // 0x005abeac: move $a2, $zero
    at = 0x63 << 16;                                            // 0x005abeb0: lui $at, 0x63
    v0 = g_0062e766;  // Global at 0x0062e766                   // 0x005abeb4: lb $v0, -0x189a($at)
    if (v0 == 0) goto label_0x5abee8;                           // 0x005abeb8: beqz $v0, 0x5abee8
    /* nop */                                                   // 0x005abebc: nop 
    a3 = 0x60 << 16;                                            // 0x005abec0: lui $a3, 0x60
    a3 = 0x005ff6e2;  // a3 + -0x91e                            // 0x005abec4: addiu $a3, $a3, -0x91e
    if (a3 == 0) goto label_0x5abee8;                           // 0x005abec8: beqz $a3, 0x5abee8
    /* nop */                                                   // 0x005abecc: nop 
    a0 = 0x130;                                                 // 0x005abed0: addiu $a0, $zero, 0x130
    a1 = 0x72;                                                  // 0x005abed4: addiu $a1, $zero, 0x72
    func_00545fa0();  // 545fa0                                 // 0x005abed8: jal 0x545fa0
    a2 = 0;                                                     // 0x005abedc: move $a2, $zero
    goto label_0x5abf18;                                        // 0x005abee0: b 0x5abf18
    /* nop */                                                   // 0x005abee4: nop 
label_0x5abee8:
    at = 0x60 << 16;                                            // 0x005abee8: lui $at, 0x60
    v0 = 0x5e << 16;                                            // 0x005abeec: lui $v0, 0x5e
    v1 = g_005ff732;  // Global at 0x005ff732                   // 0x005abef0: lbu $v1, -0x8ce($at)
    v0 = 0x005dce04;  // v0 + -0x31fc                           // 0x005abef4: addiu $v0, $v0, -0x31fc
    a0 = 0x130;                                                 // 0x005abef8: addiu $a0, $zero, 0x130
    a1 = 0x72;                                                  // 0x005abefc: addiu $a1, $zero, 0x72
    v1 = v1 << 2;                                               // 0x005abf00: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005abf04: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005abf08: lw $v0, 0($v0)
    a3 = *(int32_t*)(v0);                                       // 0x005abf0c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005abf10: jal 0x545fa0
    a2 = 0;                                                     // 0x005abf14: move $a2, $zero
label_0x5abf18:
    at = 0x60 << 16;                                            // 0x005abf18: lui $at, 0x60
    s1 = 0;                                                     // 0x005abf1c: move $s1, $zero
    s2 = g_005ff734;  // Global at 0x005ff734                   // 0x005abf20: lbu $s2, -0x8cc($at)
    goto label_0x5abfa4;                                        // 0x005abf24: b 0x5abfa4
    s3 = 0;                                                     // 0x005abf28: move $s3, $zero
    a0 = sp + 0x60;                                             // 0x005abf2c: addiu $a0, $sp, 0x60
label_0x5abf30:
    a1 = 0;                                                     // 0x005abf30: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005abf34: jal 0x107c70
    a2 = 0x80;                                                  // 0x005abf38: addiu $a2, $zero, 0x80
    v0 = 0x14a8;                                                // 0x005abf3c: addiu $v0, $zero, 0x14a8
    a1 = 0x60 << 16;                                            // 0x005abf40: lui $a1, 0x60
    a3 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x005abf44: mult $a3, $s1, $v0
    v1 = s3 + 2;                                                // 0x005abf48: addiu $v1, $s3, 2
    a1 = 0x005ff6e0;  // a1 + -0x920                            // 0x005abf4c: addiu $a1, $a1, -0x920
    a0 = 0x48;                                                  // 0x005abf50: addiu $a0, $zero, 0x48
    a2 = 0;                                                     // 0x005abf54: move $a2, $zero
    v0 = v1 << 3;                                               // 0x005abf58: sll $v0, $v1, 3
    s0 = a1 + a3;                                               // 0x005abf5c: addu $s0, $a1, $a3
    v0 = v0 - v1;                                               // 0x005abf60: subu $v0, $v0, $v1
    a3 = s0 + 0x56;                                             // 0x005abf64: addiu $a3, $s0, 0x56
    v0 = v0 << 2;                                               // 0x005abf68: sll $v0, $v0, 2
    s4 = v0 + 0x56;                                             // 0x005abf6c: addiu $s4, $v0, 0x56
    func_00545fa0();  // 545fa0                                 // 0x005abf70: jal 0x545fa0
    a1 = s4;                                                    // 0x005abf74: move $a1, $s4
    v1 = *(uint8_t*)((s0) + 0x9a);                              // 0x005abf78: lbu $v1, 0x9a($s0)
    a1 = s4;                                                    // 0x005abf7c: move $a1, $s4
    a0 = 0x130;                                                 // 0x005abf80: addiu $a0, $zero, 0x130
    a2 = 0;                                                     // 0x005abf84: move $a2, $zero
    v0 = v1 << 6;                                               // 0x005abf88: sll $v0, $v1, 6
    v0 = v0 + v1;                                               // 0x005abf8c: addu $v0, $v0, $v1
    v0 = s0 + v0;                                               // 0x005abf90: addu $v0, $s0, $v0
    func_00545fa0();  // 545fa0                                 // 0x005abf94: jal 0x545fa0
    a3 = v0 + 0xbd;                                             // 0x005abf98: addiu $a3, $v0, 0xbd
    s3 = s3 + 1;                                                // 0x005abf9c: addiu $s3, $s3, 1
    s1 = s1 + 1;                                                // 0x005abfa0: addiu $s1, $s1, 1
label_0x5abfa4:
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x005abfa4: slt $v0, $s3, $s2
    if (v0 != 0) goto label_0x5abf30;                           // 0x005abfa8: bnez $v0, 0x5abf30
    a0 = sp + 0x60;                                             // 0x005abfac: addiu $a0, $sp, 0x60
    goto label_0x5ac17c;                                        // 0x005abfb0: b 0x5ac17c
    a0 = 0x12;                                                  // 0x005abfb4: addiu $a0, $zero, 0x12
    v0 = 1;                                                     // 0x005abfb8: addiu $v0, $zero, 1
label_0x5abfbc:
    if (v1 != v0) goto label_0x5ac178;                          // 0x005abfbc: bne $v1, $v0, 0x5ac178
    /* nop */                                                   // 0x005abfc0: nop 
    func_005460a0();  // 5460a0                                 // 0x005abfc4: jal 0x5460a0
    a0 = 0x10;                                                  // 0x005abfc8: addiu $a0, $zero, 0x10
    func_00546080();  // 546080                                 // 0x005abfcc: jal 0x546080
    a0 = 0x15;                                                  // 0x005abfd0: addiu $a0, $zero, 0x15
    at = 0x5e << 16;                                            // 0x005abfd4: lui $at, 0x5e
    a0 = 0x48;                                                  // 0x005abfd8: addiu $a0, $zero, 0x48
    v0 = g_005dcdf8;  // Global at 0x005dcdf8                   // 0x005abfdc: lw $v0, -0x3208($at)
    a1 = 0x3c;                                                  // 0x005abfe0: addiu $a1, $zero, 0x3c
    a3 = *(int32_t*)(v0);                                       // 0x005abfe4: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005abfe8: jal 0x545fa0
    a2 = 0;                                                     // 0x005abfec: move $a2, $zero
    at = 0x5e << 16;                                            // 0x005abff0: lui $at, 0x5e
    a0 = 0x130;                                                 // 0x005abff4: addiu $a0, $zero, 0x130
    v0 = g_005dcdfc;  // Global at 0x005dcdfc                   // 0x005abff8: lw $v0, -0x3204($at)
    a1 = 0x3c;                                                  // 0x005abffc: addiu $a1, $zero, 0x3c
    a3 = *(int32_t*)(v0);                                       // 0x005ac000: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ac004: jal 0x545fa0
    a2 = 0;                                                     // 0x005ac008: move $a2, $zero
    at = 0x5e << 16;                                            // 0x005ac00c: lui $at, 0x5e
    a0 = 0x1d8;                                                 // 0x005ac010: addiu $a0, $zero, 0x1d8
    v0 = g_005dce00;  // Global at 0x005dce00                   // 0x005ac014: lw $v0, -0x3200($at)
    a1 = 0x3c;                                                  // 0x005ac018: addiu $a1, $zero, 0x3c
    a3 = *(int32_t*)(v0);                                       // 0x005ac01c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ac020: jal 0x545fa0
    a2 = 0;                                                     // 0x005ac024: move $a2, $zero
    func_005460a0();  // 5460a0                                 // 0x005ac028: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005ac02c: addiu $a0, $zero, 0x12
    s0 = 0;                                                     // 0x005ac030: move $s0, $zero
    s3 = 0;                                                     // 0x005ac034: move $s3, $zero
    v1 = 0x3a8;                                                 // 0x005ac038: addiu $v1, $zero, 0x3a8
label_0x5ac03c:
    v0 = 0x63 << 16;                                            // 0x005ac03c: lui $v0, 0x63
    v1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x005ac040: mult $v1, $s0, $v1
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x005ac044: addiu $v0, $v0, -0x2210
    s1 = v0 + v1;                                               // 0x005ac048: addu $s1, $v0, $v1
    v0 = *(int8_t*)((s1) + 0x2e6c);                             // 0x005ac04c: lb $v0, 0x2e6c($s1)
    if (v0 == 0) goto label_0x5ac168;                           // 0x005ac050: beqz $v0, 0x5ac168
    /* nop */                                                   // 0x005ac054: nop 
    a1 = 0x60 << 16;                                            // 0x005ac058: lui $a1, 0x60
    a0 = sp + 0x60;                                             // 0x005ac05c: addiu $a0, $sp, 0x60
    a1 = 0x005f8f58;  // a1 + -0x70a8                           // 0x005ac060: addiu $a1, $a1, -0x70a8
    func_0010a4d8();  // 10a4d8                                 // 0x005ac064: jal 0x10a4d8
    a2 = s1 + 0x2e74;                                           // 0x005ac068: addiu $a2, $s1, 0x2e74
    func_00546080();  // 546080                                 // 0x005ac06c: jal 0x546080
    a0 = 0x11;                                                  // 0x005ac070: addiu $a0, $zero, 0x11
    v0 = s3 << 3;                                               // 0x005ac074: sll $v0, $s3, 3
    a0 = 0x48;                                                  // 0x005ac078: addiu $a0, $zero, 0x48
    v0 = v0 - s3;                                               // 0x005ac07c: subu $v0, $v0, $s3
    a2 = 0;                                                     // 0x005ac080: move $a2, $zero
    v0 = v0 << 2;                                               // 0x005ac084: sll $v0, $v0, 2
    a3 = sp + 0x60;                                             // 0x005ac088: addiu $a3, $sp, 0x60
    s2 = v0 + 0x56;                                             // 0x005ac08c: addiu $s2, $v0, 0x56
    func_00545fa0();  // 545fa0                                 // 0x005ac090: jal 0x545fa0
    a1 = s2;                                                    // 0x005ac094: move $a1, $s2
    a1 = 0x60 << 16;                                            // 0x005ac098: lui $a1, 0x60
    a0 = sp + 0x60;                                             // 0x005ac09c: addiu $a0, $sp, 0x60
    a1 = 0x005f8f58;  // a1 + -0x70a8                           // 0x005ac0a0: addiu $a1, $a1, -0x70a8
    func_0010a4d8();  // 10a4d8                                 // 0x005ac0a4: jal 0x10a4d8
    a2 = s1 + 0x2e6c;                                           // 0x005ac0a8: addiu $a2, $s1, 0x2e6c
    func_00546080();  // 546080                                 // 0x005ac0ac: jal 0x546080
    a0 = 0x10;                                                  // 0x005ac0b0: addiu $a0, $zero, 0x10
    a0 = 0x130;                                                 // 0x005ac0b4: addiu $a0, $zero, 0x130
    a1 = s2;                                                    // 0x005ac0b8: move $a1, $s2
    a2 = 0;                                                     // 0x005ac0bc: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ac0c0: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x005ac0c4: addiu $a3, $sp, 0x60
    a0 = 0;                                                     // 0x005ac0c8: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ac0cc: jal 0x546080
    s1 = s1 + 0x2e88;                                           // 0x005ac0d0: addiu $s1, $s1, 0x2e88
    v0 = *(int16_t*)((s1) + 0xca);                              // 0x005ac0d4: lh $v0, 0xca($s1)
    if (v0 != 0) goto label_0x5ac130;                           // 0x005ac0d8: bnez $v0, 0x5ac130
    /* nop */                                                   // 0x005ac0dc: nop 
    func_001c18a0();  // 1c18a0                                 // 0x005ac0e0: jal 0x1c18a0
    a0 = *(int16_t*)((s1) + 0xc8);                              // 0x005ac0e4: lh $a0, 0xc8($s1)
    v1 = *(int16_t*)((s1) + 0xcc);                              // 0x005ac0e8: lh $v1, 0xcc($s1)
    a2 = v0;                                                    // 0x005ac0ec: move $a2, $v0
    v0 = 0x5e << 16;                                            // 0x005ac0f0: lui $v0, 0x5e
    a1 = 0x60 << 16;                                            // 0x005ac0f4: lui $a1, 0x60
    v0 = 0x005dcf20;  // v0 + -0x30e0                           // 0x005ac0f8: addiu $v0, $v0, -0x30e0
    a0 = sp + 0x60;                                             // 0x005ac0fc: addiu $a0, $sp, 0x60
    v1 = v1 << 2;                                               // 0x005ac100: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ac104: addu $v0, $v0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x005ac108: lw $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005ac10c: jal 0x10a4d8
    a1 = 0x005f8f98;  // a1 + -0x7068                           // 0x005ac110: addiu $a1, $a1, -0x7068
    a1 = s2;                                                    // 0x005ac114: move $a1, $s2
    a0 = 0x1f8;                                                 // 0x005ac118: addiu $a0, $zero, 0x1f8
    a2 = 0;                                                     // 0x005ac11c: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ac120: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x005ac124: addiu $a3, $sp, 0x60
    goto label_0x5ac168;                                        // 0x005ac128: b 0x5ac168
    s3 = s3 + 1;                                                // 0x005ac12c: addiu $s3, $s3, 1
label_0x5ac130:
    func_005ac720();  // 5ac720                                 // 0x005ac130: jal 0x5ac720
    a0 = *(int16_t*)((s1) + 0xc8);                              // 0x005ac134: lh $a0, 0xc8($s1)
    if (v0 < 0) goto label_0x5ac164;                            // 0x005ac138: bltz $v0, 0x5ac164
    /* nop */                                                   // 0x005ac13c: nop 
    func_001c1800();  // 1c1800                                 // 0x005ac140: jal 0x1c1800
    a0 = v0;                                                    // 0x005ac144: move $a0, $v0
    if (v0 == 0) goto label_0x5ac164;                           // 0x005ac148: beqz $v0, 0x5ac164
    /* nop */                                                   // 0x005ac14c: nop 
    a1 = s2;                                                    // 0x005ac150: move $a1, $s2
    a3 = v0;                                                    // 0x005ac154: move $a3, $v0
    a0 = 0x1f8;                                                 // 0x005ac158: addiu $a0, $zero, 0x1f8
    func_00545fa0();  // 545fa0                                 // 0x005ac15c: jal 0x545fa0
    a2 = 0;                                                     // 0x005ac160: move $a2, $zero
label_0x5ac164:
    s3 = s3 + 1;                                                // 0x005ac164: addiu $s3, $s3, 1
label_0x5ac168:
    s0 = s0 + 1;                                                // 0x005ac168: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x005ac16c: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x5ac03c;                           // 0x005ac170: bnez $v0, 0x5ac03c
    v1 = 0x3a8;                                                 // 0x005ac174: addiu $v1, $zero, 0x3a8
label_0x5ac178:
    a0 = 0x12;                                                  // 0x005ac178: addiu $a0, $zero, 0x12
label_0x5ac17c:
    func_005460a0();  // 5460a0                                 // 0x005ac17c: jal 0x5460a0
    /* nop */                                                   // 0x005ac180: nop 
    func_00546080();  // 546080                                 // 0x005ac184: jal 0x546080
    a0 = 0x14;                                                  // 0x005ac188: addiu $a0, $zero, 0x14
    a3 = 0x60 << 16;                                            // 0x005ac18c: lui $a3, 0x60
    a0 = 0x48;                                                  // 0x005ac190: addiu $a0, $zero, 0x48
    a1 = 0x136;                                                 // 0x005ac194: addiu $a1, $zero, 0x136
    a2 = 0;                                                     // 0x005ac198: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ac19c: jal 0x545fa0
    a3 = 0x005f8f68;  // a3 + -0x7098                           // 0x005ac1a0: addiu $a3, $a3, -0x7098
    at = 0x63 << 16;                                            // 0x005ac1a4: lui $at, 0x63
    func_00551ff0();  // 551ff0                                 // 0x005ac1a8: jal 0x551ff0
    a0 = g_0062ddf6;  // Global at 0x0062ddf6                   // 0x005ac1ac: lb $a0, -0x220a($at)
    if (v0 == 0) goto label_0x5ac1d0;                           // 0x005ac1b0: beqz $v0, 0x5ac1d0
    a0 = 0x12;                                                  // 0x005ac1b4: addiu $a0, $zero, 0x12
    a3 = v0;                                                    // 0x005ac1b8: move $a3, $v0
    a0 = 0x130;                                                 // 0x005ac1bc: addiu $a0, $zero, 0x130
    a1 = 0x136;                                                 // 0x005ac1c0: addiu $a1, $zero, 0x136
    func_00545fa0();  // 545fa0                                 // 0x005ac1c4: jal 0x545fa0
    a2 = 0;                                                     // 0x005ac1c8: move $a2, $zero
    a0 = 0x12;                                                  // 0x005ac1cc: addiu $a0, $zero, 0x12
label_0x5ac1d0:
    func_005460a0();  // 5460a0                                 // 0x005ac1d0: jal 0x5460a0
    /* nop */                                                   // 0x005ac1d4: nop 
    func_00546080();  // 546080                                 // 0x005ac1d8: jal 0x546080
    a0 = 0;                                                     // 0x005ac1dc: move $a0, $zero
    a3 = 0x60 << 16;                                            // 0x005ac1e0: lui $a3, 0x60
    a0 = 0x48;                                                  // 0x005ac1e4: addiu $a0, $zero, 0x48
    a1 = 0x152;                                                 // 0x005ac1e8: addiu $a1, $zero, 0x152
    a2 = 0;                                                     // 0x005ac1ec: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ac1f0: jal 0x545fa0
    a3 = 0x005f8f80;  // a3 + -0x7080                           // 0x005ac1f4: addiu $a3, $a3, -0x7080
    at = 0x63 << 16;                                            // 0x005ac1f8: lui $at, 0x63
    v0 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005ac1fc: lb $v0, -0x190f($at)
    if (v0 != 0) goto label_0x5ac21c;                           // 0x005ac200: bnez $v0, 0x5ac21c
    a0 = 0;                                                     // 0x005ac204: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ac208: jal 0x546080
    a0 = 0xf;                                                   // 0x005ac20c: addiu $a0, $zero, 0xf
    goto label_0x5ac224;                                        // 0x005ac210: b 0x5ac224
    /* nop */                                                   // 0x005ac214: nop 
    a0 = 0;                                                     // 0x005ac218: move $a0, $zero
label_0x5ac21c:
    func_00546080();  // 546080                                 // 0x005ac21c: jal 0x546080
    /* nop */                                                   // 0x005ac220: nop 
label_0x5ac224:
    at = 0x63 << 16;                                            // 0x005ac224: lui $at, 0x63
    v0 = 0x63 << 16;                                            // 0x005ac228: lui $v0, 0x63
    v1 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005ac22c: lh $v1, -0x220c($at)
    v0 = 0x0062de0a;  // v0 + -0x21f6                           // 0x005ac230: addiu $v0, $v0, -0x21f6
    v1 = v1 << 2;                                               // 0x005ac234: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ac238: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005ac23c: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x5ac2f0;                           // 0x005ac240: bnez $v0, 0x5ac2f0
    /* nop */                                                   // 0x005ac244: nop 
    v0 = 0x63 << 16;                                            // 0x005ac248: lui $v0, 0x63
    v0 = 0x0062de0c;  // v0 + -0x21f4                           // 0x005ac24c: addiu $v0, $v0, -0x21f4
    v0 = v0 + v1;                                               // 0x005ac250: addu $v0, $v0, $v1
    func_001c18a0();  // 1c18a0                                 // 0x005ac254: jal 0x1c18a0
    a0 = *(uint8_t*)(v0);                                       // 0x005ac258: lbu $a0, 0($v0)
    if (v0 == 0) goto label_0x5ac334;                           // 0x005ac25c: beqz $v0, 0x5ac334
    a0 = 0x12;                                                  // 0x005ac260: addiu $a0, $zero, 0x12
    at = 0x63 << 16;                                            // 0x005ac264: lui $at, 0x63
    v1 = 0x63 << 16;                                            // 0x005ac268: lui $v1, 0x63
    a0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005ac26c: lh $a0, -0x220c($at)
    v1 = 0x0062de0b;  // v1 + -0x21f5                           // 0x005ac270: addiu $v1, $v1, -0x21f5
    a0 = a0 << 2;                                               // 0x005ac274: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005ac278: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005ac27c: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x5ac2d8;                           // 0x005ac280: beqz $v1, 0x5ac2d8
    a3 = v0;                                                    // 0x005ac284: move $a3, $v0
    v1 = (int64_t)v1 << 0x38;                                   // 0x005ac288: dsll32 $v1, $v1, 0x18
    a2 = v0;                                                    // 0x005ac28c: move $a2, $v0
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ac290: dsra32 $v1, $v1, 0x18
    v0 = 0x5e << 16;                                            // 0x005ac294: lui $v0, 0x5e
    v1 = v1 << 2;                                               // 0x005ac298: sll $v1, $v1, 2
    v0 = 0x005dcf20;  // v0 + -0x30e0                           // 0x005ac29c: addiu $v0, $v0, -0x30e0
    v0 = v0 + v1;                                               // 0x005ac2a0: addu $v0, $v0, $v1
    a1 = 0x60 << 16;                                            // 0x005ac2a4: lui $a1, 0x60
    a3 = *(int32_t*)(v0);                                       // 0x005ac2a8: lw $a3, 0($v0)
    a0 = sp + 0x60;                                             // 0x005ac2ac: addiu $a0, $sp, 0x60
    func_0010a4d8();  // 10a4d8                                 // 0x005ac2b0: jal 0x10a4d8
    a1 = 0x005f8f98;  // a1 + -0x7068                           // 0x005ac2b4: addiu $a1, $a1, -0x7068
    a0 = 0x148;                                                 // 0x005ac2b8: addiu $a0, $zero, 0x148
    a1 = 0x152;                                                 // 0x005ac2bc: addiu $a1, $zero, 0x152
    a2 = 0;                                                     // 0x005ac2c0: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005ac2c4: jal 0x545fa0
    a3 = sp + 0x60;                                             // 0x005ac2c8: addiu $a3, $sp, 0x60
    goto label_0x5ac330;                                        // 0x005ac2cc: b 0x5ac330
    /* nop */                                                   // 0x005ac2d0: nop 
    a3 = v0;                                                    // 0x005ac2d4: move $a3, $v0
label_0x5ac2d8:
    a0 = 0x148;                                                 // 0x005ac2d8: addiu $a0, $zero, 0x148
    a1 = 0x152;                                                 // 0x005ac2dc: addiu $a1, $zero, 0x152
    func_00545fa0();  // 545fa0                                 // 0x005ac2e0: jal 0x545fa0
    a2 = 0;                                                     // 0x005ac2e4: move $a2, $zero
    goto label_0x5ac330;                                        // 0x005ac2e8: b 0x5ac330
    /* nop */                                                   // 0x005ac2ec: nop 
label_0x5ac2f0:
    v0 = 0x63 << 16;                                            // 0x005ac2f0: lui $v0, 0x63
    v0 = 0x0062de0c;  // v0 + -0x21f4                           // 0x005ac2f4: addiu $v0, $v0, -0x21f4
    v0 = v0 + v1;                                               // 0x005ac2f8: addu $v0, $v0, $v1
    func_005ac720();  // 5ac720                                 // 0x005ac2fc: jal 0x5ac720
    a0 = *(uint8_t*)(v0);                                       // 0x005ac300: lbu $a0, 0($v0)
    if (v0 < 0) goto label_0x5ac330;                            // 0x005ac304: bltz $v0, 0x5ac330
    /* nop */                                                   // 0x005ac308: nop 
    func_001c1800();  // 1c1800                                 // 0x005ac30c: jal 0x1c1800
    a0 = v0;                                                    // 0x005ac310: move $a0, $v0
    if (v0 == 0) goto label_0x5ac330;                           // 0x005ac314: beqz $v0, 0x5ac330
    /* nop */                                                   // 0x005ac318: nop 
    a3 = v0;                                                    // 0x005ac31c: move $a3, $v0
    a0 = 0x148;                                                 // 0x005ac320: addiu $a0, $zero, 0x148
    a1 = 0x152;                                                 // 0x005ac324: addiu $a1, $zero, 0x152
    func_00545fa0();  // 545fa0                                 // 0x005ac328: jal 0x545fa0
    a2 = 0;                                                     // 0x005ac32c: move $a2, $zero
label_0x5ac330:
    a0 = 0x12;                                                  // 0x005ac330: addiu $a0, $zero, 0x12
label_0x5ac334:
    func_005460a0();  // 5460a0                                 // 0x005ac334: jal 0x5460a0
    /* nop */                                                   // 0x005ac338: nop 
    at = 0x63 << 16;                                            // 0x005ac33c: lui $at, 0x63
    v0 = 1;                                                     // 0x005ac340: addiu $v0, $zero, 1
    v1 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x005ac344: lb $v1, -0x190f($at)
    if (v1 != v0) goto label_0x5ac364;                          // 0x005ac348: bne $v1, $v0, 0x5ac364
    a0 = 0;                                                     // 0x005ac34c: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005ac350: jal 0x546080
    a0 = 0xf;                                                   // 0x005ac354: addiu $a0, $zero, 0xf
    goto label_0x5ac36c;                                        // 0x005ac358: b 0x5ac36c
    /* nop */                                                   // 0x005ac35c: nop 
    a0 = 0;                                                     // 0x005ac360: move $a0, $zero
label_0x5ac364:
    func_00546080();  // 546080                                 // 0x005ac364: jal 0x546080
    /* nop */                                                   // 0x005ac368: nop 
label_0x5ac36c:
    at = 0x5e << 16;                                            // 0x005ac36c: lui $at, 0x5e
    a0 = 0x125;                                                 // 0x005ac370: addiu $a0, $zero, 0x125
    v0 = g_005dcd98;  // Global at 0x005dcd98                   // 0x005ac374: lw $v0, -0x3268($at)
    a1 = 0x16e;                                                 // 0x005ac378: addiu $a1, $zero, 0x16e
    a3 = *(int32_t*)(v0);                                       // 0x005ac37c: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005ac380: jal 0x545fa0
    a2 = 0;                                                     // 0x005ac384: move $a2, $zero
label_0x5ac388:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005ac388: ld $ra, 0x50($sp)
label_0x5ac38c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ac38c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ac390: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ac394: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ac398: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ac39c: lq $s0, 0($sp)
    return;                                                     // 0x005ac3a0: jr $ra
    sp = sp + 0xe0;                                             // 0x005ac3a4: addiu $sp, $sp, 0xe0
}