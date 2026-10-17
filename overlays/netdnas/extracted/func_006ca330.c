void func_006ca330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca330: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca334: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ca338: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006ca33c: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ca340: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006ca344: move $s0, $a0
    a0 = a1;                                                    // 0x006ca348: move $a0, $a1
    a2 = *(int32_t*)(s0);                                       // 0x006ca34c: lw $a2, 0($s0)
    v0 = (s1 < a2) ? 1 : 0;                                     // 0x006ca350: slt $v0, $s1, $a2
    if (v0 == 0) goto label_0x6ca394;                           // 0x006ca354: beqz $v0, 0x6ca394
    v1 = a2;                                                    // 0x006ca358: move $v1, $a2
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6ca378; }  // 0x006ca35c: beqzl $a0, 0x6ca378
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca360: lw $a0, 4($s0)
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006ca364: lw $a1, 4($s0)
    func_00107ab8();  // 107ab8                                 // 0x006ca368: jal 0x107ab8
    a2 = s1;                                                    // 0x006ca36c: move $a2, $s1
    v1 = *(int32_t*)(s0);                                       // 0x006ca370: lw $v1, 0($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006ca374: lw $a0, 4($s0)
label_0x6ca378:
    a2 = v1 - s1;                                               // 0x006ca378: subu $a2, $v1, $s1
    func_00107ab8();  // 107ab8                                 // 0x006ca37c: jal 0x107ab8
    a1 = a0 + s1;                                               // 0x006ca380: addu $a1, $a0, $s1
    v1 = *(int32_t*)(s0);                                       // 0x006ca384: lw $v1, 0($s0)
    v1 = v1 - s1;                                               // 0x006ca388: subu $v1, $v1, $s1
    goto label_0x6ca3a8;                                        // 0x006ca38c: b 0x6ca3a8
    *(uint32_t*)(s0) = v1;                                      // 0x006ca390: sw $v1, 0($s0)
label_0x6ca394:
    if (a0 == 0) { *(uint32_t*)(s0) = 0; goto label_0x6ca3a8; } // 0x006ca394: beqzl $a0, 0x6ca3a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca398: sw $zero, 0($s0)
    func_00107ab8();  // 107ab8                                 // 0x006ca39c: jal 0x107ab8
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006ca3a0: lw $a1, 4($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006ca3a4: sw $zero, 0($s0)
label_0x6ca3a8:
    v0 = s1;                                                    // 0x006ca3a8: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ca3ac: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca3b0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca3b4: ld $s0, 0($sp)
    return;                                                     // 0x006ca3b8: jr $ra
    sp = sp + 0x30;                                             // 0x006ca3bc: addiu $sp, $sp, 0x30
}