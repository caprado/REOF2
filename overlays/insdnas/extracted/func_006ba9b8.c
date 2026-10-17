void func_006ba9b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006ba9b8: addiu $sp, $sp, -0xe0
    v1 = -0x201;                                                // 0x006ba9bc: addiu $v1, $zero, -0x201
    *(uint64_t*)((sp) + 0x98) = s1;                             // 0x006ba9c0: sd $s1, 0x98($sp)
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006ba9c4: sd $s4, 0xb0($sp)
    s4 = a0;                                                    // 0x006ba9c8: move $s4, $a0
    *(uint64_t*)((sp) + 0xb8) = s5;                             // 0x006ba9cc: sd $s5, 0xb8($sp)
    s5 = t0;                                                    // 0x006ba9d0: move $s5, $t0
    *(uint64_t*)((sp) + 0xc0) = s6;                             // 0x006ba9d4: sd $s6, 0xc0($sp)
    s6 = t1;                                                    // 0x006ba9d8: move $s6, $t1
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x006ba9dc: sd $s0, 0x90($sp)
    *(uint64_t*)((sp) + 0xa0) = s2;                             // 0x006ba9e0: sd $s2, 0xa0($sp)
    *(uint64_t*)((sp) + 0xa8) = s3;                             // 0x006ba9e4: sd $s3, 0xa8($sp)
    *(uint64_t*)((sp) + 0xc8) = s7;                             // 0x006ba9e8: sd $s7, 0xc8($sp)
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006ba9ec: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xd8) = ra;                             // 0x006ba9f0: sd $ra, 0xd8($sp)
    *(uint32_t*)((sp) + 0x64) = t3;                             // 0x006ba9f4: sw $t3, 0x64($sp)
    *(uint32_t*)(t3) = 0;                                       // 0x006ba9f8: sw $zero, 0($t3)
    *(uint32_t*)((sp) + 0x40) = a2;                             // 0x006ba9fc: sw $a2, 0x40($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006baa00: lw $v0, 0($s4)
    *(uint32_t*)((sp) + 0x5c) = a1;                             // 0x006baa04: sw $a1, 0x5c($sp)
    v0 = v0 & v1;                                               // 0x006baa08: and $v0, $v0, $v1
    *(uint32_t*)((sp) + 0x44) = a3;                             // 0x006baa0c: sw $a3, 0x44($sp)
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006baa10: sw $v0, 0x68($sp)
    *(uint32_t*)((sp) + 0x60) = t2;                             // 0x006baa14: sw $t2, 0x60($sp)
    func_006bb620();  // 6bb620                                 // 0x006baa18: jal 0x6bb620
    *(uint32_t*)((sp) + 0x50) = 0;                              // 0x006baa1c: sw $zero, 0x50($sp)
    s1 = v0;                                                    // 0x006baa20: move $s1, $v0
    v0 = -1;                                                    // 0x006baa24: addiu $v0, $zero, -1
    *(uint32_t*)((sp) + 0x6c) = 0;                              // 0x006baa28: sw $zero, 0x6c($sp)
    if (s5 == 0) goto label_0x6baac4;                           // 0x006baa2c: beqz $s5, 0x6baac4
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x006baa30: sw $v0, 0x70($sp)
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006baa34: lw $v0, 0x40($sp)
    if (v0 == 0) { v1 = *(int32_t*)(s5); goto label_0x6baa54; } // 0x006baa38: beqzl $v0, 0x6baa54
    /* (delay slot executed only when the branch above is taken) */  // 0x006baa3c: lw $v1, 0($s5)
    v0 = *(int32_t*)(s4);                                       // 0x006baa40: lw $v0, 0($s4)
    v0 = v0 & 0x8800;                                           // 0x006baa44: andi $v0, $v0, 0x8800
    if (v0 == 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x6baac8; }  // 0x006baa48: beqzl $v0, 0x6baac8
    /* (delay slot executed only when the branch above is taken) */  // 0x006baa4c: lw $v0, 0xc($s4)
    v1 = *(int32_t*)(s5);                                       // 0x006baa50: lw $v1, 0($s5)
label_0x6baa54:
    a0 = s5;                                                    // 0x006baa54: move $a0, $s5
    a1 = sp + 0x40;                                             // 0x006baa58: addiu $a1, $sp, 0x40
    v0 = *(int32_t*)(v1);                                       // 0x006baa5c: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006baa60: jalr $v0
    a2 = sp + 0x44;                                             // 0x006baa64: addiu $a2, $sp, 0x44
    s0 = v0;                                                    // 0x006baa68: move $s0, $v0
    if (s0 != 0) goto label_0x6bb024;                           // 0x006baa6c: bnez $s0, 0x6bb024
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006baa70: lw $a2, 0x50($sp)
    t0 = *(int32_t*)((sp) + 0x40);                              // 0x006baa74: lw $t0, 0x40($sp)
    a0 = s6;                                                    // 0x006baa78: move $a0, $s6
    t1 = *(int32_t*)((sp) + 0x44);                              // 0x006baa7c: lw $t1, 0x44($sp)
    a1 = sp + 0x48;                                             // 0x006baa80: addiu $a1, $sp, 0x48
    a2 = sp + 0x4c;                                             // 0x006baa84: addiu $a2, $sp, 0x4c
    func_006bb1c8();  // 6bb1c8                                 // 0x006baa88: jal 0x6bb1c8
    a3 = sp + 0x10;                                             // 0x006baa8c: addiu $a3, $sp, 0x10
    if (v0 == 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x6baac8; }  // 0x006baa90: beqzl $v0, 0x6baac8
    /* (delay slot executed only when the branch above is taken) */  // 0x006baa94: lw $v0, 0xc($s4)
    v0 = *(int32_t*)(s4);                                       // 0x006baa98: lw $v0, 0($s4)
    v0 = v0 & 0x8000;                                           // 0x006baa9c: andi $v0, $v0, 0x8000
    if (v0 == 0) goto label_0x6baac4;                           // 0x006baaa0: beqz $v0, 0x6baac4
    a0 = s5;                                                    // 0x006baaa4: move $a0, $s5
    a3 = *(int32_t*)(s6);                                       // 0x006baaa8: lw $a3, 0($s6)
    a1 = sp + 0x40;                                             // 0x006baaac: addiu $a1, $sp, 0x40
    func_006bc5c0();  // 6bc5c0                                 // 0x006baab0: jal 0x6bc5c0
    a2 = sp + 0x44;                                             // 0x006baab4: addiu $a2, $sp, 0x44
    s0 = v0;                                                    // 0x006baab8: move $s0, $v0
    if (s0 != 0) { a2 = *(int32_t*)((sp) + 0x50); goto label_0x6bb024; }  // 0x006baabc: bnezl $s0, 0x6bb024
    /* (delay slot executed only when the branch above is taken) */  // 0x006baac0: lw $a2, 0x50($sp)
