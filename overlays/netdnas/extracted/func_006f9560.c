void func_006f9560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006f9560: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006f9564: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006f9568: sd $fp, 0xd0($sp)
    s4 = a0;                                                    // 0x006f956c: move $s4, $a0
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006f9570: sd $s7, 0xc0($sp)
    fp = a2;                                                    // 0x006f9574: move $fp, $a2
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006f9578: sd $s6, 0xb0($sp)
    s7 = a1;                                                    // 0x006f957c: move $s7, $a1
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006f9580: sd $s5, 0xa0($sp)
    s6 = a3;                                                    // 0x006f9584: move $s6, $a3
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006f9588: sd $s2, 0x70($sp)
    s5 = t0;                                                    // 0x006f958c: move $s5, $t0
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006f9590: sd $s1, 0x60($sp)
    s2 = t2;                                                    // 0x006f9594: move $s2, $t2
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006f9598: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006f959c: sd $s0, 0x50($sp)
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006f95a0: sd $ra, 0xe0($sp)
    func_006d4238();  // 6d4238                                 // 0x006f95a4: jal 0x6d4238
    s1 = t1;                                                    // 0x006f95a8: move $s1, $t1
    *(uint32_t*)((sp) + 0x4c) = 0;                              // 0x006f95ac: sw $zero, 0x4c($sp)
    func_006d4d60();  // 6d4d60                                 // 0x006f95b0: jal 0x6d4d60
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x006f95b4: sw $v0, 0x48($sp)
    func_006d4d60();  // 6d4d60                                 // 0x006f95b8: jal 0x6d4d60
    s0 = v0;                                                    // 0x006f95bc: move $s0, $v0
    if (s0 == 0) goto label_0x6f96d0;                           // 0x006f95c0: beqz $s0, 0x6f96d0
    s3 = v0;                                                    // 0x006f95c4: move $s3, $v0
    if (s3 == 0) goto label_0x6f96c0;                           // 0x006f95c8: beqz $s3, 0x6f96c0
    a2 = fp;                                                    // 0x006f95cc: move $a2, $fp
    a1 = s7;                                                    // 0x006f95d0: move $a1, $s7
    a3 = s4;                                                    // 0x006f95d4: move $a3, $s4
    func_006d4fb0();  // 6d4fb0                                 // 0x006f95d8: jal 0x6d4fb0
    a0 = s0;                                                    // 0x006f95dc: move $a0, $s0
    if (v0 == 0) goto label_0x6f96c0;                           // 0x006f95e0: beqz $v0, 0x6f96c0
    a0 = s0;                                                    // 0x006f95e4: move $a0, $s0
    a1 = s6;                                                    // 0x006f95e8: move $a1, $s6
    func_006d5158();  // 6d5158                                 // 0x006f95ec: jal 0x6d5158
    a2 = s5;                                                    // 0x006f95f0: move $a2, $s5
    s4 = sp + 0x40;                                             // 0x006f95f4: addiu $s4, $sp, 0x40
    a0 = s0;                                                    // 0x006f95f8: move $a0, $s0
    a1 = sp;                                                    // 0x006f95fc: move $a1, $sp
    func_006d5160();  // 6d5160                                 // 0x006f9600: jal 0x6d5160
    a2 = s4;                                                    // 0x006f9604: move $a2, $s4
