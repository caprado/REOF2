void func_006be5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006be5d0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006be5d4: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006be5d8: sd $s2, 0x40($sp)
    s3 = a2;                                                    // 0x006be5dc: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006be5e0: sd $s1, 0x30($sp)
    s2 = a1;                                                    // 0x006be5e4: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006be5e8: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006be5ec: move $s1, $a0
    if (s1 == 0) goto label_0x6be614;                           // 0x006be5f0: beqz $s1, 0x6be614
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006be5f4: sd $s0, 0x20($sp)
    a0 = *(int32_t*)(s1);                                       // 0x006be5f8: lw $a0, 0($s1)
    if (a0 == 0) goto label_0x6be614;                           // 0x006be5fc: beqz $a0, 0x6be614
    /* nop */                                                   // 0x006be600: nop 
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x006be604: lw $v0, 0x14($a0)
    v0 = v0 & 1;                                                // 0x006be608: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6be630;                           // 0x006be60c: bnez $v0, 0x6be630
    s0 = a0;                                                    // 0x006be610: move $s0, $a0
label_0x6be614:
    func_006be780();  // 6be780                                 // 0x006be614: jal 0x6be780
    /* nop */                                                   // 0x006be618: nop 
    s0 = v0;                                                    // 0x006be61c: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)(s2); goto label_0x6be634; } // 0x006be620: bnezl $s0, 0x6be634
    /* (delay slot executed only when the branch above is taken) */  // 0x006be624: lw $v0, 0($s2)
    goto label_0x6be760;                                        // 0x006be628: b 0x6be760
    v0 = 0;                                                     // 0x006be62c: move $v0, $zero
label_0x6be630:
    v0 = *(int32_t*)(s2);                                       // 0x006be630: lw $v0, 0($s2)
label_0x6be634:
    a0 = sp;                                                    // 0x006be634: move $a0, $sp
    a1 = sp | 8;                                                // 0x006be638: ori $a1, $sp, 8
    a2 = sp + 0x10;                                             // 0x006be63c: addiu $a2, $sp, 0x10
    *(uint32_t*)(sp) = v0;                                      // 0x006be640: sw $v0, 0($sp)
    a3 = sp + 0x14;                                             // 0x006be644: addiu $a3, $sp, 0x14
    func_006bee60();  // 6bee60                                 // 0x006be648: jal 0x6bee60
    t0 = s3;                                                    // 0x006be64c: move $t0, $s3
    v0 = v0 & 0x80;                                             // 0x006be650: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6be724;                           // 0x006be654: bnez $v0, 0x6be724
    a2 = 0x65;                                                  // 0x006be658: addiu $a2, $zero, 0x65
    a1 = *(int32_t*)(sp);                                       // 0x006be65c: lw $a1, 0($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006be660: lw $v0, 0($s2)
    a2 = *(int64_t*)((sp) + 8);                                 // 0x006be664: ld $a2, 8($sp)
    v0 = a1 - v0;                                               // 0x006be668: subu $v0, $a1, $v0
    v0 = s3 - v0;  // 64-bit                                    // 0x006be66c: dsubu $v0, $s3, $v0
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006be670: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x6be684;                           // 0x006be674: beqz $v0, 0x6be684
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006be678: lw $v1, 0x10($sp)
    goto label_0x6be724;                                        // 0x006be67c: b 0x6be724
    a2 = 0x65;                                                  // 0x006be680: addiu $a2, $zero, 0x65
label_0x6be684:
    v0 = 6;                                                     // 0x006be684: addiu $v0, $zero, 6
    if (v1 == v0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x6be698; }  // 0x006be688: beql $v1, $v0, 0x6be698
    /* (delay slot executed only when the branch above is taken) */  // 0x006be68c: lw $a0, 0x10($s0)
    goto label_0x6be724;                                        // 0x006be690: b 0x6be724
    a2 = 0x72;                                                  // 0x006be694: addiu $a2, $zero, 0x72