label_0x6baac4:
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x006baac4: lw $v0, 0xc($s4)
label_0x6baac8:
    a0 = 0x6e << 16;                                            // 0x006baac8: lui $a0, 0x6e
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006baacc: lw $v1, 0x60($sp)
    a0 = 0x006d93f0;  // a0 + -0x6c10                           // 0x006baad0: addiu $a0, $a0, -0x6c10
    v0 = v0 << 2;                                               // 0x006baad4: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006baad8: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x006baadc: lw $v1, 0($v0)
    if (v1 != a0) goto label_0x6baaf0;                          // 0x006baae0: bne $v1, $a0, 0x6baaf0
    t0 = *(int32_t*)((sp) + 0x40);                              // 0x006baae4: lw $t0, 0x40($sp)
    goto label_0x6bb194;                                        // 0x006baae8: b 0x6bb194
    *(uint32_t*)(s6) = 0;                                       // 0x006baaec: sw $zero, 0($s6)
label_0x6baaf0:
    a0 = s6;                                                    // 0x006baaf0: move $a0, $s6
    t1 = *(int32_t*)((sp) + 0x44);                              // 0x006baaf4: lw $t1, 0x44($sp)
    a1 = sp + 0x48;                                             // 0x006baaf8: addiu $a1, $sp, 0x48
    a2 = sp + 0x4c;                                             // 0x006baafc: addiu $a2, $sp, 0x4c
    func_006bb1c8();  // 6bb1c8                                 // 0x006bab00: jal 0x6bb1c8
    a3 = sp + 0x10;                                             // 0x006bab04: addiu $a3, $sp, 0x10
    s0 = v0;                                                    // 0x006bab08: move $s0, $v0
    if (s0 == 0) goto label_0x6bab70;                           // 0x006bab0c: beqz $s0, 0x6bab70
    v0 = 0x800;                                                 // 0x006bab10: addiu $v0, $zero, 0x800
    if (s0 != v0) goto label_0x6bab68;                          // 0x006bab14: bne $s0, $v0, 0x6bab68
    a2 = *(int32_t*)((sp) + 0x68);                              // 0x006bab18: lw $a2, 0x68($sp)
    v0 = a2 & 0x800;                                            // 0x006bab1c: andi $v0, $a2, 0x800
    if (v0 == 0) goto label_0x6bab68;                           // 0x006bab20: beqz $v0, 0x6bab68
    a3 = *(int32_t*)((sp) + 0x40);                              // 0x006bab24: lw $a3, 0x40($sp)
    a0 = s6;                                                    // 0x006bab28: move $a0, $s6
    a2 = *(int32_t*)((sp) + 0x60);                              // 0x006bab2c: lw $a2, 0x60($sp)
    v0 = sp + 0x50;                                             // 0x006bab30: addiu $v0, $sp, 0x50
    t0 = *(int32_t*)((sp) + 0x44);                              // 0x006bab34: lw $t0, 0x44($sp)
    a1 = s4;                                                    // 0x006bab38: move $a1, $s4
    t2 = *(int32_t*)((sp) + 0x48);                              // 0x006bab3c: lw $t2, 0x48($sp)
    t1 = s5;                                                    // 0x006bab40: move $t1, $s5
    t3 = sp + 0x10;                                             // 0x006bab44: addiu $t3, $sp, 0x10
    func_006bb408();  // 6bb408                                 // 0x006bab48: jal 0x6bb408
    *(uint32_t*)(sp) = v0;                                      // 0x006bab4c: sw $v0, 0($sp)
    a1 = s4;                                                    // 0x006bab50: move $a1, $s4
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006bab54: lw $a2, 0x50($sp)
    a0 = v0;                                                    // 0x006bab58: move $a0, $v0
    goto label_0x6bb030;                                        // 0x006bab5c: b 0x6bb030
    t0 = *(int32_t*)((sp) + 0x64);                              // 0x006bab60: lw $t0, 0x64($sp)
    /* nop */                                                   // 0x006bab64: nop 
