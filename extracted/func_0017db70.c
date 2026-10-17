void func_0017db70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017db70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017db74: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x0017db78: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x0017db7c: sd $s0, 0($sp)
    s0 = s2 + 0x200;                                            // 0x0017db80: addiu $s0, $s2, 0x200
    a3 = s0;                                                    // 0x0017db84: move $a3, $s0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017db88: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017db8c: sd $ra, 0x18($sp)
    func_0017d7b0();  // 17d7b0                                 // 0x0017db90: jal 0x17d7b0
    s1 = a0;                                                    // 0x0017db94: move $s1, $a0
    a0 = s1;                                                    // 0x0017db98: move $a0, $s1
    a1 = s0;                                                    // 0x0017db9c: move $a1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017dba0: ld $s0, 0($sp)
    a2 = s2;                                                    // 0x0017dba4: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017dba8: ld $s2, 0x10($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017dbac: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017dbb0: ld $ra, 0x18($sp)
    return func_0017dbc0();  // Tail call                       // 0x0017dbb4: j 0x17dbc0
    sp = sp + 0x20;                                             // 0x0017dbb8: addiu $sp, $sp, 0x20
}