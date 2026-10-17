void func_006ca648() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ca648: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006ca64c: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca650: sd $s1, 0x10($sp)
    fp = a2;                                                    // 0x006ca654: move $fp, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006ca658: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006ca65c: move $s1, $a0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ca660: sd $ra, 0x90($sp)
    s0 = a1;                                                    // 0x006ca664: move $s0, $a1
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006ca668: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ca66c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ca670: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ca674: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ca678: sd $s3, 0x30($sp)
    if (s0 == 0) goto label_0x6ca774;                           // 0x006ca67c: beqz $s0, 0x6ca774
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca680: sd $s2, 0x20($sp)
    func_0010ae00();  // 10ae00                                 // 0x006ca684: jal 0x10ae00
    a0 = s0;                                                    // 0x006ca688: move $a0, $s0
    if (v0 == 0) goto label_0x6ca774;                           // 0x006ca68c: beqz $v0, 0x6ca774
    s3 = s0;                                                    // 0x006ca690: move $s3, $s0
    s7 = s3;                                                    // 0x006ca694: move $s7, $s3
    s6 = s3 + 1;                                                // 0x006ca698: addiu $s6, $s3, 1
    a1 = *(uint8_t*)(s3);                                       // 0x006ca69c: lbu $a1, 0($s3)
    goto label_0x6ca6b4;                                        // 0x006ca6a0: b 0x6ca6b4
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ca6a4: lw $a0, 4($s1)
label_0x6ca6a8:
    s3 = s6;                                                    // 0x006ca6a8: move $s3, $s6
label_0x6ca6ac:
    a1 = *(uint8_t*)(s3);                                       // 0x006ca6ac: lbu $a1, 0($s3)
    s6 = s3 + 1;                                                // 0x006ca6b0: addiu $s6, $s3, 1
label_0x6ca6b4:
    v0 = a1 << 0x18;                                            // 0x006ca6b4: sll $v0, $a1, 0x18
    v1 = 0x3a;                                                  // 0x006ca6b8: addiu $v1, $zero, 0x3a
    v0 = v0 >> 0x18;                                            // 0x006ca6bc: sra $v0, $v0, 0x18
    if (v0 == v1) goto label_0x6ca6d4;                          // 0x006ca6c0: beq $v0, $v1, 0x6ca6d4
    s5 = s7;                                                    // 0x006ca6c4: move $s5, $s7
    if (v0 != 0) { s3 = s6; goto label_0x6ca6ac; }              // 0x006ca6c8: bnezl $v0, 0x6ca6ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca6cc: move $s3, $s6
    s5 = s7;                                                    // 0x006ca6d0: move $s5, $s7
label_0x6ca6d4:
    s4 = s3 - s5;                                               // 0x006ca6d4: subu $s4, $s3, $s5
    if (s4 == 0) goto label_0x6ca6b4;                           // 0x006ca6d8: beqz $s4, 0x6ca6b4
    s7 = s6;                                                    // 0x006ca6dc: move $s7, $s6
    if (a0 <= 0) goto label_0x6ca71c;                           // 0x006ca6e0: blez $a0, 0x6ca71c
    s0 = 0;                                                     // 0x006ca6e4: move $s0, $zero
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006ca6e8: lw $v1, 8($s1)
    /* nop */                                                   // 0x006ca6ec: nop 
label_0x6ca6f0:
    v0 = s0 << 2;                                               // 0x006ca6f0: sll $v0, $s0, 2
    a1 = s5;                                                    // 0x006ca6f4: move $a1, $s5
    a2 = s4;                                                    // 0x006ca6f8: move $a2, $s4
    v0 = v0 + v1;                                               // 0x006ca6fc: addu $v0, $v0, $v1
    s0 = s0 + 1;                                                // 0x006ca700: addiu $s0, $s0, 1
    func_0010b0e8();  // 10b0e8                                 // 0x006ca704: jal 0x10b0e8
    a0 = *(int32_t*)(v0);                                       // 0x006ca708: lw $a0, 0($v0)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ca70c: lw $a0, 4($s1)
    v0 = (s0 < a0) ? 1 : 0;                                     // 0x006ca710: slt $v0, $s0, $a0
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 8); goto label_0x6ca6f0; }  // 0x006ca714: bnezl $v0, 0x6ca6f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca718: lw $v1, 8($s1)
label_0x6ca71c:
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006ca71c: lw $v1, 0x10($s1)
    v0 = a0 + 1;                                                // 0x006ca720: addiu $v0, $a0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006ca724: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x6ca7dc;                           // 0x006ca728: beqz $v0, 0x6ca7dc
    v0 = v1 + 0xa;                                              // 0x006ca72c: addiu $v0, $v1, 0xa
    a0 = v0 << 2;                                               // 0x006ca730: sll $a0, $v0, 2
    func_006e0128();  // 6e0128                                 // 0x006ca734: jal 0x6e0128
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006ca738: sw $v0, 0x10($s1)
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006ca73c: lw $a0, 0x10($s1)
    s2 = v0;                                                    // 0x006ca740: move $s2, $v0
    func_006e0128();  // 6e0128                                 // 0x006ca744: jal 0x6e0128
    a0 = a0 << 2;                                               // 0x006ca748: sll $a0, $a0, 2
    if (s2 == 0) goto label_0x6ca75c;                           // 0x006ca74c: beqz $s2, 0x6ca75c
    s0 = v0;                                                    // 0x006ca750: move $s0, $v0
    if (s0 != 0) { a2 = *(int32_t*)((s1) + 0x10); goto label_0x6ca77c; }  // 0x006ca754: bnezl $s0, 0x6ca77c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca758: lw $a2, 0x10($s1)