label_0x6bab68:
    if (s1 == 0) goto label_0x6bb024;                           // 0x006bab68: beqz $s1, 0x6bb024
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006bab6c: lw $a2, 0x50($sp)
label_0x6bab70:
    t0 = *(int32_t*)(s6);                                       // 0x006bab70: lw $t0, 0($s6)
    if (t0 != 0) goto label_0x6bab8c;                           // 0x006bab74: bnez $t0, 0x6bab8c
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006bab78: lw $v1, 0x68($sp)
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006bab7c: lw $v0, 0x4c($sp)
    v0 = v0 + 4;                                                // 0x006bab80: addiu $v0, $v0, 4
    *(uint32_t*)((sp) + 0x6c) = v0;                             // 0x006bab84: sw $v0, 0x6c($sp)
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006bab88: lw $v1, 0x68($sp)
label_0x6bab8c:
    a0 = 0x102;                                                 // 0x006bab8c: addiu $a0, $zero, 0x102
    a3 = *(int32_t*)((sp) + 0x40);                              // 0x006bab90: lw $a3, 0x40($sp)
    v0 = v1 & 0x1ff;                                            // 0x006bab94: andi $v0, $v1, 0x1ff
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006bab98: lw $v1, 0x10($sp)
    a1 = a3;                                                    // 0x006bab9c: move $a1, $a3
    if (v0 == a0) goto label_0x6bb000;                          // 0x006baba0: beq $v0, $a0, 0x6bb000
    s1 = v1 - a3;                                               // 0x006baba4: subu $s1, $v1, $a3
    a2 = *(int32_t*)((sp) + 0x68);                              // 0x006baba8: lw $a2, 0x68($sp)
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006babac: lw $a0, 0x48($sp)
    v0 = a2 & 0xff;                                             // 0x006babb0: andi $v0, $a2, 0xff
    if (a0 == v0) goto label_0x6bac44;                          // 0x006babb4: beq $a0, $v0, 0x6bac44
    v1 = a2 & 0x4420;                                           // 0x006babb8: andi $v1, $a2, 0x4420
    v0 = 0x4420;                                                // 0x006babbc: addiu $v0, $zero, 0x4420
    if (v1 != v0) { v0 = *(int32_t*)(s4); goto label_0x6bac20; }  // 0x006babc0: bnel $v1, $v0, 0x6bac20
    /* (delay slot executed only when the branch above is taken) */  // 0x006babc4: lw $v0, 0($s4)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x006babc8: lw $v0, 0x14($s4)
    v0 = v0 & 0x20;                                             // 0x006babcc: andi $v0, $v0, 0x20
    if (v0 != 0) { v0 = *(int32_t*)(s4); goto label_0x6bac20; } // 0x006babd0: bnezl $v0, 0x6bac20
    /* (delay slot executed only when the branch above is taken) */  // 0x006babd4: lw $v0, 0($s4)
    v0 = a2 & 0xdf;                                             // 0x006babd8: andi $v0, $a2, 0xdf
    if (a0 != v0) { v0 = *(int32_t*)(s4); goto label_0x6bac20; }  // 0x006babdc: bnel $a0, $v0, 0x6bac20
    /* (delay slot executed only when the branch above is taken) */  // 0x006babe0: lw $v0, 0($s4)
    a1 = *(int32_t*)((sp) + 0x5c);                              // 0x006babe4: lw $a1, 0x5c($sp)
    a2 = a3;                                                    // 0x006babe8: move $a2, $a3
    t2 = *(int32_t*)((sp) + 0x60);                              // 0x006babec: lw $t2, 0x60($sp)
    a0 = s4 + 0x14;                                             // 0x006babf0: addiu $a0, $s4, 0x14
    a3 = t0;                                                    // 0x006babf4: move $a3, $t0
    t0 = s5;                                                    // 0x006babf8: move $t0, $s5
    t1 = sp + 0x54;                                             // 0x006babfc: addiu $t1, $sp, 0x54
    func_006ba9b8();  // 6ba9b8                                 // 0x006bac00: jal 0x6ba9b8
    t3 = sp + 0x50;                                             // 0x006bac04: addiu $t3, $sp, 0x50
    s0 = v0;                                                    // 0x006bac08: move $s0, $v0
    if (s0 == 0) goto label_0x6bac40;                           // 0x006bac0c: beqz $s0, 0x6bac40
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006bac10: lw $a2, 0x50($sp)
    goto label_0x6bb028;                                        // 0x006bac14: b 0x6bb028
    a0 = s0;                                                    // 0x006bac18: move $a0, $s0
    /* nop */                                                   // 0x006bac1c: nop 
label_0x6bac20:
    v0 = v0 & 0x200;                                            // 0x006bac20: andi $v0, $v0, 0x200
    if (v0 != 0) { *(uint32_t*)(s6) = 0; goto label_0x6bb194; } // 0x006bac24: bnezl $v0, 0x6bb194
    /* (delay slot executed only when the branch above is taken) */  // 0x006bac28: sw $zero, 0($s6)
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006bac2c: lw $a2, 0x50($sp)
    a1 = s4;                                                    // 0x006bac30: move $a1, $s4
    t0 = *(int32_t*)((sp) + 0x64);                              // 0x006bac34: lw $t0, 0x64($sp)
    goto label_0x6bb030;                                        // 0x006bac38: b 0x6bb030
    a0 = 0x807;                                                 // 0x006bac3c: addiu $a0, $zero, 0x807
label_0x6bac40:
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006bac40: lw $a0, 0x48($sp)
label_0x6bac44:
    v0 = a0 & 0x20;                                             // 0x006bac44: andi $v0, $a0, 0x20
    if (v0 == 0) goto label_0x6bb050;                           // 0x006bac48: beqz $v0, 0x6bb050
    a1 = s4;                                                    // 0x006bac4c: move $a1, $s4
    func_006b7240();  // 6b7240                                 // 0x006bac50: jal 0x6b7240
    a0 = sp + 0x58;                                             // 0x006bac54: addiu $a0, $sp, 0x58
    s2 = 1;                                                     // 0x006bac58: addiu $s2, $zero, 1
    a1 = *(int32_t*)((sp) + 0x58);                              // 0x006bac5c: lw $a1, 0x58($sp)
    v0 = ((unsigned)s2 < (unsigned)a1) ? 1 : 0;                 // 0x006bac60: sltu $v0, $s2, $a1
    if (v0 == 0) { v0 = *(int32_t*)(s6); goto label_0x6bacec; } // 0x006bac64: beqzl $v0, 0x6bacec
    /* (delay slot executed only when the branch above is taken) */  // 0x006bac68: lw $v0, 0($s6)
    a0 = s4 + 0x14;                                             // 0x006bac6c: addiu $a0, $s4, 0x14
    v1 = 0x103;                                                 // 0x006bac70: addiu $v1, $zero, 0x103
    v0 = *(int32_t*)(a0);                                       // 0x006bac74: lw $v0, 0($a0)
    if (v0 == v1) goto label_0x6bac98;                          // 0x006bac78: beq $v0, $v1, 0x6bac98
    a3 = *(int32_t*)((sp) + 0x60);                              // 0x006bac7c: lw $a3, 0x60($sp)
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x006bac80: lw $v0, 0xc($a0)
    v0 = v0 << 2;                                               // 0x006bac84: sll $v0, $v0, 2
    v0 = v0 + a3;                                               // 0x006bac88: addu $v0, $v0, $a3
    v1 = *(int32_t*)(v0);                                       // 0x006bac8c: lw $v1, 0($v0)
    if (v1 != 0) { v0 = ((unsigned)s2 < (unsigned)a1) ? 1 : 0; goto label_0x6bace0; }  // 0x006bac90: bnezl $v1, 0x6bace0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bac94: sltu $v0, $s2, $a1
label_0x6bac98:
    s2 = s2 + 1;                                                // 0x006bac98: addiu $s2, $s2, 1
