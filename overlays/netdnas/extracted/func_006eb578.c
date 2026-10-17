void func_006eb578() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006eb578: addiu $sp, $sp, -0xc0
    v0 = 0x74 << 16;                                            // 0x006eb57c: lui $v0, 0x74
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006eb580: sd $s7, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006eb584: sd $s6, 0x90($sp)
    s7 = 0;                                                     // 0x006eb588: move $s7, $zero
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006eb58c: sd $s5, 0x80($sp)
    s6 = 0;                                                     // 0x006eb590: move $s6, $zero
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006eb594: sd $s4, 0x70($sp)
    s5 = a2;                                                    // 0x006eb598: move $s5, $a2
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006eb59c: sd $s3, 0x60($sp)
    s4 = a3;                                                    // 0x006eb5a0: move $s4, $a3
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006eb5a4: sd $s2, 0x50($sp)
    s3 = a1;                                                    // 0x006eb5a8: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006eb5ac: sd $s0, 0x30($sp)
    s2 = 0x00744130;  // v0 + 0x4130                            // 0x006eb5b0: addiu $s2, $v0, 0x4130
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006eb5b4: sd $ra, 0xb0($sp)
    s0 = a0;                                                    // 0x006eb5b8: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006eb5bc: sd $s1, 0x40($sp)
label_0x6eb5c0:
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006eb5c0: lw $v0, 0xdc($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb5c4: lw $a0, 0x128($s0)
    func_006d1a68();  // 6d1a68                                 // 0x006eb5c8: jal 0x6d1a68
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006eb5cc: lw $a1, 0x108($v0)
    if (v0 == 0) goto label_0x6eb6a8;                           // 0x006eb5d0: beqz $v0, 0x6eb6a8
    v0 = 0;                                                     // 0x006eb5d4: move $v0, $zero
    func_0010ae00();  // 10ae00                                 // 0x006eb5d8: jal 0x10ae00
    a0 = *(int32_t*)(s2);                                       // 0x006eb5dc: lw $a0, 0($s2)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb5e0: lw $a0, 0x128($s0)
    a2 = v0;                                                    // 0x006eb5e4: move $a2, $v0
    func_006d1b50();  // 6d1b50                                 // 0x006eb5e8: jal 0x6d1b50
    a1 = *(int32_t*)(s2);                                       // 0x006eb5ec: lw $a1, 0($s2)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb5f0: lw $a0, 0x128($s0)
    a1 = s5;                                                    // 0x006eb5f4: move $a1, $s5
    func_006d1b50();  // 6d1b50                                 // 0x006eb5f8: jal 0x6d1b50
    a2 = s4;                                                    // 0x006eb5fc: move $a2, $s4
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x006eb600: lw $a1, 0x54($s0)
    a2 = 0x20;                                                  // 0x006eb604: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb608: lw $a0, 0x128($s0)
    func_006d1b50();  // 6d1b50                                 // 0x006eb60c: jal 0x6d1b50
    a1 = a1 + 0x64;                                             // 0x006eb610: addiu $a1, $a1, 0x64
    a1 = *(int32_t*)((s0) + 0x54);                              // 0x006eb614: lw $a1, 0x54($s0)
    a2 = 0x20;                                                  // 0x006eb618: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb61c: lw $a0, 0x128($s0)
    func_006d1b50();  // 6d1b50                                 // 0x006eb620: jal 0x6d1b50
    a1 = a1 + 0x44;                                             // 0x006eb624: addiu $a1, $a1, 0x44
    s1 = sp + 0x20;                                             // 0x006eb628: addiu $s1, $sp, 0x20
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb62c: lw $a0, 0x128($s0)
    a1 = sp;                                                    // 0x006eb630: move $a1, $sp
    func_006d1b80();  // 6d1b80                                 // 0x006eb634: jal 0x6d1b80
    a2 = s1;                                                    // 0x006eb638: move $a2, $s1
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006eb63c: lw $v0, 0xdc($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb640: lw $a0, 0x128($s0)
    func_006d1a68();  // 6d1a68                                 // 0x006eb644: jal 0x6d1a68
    a1 = *(int32_t*)((v0) + 0x104);                             // 0x006eb648: lw $a1, 0x104($v0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0x128); goto label_0x6eb65c; }  // 0x006eb64c: bnezl $v0, 0x6eb65c
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb650: lw $a0, 0x128($s0)
    goto label_0x6eb6a8;                                        // 0x006eb654: b 0x6eb6a8
    v0 = 0;                                                     // 0x006eb658: move $v0, $zero
label_0x6eb65c:
    a1 = s5;                                                    // 0x006eb65c: move $a1, $s5
    a2 = s4;                                                    // 0x006eb660: move $a2, $s4
    func_006d1b50();  // 6d1b50                                 // 0x006eb664: jal 0x6d1b50
    s6 = s6 + 1;                                                // 0x006eb668: addiu $s6, $s6, 1
    s2 = s2 + 4;                                                // 0x006eb66c: addiu $s2, $s2, 4
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb670: lw $a0, 0x128($s0)
    a1 = sp;                                                    // 0x006eb674: move $a1, $sp
    func_006d1b50();  // 6d1b50                                 // 0x006eb678: jal 0x6d1b50
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006eb67c: lw $a2, 0x20($sp)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006eb680: lw $a0, 0x128($s0)
    a1 = s3;                                                    // 0x006eb684: move $a1, $s3
    func_006d1b80();  // 6d1b80                                 // 0x006eb688: jal 0x6d1b80
    a2 = s1;                                                    // 0x006eb68c: move $a2, $s1
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006eb690: lw $v0, 0x20($sp)
    v1 = (s6 < 3) ? 1 : 0;                                      // 0x006eb694: slti $v1, $s6, 3
    s7 = s7 + v0;                                               // 0x006eb698: addu $s7, $s7, $v0
    if (v1 != 0) goto label_0x6eb5c0;                           // 0x006eb69c: bnez $v1, 0x6eb5c0
    s3 = s3 + v0;                                               // 0x006eb6a0: addu $s3, $s3, $v0
    v0 = s7;                                                    // 0x006eb6a4: move $v0, $s7
label_0x6eb6a8:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006eb6a8: ld $ra, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006eb6ac: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006eb6b0: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006eb6b4: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006eb6b8: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006eb6bc: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006eb6c0: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006eb6c4: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006eb6c8: ld $s0, 0x30($sp)
    return;                                                     // 0x006eb6cc: jr $ra
    sp = sp + 0xc0;                                             // 0x006eb6d0: addiu $sp, $sp, 0xc0
}