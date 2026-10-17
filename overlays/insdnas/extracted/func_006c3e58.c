void func_006c3e58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c3e58: addiu $sp, $sp, -0x10
    a2 = 0x6e << 16;                                            // 0x006c3e5c: lui $a2, 0x6e
    *(uint64_t*)(sp) = s0;                                      // 0x006c3e60: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c3e64: move $s0, $a0
    a2 = 0x006da510;  // a2 + -0x5af0                           // 0x006c3e68: addiu $a2, $a2, -0x5af0
    a0 = a1;                                                    // 0x006c3e6c: move $a0, $a1
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006c3e70: sd $ra, 8($sp)
    func_006bca88();  // 6bca88                                 // 0x006c3e74: jal 0x6bca88
    a1 = s0;                                                    // 0x006c3e78: move $a1, $s0
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c3e98; } // 0x006c3e7c: bnezl $v0, 0x6c3e98
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3e80: ld $s0, 0($sp)
    a0 = *(int32_t*)(s0);                                       // 0x006c3e84: lw $a0, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006c3e88: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c3e8c: ld $s0, 0($sp)
    return func_006c29e8();  // Tail call                       // 0x006c3e90: j 0x6c29e8
    sp = sp + 0x10;                                             // 0x006c3e94: addiu $sp, $sp, 0x10
label_0x6c3e98:
    ra = *(int64_t*)((sp) + 8);                                 // 0x006c3e98: ld $ra, 8($sp)
    return;                                                     // 0x006c3e9c: jr $ra
    sp = sp + 0x10;                                             // 0x006c3ea0: addiu $sp, $sp, 0x10
}