label_0x6bac9c:
    v0 = s2 << 2;                                               // 0x006bac9c: sll $v0, $s2, 2
    v1 = ((unsigned)s2 < (unsigned)a1) ? 1 : 0;                 // 0x006baca0: sltu $v1, $s2, $a1
    if (v1 == 0) goto label_0x6bace8;                           // 0x006baca4: beqz $v1, 0x6bace8
    v0 = v0 + s2;                                               // 0x006baca8: addu $v0, $v0, $s2
    v0 = v0 << 2;                                               // 0x006bacac: sll $v0, $v0, 2
    a0 = 0x103;                                                 // 0x006bacb0: addiu $a0, $zero, 0x103
    v0 = v0 + s4;                                               // 0x006bacb4: addu $v0, $v0, $s4
    v1 = *(int32_t*)(v0);                                       // 0x006bacb8: lw $v1, 0($v0)
    if (v1 == a0) goto label_0x6bac98;                          // 0x006bacbc: beq $v1, $a0, 0x6bac98
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006bacc0: lw $v1, 0x60($sp)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x006bacc4: lw $v0, 0xc($v0)
    v0 = v0 << 2;                                               // 0x006bacc8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006baccc: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x006bacd0: lw $v1, 0($v0)
    if (v1 == 0) { s2 = s2 + 1; goto label_0x6bac9c; }          // 0x006bacd4: beqzl $v1, 0x6bac9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bacd8: addiu $s2, $s2, 1
    v0 = ((unsigned)s2 < (unsigned)a1) ? 1 : 0;                 // 0x006bacdc: sltu $v0, $s2, $a1
label_0x6bace0:
    if (v0 != 0) { a0 = *(int32_t*)(s6); goto label_0x6bad08; } // 0x006bace0: bnezl $v0, 0x6bad08
    /* (delay slot executed only when the branch above is taken) */  // 0x006bace4: lw $a0, 0($s6)
label_0x6bace8:
    v0 = *(int32_t*)(s6);                                       // 0x006bace8: lw $v0, 0($s6)
label_0x6bacec:
    if (v0 != 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x6bb054; }  // 0x006bacec: bnezl $v0, 0x6bb054
    /* (delay slot executed only when the branch above is taken) */  // 0x006bacf0: lw $v0, 0xc($s4)
    a1 = *(int32_t*)((sp) + 0x40);                              // 0x006bacf4: lw $a1, 0x40($sp)
    a0 = s6;                                                    // 0x006bacf8: move $a0, $s6
    goto label_0x6bb010;                                        // 0x006bacfc: b 0x6bb010
    a2 = *(int32_t*)((sp) + 0x44);                              // 0x006bad00: lw $a2, 0x44($sp)
    /* nop */                                                   // 0x006bad04: nop 
label_0x6bad08:
    if (a0 != 0) goto label_0x6bad24;                           // 0x006bad08: bnez $a0, 0x6bad24
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006bad0c: lw $v1, 0x68($sp)
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006bad10: lw $v0, 0x44($sp)
    a3 = *(int32_t*)((sp) + 0x6c);                              // 0x006bad14: lw $a3, 0x6c($sp)
    v0 = v0 - a3;                                               // 0x006bad18: subu $v0, $v0, $a3
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006bad1c: sw $v0, 0x14($sp)
    v1 = *(int32_t*)((sp) + 0x68);                              // 0x006bad20: lw $v1, 0x68($sp)
label_0x6bad24:
    v0 = v1 & 0xc0;                                             // 0x006bad24: andi $v0, $v1, 0xc0
    if (v0 == 0) goto label_0x6bad38;                           // 0x006bad28: beqz $v0, 0x6bad38
    t4 = 0;                                                     // 0x006bad2c: move $t4, $zero
    v0 = v1 & 0x1000;                                           // 0x006bad30: andi $v0, $v1, 0x1000
    t4 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006bad34: sltiu $t4, $v0, 1
label_0x6bad38:
    if (s5 == 0) { s2 = 0; goto label_0x6bad58; }               // 0x006bad38: beqzl $s5, 0x6bad58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bad3c: move $s2, $zero
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x006bad40: lw $v0, 0x14($s5)
    a2 = *(int32_t*)((s5) + 4);                                 // 0x006bad44: lw $a2, 4($s5)
    v0 = v0 + s1;                                               // 0x006bad48: addu $v0, $v0, $s1
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x006bad4c: sw $a2, 0x10($sp)
    s2 = v0;                                                    // 0x006bad50: move $s2, $v0
    *(uint32_t*)((s5) + 0x14) = v0;                             // 0x006bad54: sw $v0, 0x14($s5)
label_0x6bad58:
    a2 = *(int32_t*)((sp) + 0x68);                              // 0x006bad58: lw $a2, 0x68($sp)
    s7 = 0;                                                     // 0x006bad5c: move $s7, $zero
    s3 = 1;                                                     // 0x006bad60: addiu $s3, $zero, 1
    goto label_0x6bae2c;                                        // 0x006bad64: b 0x6bae2c
    fp = a2 & 0x400;                                            // 0x006bad68: andi $fp, $a2, 0x400
    /* nop */                                                   // 0x006bad6c: nop 
label_0x6bad70:
    v0 = ((unsigned)s7 < (unsigned)v0) ? 1 : 0;                 // 0x006bad70: sltu $v0, $s7, $v0
    if (v0 == 0) goto label_0x6baea4;                           // 0x006bad74: beqz $v0, 0x6baea4
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006bad78: lw $a2, 0x10($sp)
label_0x6bad7c:
    if (s5 == 0) goto label_0x6bad98;                           // 0x006bad7c: beqz $s5, 0x6bad98
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x006bad80: lw $v0, 0x14($sp)
    v1 = *(int32_t*)((s5) + 0x10);                              // 0x006bad84: lw $v1, 0x10($s5)
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x006bad88: lw $v0, 0x14($s5)
    goto label_0x6bad9c;                                        // 0x006bad8c: b 0x6bad9c
    a3 = v1 - v0;                                               // 0x006bad90: subu $a3, $v1, $v0
    /* nop */                                                   // 0x006bad94: nop 
label_0x6bad98:
    a3 = v0 - s2;                                               // 0x006bad98: subu $a3, $v0, $s2
