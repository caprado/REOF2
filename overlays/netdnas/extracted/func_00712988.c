void func_00712988() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00712988: addiu $sp, $sp, -0x10
    a2 = 0x74 << 16;                                            // 0x0071298c: lui $a2, 0x74
    *(uint64_t*)(sp) = s0;                                      // 0x00712990: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00712994: move $s0, $a0
    a2 = 0x007467b0;  // a2 + 0x67b0                            // 0x00712998: addiu $a2, $a2, 0x67b0
    a0 = a1;                                                    // 0x0071299c: move $a0, $a1
    *(uint64_t*)((sp) + 8) = ra;                                // 0x007129a0: sd $ra, 8($sp)
    func_0070b5b8();  // 70b5b8                                 // 0x007129a4: jal 0x70b5b8
    a1 = s0;                                                    // 0x007129a8: move $a1, $s0
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x7129c8; } // 0x007129ac: bnezl $v0, 0x7129c8
    /* (delay slot executed only when the branch above is taken) */  // 0x007129b0: ld $s0, 0($sp)
    a0 = *(int32_t*)(s0);                                       // 0x007129b4: lw $a0, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x007129b8: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007129bc: ld $s0, 0($sp)
    return func_00711518();  // Tail call                       // 0x007129c0: j 0x711518
    sp = sp + 0x10;                                             // 0x007129c4: addiu $sp, $sp, 0x10
label_0x7129c8:
    ra = *(int64_t*)((sp) + 8);                                 // 0x007129c8: ld $ra, 8($sp)
    return;                                                     // 0x007129cc: jr $ra
    sp = sp + 0x10;                                             // 0x007129d0: addiu $sp, $sp, 0x10
}