void func_006bb908() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bb908: addiu $sp, $sp, -0x60
    v0 = -1;                                                    // 0x006bb90c: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006bb910: sd $s7, 0x48($sp)
    s7 = a3;                                                    // 0x006bb914: move $s7, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bb918: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006bb91c: move $s2, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006bb920: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x006bb924: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006bb928: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x006bb92c: move $s6, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bb930: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bb934: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006bb938: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006bb93c: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006bb940: sd $fp, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006bb944: sd $ra, 0x58($sp)
    *(uint32_t*)(s7) = 0;                                       // 0x006bb948: sw $zero, 0($s7)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006bb94c: sw $v0, 0xc($sp)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006bb950: lw $v1, 4($s2)
    *(uint32_t*)(sp) = 0;                                       // 0x006bb954: sw $zero, 0($sp)
    goto label_0x6bbc38;                                        // 0x006bb958: b 0x6bbc38
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006bb95c: sw $v1, 8($sp)
label_0x6bb960:
    v0 = *(int32_t*)((s3) + 0xc);                               // 0x006bb960: lw $v0, 0xc($s3)
    v0 = v0 << 2;                                               // 0x006bb964: sll $v0, $v0, 2
    v0 = v0 + s6;                                               // 0x006bb968: addu $v0, $v0, $s6
    v0 = *(int32_t*)(v0);                                       // 0x006bb96c: lw $v0, 0($v0)
    if (v0 == 0) goto label_0x6bb9a8;                           // 0x006bb970: beqz $v0, 0x6bb9a8
    a0 = s2;                                                    // 0x006bb974: move $a0, $s2
    t0 = *(int32_t*)((v0) + 4);                                 // 0x006bb978: lw $t0, 4($v0)
    a3 = *(int32_t*)(v0);                                       // 0x006bb97c: lw $a3, 0($v0)
    a1 = 0x100;                                                 // 0x006bb980: addiu $a1, $zero, 0x100
    a2 = 0;                                                     // 0x006bb984: move $a2, $zero
label_0x6bb988:
    func_006b6f68();  // 6b6f68                                 // 0x006bb988: jal 0x6b6f68
    /* nop */                                                   // 0x006bb98c: nop 
    s1 = v0;                                                    // 0x006bb990: move $s1, $v0
    if (s1 == 0) goto label_0x6bbcf0;                           // 0x006bb994: beqz $s1, 0x6bbcf0
    a2 = *(int32_t*)(sp);                                       // 0x006bb998: lw $a2, 0($sp)
    goto label_0x6bbdb4;                                        // 0x006bb99c: b 0x6bbdb4
    a0 = s1;                                                    // 0x006bb9a0: move $a0, $s1
    /* nop */                                                   // 0x006bb9a4: nop 
label_0x6bb9a8:
    v0 = s5 & 0x20;                                             // 0x006bb9a8: andi $v0, $s5, 0x20
label_0x6bb9ac:
    if (v0 != 0) goto label_0x6bb9d8;                           // 0x006bb9ac: bnez $v0, 0x6bb9d8
    v0 = s5 & 0xc0;                                             // 0x006bb9b0: andi $v0, $s5, 0xc0
    v0 = *(int32_t*)(s3);                                       // 0x006bb9b4: lw $v0, 0($s3)
    v0 = v0 & 0x200;                                            // 0x006bb9b8: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x6bbdd4;                           // 0x006bb9bc: bnez $v0, 0x6bbdd4
    v0 = 0;                                                     // 0x006bb9c0: move $v0, $zero
    a2 = *(int32_t*)(sp);                                       // 0x006bb9c4: lw $a2, 0($sp)
    a1 = s3;                                                    // 0x006bb9c8: move $a1, $s3
    t0 = s7;                                                    // 0x006bb9cc: move $t0, $s7
    goto label_0x6bbdbc;                                        // 0x006bb9d0: b 0x6bbdbc
    a0 = 0x809;                                                 // 0x006bb9d4: addiu $a0, $zero, 0x809
