void func_006bfb38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006bfb38: addiu $sp, $sp, -0xd0
    v0 = 4;                                                     // 0x006bfb3c: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006bfb40: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006bfb44: sd $s4, 0x80($sp)
    s5 = a0;                                                    // 0x006bfb48: move $s5, $a0
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006bfb4c: sd $s3, 0x70($sp)
    s4 = a1;                                                    // 0x006bfb50: move $s4, $a1
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006bfb54: sd $s2, 0x60($sp)
    s3 = 0;                                                     // 0x006bfb58: move $s3, $zero
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006bfb5c: sd $ra, 0xc0($sp)
    s2 = 0;                                                     // 0x006bfb60: move $s2, $zero
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006bfb64: sd $s7, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006bfb68: sd $s6, 0xa0($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006bfb6c: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006bfb70: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s4);                                       // 0x006bfb74: lw $v1, 0($s4)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006bfb78: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006bfb7c: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s4;                             // 0x006bfb80: sw $s4, 0x28($sp)
    if (s5 == 0) goto label_0x6bfb98;                           // 0x006bfb84: beqz $s5, 0x6bfb98
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006bfb88: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s5);                                       // 0x006bfb8c: lw $v0, 0($s5)
    if (v0 != 0) goto label_0x6bfbb4;                           // 0x006bfb90: bnez $v0, 0x6bfbb4
    s1 = v0;                                                    // 0x006bfb94: move $s1, $v0
label_0x6bfb98:
    func_006bfdf0();  // 6bfdf0                                 // 0x006bfb98: jal 0x6bfdf0
    /* nop */                                                   // 0x006bfb9c: nop 
    s1 = v0;                                                    // 0x006bfba0: move $s1, $v0
    if (s1 != 0) { v1 = *(int32_t*)(s4); goto label_0x6bfbb4; } // 0x006bfba4: bnezl $s1, 0x6bfbb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfba8: lw $v1, 0($s4)
    goto label_0x6bfd70;                                        // 0x006bfbac: b 0x6bfd70
    v0 = 0xb0;                                                  // 0x006bfbb0: addiu $v0, $zero, 0xb0
