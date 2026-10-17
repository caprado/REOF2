void func_006af448() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006af448: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006af44c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006af450: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006af454: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006af458: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006af45c: move $s0, $a0
label_0x6af460:
    if (s0 == 0) goto label_0x6af480;                           // 0x006af460: beqz $s0, 0x6af480
    v0 = s0;                                                    // 0x006af464: move $v0, $s0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006af468: lw $a0, 8($s0)
    func_006b3b90();  // 6b3b90                                 // 0x006af46c: jal 0x6b3b90
    a1 = s1;                                                    // 0x006af470: move $a1, $s1
    if (v0 != 0) { s0 = *(int32_t*)(s0); goto label_0x6af460; } // 0x006af474: bnezl $v0, 0x6af460
    /* (delay slot executed only when the branch above is taken) */  // 0x006af478: lw $s0, 0($s0)
    v0 = s0;                                                    // 0x006af47c: move $v0, $s0
label_0x6af480:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006af480: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006af484: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006af488: ld $s0, 0($sp)
    return;                                                     // 0x006af48c: jr $ra
    sp = sp + 0x30;                                             // 0x006af490: addiu $sp, $sp, 0x30
}