label_0x6bb9d8:
    if (v0 == 0) goto label_0x6bba40;                           // 0x006bb9d8: beqz $v0, 0x6bba40
    v0 = s5 & 0x1000;                                           // 0x006bb9dc: andi $v0, $s5, 0x1000
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 0x14); goto label_0x6bba44; }  // 0x006bb9e0: bnezl $v0, 0x6bba44
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb9e4: lw $v0, 0x14($s3)
    a1 = s5 & 0x1ff;                                            // 0x006bb9e8: andi $a1, $s5, 0x1ff
    a0 = s2;                                                    // 0x006bb9ec: move $a0, $s2
    func_006bbfe0();  // 6bbfe0                                 // 0x006bb9f0: jal 0x6bbfe0
    a2 = s3;                                                    // 0x006bb9f4: move $a2, $s3
    s1 = v0;                                                    // 0x006bb9f8: move $s1, $v0
    if (s1 != 0) goto label_0x6bbdb0;                           // 0x006bb9fc: bnez $s1, 0x6bbdb0
    a2 = *(int32_t*)(sp);                                       // 0x006bba00: lw $a2, 0($sp)
    a2 = s6;                                                    // 0x006bba04: move $a2, $s6
    a0 = s2;                                                    // 0x006bba08: move $a0, $s2
    a1 = s3 + 0x14;                                             // 0x006bba0c: addiu $a1, $s3, 0x14
    func_006bb908();  // 6bb908                                 // 0x006bba10: jal 0x6bb908
    a3 = sp;                                                    // 0x006bba14: move $a3, $sp
    s1 = v0;                                                    // 0x006bba18: move $s1, $v0
    if (s1 != 0) { a2 = *(int32_t*)(sp); goto label_0x6bbdb0; } // 0x006bba1c: bnezl $s1, 0x6bbdb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bba20: lw $a2, 0($sp)
    a0 = s2;                                                    // 0x006bba24: move $a0, $s2
    a1 = 0x103;                                                 // 0x006bba28: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x006bba2c: move $a2, $zero
    a3 = 0;                                                     // 0x006bba30: move $a3, $zero
    goto label_0x6bb988;                                        // 0x006bba34: b 0x6bb988
    t0 = 0;                                                     // 0x006bba38: move $t0, $zero
    /* nop */                                                   // 0x006bba3c: nop 
label_0x6bba40:
    v0 = *(int32_t*)((s3) + 0x14);                              // 0x006bba40: lw $v0, 0x14($s3)
label_0x6bba44:
    s0 = 0x103;                                                 // 0x006bba44: addiu $s0, $zero, 0x103
    if (v0 != s0) goto label_0x6bba78;                          // 0x006bba48: bne $v0, $s0, 0x6bba78
    v0 = s5 & 0x400;                                            // 0x006bba4c: andi $v0, $s5, 0x400
    v0 = *(int32_t*)(s3);                                       // 0x006bba50: lw $v0, 0($s3)
    v0 = v0 & 0x200;                                            // 0x006bba54: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x6bbdd4;                           // 0x006bba58: bnez $v0, 0x6bbdd4
    v0 = 0;                                                     // 0x006bba5c: move $v0, $zero
    a2 = *(int32_t*)(sp);                                       // 0x006bba60: lw $a2, 0($sp)
    a1 = s3;                                                    // 0x006bba64: move $a1, $s3
    t0 = s7;                                                    // 0x006bba68: move $t0, $s7
    goto label_0x6bbdbc;                                        // 0x006bba6c: b 0x6bbdbc
    a0 = 0x809;                                                 // 0x006bba70: addiu $a0, $zero, 0x809
    /* nop */                                                   // 0x006bba74: nop 