label_0x6bfbb4:
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006bfbb4: lw $a0, 4($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006bfbb8: lw $v0, 0($a0)
    if (v0 <= 0) goto label_0x6bfbf0;                           // 0x006bfbbc: blez $v0, 0x6bfbf0
    s6 = v1;                                                    // 0x006bfbc0: move $s6, $v1
    s0 = sp + 0x30;                                             // 0x006bfbc4: addiu $s0, $sp, 0x30
label_0x6bfbc8:
    func_006f8428();  // 6f8428                                 // 0x006bfbc8: jal 0x6f8428
    /* nop */                                                   // 0x006bfbcc: nop 
    func_006bff40();  // 6bff40                                 // 0x006bfbd0: jal 0x6bff40
    a0 = v0;                                                    // 0x006bfbd4: move $a0, $v0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006bfbd8: lw $a0, 4($s1)
    v0 = *(int32_t*)(a0);                                       // 0x006bfbdc: lw $v0, 0($a0)
    if (v0 > 0) goto label_0x6bfbc8;                            // 0x006bfbe0: bgtz $v0, 0x6bfbc8
    /* nop */                                                   // 0x006bfbe4: nop 
    goto label_0x6bfbf4;                                        // 0x006bfbe8: b 0x6bfbf4
    v1 = *(int32_t*)(s4);                                       // 0x006bfbec: lw $v1, 0($s4)
label_0x6bfbf0:
    s0 = sp + 0x30;                                             // 0x006bfbf0: addiu $s0, $sp, 0x30
label_0x6bfbf4:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006bfbf4: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6bfc10;                           // 0x006bfbf8: beqz $v0, 0x6bfc10
    *(uint32_t*)(sp) = v1;                                      // 0x006bfbfc: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006bfc00: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006bfc04: dsra32 $v0, $v0, 0
    goto label_0x6bfc14;                                        // 0x006bfc08: b 0x6bfc14
    v0 = v1 + v0;                                               // 0x006bfc0c: addu $v0, $v1, $v0
label_0x6bfc10:
    v0 = 0;                                                     // 0x006bfc10: move $v0, $zero
label_0x6bfc14:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006bfc14: sw $v0, 0x20($sp)
    a1 = s0;                                                    // 0x006bfc18: move $a1, $s0
    func_006bf300();  // 6bf300                                 // 0x006bfc1c: jal 0x6bf300
    a0 = sp;                                                    // 0x006bfc20: move $a0, $sp
    if (v0 != 0) goto label_0x6bfc34;                           // 0x006bfc24: bnez $v0, 0x6bfc34
    s7 = 0x6c << 16;                                            // 0x006bfc28: lui $s7, 0x6c
    goto label_0x6bfd70;                                        // 0x006bfc2c: b 0x6bfd70
    v0 = 0xbb;                                                  // 0x006bfc30: addiu $v0, $zero, 0xbb
label_0x6bfc34:
    goto label_0x6bfcd4;                                        // 0x006bfc34: b 0x6bfcd4
    s0 = 0x6c << 16;                                            // 0x006bfc38: lui $s0, 0x6c
    /* nop */                                                   // 0x006bfc3c: nop 
label_0x6bfc40:
    v0 = *(int32_t*)(sp);                                       // 0x006bfc40: lw $v0, 0($sp)
    a0 = s1 + 4;                                                // 0x006bfc44: addiu $a0, $s1, 4
label_0x6bfc48:
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006bfc48: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006bfc4c: move $a1, $sp
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006bfc50: sw $v0, 0x24($sp)
    a3 = s7 + -0x8d0;                                           // 0x006bfc54: addiu $a3, $s7, -0x8d0
    t0 = s0 + -0xc0;                                            // 0x006bfc58: addiu $t0, $s0, -0xc0
    t1 = 0x11;                                                  // 0x006bfc5c: addiu $t1, $zero, 0x11
    func_006c0118();  // 6c0118                                 // 0x006bfc60: jal 0x6c0118
    t2 = 0;                                                     // 0x006bfc64: move $t2, $zero
    if (v0 == 0) goto label_0x6bfd6c;                           // 0x006bfc68: beqz $v0, 0x6bfd6c
    v1 = *(int32_t*)(sp);                                       // 0x006bfc6c: lw $v1, 0($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006bfc70: lw $a0, 0x24($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006bfc74: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006bfc78: subu $v1, $v1, $a0
    v0 = v0 - v1;  // 64-bit                                    // 0x006bfc7c: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006bfc80: sd $v0, 0x18($sp)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006bfc84: lw $v1, 4($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006bfc88: lw $v0, 0($v1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006bfc8c: slt $v0, $s2, $v0
    if (v0 == 0) goto label_0x6bfcd0;                           // 0x006bfc90: beqz $v0, 0x6bfcd0
    a1 = s3 + 1;                                                // 0x006bfc94: addiu $a1, $s3, 1
    a0 = *(int32_t*)((v1) + 4);                                 // 0x006bfc98: lw $a0, 4($v1)
    /* nop */                                                   // 0x006bfc9c: nop 
label_0x6bfca0:
    v0 = s2 << 2;                                               // 0x006bfca0: sll $v0, $s2, 2
    s2 = s2 + 1;                                                // 0x006bfca4: addiu $s2, $s2, 1
    v0 = v0 + a0;                                               // 0x006bfca8: addu $v0, $v0, $a0
    v1 = *(int32_t*)(v0);                                       // 0x006bfcac: lw $v1, 0($v0)
    *(uint32_t*)((v1) + 0xc) = s3;                              // 0x006bfcb0: sw $s3, 0xc($v1)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006bfcb4: lw $v1, 4($s1)
    v0 = *(int32_t*)(v1);                                       // 0x006bfcb8: lw $v0, 0($v1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006bfcbc: slt $v0, $s2, $v0
    if (v0 != 0) { a0 = *(int32_t*)((v1) + 4); goto label_0x6bfca0; }  // 0x006bfcc0: bnezl $v0, 0x6bfca0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfcc4: lw $a0, 4($v1)
    goto label_0x6bfcd4;                                        // 0x006bfcc8: b 0x6bfcd4
    s3 = a1;                                                    // 0x006bfccc: move $s3, $a1
label_0x6bfcd0:
    s3 = a1;                                                    // 0x006bfcd0: move $s3, $a1
label_0x6bfcd4:
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006bfcd4: lw $v0, 0xc($sp)
    v0 = v0 & 1;                                                // 0x006bfcd8: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6bfcf8;                           // 0x006bfcdc: bnez $v0, 0x6bfcf8
    a1 = *(int64_t*)((sp) + 0x18);                              // 0x006bfce0: ld $a1, 0x18($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006bfce4: ld $v0, 0x18($sp)
    if (v0 <= 0) goto label_0x6bfd08;                           // 0x006bfce8: blez $v0, 0x6bfd08
    v0 = *(int32_t*)(sp);                                       // 0x006bfcec: lw $v0, 0($sp)
    goto label_0x6bfc48;                                        // 0x006bfcf0: b 0x6bfc48
    a0 = s1 + 4;                                                // 0x006bfcf4: addiu $a0, $s1, 4
label_0x6bfcf8:
    func_006bee18();  // 6bee18                                 // 0x006bfcf8: jal 0x6bee18
    a0 = sp;                                                    // 0x006bfcfc: move $a0, $sp
    if (v0 == 0) goto label_0x6bfc40;                           // 0x006bfd00: beqz $v0, 0x6bfc40
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006bfd04: sw $v0, 4($sp)
label_0x6bfd08:
    v0 = *(int32_t*)(sp);                                       // 0x006bfd08: lw $v0, 0($sp)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006bfd0c: lw $a0, 0xc($s1)
    s0 = v0 - s6;                                               // 0x006bfd10: subu $s0, $v0, $s6
    func_006ca490();  // 6ca490                                 // 0x006bfd14: jal 0x6ca490
    a1 = s0;                                                    // 0x006bfd18: move $a1, $s0
    if (v0 == 0) goto label_0x6bfd74;                           // 0x006bfd1c: beqz $v0, 0x6bfd74
    a2 = s0;                                                    // 0x006bfd20: move $a2, $s0
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006bfd24: lw $v0, 0xc($s1)
    a1 = s6;                                                    // 0x006bfd28: move $a1, $s6
    func_00107ab8();  // 107ab8                                 // 0x006bfd2c: jal 0x107ab8
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006bfd30: lw $a0, 4($v0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006bfd34: lw $v1, 0xc($s1)
    a0 = sp;                                                    // 0x006bfd38: move $a0, $sp
    *(uint32_t*)(v1) = s0;                                      // 0x006bfd3c: sw $s0, 0($v1)
    func_006bf280();  // 6bf280                                 // 0x006bfd40: jal 0x6bf280
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x006bfd44: sw $zero, 8($s1)
    if (v0 != 0) goto label_0x6bfd58;                           // 0x006bfd48: bnez $v0, 0x6bfd58
    v0 = *(int32_t*)(sp);                                       // 0x006bfd4c: lw $v0, 0($sp)
    goto label_0x6bfd70;                                        // 0x006bfd50: b 0x6bfd70
    v0 = 0xcf;                                                  // 0x006bfd54: addiu $v0, $zero, 0xcf
label_0x6bfd58:
    if (s5 == 0) goto label_0x6bfd64;                           // 0x006bfd58: beqz $s5, 0x6bfd64
    *(uint32_t*)(s4) = v0;                                      // 0x006bfd5c: sw $v0, 0($s4)
    *(uint32_t*)(s5) = s1;                                      // 0x006bfd60: sw $s1, 0($s5)
label_0x6bfd64:
    goto label_0x6bfdc4;                                        // 0x006bfd64: b 0x6bfdc4
    v0 = s1;                                                    // 0x006bfd68: move $v0, $s1
label_0x6bfd6c:
    v0 = 0xc0;                                                  // 0x006bfd6c: addiu $v0, $zero, 0xc0
label_0x6bfd70:
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bfd70: sw $v0, 0x2c($sp)
label_0x6bfd74:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006bfd74: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006bfd78: addiu $a0, $zero, 0xd
    a1 = 0xa7;                                                  // 0x006bfd7c: addiu $a1, $zero, 0xa7
    a3 = 0;                                                     // 0x006bfd80: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bfd84: jal 0x6d3230
    t0 = 0;                                                     // 0x006bfd88: move $t0, $zero
    a0 = *(int32_t*)(s4);                                       // 0x006bfd8c: lw $a0, 0($s4)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006bfd90: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x006bfd94: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x006bfd98: subu $a1, $a1, $a0
    if (s1 == 0) goto label_0x6bfdc4;                           // 0x006bfd9c: beqz $s1, 0x6bfdc4
    v0 = 0;                                                     // 0x006bfda0: move $v0, $zero
    if (s5 == 0) goto label_0x6bfdb8;                           // 0x006bfda4: beqz $s5, 0x6bfdb8
    /* nop */                                                   // 0x006bfda8: nop 
    v0 = *(int32_t*)(s5);                                       // 0x006bfdac: lw $v0, 0($s5)
    if (v0 == s1) goto label_0x6bfdc4;                          // 0x006bfdb0: beq $v0, $s1, 0x6bfdc4
    v0 = 0;                                                     // 0x006bfdb4: move $v0, $zero
label_0x6bfdb8:
    func_006bfe88();  // 6bfe88                                 // 0x006bfdb8: jal 0x6bfe88
    a0 = s1;                                                    // 0x006bfdbc: move $a0, $s1
    v0 = 0;                                                     // 0x006bfdc0: move $v0, $zero
label_0x6bfdc4:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006bfdc4: ld $ra, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006bfdc8: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006bfdcc: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006bfdd0: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006bfdd4: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006bfdd8: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006bfddc: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006bfde0: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006bfde4: ld $s0, 0x40($sp)
    return;                                                     // 0x006bfde8: jr $ra
    sp = sp + 0xd0;                                             // 0x006bfdec: addiu $sp, $sp, 0xd0
}