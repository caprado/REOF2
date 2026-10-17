void func_006bdb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bdb50: addiu $sp, $sp, -0x60
    v1 = a0 << 4;                                               // 0x006bdb54: sll $v1, $a0, 4
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bdb58: sd $ra, 0x50($sp)
    v1 = v1 + a0;                                               // 0x006bdb5c: addu $v1, $v1, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006bdb60: sq $s4, 0x40($sp)
    a1 = 0x48 << 16;                                            // 0x006bdb64: lui $a1, 0x48
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006bdb68: sq $s3, 0x30($sp)
    a3 = a0 << 3;                                               // 0x006bdb6c: sll $a3, $a0, 3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bdb70: sq $s2, 0x20($sp)
    a2 = v1 << 8;                                               // 0x006bdb74: sll $a2, $v1, 8
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bdb78: sq $s1, 0x10($sp)
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x006bdb7c: addiu $a1, $a1, -0x42d0
    s1 = a0;                                                    // 0x006bdb80: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006bdb84: sq $s0, 0($sp)
    v1 = a3 - s1;                                               // 0x006bdb88: subu $v1, $a3, $s1
    s0 = a1 + a2;                                               // 0x006bdb8c: addu $s0, $a1, $a2
    v1 = v1 << 3;                                               // 0x006bdb90: sll $v1, $v1, 3
    a1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bdb94: lw $a1, -0x5ec4($gp)
    v1 = v1 + a0;                                               // 0x006bdb98: addu $v1, $v1, $a0
    a2 = v1 << 5;                                               // 0x006bdb9c: sll $a2, $v1, 5
    v1 = 0x76 << 16;                                            // 0x006bdba0: lui $v1, 0x76
    v1 = 0x00767245;  // v1 + 0x7245                            // 0x006bdba4: addiu $v1, $v1, 0x7245
    a0 = v1 + a0;                                               // 0x006bdba8: addu $a0, $v1, $a0
    t0 = *(uint8_t*)(a0);                                       // 0x006bdbac: lbu $t0, 0($a0)
    v1 = 1;                                                     // 0x006bdbb0: addiu $v1, $zero, 1
    a0 = a1 + a2;                                               // 0x006bdbb4: addu $a0, $a1, $a2
    if (t0 != v1) goto label_0x6bdbd4;                          // 0x006bdbb8: bne $t0, $v1, 0x6bdbd4
    s4 = a0 + 0x20;                                             // 0x006bdbbc: addiu $s4, $a0, 0x20
    v1 = 0x49 << 16;                                            // 0x006bdbc0: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006bdbc4: addiu $v1, $v1, -0x190
    v1 = v1 + a3;                                               // 0x006bdbc8: addu $v1, $v1, $a3
    goto label_0x6bdbd8;                                        // 0x006bdbcc: b 0x6bdbd8
    s3 = v1 + 0x12d6;                                           // 0x006bdbd0: addiu $s3, $v1, 0x12d6
label_0x6bdbd4:
    s3 = s0 + 0xc94;                                            // 0x006bdbd4: addiu $s3, $s0, 0xc94
label_0x6bdbd8:
    at = 0x49 << 16;                                            // 0x006bdbd8: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bdbdc: lbu $v1, 0x12bd($at)
    if (s1 == v1) goto label_0x6bdccc;                          // 0x006bdbe0: beq $s1, $v1, 0x6bdccc
    s2 = 0;                                                     // 0x006bdbe4: move $s2, $zero
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006bdbe8: lbu $a0, 0xbb0($s0)
    v1 = 6;                                                     // 0x006bdbec: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x6bdcc8;                          // 0x006bdbf0: bne $a0, $v1, 0x6bdcc8
    v1 = 1;                                                     // 0x006bdbf4: addiu $v1, $zero, 1
    if (t0 == v1) goto label_0x6bdcc8;                          // 0x006bdbf8: beq $t0, $v1, 0x6bdcc8
    s2 = 0;                                                     // 0x006bdbfc: move $s2, $zero
label_0x6bdc00:
    a0 = *(uint8_t*)(s3);                                       // 0x006bdc00: lbu $a0, 0($s3)
    if (a0 == 0) goto label_0x6bdc30;                           // 0x006bdc04: beqz $a0, 0x6bdc30
    v1 = a0 << 4;                                               // 0x006bdc08: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x006bdc0c: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x006bdc10: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bdc14: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x006bdc18: sll $v1, $v1, 2
    a1 = s4;                                                    // 0x006bdc1c: move $a1, $s4
    func_006bd890();  // 6bd890                                 // 0x006bdc20: jal 0x6bd890
    a0 = v0 + v1;                                               // 0x006bdc24: addu $a0, $v0, $v1
    goto label_0x6bdc44;                                        // 0x006bdc28: b 0x6bdc44
    s2 = s2 + 1;                                                // 0x006bdc2c: addiu $s2, $s2, 1