label_0x6bad9c:
    a1 = s3 << 2;                                               // 0x006bad9c: sll $a1, $s3, 2
    t2 = *(int32_t*)((sp) + 0x60);                              // 0x006bada0: lw $t2, 0x60($sp)
    s1 = a1;                                                    // 0x006bada4: move $s1, $a1
    a1 = *(int32_t*)((sp) + 0x5c);                              // 0x006bada8: lw $a1, 0x5c($sp)
    a0 = s1 + s3;                                               // 0x006badac: addu $a0, $s1, $s3
    a2 = a2 + s2;                                               // 0x006badb0: addu $a2, $a2, $s2
    a0 = a0 << 2;                                               // 0x006badb4: sll $a0, $a0, 2
    t0 = s5;                                                    // 0x006badb8: move $t0, $s5
    a0 = s4 + a0;                                               // 0x006badbc: addu $a0, $s4, $a0
    t1 = sp + 0x54;                                             // 0x006badc0: addiu $t1, $sp, 0x54
    t3 = sp + 0x50;                                             // 0x006badc4: addiu $t3, $sp, 0x50
    func_006ba9b8();  // 6ba9b8                                 // 0x006badc8: jal 0x6ba9b8
    *(vec128_t*)((sp) + 0x80) = t4;                             // 0x006badcc: sq $t4, 0x80($sp)
    s0 = v0;                                                    // 0x006badd0: move $s0, $v0
    if (s0 != 0) goto label_0x6bb138;                           // 0x006badd4: bnez $s0, 0x6bb138
    t4 = *(vec128_t*)((sp) + 0x80);                             // 0x006badd8: lq $t4, 0x80($sp)
    if (s5 == 0) goto label_0x6badf8;                           // 0x006baddc: beqz $s5, 0x6badf8
    v0 = *(int32_t*)((sp) + 0x54);                              // 0x006bade0: lw $v0, 0x54($sp)
    a2 = *(int32_t*)((s5) + 4);                                 // 0x006bade4: lw $a2, 4($s5)
    s2 = *(int32_t*)((s5) + 0x14);                              // 0x006bade8: lw $s2, 0x14($s5)
    goto label_0x6badfc;                                        // 0x006badec: b 0x6badfc
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x006badf0: sw $a2, 0x10($sp)
    /* nop */                                                   // 0x006badf4: nop 
label_0x6badf8:
    s2 = s2 + v0;                                               // 0x006badf8: addu $s2, $s2, $v0
label_0x6badfc:
    if (t4 != 0) goto label_0x6baea0;                           // 0x006badfc: bnez $t4, 0x6baea0
    s7 = s7 + v0;                                               // 0x006bae00: addu $s7, $s7, $v0
    if (fp != 0) goto label_0x6bae2c;                           // 0x006bae04: bnez $fp, 0x6bae2c
    a0 = sp + 0x58;                                             // 0x006bae08: addiu $a0, $sp, 0x58
    a1 = s1 + s3;                                               // 0x006bae0c: addu $a1, $s1, $s3
    a1 = a1 << 2;                                               // 0x006bae10: sll $a1, $a1, 2
    *(vec128_t*)((sp) + 0x80) = t4;                             // 0x006bae14: sq $t4, 0x80($sp)
    func_006b7240();  // 6b7240                                 // 0x006bae18: jal 0x6b7240
    a1 = s4 + a1;                                               // 0x006bae1c: addu $a1, $s4, $a1
    v0 = *(int32_t*)((sp) + 0x58);                              // 0x006bae20: lw $v0, 0x58($sp)
    t4 = *(vec128_t*)((sp) + 0x80);                             // 0x006bae24: lq $t4, 0x80($sp)
    s3 = s3 + v0;                                               // 0x006bae28: addu $s3, $s3, $v0
label_0x6bae2c:
    if (t4 != 0) goto label_0x6bad7c;                           // 0x006bae2c: bnez $t4, 0x6bad7c
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006bae30: lw $a2, 0x10($sp)
    if (fp == 0) goto label_0x6bae48;                           // 0x006bae34: beqz $fp, 0x6bae48
    a3 = *(int32_t*)((sp) + 0x70);                              // 0x006bae38: lw $a3, 0x70($sp)
    a3 = a3 + 1;                                                // 0x006bae3c: addiu $a3, $a3, 1
    goto label_0x6bae68;                                        // 0x006bae40: b 0x6bae68
    *(uint32_t*)((sp) + 0x70) = a3;                             // 0x006bae44: sw $a3, 0x70($sp)
label_0x6bae48:
    v0 = s3 << 2;                                               // 0x006bae48: sll $v0, $s3, 2
    a0 = 0x103;                                                 // 0x006bae4c: addiu $a0, $zero, 0x103
    v0 = v0 + s3;                                               // 0x006bae50: addu $v0, $v0, $s3
    v0 = v0 << 2;                                               // 0x006bae54: sll $v0, $v0, 2
    v0 = v0 + s4;                                               // 0x006bae58: addu $v0, $v0, $s4
    v1 = *(int32_t*)(v0);                                       // 0x006bae5c: lw $v1, 0($v0)
    if (v1 == a0) { a0 = *(int32_t*)(s6); goto label_0x6baea4; }  // 0x006bae60: beql $v1, $a0, 0x6baea4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bae64: lw $a0, 0($s6)
label_0x6bae68:
    a0 = *(int32_t*)(s6);                                       // 0x006bae68: lw $a0, 0($s6)
    if (a0 != 0) goto label_0x6bad70;                           // 0x006bae6c: bnez $a0, 0x6bad70
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x006bae70: lw $v0, 0x14($sp)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bae74: lw $v0, 0x10($sp)
    a2 = v0;                                                    // 0x006bae78: move $a2, $v0
    v1 = a2 + s2;                                               // 0x006bae7c: addu $v1, $a2, $s2
    v0 = *(uint8_t*)(v1);                                       // 0x006bae80: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x6bad7c;                           // 0x006bae84: bnez $v0, 0x6bad7c
    /* nop */                                                   // 0x006bae88: nop 
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x006bae8c: lbu $v0, 1($v1)
    if (v0 != 0) goto label_0x6bad7c;                           // 0x006bae90: bnez $v0, 0x6bad7c
    /* nop */                                                   // 0x006bae94: nop 
    goto label_0x6baea4;                                        // 0x006bae98: b 0x6baea4
    /* nop */                                                   // 0x006bae9c: nop 
label_0x6baea0:
    a0 = *(int32_t*)(s6);                                       // 0x006baea0: lw $a0, 0($s6)
label_0x6baea4:
    if (a0 != 0) goto label_0x6baed8;                           // 0x006baea4: bnez $a0, 0x6baed8
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x006baea8: lw $v0, 0x14($sp)
    if (s5 == 0) goto label_0x6baec4;                           // 0x006baeac: beqz $s5, 0x6baec4
    v1 = 2;                                                     // 0x006baeb0: addiu $v1, $zero, 2
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x006baeb4: lw $v0, 0x14($s5)
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x006baeb8: sw $v1, 0x6c($sp)
    v0 = v0 + v1;                                               // 0x006baebc: addu $v0, $v0, $v1
    *(uint32_t*)((s5) + 0x14) = v0;                             // 0x006baec0: sw $v0, 0x14($s5)