label_0x6bba78:
    if (v0 == 0) goto label_0x6bbb60;                           // 0x006bba78: beqz $v0, 0x6bbb60
    v0 = s5 + -0x30;                                            // 0x006bba7c: addiu $v0, $s5, -0x30
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006bba80: lw $v0, 8($s3)
    if (v0 == 0) goto label_0x6bbd58;                           // 0x006bba84: beqz $v0, 0x6bbd58
    s4 = s5 & 0x1ff;                                            // 0x006bba88: andi $s4, $s5, 0x1ff
    a0 = s2;                                                    // 0x006bba8c: move $a0, $s2
    a1 = s4;                                                    // 0x006bba90: move $a1, $s4
    func_006bbfe0();  // 6bbfe0                                 // 0x006bba94: jal 0x6bbfe0
    a2 = s3;                                                    // 0x006bba98: move $a2, $s3
    s1 = v0;                                                    // 0x006bba9c: move $s1, $v0
    if (s1 != 0) goto label_0x6bbdb0;                           // 0x006bbaa0: bnez $s1, 0x6bbdb0
    a2 = *(int32_t*)(sp);                                       // 0x006bbaa4: lw $a2, 0($sp)
    fp = s3 + 0x14;                                             // 0x006bbaa8: addiu $fp, $s3, 0x14
    a0 = s2;                                                    // 0x006bbaac: move $a0, $s2
label_0x6bbab0:
    a1 = fp;                                                    // 0x006bbab0: move $a1, $fp
    a2 = s6;                                                    // 0x006bbab4: move $a2, $s6
    func_006bb908();  // 6bb908                                 // 0x006bbab8: jal 0x6bb908
    a3 = sp;                                                    // 0x006bbabc: move $a3, $sp
    a0 = s2;                                                    // 0x006bbac0: move $a0, $s2
    s1 = v0;                                                    // 0x006bbac4: move $s1, $v0
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006bbac8: lw $v0, 0xc($sp)
    a1 = s4;                                                    // 0x006bbacc: move $a1, $s4
    a2 = 0;                                                     // 0x006bbad0: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006bbad4: addiu $v0, $v0, 1
    if (s1 != 0) goto label_0x6bbd7c;                           // 0x006bbad8: bnez $s1, 0x6bbd7c
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006bbadc: sw $v0, 0xc($sp)
    v1 = *(int32_t*)((s3) + 0xc);                               // 0x006bbae0: lw $v1, 0xc($s3)
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006bbae4: lw $v0, 8($s3)
    v1 = v1 << 2;                                               // 0x006bbae8: sll $v1, $v1, 2
    s0 = *(int32_t*)((s2) + 4);                                 // 0x006bbaec: lw $s0, 4($s2)
    v1 = v1 + s6;                                               // 0x006bbaf0: addu $v1, $v1, $s6
    /* call function at address in v0 */                        // 0x006bbaf4: jalr $v0
    a3 = *(int32_t*)(v1);                                       // 0x006bbaf8: lw $a3, 0($v1)
    s1 = v0;                                                    // 0x006bbafc: move $s1, $v0
    if (s1 != 0) { v0 = *(int32_t*)((s2) + 0x18); goto label_0x6bbd70; }  // 0x006bbb00: bnezl $s1, 0x6bbd70
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbb04: lw $v0, 0x18($s2)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006bbb08: lw $v0, 4($s2)
    v1 = v0 << 2;                                               // 0x006bbb0c: sll $v1, $v0, 2
    v0 = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x006bbb10: sltu $v0, $s0, $v0
    if (v0 == 0) goto label_0x6bbab0;                           // 0x006bbb14: beqz $v0, 0x6bbab0
    a0 = s2;                                                    // 0x006bbb18: move $a0, $s2
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006bbb1c: lw $v0, 0xc($s2)
    v0 = v0 + v1;                                               // 0x006bbb20: addu $v0, $v0, $v1
    a0 = *(int32_t*)((v0) + -4);                                // 0x006bbb24: lw $a0, -4($v0)
    v0 = 0x103;                                                 // 0x006bbb28: addiu $v0, $zero, 0x103
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006bbb2c: lw $v1, 8($a0)
    if (v1 != v0) { a0 = s2; goto label_0x6bbab0; }             // 0x006bbb30: bnel $v1, $v0, 0x6bbab0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbb34: move $a0, $s2
    v0 = 0x431;                                                 // 0x006bbb38: addiu $v0, $zero, 0x431
    if (s5 == v0) goto label_0x6bbb50;                          // 0x006bbb3c: beq $s5, $v0, 0x6bbb50
    v1 = s5 & 0x3020;                                           // 0x006bbb40: andi $v1, $s5, 0x3020
    v0 = 0x3020;                                                // 0x006bbb44: addiu $v0, $zero, 0x3020
    if (v1 != v0) { v0 = 0; goto label_0x6bbb58; }              // 0x006bbb48: bnel $v1, $v0, 0x6bbb58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbb4c: move $v0, $zero
