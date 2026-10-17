void func_006bdbe8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bdbe8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006bdbec: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006bdbf0: sd $s3, 0x50($sp)
    s4 = a1;                                                    // 0x006bdbf4: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bdbf8: sd $s1, 0x30($sp)
    s3 = a0;                                                    // 0x006bdbfc: move $s3, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bdc00: sd $ra, 0x70($sp)
    s1 = a2;                                                    // 0x006bdc04: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bdc08: sd $s2, 0x40($sp)
    if (s3 == 0) goto label_0x6bdc20;                           // 0x006bdc0c: beqz $s3, 0x6bdc20
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bdc10: sd $s0, 0x20($sp)
    v0 = *(int32_t*)(s3);                                       // 0x006bdc14: lw $v0, 0($s3)
    if (v0 != 0) goto label_0x6bdc3c;                           // 0x006bdc18: bnez $v0, 0x6bdc3c
    s0 = v0;                                                    // 0x006bdc1c: move $s0, $v0
label_0x6bdc20:
    func_006bf4d8();  // 6bf4d8                                 // 0x006bdc20: jal 0x6bf4d8
    a0 = 2;                                                     // 0x006bdc24: addiu $a0, $zero, 2
    s0 = v0;                                                    // 0x006bdc28: move $s0, $v0
    if (s0 == 0) goto label_0x6bddfc;                           // 0x006bdc2c: beqz $s0, 0x6bddfc
    v0 = 0;                                                     // 0x006bdc30: move $v0, $zero
    v0 = 2;                                                     // 0x006bdc34: addiu $v0, $zero, 2
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006bdc38: sw $v0, 4($s0)
label_0x6bdc3c:
    v0 = *(int32_t*)(s4);                                       // 0x006bdc3c: lw $v0, 0($s4)
    a0 = sp;                                                    // 0x006bdc40: move $a0, $sp
    a1 = sp | 8;                                                // 0x006bdc44: ori $a1, $sp, 8
    a2 = sp + 0x10;                                             // 0x006bdc48: addiu $a2, $sp, 0x10
    *(uint32_t*)(sp) = v0;                                      // 0x006bdc4c: sw $v0, 0($sp)
    a3 = sp + 0x14;                                             // 0x006bdc50: addiu $a3, $sp, 0x14
    func_006bee60();  // 6bee60                                 // 0x006bdc54: jal 0x6bee60
    t0 = s1;                                                    // 0x006bdc58: move $t0, $s1
    v0 = v0 & 0x80;                                             // 0x006bdc5c: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6bddc0;                           // 0x006bdc60: bnez $v0, 0x6bddc0
    a2 = 0x65;                                                  // 0x006bdc64: addiu $a2, $zero, 0x65
    v0 = *(int32_t*)(sp);                                       // 0x006bdc68: lw $v0, 0($sp)
    v1 = *(int32_t*)(s4);                                       // 0x006bdc6c: lw $v1, 0($s4)
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006bdc70: ld $a0, 8($sp)
    v0 = v0 - v1;                                               // 0x006bdc74: subu $v0, $v0, $v1
    v0 = s1 - v0;  // 64-bit                                    // 0x006bdc78: dsubu $v0, $s1, $v0
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006bdc7c: slt $v0, $v0, $a0
    if (v0 != 0) goto label_0x6bddc0;                           // 0x006bdc80: bnez $v0, 0x6bddc0
    s1 = *(int32_t*)((sp) + 0x10);                              // 0x006bdc84: lw $s1, 0x10($sp)
    v0 = 2;                                                     // 0x006bdc88: addiu $v0, $zero, 2
    if (s1 != v0) goto label_0x6bddc0;                          // 0x006bdc8c: bne $s1, $v0, 0x6bddc0
    a2 = 0x71;                                                  // 0x006bdc90: addiu $a2, $zero, 0x71
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006bdc94: lw $a0, 8($sp)
    func_006def58();  // 6def58                                 // 0x006bdc98: jal 0x6def58
    a0 = a0 + 1;                                                // 0x006bdc9c: addiu $a0, $a0, 1
    s2 = v0;                                                    // 0x006bdca0: move $s2, $v0
    if (s2 != 0) goto label_0x6bdcb4;                           // 0x006bdca4: bnez $s2, 0x6bdcb4
    v1 = *(int32_t*)(sp);                                       // 0x006bdca8: lw $v1, 0($sp)
    goto label_0x6bddc0;                                        // 0x006bdcac: b 0x6bddc0
    a2 = 0x21;                                                  // 0x006bdcb0: addiu $a2, $zero, 0x21