label_0x6ca75c:
    a0 = 0xb;                                                   // 0x006ca75c: addiu $a0, $zero, 0xb
    a1 = 0xd5;                                                  // 0x006ca760: addiu $a1, $zero, 0xd5
    a2 = 0x21;                                                  // 0x006ca764: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ca768: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ca76c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ca770: move $t0, $zero
label_0x6ca774:
    goto label_0x6ca864;                                        // 0x006ca774: b 0x6ca864
    v0 = 0;                                                     // 0x006ca778: move $v0, $zero
label_0x6ca77c:
    a0 = s2;                                                    // 0x006ca77c: move $a0, $s2
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006ca780: lw $a1, 8($s1)
    a2 = a2 + -0xa;                                             // 0x006ca784: addiu $a2, $a2, -0xa
    func_00107ab8();  // 107ab8                                 // 0x006ca788: jal 0x107ab8
    a2 = a2 << 2;                                               // 0x006ca78c: sll $a2, $a2, 2
    a2 = *(int32_t*)((s1) + 0x10);                              // 0x006ca790: lw $a2, 0x10($s1)
    a0 = s0;                                                    // 0x006ca794: move $a0, $s0
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006ca798: lw $a1, 0xc($s1)
    a2 = a2 + -0xa;                                             // 0x006ca79c: addiu $a2, $a2, -0xa
    func_00107ab8();  // 107ab8                                 // 0x006ca7a0: jal 0x107ab8
    a2 = a2 << 2;                                               // 0x006ca7a4: sll $a2, $a2, 2
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ca7a8: lw $a0, 8($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6ca7c0; }  // 0x006ca7ac: beqzl $a0, 0x6ca7c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca7b0: lw $a0, 0xc($s1)
    func_006e0178();  // 6e0178                                 // 0x006ca7b4: jal 0x6e0178
    /* nop */                                                   // 0x006ca7b8: nop 
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006ca7bc: lw $a0, 0xc($s1)
label_0x6ca7c0:
    if (a0 == 0) { *(uint32_t*)((s1) + 8) = s2; goto label_0x6ca7d4; }  // 0x006ca7c0: beqzl $a0, 0x6ca7d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca7c4: sw $s2, 8($s1)
    func_006e0178();  // 6e0178                                 // 0x006ca7c8: jal 0x6e0178
    /* nop */                                                   // 0x006ca7cc: nop 
    *(uint32_t*)((s1) + 8) = s2;                                // 0x006ca7d0: sw $s2, 8($s1)
label_0x6ca7d4:
    *(uint32_t*)((s1) + 0xc) = s0;                              // 0x006ca7d4: sw $s0, 0xc($s1)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ca7d8: lw $a0, 4($s1)
label_0x6ca7dc:
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006ca7dc: lw $v1, 0xc($s1)
    v0 = a0 << 2;                                               // 0x006ca7e0: sll $v0, $a0, 2
    a0 = s4 + 1;                                                // 0x006ca7e4: addiu $a0, $s4, 1
    v0 = v0 + v1;                                               // 0x006ca7e8: addu $v0, $v0, $v1
    func_006e0128();  // 6e0128                                 // 0x006ca7ec: jal 0x6e0128
    *(uint32_t*)(v0) = fp;                                      // 0x006ca7f0: sw $fp, 0($v0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006ca7f4: lw $v1, 4($s1)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ca7f8: lw $a0, 8($s1)
    v1 = v1 << 2;                                               // 0x006ca7fc: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006ca800: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x006ca804: sw $v0, 0($v1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006ca808: lw $v0, 4($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006ca80c: lw $v1, 8($s1)
    v0 = v0 << 2;                                               // 0x006ca810: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006ca814: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006ca818: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6ca774;                           // 0x006ca81c: beqz $a0, 0x6ca774
    a1 = s5;                                                    // 0x006ca820: move $a1, $s5
    func_0010b2a0();  // 10b2a0                                 // 0x006ca824: jal 0x10b2a0
    a2 = s4;                                                    // 0x006ca828: move $a2, $s4
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006ca82c: lw $v1, 4($s1)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ca830: lw $a0, 8($s1)
    v1 = v1 << 2;                                               // 0x006ca834: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006ca838: addu $v1, $v1, $a0
    v0 = *(int32_t*)(v1);                                       // 0x006ca83c: lw $v0, 0($v1)
    v0 = v0 + s4;                                               // 0x006ca840: addu $v0, $v0, $s4
    *(uint8_t*)(v0) = 0;                                        // 0x006ca844: sb $zero, 0($v0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006ca848: lw $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006ca84c: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006ca850: sw $v1, 4($s1)
    v0 = *(int8_t*)(s3);                                        // 0x006ca854: lb $v0, 0($s3)
    if (v0 != 0) goto label_0x6ca6a8;                           // 0x006ca858: bnez $v0, 0x6ca6a8
    a0 = v1;                                                    // 0x006ca85c: move $a0, $v1
    v0 = 1;                                                     // 0x006ca860: addiu $v0, $zero, 1
label_0x6ca864:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ca864: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006ca868: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006ca86c: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ca870: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ca874: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ca878: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ca87c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca880: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca884: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca888: ld $s0, 0($sp)
    return;                                                     // 0x006ca88c: jr $ra
    sp = sp + 0xa0;                                             // 0x006ca890: addiu $sp, $sp, 0xa0
}