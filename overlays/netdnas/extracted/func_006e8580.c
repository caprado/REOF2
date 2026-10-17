void func_006e8580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006e8580: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e8584: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x006e8588: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006e858c: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e8590: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006e8594: sd $ra, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006e8598: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e859c: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e85a0: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e85a4: sd $s3, 0x40($sp)
    func_006e0778();  // 6e0778                                 // 0x006e85a8: jal 0x6e0778
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e85ac: sd $s0, 0x10($sp)
    s1 = v0;                                                    // 0x006e85b0: move $s1, $v0
    a0 = *(int32_t*)((s2) + 0x30);                              // 0x006e85b4: lw $a0, 0x30($s2)
    v0 = *(int32_t*)((s2) + 0x3c);                              // 0x006e85b8: lw $v0, 0x3c($s2)
    v1 = 0x1030;                                                // 0x006e85bc: addiu $v1, $zero, 0x1030
    if (a0 != v1) goto label_0x6e87c0;                          // 0x006e85c0: bne $a0, $v1, 0x6e87c0
    s6 = *(int32_t*)((v0) + 4);                                 // 0x006e85c4: lw $s6, 4($v0)
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e85c8: lw $v0, 0xb0($s2)
    a1 = sp;                                                    // 0x006e85cc: move $a1, $sp
    a2 = sp | 4;                                                // 0x006e85d0: ori $a2, $sp, 4
    func_006f66f8();  // 6f66f8                                 // 0x006e85d4: jal 0x6f66f8
    a0 = *(int32_t*)((v0) + 0xac);                              // 0x006e85d8: lw $a0, 0xac($v0)
    if (v0 != 0) { s5 = *(int32_t*)((s2) + 0xb0); goto label_0x6e8600; }  // 0x006e85dc: bnezl $v0, 0x6e8600
    /* (delay slot executed only when the branch above is taken) */  // 0x006e85e0: lw $s5, 0xb0($s2)
    a0 = s2;                                                    // 0x006e85e4: move $a0, $s2
    func_006efd58();  // 6efd58                                 // 0x006e85e8: jal 0x6efd58
    a1 = 1;                                                     // 0x006e85ec: addiu $a1, $zero, 1
    a0 = 0x14;                                                  // 0x006e85f0: addiu $a0, $zero, 0x14
    a1 = 0x66;                                                  // 0x006e85f4: addiu $a1, $zero, 0x66
    goto label_0x6e8724;                                        // 0x006e85f8: b 0x6e8724
    a2 = 0xce;                                                  // 0x006e85fc: addiu $a2, $zero, 0xce
label_0x6e8600:
    v0 = 2;                                                     // 0x006e8600: addiu $v0, $zero, 2
    *(uint8_t*)(s6) = v0;                                       // 0x006e8604: sb $v0, 0($s6)
    s3 = s6 + 1;                                                // 0x006e8608: addiu $s3, $s6, 1
    a1 = s3;                                                    // 0x006e860c: move $a1, $s3
    s4 = s6 + 0xa;                                              // 0x006e8610: addiu $s4, $s6, 0xa
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006e8614: lw $v1, 8($s2)
    v0 = *(int32_t*)((v1) + 0x3c);                              // 0x006e8618: lw $v0, 0x3c($v1)
    /* call function at address in v0 */                        // 0x006e861c: jalr $v0
    a0 = *(int32_t*)((s5) + 0xac);                              // 0x006e8620: lw $a0, 0xac($s5)
    a0 = *(int32_t*)(sp);                                       // 0x006e8624: lw $a0, 0($sp)
    func_006d4270();  // 6d4270                                 // 0x006e8628: jal 0x6d4270
    s3 = s3 + v0;                                               // 0x006e862c: addu $s3, $s3, $v0
    s0 = v0;                                                    // 0x006e8630: move $s0, $v0
    if (s0 <= 0) goto label_0x6e864c;                           // 0x006e8634: blez $s0, 0x6e864c
    *(uint32_t*)((s5) + 4) = s0;                                // 0x006e8638: sw $s0, 4($s5)
    a2 = s0;                                                    // 0x006e863c: move $a2, $s0
    a0 = s1;                                                    // 0x006e8640: move $a0, $s1
    func_006e0558();  // 6e0558                                 // 0x006e8644: jal 0x6e0558
    a1 = s5 + 8;                                                // 0x006e8648: addiu $a1, $s5, 8
