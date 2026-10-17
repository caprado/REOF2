void func_006af588() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006af588: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006af58c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006af590: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006af594: move $s0, $a0
    *(uint32_t*)((s0) + 0xe8) = 0;                              // 0x006af598: sw $zero, 0xe8($s0)
    *(uint32_t*)((s0) + 0xf0) = 0;                              // 0x006af59c: sw $zero, 0xf0($s0)
    func_006b2ad8();  // 6b2ad8                                 // 0x006af5a0: jal 0x6b2ad8
    a0 = *(int32_t*)((s0) + 0xf4);                              // 0x006af5a4: lw $a0, 0xf4($s0)
    a0 = *(int32_t*)((s0) + 0xec);                              // 0x006af5a8: lw $a0, 0xec($s0)
    if (a0 == 0) goto label_0x6af5c0;                           // 0x006af5ac: beqz $a0, 0x6af5c0
    *(uint32_t*)((s0) + 0xf4) = 0;                              // 0x006af5b0: sw $zero, 0xf4($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006af5b4: jal 0x6b97f8
    /* nop */                                                   // 0x006af5b8: nop 
    *(uint32_t*)((s0) + 0xec) = 0;                              // 0x006af5bc: sw $zero, 0xec($s0)
label_0x6af5c0:
    a0 = *(int32_t*)((s0) + 0xf8);                              // 0x006af5c0: lw $a0, 0xf8($s0)
    if (a0 == 0) { *(uint64_t*)((s0) + 0x110) = 0; goto label_0x6af5dc; }  // 0x006af5c4: beqzl $a0, 0x6af5dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006af5c8: sd $zero, 0x110($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006af5cc: jal 0x6b97f8
    /* nop */                                                   // 0x006af5d0: nop 
    *(uint32_t*)((s0) + 0xf8) = 0;                              // 0x006af5d4: sw $zero, 0xf8($s0)
    *(uint64_t*)((s0) + 0x110) = 0;                             // 0x006af5d8: sd $zero, 0x110($s0)
label_0x6af5dc:
    v0 = 0;                                                     // 0x006af5dc: move $v0, $zero
    *(uint64_t*)((s0) + 0x100) = 0;                             // 0x006af5e0: sd $zero, 0x100($s0)
    *(uint32_t*)((s0) + 0x108) = 0;                             // 0x006af5e4: sw $zero, 0x108($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006af5e8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006af5ec: ld $s0, 0($sp)
    return;                                                     // 0x006af5f0: jr $ra
    sp = sp + 0x20;                                             // 0x006af5f4: addiu $sp, $sp, 0x20
}