label_0x6bdc30:
    a0 = s4;                                                    // 0x006bdc30: move $a0, $s4
    a1 = 0;                                                     // 0x006bdc34: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bdc38: jal 0x107c70
    a2 = 0x98;                                                  // 0x006bdc3c: addiu $a2, $zero, 0x98
    s2 = s2 + 1;                                                // 0x006bdc40: addiu $s2, $s2, 1
label_0x6bdc44:
    s3 = s3 + 1;                                                // 0x006bdc44: addiu $s3, $s3, 1
    v1 = (s2 < 4) ? 1 : 0;                                      // 0x006bdc48: slti $v1, $s2, 4
    if (v1 != 0) goto label_0x6bdc00;                           // 0x006bdc4c: bnez $v1, 0x6bdc00
    s4 = s4 + 0x98;                                             // 0x006bdc50: addiu $s4, $s4, 0x98
    goto label_0x6bdca8;                                        // 0x006bdc54: b 0x6bdca8
    s0 = s0 + 0xc99;                                            // 0x006bdc58: addiu $s0, $s0, 0xc99
label_0x6bdc5c:
    a0 = *(uint8_t*)(s0);                                       // 0x006bdc5c: lbu $a0, 0($s0)
    if (a0 == 0) goto label_0x6bdc8c;                           // 0x006bdc60: beqz $a0, 0x6bdc8c
    v1 = a0 << 4;                                               // 0x006bdc64: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x006bdc68: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x006bdc6c: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bdc70: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x006bdc74: sll $v1, $v1, 2
    a1 = s4;                                                    // 0x006bdc78: move $a1, $s4
    func_006bd890();  // 6bd890                                 // 0x006bdc7c: jal 0x6bd890
    a0 = v0 + v1;                                               // 0x006bdc80: addu $a0, $v0, $v1
    goto label_0x6bdca0;                                        // 0x006bdc84: b 0x6bdca0
    s0 = s0 + 1;                                                // 0x006bdc88: addiu $s0, $s0, 1
label_0x6bdc8c:
    a0 = s4;                                                    // 0x006bdc8c: move $a0, $s4
    a1 = 0;                                                     // 0x006bdc90: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bdc94: jal 0x107c70
    a2 = 0x98;                                                  // 0x006bdc98: addiu $a2, $zero, 0x98
    s0 = s0 + 1;                                                // 0x006bdc9c: addiu $s0, $s0, 1
label_0x6bdca0:
    s4 = s4 + 0x98;                                             // 0x006bdca0: addiu $s4, $s4, 0x98
    s2 = s2 + 1;                                                // 0x006bdca4: addiu $s2, $s2, 1
label_0x6bdca8:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bdca8: lw $v1, -0x5ec4($gp)
    v1 = s1 + v1;                                               // 0x006bdcac: addu $v1, $s1, $v1
    v1 = *(uint8_t*)((v1) + 0x3109);                            // 0x006bdcb0: lbu $v1, 0x3109($v1)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x006bdcb4: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x6bdc5c;                           // 0x006bdcb8: bnez $v1, 0x6bdc5c
    /* nop */                                                   // 0x006bdcbc: nop 
    goto label_0x6bdda8;                                        // 0x006bdcc0: b 0x6bdda8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bdcc4: ld $ra, 0x50($sp)
label_0x6bdcc8:
    s2 = 0;                                                     // 0x006bdcc8: move $s2, $zero
label_0x6bdccc:
    goto label_0x6bdd24;                                        // 0x006bdccc: b 0x6bdd24
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bdcd0: lw $a0, -0x5ec4($gp)
label_0x6bdcd4:
    a0 = *(uint8_t*)(s3);                                       // 0x006bdcd4: lbu $a0, 0($s3)
    if (a0 == 0) goto label_0x6bdd04;                           // 0x006bdcd8: beqz $a0, 0x6bdd04
    v1 = a0 << 4;                                               // 0x006bdcdc: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x006bdce0: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x006bdce4: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bdce8: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x006bdcec: sll $v1, $v1, 2
    a1 = s4;                                                    // 0x006bdcf0: move $a1, $s4
    func_006bd890();  // 6bd890                                 // 0x006bdcf4: jal 0x6bd890
    a0 = v0 + v1;                                               // 0x006bdcf8: addu $a0, $v0, $v1
    goto label_0x6bdd18;                                        // 0x006bdcfc: b 0x6bdd18
    s3 = s3 + 1;                                                // 0x006bdd00: addiu $s3, $s3, 1