label_0x6bdcb4:
    v0 = *(uint8_t*)(v1);                                       // 0x006bdcb4: lbu $v0, 0($v1)
    v0 = v0 & 0x80;                                             // 0x006bdcb8: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6bdd38;                           // 0x006bdcbc: beqz $v0, 0x6bdd38
    a1 = s2;                                                    // 0x006bdcc0: move $a1, $s2
    v0 = 0x102;                                                 // 0x006bdcc4: addiu $v0, $zero, 0x102
    v1 = 0xff;                                                  // 0x006bdcc8: addiu $v1, $zero, 0xff
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006bdccc: sw $v0, 4($s0)
    a0 = *(int32_t*)(sp);                                       // 0x006bdcd0: lw $a0, 0($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x006bdcd4: lbu $v0, 0($a0)
    if (v0 != v1) goto label_0x6bdcf4;                          // 0x006bdcd8: bne $v0, $v1, 0x6bdcf4
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006bdcdc: ld $v0, 8($sp)
    v1 = a0 + 1;                                                // 0x006bdce0: addiu $v1, $a0, 1
    *(uint32_t*)(sp) = v1;                                      // 0x006bdce4: sw $v1, 0($sp)
    v0 = v0 + -1;                                               // 0x006bdce8: daddiu $v0, $v0, -1
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006bdcec: sd $v0, 8($sp)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006bdcf0: ld $v0, 8($sp)
label_0x6bdcf4:
    a2 = (int64_t)v0 << 0x20;                                   // 0x006bdcf4: dsll32 $a2, $v0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006bdcf8: dsra32 $a2, $a2, 0
    if (a2 <= 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6bdd8c; }  // 0x006bdcfc: blezl $a2, 0x6bdd8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bdd00: lw $a0, 8($s0)
    /* nop */                                                   // 0x006bdd04: nop 
label_0x6bdd08:
    v1 = *(int32_t*)(sp);                                       // 0x006bdd08: lw $v1, 0($sp)
    a2 = a2 + -1;                                               // 0x006bdd0c: addiu $a2, $a2, -1
    v0 = *(uint8_t*)(v1);                                       // 0x006bdd10: lbu $v0, 0($v1)
    v1 = v1 + 1;                                                // 0x006bdd14: addiu $v1, $v1, 1
    v0 = ~v0;                                                   // 0x006bdd18: not $v0, $v0
    v0 = v0 + 1;                                                // 0x006bdd1c: addiu $v0, $v0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x006bdd20: sb $v0, 0($a1)
    *(uint32_t*)(sp) = v1;                                      // 0x006bdd24: sw $v1, 0($sp)
    if (a2 > 0) goto label_0x6bdd08;                            // 0x006bdd28: bgtz $a2, 0x6bdd08
    a1 = a1 + 1;                                                // 0x006bdd2c: addiu $a1, $a1, 1
    goto label_0x6bdd8c;                                        // 0x006bdd30: b 0x6bdd8c
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bdd34: lw $a0, 8($s0)
label_0x6bdd38:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006bdd38: sw $s1, 4($s0)
    a1 = *(int32_t*)(sp);                                       // 0x006bdd3c: lw $a1, 0($sp)
    v0 = *(uint8_t*)(a1);                                       // 0x006bdd40: lbu $v0, 0($a1)
    if (v0 != 0) goto label_0x6bdd70;                           // 0x006bdd44: bnez $v0, 0x6bdd70
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006bdd48: lw $a2, 8($sp)
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006bdd4c: ld $a0, 8($sp)
    v0 = 1;                                                     // 0x006bdd50: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x6bdd70;                          // 0x006bdd54: beq $a0, $v0, 0x6bdd70
    v1 = a1 + 1;                                                // 0x006bdd58: addiu $v1, $a1, 1
    v0 = a0 + -1;                                               // 0x006bdd5c: daddiu $v0, $a0, -1
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006bdd60: sd $v0, 8($sp)
    a1 = v1;                                                    // 0x006bdd64: move $a1, $v1
    *(uint32_t*)(sp) = v1;                                      // 0x006bdd68: sw $v1, 0($sp)
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006bdd6c: lw $a2, 8($sp)
label_0x6bdd70:
    func_00107ab8();  // 107ab8                                 // 0x006bdd70: jal 0x107ab8
    a0 = s2;                                                    // 0x006bdd74: move $a0, $s2
    v1 = *(int32_t*)(sp);                                       // 0x006bdd78: lw $v1, 0($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bdd7c: lw $v0, 8($sp)
    v1 = v1 + v0;                                               // 0x006bdd80: addu $v1, $v1, $v0
    *(uint32_t*)(sp) = v1;                                      // 0x006bdd84: sw $v1, 0($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bdd88: lw $a0, 8($s0)