label_0x6baec4:
    a2 = *(int32_t*)((sp) + 0x6c);                              // 0x006baec4: lw $a2, 0x6c($sp)
    *(uint32_t*)((sp) + 0x14) = s2;                             // 0x006baec8: sw $s2, 0x14($sp)
    v0 = s2 + a2;                                               // 0x006baecc: addu $v0, $s2, $a2
    goto label_0x6baef0;                                        // 0x006baed0: b 0x6baef0
    *(uint32_t*)(s6) = v0;                                      // 0x006baed4: sw $v0, 0($s6)
label_0x6baed8:
    if (s7 == v0) goto label_0x6baef0;                          // 0x006baed8: beq $s7, $v0, 0x6baef0
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006baedc: lw $a2, 0x50($sp)
    a1 = s4;                                                    // 0x006baee0: move $a1, $s4
    a3 = *(int32_t*)((sp) + 0x70);                              // 0x006baee4: lw $a3, 0x70($sp)
    goto label_0x6bb148;                                        // 0x006baee8: b 0x6bb148
    a0 = 0x806;                                                 // 0x006baeec: addiu $a0, $zero, 0x806
label_0x6baef0:
    if (t4 != 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x6bb054; }  // 0x006baef0: bnezl $t4, 0x6bb054
    /* (delay slot executed only when the branch above is taken) */  // 0x006baef4: lw $v0, 0xc($s4)
    a3 = *(int32_t*)((sp) + 0x68);                              // 0x006baef8: lw $a3, 0x68($sp)
    v0 = a3 & 0x400;                                            // 0x006baefc: andi $v0, $a3, 0x400
    if (v0 != 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x6bb054; }  // 0x006baf00: bnezl $v0, 0x6bb054
    /* (delay slot executed only when the branch above is taken) */  // 0x006baf04: lw $v0, 0xc($s4)
    a1 = s3 << 2;                                               // 0x006baf08: sll $a1, $s3, 2
    v0 = 0x103;                                                 // 0x006baf0c: addiu $v0, $zero, 0x103
    v1 = a1 + s3;                                               // 0x006baf10: addu $v1, $a1, $s3
    v1 = v1 << 2;                                               // 0x006baf14: sll $v1, $v1, 2
    v1 = v1 + s4;                                               // 0x006baf18: addu $v1, $v1, $s4
    a0 = *(int32_t*)(v1);                                       // 0x006baf1c: lw $a0, 0($v1)
    if (a0 == v0) goto label_0x6bb050;                          // 0x006baf20: beq $a0, $v0, 0x6bb050
    v0 = 0x6e << 16;                                            // 0x006baf24: lui $v0, 0x6e
    s2 = 0x103;                                                 // 0x006baf28: addiu $s2, $zero, 0x103
    s1 = 0x006d93f0;  // v0 + -0x6c10                           // 0x006baf2c: addiu $s1, $v0, -0x6c10
    v0 = a1 + s3;                                               // 0x006baf30: addu $v0, $a1, $s3
    /* nop */                                                   // 0x006baf34: nop 
label_0x6baf38:
    v0 = v0 << 2;                                               // 0x006baf38: sll $v0, $v0, 2
    s0 = v0 + s4;                                               // 0x006baf3c: addu $s0, $v0, $s4
    v1 = *(int32_t*)(s0);                                       // 0x006baf40: lw $v1, 0($s0)
    v1 = v1 & 0x200;                                            // 0x006baf44: andi $v1, $v1, 0x200
    if (v1 != 0) { a1 = a1 + s3; goto label_0x6bafc0; }         // 0x006baf48: bnezl $v1, 0x6bafc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006baf4c: addu $a1, $a1, $s3
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006baf50: lw $v0, 0xc($s0)
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006baf54: lw $v1, 0x60($sp)
    v0 = v0 << 2;                                               // 0x006baf58: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006baf5c: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x006baf60: lw $v1, 0($v0)
    if (v1 == s1) { a1 = a1 + s3; goto label_0x6bafc0; }        // 0x006baf64: beql $v1, $s1, 0x6bafc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006baf68: addu $a1, $a1, $s3
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006baf6c: lw $a0, 0x10($s0)
    if (a0 == 0) { v0 = *(int32_t*)((sp) + 0x50); goto label_0x6bafa0; }  // 0x006baf70: beqzl $a0, 0x6bafa0
    /* (delay slot executed only when the branch above is taken) */  // 0x006baf74: lw $v0, 0x50($sp)
    func_006c8e80();  // 6c8e80                                 // 0x006baf78: jal 0x6c8e80
    /* nop */                                                   // 0x006baf7c: nop 
    func_006c8dc8();  // 6c8dc8                                 // 0x006baf80: jal 0x6c8dc8
    a0 = v0 + 1;                                                // 0x006baf84: addiu $a0, $v0, 1
    if (v0 == 0) goto label_0x6bafa0;                           // 0x006baf88: beqz $v0, 0x6bafa0
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x006baf8c: sw $v0, 0x50($sp)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006baf90: lw $a1, 0x10($s0)
    func_006c8e98();  // 6c8e98                                 // 0x006baf94: jal 0x6c8e98
    a0 = v0;                                                    // 0x006baf98: move $a0, $v0
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006baf9c: lw $v0, 0x50($sp)
label_0x6bafa0:
    a3 = *(int32_t*)((sp) + 0x70);                              // 0x006bafa0: lw $a3, 0x70($sp)
    a1 = s4;                                                    // 0x006bafa4: move $a1, $s4
    t0 = *(int32_t*)((sp) + 0x64);                              // 0x006bafa8: lw $t0, 0x64($sp)
    a2 = v0;                                                    // 0x006bafac: move $a2, $v0
    func_006b7a20();  // 6b7a20                                 // 0x006bafb0: jal 0x6b7a20
    a0 = 0x805;                                                 // 0x006bafb4: addiu $a0, $zero, 0x805
    goto label_0x6bb19c;                                        // 0x006bafb8: b 0x6bb19c
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x006bafbc: ld $s0, 0x90($sp)
label_0x6bafc0:
    a0 = sp + 0x58;                                             // 0x006bafc0: addiu $a0, $sp, 0x58
    a1 = a1 << 2;                                               // 0x006bafc4: sll $a1, $a1, 2
    func_006b7240();  // 6b7240                                 // 0x006bafc8: jal 0x6b7240
    a1 = s4 + a1;                                               // 0x006bafcc: addu $a1, $s4, $a1
    v0 = *(int32_t*)((sp) + 0x58);                              // 0x006bafd0: lw $v0, 0x58($sp)
    s3 = s3 + v0;                                               // 0x006bafd4: addu $s3, $s3, $v0
    v1 = s3 << 2;                                               // 0x006bafd8: sll $v1, $s3, 2
    a1 = v1;                                                    // 0x006bafdc: move $a1, $v1
    v0 = a1 + s3;                                               // 0x006bafe0: addu $v0, $a1, $s3
    v0 = v0 << 2;                                               // 0x006bafe4: sll $v0, $v0, 2
    v0 = v0 + s4;                                               // 0x006bafe8: addu $v0, $v0, $s4
    v1 = *(int32_t*)(v0);                                       // 0x006bafec: lw $v1, 0($v0)
    if (v1 != s2) { v0 = a1 + s3; goto label_0x6baf38; }        // 0x006baff0: bnel $v1, $s2, 0x6baf38
    /* (delay slot executed only when the branch above is taken) */  // 0x006baff4: addu $v0, $a1, $s3
    goto label_0x6bb054;                                        // 0x006baff8: b 0x6bb054
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x006baffc: lw $v0, 0xc($s4)
label_0x6bb000:
    if (t0 != 0) { v0 = *(int32_t*)((s4) + 0xc); goto label_0x6bb054; }  // 0x006bb000: bnezl $t0, 0x6bb054
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb004: lw $v0, 0xc($s4)
    a2 = *(int32_t*)((sp) + 0x44);                              // 0x006bb008: lw $a2, 0x44($sp)
    a0 = s6;                                                    // 0x006bb00c: move $a0, $s6