label_0x6e864c:
    func_006d4268();  // 6d4268                                 // 0x006e864c: jal 0x6d4268
    a0 = *(int32_t*)(sp);                                       // 0x006e8650: lw $a0, 0($sp)
    s0 = v0;                                                    // 0x006e8654: move $s0, $v0
    if (s0 <= 0) goto label_0x6e8670;                           // 0x006e8658: blez $s0, 0x6e8670
    *(uint32_t*)((s5) + 0x10) = s0;                             // 0x006e865c: sw $s0, 0x10($s5)
    a0 = s1;                                                    // 0x006e8660: move $a0, $s1
    a1 = s5 + 0x14;                                             // 0x006e8664: addiu $a1, $s5, 0x14
    func_006e0558();  // 6e0558                                 // 0x006e8668: jal 0x6e0558
    a2 = s0;                                                    // 0x006e866c: move $a2, $s0
label_0x6e8670:
    v0 = *(int32_t*)((s5) + 0xac);                              // 0x006e8670: lw $v0, 0xac($s5)
    v1 = *(uint8_t*)((v0) + 0x18);                              // 0x006e8674: lbu $v1, 0x18($v0)
    s1 = (int64_t)v1 << 0x20;                                   // 0x006e8678: dsll32 $s1, $v1, 0
    s1 = (int64_t)s1 >> 0x20;                                   // 0x006e867c: dsra32 $s1, $s1, 0
    if (s1 == 0) s1 = s0;                                       // 0x006e8680: movz $s1, $s0, $s1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006e8684: slt $v0, $s0, $s1
    if (v0 == 0) goto label_0x6e86a8;                           // 0x006e8688: beqz $v0, 0x6e86a8
    a0 = s2;                                                    // 0x006e868c: move $a0, $s2
    func_006efd58();  // 6efd58                                 // 0x006e8690: jal 0x6efd58
    a1 = 0;                                                     // 0x006e8694: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e8698: addiu $a0, $zero, 0x14
    a1 = 0x66;                                                  // 0x006e869c: addiu $a1, $zero, 0x66
    goto label_0x6e8724;                                        // 0x006e86a0: b 0x6e8724
    a2 = 0x8b;                                                  // 0x006e86a4: addiu $a2, $zero, 0x8b
label_0x6e86a8:
    s0 = s0 - s1;                                               // 0x006e86a8: subu $s0, $s0, $s1
    s7 = s5 + 0x14;                                             // 0x006e86ac: addiu $s7, $s5, 0x14
    *(uint8_t*)((s3) + 1) = s0;                                 // 0x006e86b0: sb $s0, 1($s3)
    v0 = s0 >> 8;                                               // 0x006e86b4: sra $v0, $s0, 8
    *(uint8_t*)(s3) = v0;                                       // 0x006e86b8: sb $v0, 0($s3)
    a0 = s4;                                                    // 0x006e86bc: move $a0, $s4
    a1 = s7;                                                    // 0x006e86c0: move $a1, $s7
    func_00107ab8();  // 107ab8                                 // 0x006e86c4: jal 0x107ab8
    a2 = s0;                                                    // 0x006e86c8: move $a2, $s0
    s4 = s4 + s0;                                               // 0x006e86cc: addu $s4, $s4, $s0
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x006e86d0: lw $v0, 0x50($s2)
    a3 = 1;                                                     // 0x006e86d4: addiu $a3, $zero, 1
    t0 = 2;                                                     // 0x006e86d8: addiu $t0, $zero, 2
    a2 = s0 + 0x14;                                             // 0x006e86dc: addiu $a2, $s0, 0x14
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006e86e0: lw $v1, 0xc($v0)
    a1 = s1;                                                    // 0x006e86e4: move $a1, $s1
    a0 = *(int32_t*)((s5) + 0x90);                              // 0x006e86e8: lw $a0, 0x90($s5)
    a2 = s5 + a2;                                               // 0x006e86ec: addu $a2, $s5, $a2
    if (v1 == 0) t0 = a3;                                       // 0x006e86f0: movz $t0, $a3, $v1
    s3 = s3 + 2;                                                // 0x006e86f4: addiu $s3, $s3, 2
    func_006e9260();  // 6e9260                                 // 0x006e86f8: jal 0x6e9260
    a3 = s4;                                                    // 0x006e86fc: move $a3, $s4
    s1 = v0;                                                    // 0x006e8700: move $s1, $v0
    if (s1 > 0) { v1 = *(int64_t*)((s2) + 0x100); goto label_0x6e8738; }  // 0x006e8704: bgtzl $s1, 0x6e8738
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8708: ld $v1, 0x100($s2)
    a0 = s2;                                                    // 0x006e870c: move $a0, $s2
    func_006efd58();  // 6efd58                                 // 0x006e8710: jal 0x6efd58
    a1 = 0;                                                     // 0x006e8714: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e8718: addiu $a0, $zero, 0x14
    a1 = 0x66;                                                  // 0x006e871c: addiu $a1, $zero, 0x66
    a2 = 0xd0;                                                  // 0x006e8720: addiu $a2, $zero, 0xd0