label_0x6bdd8c:
    if (a0 == 0) { *(uint32_t*)((s0) + 8) = s2; goto label_0x6bdda0; }  // 0x006bdd8c: beqzl $a0, 0x6bdda0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bdd90: sw $s2, 8($s0)
    func_006defa8();  // 6defa8                                 // 0x006bdd94: jal 0x6defa8
    /* nop */                                                   // 0x006bdd98: nop 
    *(uint32_t*)((s0) + 8) = s2;                                // 0x006bdd9c: sw $s2, 8($s0)
label_0x6bdda0:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bdda0: lw $v0, 8($sp)
    if (s3 == 0) goto label_0x6bddb0;                           // 0x006bdda4: beqz $s3, 0x6bddb0
    *(uint32_t*)(s0) = v0;                                      // 0x006bdda8: sw $v0, 0($s0)
    *(uint32_t*)(s3) = s0;                                      // 0x006bddac: sw $s0, 0($s3)
label_0x6bddb0:
    v1 = *(int32_t*)(sp);                                       // 0x006bddb0: lw $v1, 0($sp)
    v0 = s0;                                                    // 0x006bddb4: move $v0, $s0
    goto label_0x6bddfc;                                        // 0x006bddb8: b 0x6bddfc
    *(uint32_t*)(s4) = v1;                                      // 0x006bddbc: sw $v1, 0($s4)
label_0x6bddc0:
    a0 = 0xd;                                                   // 0x006bddc0: addiu $a0, $zero, 0xd
    a1 = 0x80;                                                  // 0x006bddc4: addiu $a1, $zero, 0x80
    a3 = 0;                                                     // 0x006bddc8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bddcc: jal 0x6d3230
    t0 = 0;                                                     // 0x006bddd0: move $t0, $zero
    if (s0 == 0) goto label_0x6bddfc;                           // 0x006bddd4: beqz $s0, 0x6bddfc
    v0 = 0;                                                     // 0x006bddd8: move $v0, $zero
    if (s3 == 0) goto label_0x6bddf0;                           // 0x006bdddc: beqz $s3, 0x6bddf0
    /* nop */                                                   // 0x006bdde0: nop 
    v0 = *(int32_t*)(s3);                                       // 0x006bdde4: lw $v0, 0($s3)
    if (v0 == s0) goto label_0x6bddfc;                          // 0x006bdde8: beq $v0, $s0, 0x6bddfc
    v0 = 0;                                                     // 0x006bddec: move $v0, $zero
label_0x6bddf0:
    func_006bf540();  // 6bf540                                 // 0x006bddf0: jal 0x6bf540
    a0 = s0;                                                    // 0x006bddf4: move $a0, $s0
    v0 = 0;                                                     // 0x006bddf8: move $v0, $zero
label_0x6bddfc:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bddfc: ld $ra, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006bde00: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006bde04: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bde08: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bde0c: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bde10: ld $s0, 0x20($sp)
    return;                                                     // 0x006bde14: jr $ra
    sp = sp + 0x80;                                             // 0x006bde18: addiu $sp, $sp, 0x80
}