label_0x6bb010:
    func_006b78b0();  // 6b78b0                                 // 0x006bb010: jal 0x6b78b0
    /* nop */                                                   // 0x006bb014: nop 
    s0 = v0;                                                    // 0x006bb018: move $s0, $v0
    if (s0 == 0) goto label_0x6bb040;                           // 0x006bb01c: beqz $s0, 0x6bb040
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006bb020: lw $a2, 0x50($sp)
label_0x6bb024:
    a0 = s0;                                                    // 0x006bb024: move $a0, $s0
label_0x6bb028:
    t0 = *(int32_t*)((sp) + 0x64);                              // 0x006bb028: lw $t0, 0x64($sp)
    a1 = s4;                                                    // 0x006bb02c: move $a1, $s4
label_0x6bb030:
    func_006b7a20();  // 6b7a20                                 // 0x006bb030: jal 0x6b7a20
    a3 = -1;                                                    // 0x006bb034: addiu $a3, $zero, -1
    goto label_0x6bb19c;                                        // 0x006bb038: b 0x6bb19c
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x006bb03c: ld $s0, 0x90($sp)
label_0x6bb040:
    v0 = *(int32_t*)(s6);                                       // 0x006bb040: lw $v0, 0($s6)
    a2 = *(int32_t*)((sp) + 0x6c);                              // 0x006bb044: lw $a2, 0x6c($sp)
    v0 = v0 - a2;                                               // 0x006bb048: subu $v0, $v0, $a2
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006bb04c: sw $v0, 0x14($sp)
label_0x6bb050:
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x006bb050: lw $v0, 0xc($s4)
label_0x6bb054:
    a3 = *(int32_t*)((sp) + 0x60);                              // 0x006bb054: lw $a3, 0x60($sp)
    v0 = v0 << 2;                                               // 0x006bb058: sll $v0, $v0, 2
    v0 = v0 + a3;                                               // 0x006bb05c: addu $v0, $v0, $a3
    a1 = *(int32_t*)(v0);                                       // 0x006bb060: lw $a1, 0($v0)
    if (a1 == 0) { a0 = *(int32_t*)(s4); goto label_0x6bb15c; } // 0x006bb064: beqzl $a1, 0x6bb15c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb068: lw $a0, 0($s4)
    t0 = *(int32_t*)((s4) + 4);                                 // 0x006bb06c: lw $t0, 4($s4)
    if (t0 == 0) goto label_0x6bb108;                           // 0x006bb070: beqz $t0, 0x6bb108
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006bb074: lw $a2, 0x40($sp)
    a0 = sp + 0x20;                                             // 0x006bb078: addiu $a0, $sp, 0x20
    a3 = *(int32_t*)(s6);                                       // 0x006bb07c: lw $a3, 0($s6)
    v0 = a2 + 1;                                                // 0x006bb080: addiu $v0, $a2, 1
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006bb084: lw $v1, 0x48($sp)
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006bb088: sw $v0, 0x24($sp)
    v0 = *(int32_t*)((sp) + 0x5c);                              // 0x006bb08c: lw $v0, 0x5c($sp)
    *(uint32_t*)((sp) + 0x20) = v1;                             // 0x006bb090: sw $v1, 0x20($sp)
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x006bb094: sw $v0, 0x28($sp)
    *(uint32_t*)((sp) + 0x34) = a2;                             // 0x006bb098: sw $a2, 0x34($sp)
    *(uint32_t*)((sp) + 0x38) = a3;                             // 0x006bb09c: sw $a3, 0x38($sp)
    /* ldl $v1, 0x17($sp) */                                    // 0x006bb0a0: ldl $v1, 0x17($sp)
    /* ldr $v1, 0x10($sp) */                                    // 0x006bb0a4: ldr $v1, 0x10($sp)
    /* sdl $v1, 0x33($sp) */                                    // 0x006bb0a8: sdl $v1, 0x33($sp)
    /* sdr $v1, 0x2c($sp) */                                    // 0x006bb0ac: sdr $v1, 0x2c($sp)
    /* call function at address in t0 */                        // 0x006bb0b0: jalr $t0
    *(uint32_t*)((sp) + 0x3c) = 0;                              // 0x006bb0b4: sw $zero, 0x3c($sp)
    s0 = v0;                                                    // 0x006bb0b8: move $s0, $v0
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006bb0bc: lw $v0, 0x3c($sp)
    a0 = sp + 0x50;                                             // 0x006bb0c0: addiu $a0, $sp, 0x50
    func_006b7bf0();  // 6b7bf0                                 // 0x006bb0c4: jal 0x6b7bf0
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x006bb0c8: sw $v0, 0x50($sp)
    if (s0 != 0) goto label_0x6bb13c;                           // 0x006bb0cc: bnez $s0, 0x6bb13c
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006bb0d0: lw $a2, 0x50($sp)
    if (s5 == 0) goto label_0x6bb15c;                           // 0x006bb0d4: beqz $s5, 0x6bb15c
    a0 = *(int32_t*)(s4);                                       // 0x006bb0d8: lw $a0, 0($s4)
    v0 = a0 & 0x20;                                             // 0x006bb0dc: andi $v0, $a0, 0x20
    if (v0 == 0) goto label_0x6bb0f4;                           // 0x006bb0e0: beqz $v0, 0x6bb0f4
    v0 = 0x103;                                                 // 0x006bb0e4: addiu $v0, $zero, 0x103
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x006bb0e8: lw $v1, 0x14($s4)
    if (v1 != v0) goto label_0x6bb160;                          // 0x006bb0ec: bne $v1, $v0, 0x6bb160
    v0 = a0 & 0x8000;                                           // 0x006bb0f0: andi $v0, $a0, 0x8000