label_0x6bbb50:
    v0 = 0x6e << 16;                                            // 0x006bbb50: lui $v0, 0x6e
    v0 = 0x006d93f9;  // v0 + -0x6c07                           // 0x006bbb54: addiu $v0, $v0, -0x6c07
label_0x6bbb58:
    goto label_0x6bbcf0;                                        // 0x006bbb58: b 0x6bbcf0
    *(uint32_t*)(a0) = v0;                                      // 0x006bbb5c: sw $v0, 0($a0)
label_0x6bbb60:
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006bbb60: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x6bbb78;                           // 0x006bbb64: bnez $v0, 0x6bbb78
    a0 = s2;                                                    // 0x006bbb68: move $a0, $s2
    v0 = s5 & 0x1000;                                           // 0x006bbb6c: andi $v0, $s5, 0x1000
    if (v0 == 0) goto label_0x6bbcf4;                           // 0x006bbb70: beqz $v0, 0x6bbcf4
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bbb74: lw $v0, 8($sp)
label_0x6bbb78:
    a1 = s5 & 0x1ff;                                            // 0x006bbb78: andi $a1, $s5, 0x1ff
    func_006bbfe0();  // 6bbfe0                                 // 0x006bbb7c: jal 0x6bbfe0
    a2 = s3;                                                    // 0x006bbb80: move $a2, $s3
    s1 = v0;                                                    // 0x006bbb84: move $s1, $v0
    if (s1 != 0) { a2 = *(int32_t*)(sp); goto label_0x6bbdb0; } // 0x006bbb88: bnezl $s1, 0x6bbdb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbb8c: lw $a2, 0($sp)
    v0 = *(int32_t*)((s3) + 0x14);                              // 0x006bbb90: lw $v0, 0x14($s3)
    if (v0 == s0) goto label_0x6bbc04;                          // 0x006bbb94: beq $v0, $s0, 0x6bbc04
    s4 = 1;                                                     // 0x006bbb98: addiu $s4, $zero, 1
    s0 = 4;                                                     // 0x006bbb9c: addiu $s0, $zero, 4
    fp = 0x103;                                                 // 0x006bbba0: addiu $fp, $zero, 0x103
    s0 = s0 + s4;                                               // 0x006bbba4: addu $s0, $s0, $s4
label_0x6bbba8:
    a0 = s2;                                                    // 0x006bbba8: move $a0, $s2
    s0 = s0 << 2;                                               // 0x006bbbac: sll $s0, $s0, 2
    a2 = s6;                                                    // 0x006bbbb0: move $a2, $s6
    s0 = s3 + s0;                                               // 0x006bbbb4: addu $s0, $s3, $s0
    a3 = sp;                                                    // 0x006bbbb8: move $a3, $sp
    func_006bb908();  // 6bb908                                 // 0x006bbbbc: jal 0x6bb908
    a1 = s0;                                                    // 0x006bbbc0: move $a1, $s0
    a1 = s0;                                                    // 0x006bbbc4: move $a1, $s0
    s1 = v0;                                                    // 0x006bbbc8: move $s1, $v0
    if (s1 != 0) goto label_0x6bbdac;                           // 0x006bbbcc: bnez $s1, 0x6bbdac
    a0 = sp + 4;                                                // 0x006bbbd0: addiu $a0, $sp, 4
    func_006b7240();  // 6b7240                                 // 0x006bbbd4: jal 0x6b7240
    /* nop */                                                   // 0x006bbbd8: nop 
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006bbbdc: lw $v0, 4($sp)
    s4 = s4 + v0;                                               // 0x006bbbe0: addu $s4, $s4, $v0
    v1 = s4 << 2;                                               // 0x006bbbe4: sll $v1, $s4, 2
    s0 = v1;                                                    // 0x006bbbe8: move $s0, $v1
    v0 = s0 + s4;                                               // 0x006bbbec: addu $v0, $s0, $s4
    v0 = v0 << 2;                                               // 0x006bbbf0: sll $v0, $v0, 2
    v0 = v0 + s3;                                               // 0x006bbbf4: addu $v0, $v0, $s3
    v1 = *(int32_t*)(v0);                                       // 0x006bbbf8: lw $v1, 0($v0)
    if (v1 != fp) { s0 = s0 + s4; goto label_0x6bbba8; }        // 0x006bbbfc: bnel $v1, $fp, 0x6bbba8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbc00: addu $s0, $s0, $s4