label_0x6f9608:
    if (v0 == 0) goto label_0x6f96c0;                           // 0x006f9608: beqz $v0, 0x6f96c0
    a0 = s0;                                                    // 0x006f960c: move $a0, $s0
    a1 = 0;                                                     // 0x006f9610: move $a1, $zero
    a2 = 0;                                                     // 0x006f9614: move $a2, $zero
    func_006d4fb0();  // 6d4fb0                                 // 0x006f9618: jal 0x6d4fb0
    a3 = 0;                                                     // 0x006f961c: move $a3, $zero
    if (v0 == 0) goto label_0x6f96c0;                           // 0x006f9620: beqz $v0, 0x6f96c0
    a2 = *(int32_t*)((sp) + 0x40);                              // 0x006f9624: lw $a2, 0x40($sp)
    a0 = s0;                                                    // 0x006f9628: move $a0, $s0
    func_006d5158();  // 6d5158                                 // 0x006f962c: jal 0x6d5158
    a1 = sp;                                                    // 0x006f9630: move $a1, $sp
    a0 = s3;                                                    // 0x006f9634: move $a0, $s3
    func_006d4ea8();  // 6d4ea8                                 // 0x006f9638: jal 0x6d4ea8
    a1 = s0;                                                    // 0x006f963c: move $a1, $s0
    if (v0 == 0) goto label_0x6f96c0;                           // 0x006f9640: beqz $v0, 0x6f96c0
    a0 = s0;                                                    // 0x006f9644: move $a0, $s0
    a1 = s6;                                                    // 0x006f9648: move $a1, $s6
    func_006d5158();  // 6d5158                                 // 0x006f964c: jal 0x6d5158
    a2 = s5;                                                    // 0x006f9650: move $a2, $s5
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006f9654: lw $v1, 0x48($sp)
    v0 = (v1 < s2) ? 1 : 0;                                     // 0x006f9658: slt $v0, $v1, $s2
    if (v0 == 0) goto label_0x6f9698;                           // 0x006f965c: beqz $v0, 0x6f9698
    a0 = s0;                                                    // 0x006f9660: move $a0, $s0
    a1 = s1;                                                    // 0x006f9664: move $a1, $s1
    func_006d5160();  // 6d5160                                 // 0x006f9668: jal 0x6d5160
    a2 = sp + 0x44;                                             // 0x006f966c: addiu $a2, $sp, 0x44
    if (v0 == 0) goto label_0x6f96c0;                           // 0x006f9670: beqz $v0, 0x6f96c0
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006f9674: lw $v0, 0x44($sp)
    a0 = s3;                                                    // 0x006f9678: move $a0, $s3
    a1 = sp;                                                    // 0x006f967c: move $a1, $sp
    a2 = s4;                                                    // 0x006f9680: move $a2, $s4
    s2 = s2 - v0;                                               // 0x006f9684: subu $s2, $s2, $v0
    func_006d5160();  // 6d5160                                 // 0x006f9688: jal 0x6d5160
    s1 = s1 + v0;                                               // 0x006f968c: addu $s1, $s1, $v0
    goto label_0x6f9608;                                        // 0x006f9690: b 0x6f9608
    /* nop */                                                   // 0x006f9694: nop 
label_0x6f9698:
    a2 = s4;                                                    // 0x006f9698: move $a2, $s4
    func_006d5160();  // 6d5160                                 // 0x006f969c: jal 0x6d5160
    a1 = sp;                                                    // 0x006f96a0: move $a1, $sp
    if (v0 == 0) goto label_0x6f96c0;                           // 0x006f96a4: beqz $v0, 0x6f96c0
    a0 = s1;                                                    // 0x006f96a8: move $a0, $s1
    a2 = s2;                                                    // 0x006f96ac: move $a2, $s2
    func_00107ab8();  // 107ab8                                 // 0x006f96b0: jal 0x107ab8
    a1 = sp;                                                    // 0x006f96b4: move $a1, $sp
    v0 = 1;                                                     // 0x006f96b8: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x006f96bc: sw $v0, 0x4c($sp)
label_0x6f96c0:
    if (s0 == 0) goto label_0x6f96d0;                           // 0x006f96c0: beqz $s0, 0x6f96d0
    /* nop */                                                   // 0x006f96c4: nop 
    func_006d4e30();  // 6d4e30                                 // 0x006f96c8: jal 0x6d4e30
    a0 = s0;                                                    // 0x006f96cc: move $a0, $s0
label_0x6f96d0:
    if (s3 == 0) goto label_0x6f96e4;                           // 0x006f96d0: beqz $s3, 0x6f96e4
    a0 = sp;                                                    // 0x006f96d4: move $a0, $sp
    func_006d4e30();  // 6d4e30                                 // 0x006f96d8: jal 0x6d4e30
    a0 = s3;                                                    // 0x006f96dc: move $a0, $s3
    a0 = sp;                                                    // 0x006f96e0: move $a0, $sp
label_0x6f96e4:
    a1 = 0;                                                     // 0x006f96e4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f96e8: jal 0x107c70
    a2 = 0x40;                                                  // 0x006f96ec: addiu $a2, $zero, 0x40
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006f96f0: lw $v0, 0x4c($sp)
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006f96f4: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006f96f8: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006f96fc: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006f9700: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006f9704: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006f9708: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006f970c: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006f9710: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006f9714: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006f9718: ld $s0, 0x50($sp)
    return;                                                     // 0x006f971c: jr $ra
    sp = sp + 0xf0;                                             // 0x006f9720: addiu $sp, $sp, 0xf0
}