label_0x6be698:
    if (a0 == 0) goto label_0x6be6b8;                           // 0x006be698: beqz $a0, 0x6be6b8
    /* nop */                                                   // 0x006be69c: nop 
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006be6a0: lw $v0, 0xc($s0)
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006be6a4: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x6be6e4;                           // 0x006be6a8: beqz $v0, 0x6be6e4
    /* nop */                                                   // 0x006be6ac: nop 
    func_006defa8();  // 6defa8                                 // 0x006be6b0: jal 0x6defa8
    /* nop */                                                   // 0x006be6b4: nop 
label_0x6be6b8:
    func_006def58();  // 6def58                                 // 0x006be6b8: jal 0x6def58
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006be6bc: lw $a0, 8($sp)
    a0 = v0;                                                    // 0x006be6c0: move $a0, $v0
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006be6c4: lw $v0, 0x14($s0)
    *(uint32_t*)((s0) + 0x10) = a0;                             // 0x006be6c8: sw $a0, 0x10($s0)
    v0 = v0 | 8;                                                // 0x006be6cc: ori $v0, $v0, 8
    if (a0 != 0) goto label_0x6be6e0;                           // 0x006be6d0: bnez $a0, 0x6be6e0
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006be6d4: sw $v0, 0x14($s0)
    goto label_0x6be724;                                        // 0x006be6d8: b 0x6be724
    a2 = 0x21;                                                  // 0x006be6dc: addiu $a2, $zero, 0x21
label_0x6be6e0:
    a1 = *(int32_t*)(sp);                                       // 0x006be6e0: lw $a1, 0($sp)
label_0x6be6e4:
    func_00107ab8();  // 107ab8                                 // 0x006be6e4: jal 0x107ab8
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006be6e8: lw $a2, 8($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006be6ec: lw $v1, 8($sp)
    *(uint32_t*)(s0) = 0;                                       // 0x006be6f0: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006be6f4: sw $v1, 0xc($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006be6f8: sw $zero, 4($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006be6fc: lw $v0, 0($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006be700: lw $v1, 8($sp)
    v0 = v0 + v1;                                               // 0x006be704: addu $v0, $v0, $v1
    if (s1 == 0) goto label_0x6be714;                           // 0x006be708: beqz $s1, 0x6be714
    *(uint32_t*)(sp) = v0;                                      // 0x006be70c: sw $v0, 0($sp)
    *(uint32_t*)(s1) = s0;                                      // 0x006be710: sw $s0, 0($s1)
label_0x6be714:
    v1 = *(int32_t*)(sp);                                       // 0x006be714: lw $v1, 0($sp)
    v0 = s0;                                                    // 0x006be718: move $v0, $s0
    goto label_0x6be760;                                        // 0x006be71c: b 0x6be760
    *(uint32_t*)(s2) = v1;                                      // 0x006be720: sw $v1, 0($s2)
label_0x6be724:
    a0 = 0xd;                                                   // 0x006be724: addiu $a0, $zero, 0xd
    a1 = 0x81;                                                  // 0x006be728: addiu $a1, $zero, 0x81
    a3 = 0;                                                     // 0x006be72c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006be730: jal 0x6d3230
    t0 = 0;                                                     // 0x006be734: move $t0, $zero
    if (s0 == 0) goto label_0x6be760;                           // 0x006be738: beqz $s0, 0x6be760
    v0 = 0;                                                     // 0x006be73c: move $v0, $zero
    if (s1 == 0) goto label_0x6be754;                           // 0x006be740: beqz $s1, 0x6be754
    /* nop */                                                   // 0x006be744: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006be748: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6be760;                          // 0x006be74c: beq $v0, $s0, 0x6be760
    v0 = 0;                                                     // 0x006be750: move $v0, $zero
label_0x6be754:
    func_006be7e8();  // 6be7e8                                 // 0x006be754: jal 0x6be7e8
    a0 = s0;                                                    // 0x006be758: move $a0, $s0
    v0 = 0;                                                     // 0x006be75c: move $v0, $zero
label_0x6be760:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006be760: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006be764: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006be768: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006be76c: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006be770: ld $s0, 0x20($sp)
    return;                                                     // 0x006be774: jr $ra
    sp = sp + 0x70;                                             // 0x006be778: addiu $sp, $sp, 0x70
}