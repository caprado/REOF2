void func_006af618() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006af618: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006af61c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006af620: sd $ra, 0x10($sp)
    func_006b5320();  // 6b5320                                 // 0x006af624: jal 0x6b5320
    s0 = a0;                                                    // 0x006af628: move $s0, $a0
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006af62c: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006af630: sw $zero, 0x1c($s0)
    func_006b25b8();  // 6b25b8                                 // 0x006af634: jal 0x6b25b8
    a0 = *(int32_t*)((s0) + 0x90);                              // 0x006af638: lw $a0, 0x90($s0)
    *(uint32_t*)((s0) + 0x90) = 0;                              // 0x006af63c: sw $zero, 0x90($s0)
    func_006b25b8();  // 6b25b8                                 // 0x006af640: jal 0x6b25b8
    a0 = *(int32_t*)((s0) + 0xb8);                              // 0x006af644: lw $a0, 0xb8($s0)
    *(uint32_t*)((s0) + 0xb8) = 0;                              // 0x006af648: sw $zero, 0xb8($s0)
    func_006b2ad8();  // 6b2ad8                                 // 0x006af64c: jal 0x6b2ad8
    a0 = *(int32_t*)((s0) + 0xbc);                              // 0x006af650: lw $a0, 0xbc($s0)
    a0 = *(int32_t*)((s0) + 0xc0);                              // 0x006af654: lw $a0, 0xc0($s0)
    if (a0 == 0) goto label_0x6af678;                           // 0x006af658: beqz $a0, 0x6af678
    *(uint32_t*)((s0) + 0xbc) = 0;                              // 0x006af65c: sw $zero, 0xbc($s0)
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006af660: lw $v0, 0xc8($s0)
    v0 = v0 & 2;                                                // 0x006af664: andi $v0, $v0, 2
    if (v0 != 0) { *(uint32_t*)((s0) + 0xc0) = 0; goto label_0x6af67c; }  // 0x006af668: bnezl $v0, 0x6af67c
    /* (delay slot executed only when the branch above is taken) */  // 0x006af66c: sw $zero, 0xc0($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006af670: jal 0x6b97f8
    /* nop */                                                   // 0x006af674: nop 
label_0x6af678:
    *(uint32_t*)((s0) + 0xc0) = 0;                              // 0x006af678: sw $zero, 0xc0($s0)
label_0x6af67c:
    a0 = s0;                                                    // 0x006af67c: move $a0, $s0
    func_006af5f8();  // 6af5f8                                 // 0x006af680: jal 0x6af5f8
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x006af684: sw $zero, 0xc4($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006af688: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6af69c;                           // 0x006af68c: beqz $a0, 0x6af69c
    /* nop */                                                   // 0x006af690: nop 
    func_006b97f8();  // 6b97f8                                 // 0x006af694: jal 0x6b97f8
    /* nop */                                                   // 0x006af698: nop 
label_0x6af69c:
    func_006b97f8();  // 6b97f8                                 // 0x006af69c: jal 0x6b97f8
    a0 = s0;                                                    // 0x006af6a0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006af6a4: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x006af6a8: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006af6ac: ld $s0, 0($sp)
    return;                                                     // 0x006af6b0: jr $ra
    sp = sp + 0x20;                                             // 0x006af6b4: addiu $sp, $sp, 0x20
}