label_0x6bb0f4:
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x006bb0f4: lw $v0, 0x14($s5)
label_0x6bb0f8:
    v1 = *(int32_t*)(s6);                                       // 0x006bb0f8: lw $v1, 0($s6)
    v0 = v0 + v1;                                               // 0x006bb0fc: addu $v0, $v0, $v1
    goto label_0x6bb158;                                        // 0x006bb100: b 0x6bb158
    *(uint32_t*)((s5) + 0x14) = v0;                             // 0x006bb104: sw $v0, 0x14($s5)
label_0x6bb108:
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006bb108: lw $v1, 0x40($sp)
    *(uint32_t*)(a1) = v1;                                      // 0x006bb10c: sw $v1, 0($a1)
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x006bb110: lw $v0, 0xc($s4)
    v1 = *(int32_t*)((sp) + 0x60);                              // 0x006bb114: lw $v1, 0x60($sp)
    v0 = v0 << 2;                                               // 0x006bb118: sll $v0, $v0, 2
    a0 = *(int32_t*)(s6);                                       // 0x006bb11c: lw $a0, 0($s6)
    v0 = v0 + v1;                                               // 0x006bb120: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x006bb124: lw $v1, 0($v0)
    if (s5 == 0) goto label_0x6bb158;                           // 0x006bb128: beqz $s5, 0x6bb158
    *(uint32_t*)((v1) + 4) = a0;                                // 0x006bb12c: sw $a0, 4($v1)
    goto label_0x6bb0f8;                                        // 0x006bb130: b 0x6bb0f8
    v0 = *(int32_t*)((s5) + 0x14);                              // 0x006bb134: lw $v0, 0x14($s5)
label_0x6bb138:
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006bb138: lw $a2, 0x50($sp)
label_0x6bb13c:
    a0 = s0;                                                    // 0x006bb13c: move $a0, $s0
    a3 = *(int32_t*)((sp) + 0x70);                              // 0x006bb140: lw $a3, 0x70($sp)
    a1 = s4;                                                    // 0x006bb144: move $a1, $s4
label_0x6bb148:
    func_006b7a20();  // 6b7a20                                 // 0x006bb148: jal 0x6b7a20
    t0 = *(int32_t*)((sp) + 0x64);                              // 0x006bb14c: lw $t0, 0x64($sp)
    goto label_0x6bb19c;                                        // 0x006bb150: b 0x6bb19c
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x006bb154: ld $s0, 0x90($sp)
label_0x6bb158:
    a0 = *(int32_t*)(s4);                                       // 0x006bb158: lw $a0, 0($s4)
label_0x6bb15c:
    v0 = a0 & 0x8000;                                           // 0x006bb15c: andi $v0, $a0, 0x8000
label_0x6bb160:
    if (v0 == 0) goto label_0x6bb194;                           // 0x006bb160: beqz $v0, 0x6bb194
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006bb164: lw $v0, 0x40($sp)
    a0 = s5;                                                    // 0x006bb168: move $a0, $s5
    a3 = *(int32_t*)(s6);                                       // 0x006bb16c: lw $a3, 0($s6)
    a1 = sp + 0x40;                                             // 0x006bb170: addiu $a1, $sp, 0x40
    v1 = *(int32_t*)(s5);                                       // 0x006bb174: lw $v1, 0($s5)
    a3 = v0 + a3;                                               // 0x006bb178: addu $a3, $v0, $a3
    *(uint32_t*)((sp) + 0x40) = a3;                             // 0x006bb17c: sw $a3, 0x40($sp)
    v0 = *(int32_t*)(v1);                                       // 0x006bb180: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006bb184: jalr $v0
    a2 = sp + 0x44;                                             // 0x006bb188: addiu $a2, $sp, 0x44
    if (v0 != 0) goto label_0x6bb19c;                           // 0x006bb18c: bnez $v0, 0x6bb19c
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x006bb190: ld $s0, 0x90($sp)
label_0x6bb194:
    v0 = 0;                                                     // 0x006bb194: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x006bb198: ld $s0, 0x90($sp)
label_0x6bb19c:
    s1 = *(int64_t*)((sp) + 0x98);                              // 0x006bb19c: ld $s1, 0x98($sp)
    s2 = *(int64_t*)((sp) + 0xa0);                              // 0x006bb1a0: ld $s2, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0xa8);                              // 0x006bb1a4: ld $s3, 0xa8($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006bb1a8: ld $s4, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xb8);                              // 0x006bb1ac: ld $s5, 0xb8($sp)
    s6 = *(int64_t*)((sp) + 0xc0);                              // 0x006bb1b0: ld $s6, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xc8);                              // 0x006bb1b4: ld $s7, 0xc8($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006bb1b8: ld $fp, 0xd0($sp)
    ra = *(int64_t*)((sp) + 0xd8);                              // 0x006bb1bc: ld $ra, 0xd8($sp)
    return;                                                     // 0x006bb1c0: jr $ra
    sp = sp + 0xe0;                                             // 0x006bb1c4: addiu $sp, $sp, 0xe0
}