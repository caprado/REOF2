void func_006f9360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f9360: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f9364: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f9368: sd $ra, 0x10($sp)
    func_006f92d0();  // 6f92d0                                 // 0x006f936c: jal 0x6f92d0
    s0 = a0;                                                    // 0x006f9370: move $s0, $a0
    a0 = s0;                                                    // 0x006f9374: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f9378: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f937c: ld $s0, 0($sp)
    return func_006f9388();  // Tail call                       // 0x006f9380: j 0x6f9388
    sp = sp + 0x20;                                             // 0x006f9384: addiu $sp, $sp, 0x20
}