label_0x6bbc04:
    v0 = 0x31;                                                  // 0x006bbc04: addiu $v0, $zero, 0x31
    if (s5 == v0) goto label_0x6bbc1c;                          // 0x006bbc08: beq $s5, $v0, 0x6bbc1c
    v1 = s5 & 0x3020;                                           // 0x006bbc0c: andi $v1, $s5, 0x3020
    v0 = 0x3020;                                                // 0x006bbc10: addiu $v0, $zero, 0x3020
    if (v1 != v0) { a3 = 0; goto label_0x6bbc24; }              // 0x006bbc14: bnel $v1, $v0, 0x6bbc24
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbc18: move $a3, $zero
label_0x6bbc1c:
    v0 = 0x6e << 16;                                            // 0x006bbc1c: lui $v0, 0x6e
    a3 = 0x006d93f9;  // v0 + -0x6c07                           // 0x006bbc20: addiu $a3, $v0, -0x6c07
label_0x6bbc24:
    a0 = s2;                                                    // 0x006bbc24: move $a0, $s2
    a1 = 0x103;                                                 // 0x006bbc28: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x006bbc2c: move $a2, $zero
    goto label_0x6bb988;                                        // 0x006bbc30: b 0x6bb988
    t0 = 0;                                                     // 0x006bbc34: move $t0, $zero