label_0x6e8724:
    a3 = 0;                                                     // 0x006e8724: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e8728: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e872c: move $t0, $zero
    goto label_0x6e87c8;                                        // 0x006e8730: b 0x6e87c8
    v0 = -1;                                                    // 0x006e8734: addiu $v0, $zero, -1
label_0x6e8738:
    v0 = 0x800 << 16;                                           // 0x006e8738: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006e873c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e875c;                           // 0x006e8740: beqz $v0, 0x6e875c
    v0 = 0x1000 << 16;                                          // 0x006e8744: lui $v0, 0x1000
    v0 = *(uint8_t*)((s4) + 1);                                 // 0x006e8748: lbu $v0, 1($s4)
    v0 = v0 + 1;                                                // 0x006e874c: addiu $v0, $v0, 1
    *(uint8_t*)((s4) + 1) = v0;                                 // 0x006e8750: sb $v0, 1($s4)
    v1 = *(int64_t*)((s2) + 0x100);                             // 0x006e8754: ld $v1, 0x100($s2)
    v0 = 0x1000 << 16;                                          // 0x006e8758: lui $v0, 0x1000
label_0x6e875c:
    v0 = v1 & v0;                                               // 0x006e875c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e8774;                           // 0x006e8760: beqz $v0, 0x6e8774
    v1 = s7 + s0;                                               // 0x006e8764: addu $v1, $s7, $s0
    v0 = *(uint8_t*)(v1);                                       // 0x006e8768: lbu $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006e876c: addiu $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006e8770: sb $v0, 0($v1)
label_0x6e8774:
    v0 = s1 >> 8;                                               // 0x006e8774: sra $v0, $s1, 8
    *(uint8_t*)((s3) + 1) = s1;                                 // 0x006e8778: sb $s1, 1($s3)
    *(uint8_t*)(s3) = v0;                                       // 0x006e877c: sb $v0, 0($s3)
    s4 = s4 + s1;                                               // 0x006e8780: addu $s4, $s4, $s1
    s3 = s3 + 2;                                                // 0x006e8784: addiu $s3, $s3, 2
    a0 = s4;                                                    // 0x006e8788: move $a0, $s4
    s0 = *(int32_t*)((s5) + 4);                                 // 0x006e878c: lw $s0, 4($s5)
    a1 = s5 + 8;                                                // 0x006e8790: addiu $a1, $s5, 8
    v0 = s0 >> 8;                                               // 0x006e8794: sra $v0, $s0, 8
    *(uint8_t*)((s3) + 1) = s0;                                 // 0x006e8798: sb $s0, 1($s3)
    *(uint8_t*)(s3) = v0;                                       // 0x006e879c: sb $v0, 0($s3)
    func_00107ab8();  // 107ab8                                 // 0x006e87a0: jal 0x107ab8
    a2 = s0;                                                    // 0x006e87a4: move $a2, $s0
    s4 = s4 + s0;                                               // 0x006e87a8: addu $s4, $s4, $s0
    v1 = s4 - s6;                                               // 0x006e87ac: subu $v1, $s4, $s6
    v0 = 0x1031;                                                // 0x006e87b0: addiu $v0, $zero, 0x1031
    *(uint32_t*)((s2) + 0x30) = v0;                             // 0x006e87b4: sw $v0, 0x30($s2)
    *(uint32_t*)((s2) + 0x40) = v1;                             // 0x006e87b8: sw $v1, 0x40($s2)
    *(uint32_t*)((s2) + 0x44) = 0;                              // 0x006e87bc: sw $zero, 0x44($s2)
label_0x6e87c0:
    func_006efc78();  // 6efc78                                 // 0x006e87c0: jal 0x6efc78
    a0 = s2;                                                    // 0x006e87c4: move $a0, $s2
label_0x6e87c8:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006e87c8: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006e87cc: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006e87d0: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e87d4: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e87d8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e87dc: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e87e0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e87e4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e87e8: ld $s0, 0x10($sp)
    return;                                                     // 0x006e87ec: jr $ra
    sp = sp + 0xa0;                                             // 0x006e87f0: addiu $sp, $sp, 0xa0
}