label_0x6bdd04:
    a0 = s4;                                                    // 0x006bdd04: move $a0, $s4
    a1 = 0;                                                     // 0x006bdd08: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bdd0c: jal 0x107c70
    a2 = 0x98;                                                  // 0x006bdd10: addiu $a2, $zero, 0x98
    s3 = s3 + 1;                                                // 0x006bdd14: addiu $s3, $s3, 1
label_0x6bdd18:
    s4 = s4 + 0x98;                                             // 0x006bdd18: addiu $s4, $s4, 0x98
    s2 = s2 + 1;                                                // 0x006bdd1c: addiu $s2, $s2, 1
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bdd20: lw $a0, -0x5ec4($gp)
label_0x6bdd24:
    v1 = s1 + a0;                                               // 0x006bdd24: addu $v1, $s1, $a0
    v1 = *(uint8_t*)((v1) + 0x3109);                            // 0x006bdd28: lbu $v1, 0x3109($v1)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x006bdd2c: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x6bdcd4;                           // 0x006bdd30: bnez $v1, 0x6bdcd4
    at = 0x49 << 16;                                            // 0x006bdd34: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bdd38: lbu $v1, 0x12bd($at)
    if (s1 != v1) goto label_0x6bdda4;                          // 0x006bdd3c: bne $s1, $v1, 0x6bdda4
    /* nop */                                                   // 0x006bdd40: nop 
    s1 = s0 + 0xc98;                                            // 0x006bdd44: addiu $s1, $s0, 0xc98
    s2 = a0 + 0x1d38;                                           // 0x006bdd48: addiu $s2, $a0, 0x1d38
    s0 = 0;                                                     // 0x006bdd4c: move $s0, $zero
label_0x6bdd50:
    a0 = *(uint8_t*)(s1);                                       // 0x006bdd50: lbu $a0, 0($s1)
    if (a0 == 0) goto label_0x6bdd80;                           // 0x006bdd54: beqz $a0, 0x6bdd80
    v1 = a0 << 4;                                               // 0x006bdd58: sll $v1, $a0, 4
    v0 = 0x39 << 16;                                            // 0x006bdd5c: lui $v0, 0x39
    v1 = v1 - a0;                                               // 0x006bdd60: subu $v1, $v1, $a0
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x006bdd64: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x006bdd68: sll $v1, $v1, 2
    a1 = s2;                                                    // 0x006bdd6c: move $a1, $s2
    func_006bd890();  // 6bd890                                 // 0x006bdd70: jal 0x6bd890
    a0 = v0 + v1;                                               // 0x006bdd74: addu $a0, $v0, $v1
    goto label_0x6bdd94;                                        // 0x006bdd78: b 0x6bdd94
    s0 = s0 + 1;                                                // 0x006bdd7c: addiu $s0, $s0, 1
label_0x6bdd80:
    a0 = s2;                                                    // 0x006bdd80: move $a0, $s2
    a1 = 0;                                                     // 0x006bdd84: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bdd88: jal 0x107c70
    a2 = 0x98;                                                  // 0x006bdd8c: addiu $a2, $zero, 0x98
    s0 = s0 + 1;                                                // 0x006bdd90: addiu $s0, $s0, 1
label_0x6bdd94:
    s1 = s1 + 1;                                                // 0x006bdd94: addiu $s1, $s1, 1
    v1 = (s0 < 0x20) ? 1 : 0;                                   // 0x006bdd98: slti $v1, $s0, 0x20
    if (v1 != 0) goto label_0x6bdd50;                           // 0x006bdd9c: bnez $v1, 0x6bdd50
    s2 = s2 + 0x98;                                             // 0x006bdda0: addiu $s2, $s2, 0x98
label_0x6bdda4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bdda4: ld $ra, 0x50($sp)
label_0x6bdda8:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006bdda8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006bddac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bddb0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bddb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bddb8: lq $s0, 0($sp)
    return;                                                     // 0x006bddbc: jr $ra
    sp = sp + 0x60;                                             // 0x006bddc0: addiu $sp, $sp, 0x60
}