label_0x6bbc38:
    a1 = *(int32_t*)(s3);                                       // 0x006bbc38: lw $a1, 0($s3)
    v0 = -0x201;                                                // 0x006bbc3c: addiu $v0, $zero, -0x201
    v1 = *(int32_t*)((s3) + 8);                                 // 0x006bbc40: lw $v1, 8($s3)
    if (v1 == 0) goto label_0x6bb960;                           // 0x006bbc44: beqz $v1, 0x6bb960
    s5 = a1 & v0;                                               // 0x006bbc48: and $s5, $a1, $v0
    v0 = *(int32_t*)((s3) + 0xc);                               // 0x006bbc4c: lw $v0, 0xc($s3)
    s0 = a1 & 0x1ff;                                            // 0x006bbc50: andi $s0, $a1, 0x1ff
    a0 = s2;                                                    // 0x006bbc54: move $a0, $s2
    a1 = s0;                                                    // 0x006bbc58: move $a1, $s0
    v0 = v0 << 2;                                               // 0x006bbc5c: sll $v0, $v0, 2
    a2 = 0;                                                     // 0x006bbc60: move $a2, $zero
    v0 = v0 + s6;                                               // 0x006bbc64: addu $v0, $v0, $s6
    /* call function at address in v1 */                        // 0x006bbc68: jalr $v1
    a3 = *(int32_t*)(v0);                                       // 0x006bbc6c: lw $a3, 0($v0)
    s1 = v0;                                                    // 0x006bbc70: move $s1, $v0
    if (s1 != 0) { v0 = *(int32_t*)((s2) + 0x18); goto label_0x6bbda0; }  // 0x006bbc74: bnezl $s1, 0x6bbda0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbc78: lw $v0, 0x18($s2)
    a2 = *(int32_t*)((s2) + 4);                                 // 0x006bbc7c: lw $a2, 4($s2)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006bbc80: lw $v1, 8($sp)
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006bbc84: sltu $v0, $v1, $a2
    if (v0 == 0) goto label_0x6bb9ac;                           // 0x006bbc88: beqz $v0, 0x6bb9ac
    v0 = s5 & 0x20;                                             // 0x006bbc8c: andi $v0, $s5, 0x20
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006bbc90: lw $v0, 0xc($s2)
    a0 = a2 << 2;                                               // 0x006bbc94: sll $a0, $a2, 2
    a1 = 0x103;                                                 // 0x006bbc98: addiu $a1, $zero, 0x103
    v0 = v0 + a0;                                               // 0x006bbc9c: addu $v0, $v0, $a0
    v1 = *(int32_t*)((v0) + -4);                                // 0x006bbca0: lw $v1, -4($v0)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006bbca4: lw $a0, 8($v1)
    if (a0 != a1) goto label_0x6bbcf4;                          // 0x006bbca8: bne $a0, $a1, 0x6bbcf4
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bbcac: lw $v0, 8($sp)
    v0 = a2 + -1;                                               // 0x006bbcb0: addiu $v0, $a2, -1
    a2 = s3;                                                    // 0x006bbcb4: move $a2, $s3
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006bbcb8: sw $v0, 4($s2)
    a1 = s0;                                                    // 0x006bbcbc: move $a1, $s0
    func_006bbfe0();  // 6bbfe0                                 // 0x006bbcc0: jal 0x6bbfe0
    a0 = s2;                                                    // 0x006bbcc4: move $a0, $s2
    s1 = v0;                                                    // 0x006bbcc8: move $s1, $v0
    if (s1 != 0) { a2 = *(int32_t*)(sp); goto label_0x6bbdb0; } // 0x006bbccc: bnezl $s1, 0x6bbdb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bbcd0: lw $a2, 0($sp)
    a0 = s2;                                                    // 0x006bbcd4: move $a0, $s2
    a1 = 0x103;                                                 // 0x006bbcd8: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x006bbcdc: move $a2, $zero
    a3 = 0;                                                     // 0x006bbce0: move $a3, $zero
    goto label_0x6bb988;                                        // 0x006bbce4: b 0x6bb988
    t0 = 0;                                                     // 0x006bbce8: move $t0, $zero
    /* nop */                                                   // 0x006bbcec: nop 
label_0x6bbcf0:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bbcf0: lw $v0, 8($sp)
label_0x6bbcf4:
    if (v0 != 0) goto label_0x6bbdd4;                           // 0x006bbcf4: bnez $v0, 0x6bbdd4
    v0 = 0;                                                     // 0x006bbcf8: move $v0, $zero
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006bbcfc: lw $a0, 4($s2)
    if (a0 == 0) goto label_0x6bbd38;                           // 0x006bbd00: beqz $a0, 0x6bbd38
    a1 = 0x103;                                                 // 0x006bbd04: addiu $a1, $zero, 0x103
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006bbd08: lw $v0, 0xc($s2)
    a0 = a0 << 2;                                               // 0x006bbd0c: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x006bbd10: addu $v0, $v0, $a0
    v1 = *(int32_t*)((v0) + -4);                                // 0x006bbd14: lw $v1, -4($v0)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006bbd18: lw $a0, 8($v1)
    if (a0 != a1) goto label_0x6bbd38;                          // 0x006bbd1c: bne $a0, $a1, 0x6bbd38
    /* nop */                                                   // 0x006bbd20: nop 
    func_006bc0c0();  // 6bc0c0                                 // 0x006bbd24: jal 0x6bc0c0
    a0 = s2;                                                    // 0x006bbd28: move $a0, $s2
    s1 = v0;                                                    // 0x006bbd2c: move $s1, $v0
    if (s1 != 0) goto label_0x6bbdb0;                           // 0x006bbd30: bnez $s1, 0x6bbdb0
    a2 = *(int32_t*)(sp);                                       // 0x006bbd34: lw $a2, 0($sp)
label_0x6bbd38:
    func_006bc110();  // 6bc110                                 // 0x006bbd38: jal 0x6bc110
    a0 = s2;                                                    // 0x006bbd3c: move $a0, $s2
    s1 = v0;                                                    // 0x006bbd40: move $s1, $v0
    if (s1 == 0) goto label_0x6bbdd0;                           // 0x006bbd44: beqz $s1, 0x6bbdd0
    a2 = *(int32_t*)(sp);                                       // 0x006bbd48: lw $a2, 0($sp)
    goto label_0x6bbdb4;                                        // 0x006bbd4c: b 0x6bbdb4
    a0 = s1;                                                    // 0x006bbd50: move $a0, $s1
    /* nop */                                                   // 0x006bbd54: nop 
label_0x6bbd58:
    a2 = *(int32_t*)(sp);                                       // 0x006bbd58: lw $a2, 0($sp)
    a1 = s3;                                                    // 0x006bbd5c: move $a1, $s3
    t0 = s7;                                                    // 0x006bbd60: move $t0, $s7
    goto label_0x6bbdbc;                                        // 0x006bbd64: b 0x6bbdbc
    a0 = 0x804;                                                 // 0x006bbd68: addiu $a0, $zero, 0x804
    /* nop */                                                   // 0x006bbd6c: nop 
label_0x6bbd70:
    a0 = sp;                                                    // 0x006bbd70: move $a0, $sp
    func_006b7bf0();  // 6b7bf0                                 // 0x006bbd74: jal 0x6b7bf0
    *(uint32_t*)(sp) = v0;                                      // 0x006bbd78: sw $v0, 0($sp)
label_0x6bbd7c:
    a2 = *(int32_t*)(sp);                                       // 0x006bbd7c: lw $a2, 0($sp)
    a0 = s1;                                                    // 0x006bbd80: move $a0, $s1
    a3 = *(int32_t*)((sp) + 0xc);                               // 0x006bbd84: lw $a3, 0xc($sp)
    a1 = s3;                                                    // 0x006bbd88: move $a1, $s3
    func_006b7a20();  // 6b7a20                                 // 0x006bbd8c: jal 0x6b7a20
    t0 = s7;                                                    // 0x006bbd90: move $t0, $s7
    goto label_0x6bbdd8;                                        // 0x006bbd94: b 0x6bbdd8
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bbd98: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x006bbd9c: nop 
label_0x6bbda0:
    a0 = sp;                                                    // 0x006bbda0: move $a0, $sp
    func_006b7bf0();  // 6b7bf0                                 // 0x006bbda4: jal 0x6b7bf0
    *(uint32_t*)(sp) = v0;                                      // 0x006bbda8: sw $v0, 0($sp)
label_0x6bbdac:
    a2 = *(int32_t*)(sp);                                       // 0x006bbdac: lw $a2, 0($sp)
label_0x6bbdb0:
    a0 = s1;                                                    // 0x006bbdb0: move $a0, $s1
label_0x6bbdb4:
    a1 = s3;                                                    // 0x006bbdb4: move $a1, $s3
    t0 = s7;                                                    // 0x006bbdb8: move $t0, $s7
label_0x6bbdbc:
    func_006b7a20();  // 6b7a20                                 // 0x006bbdbc: jal 0x6b7a20
    a3 = -1;                                                    // 0x006bbdc0: addiu $a3, $zero, -1
    goto label_0x6bbdd8;                                        // 0x006bbdc4: b 0x6bbdd8
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bbdc8: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x006bbdcc: nop 
label_0x6bbdd0:
    v0 = 0;                                                     // 0x006bbdd0: move $v0, $zero
label_0x6bbdd4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bbdd4: ld $s0, 0x10($sp)
label_0x6bbdd8:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bbdd8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bbddc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006bbde0: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006bbde4: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006bbde8: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006bbdec: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006bbdf0: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006bbdf4: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006bbdf8: ld $ra, 0x58($sp)
    return;                                                     // 0x006bbdfc: jr $ra
    sp = sp + 0x60;                                             // 0x006bbe00: addiu $sp, $sp, 0x60
}