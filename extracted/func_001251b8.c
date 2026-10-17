void func_001251b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001251b8: addiu $sp, $sp, -0x10
    a1 = a1 << 1;                                               // 0x001251bc: sll $a1, $a1, 1
    *(uint64_t*)(sp) = ra;                                      // 0x001251c0: sd $ra, 0($sp)
    a2 = a3;                                                    // 0x001251c4: move $a2, $a3
    a1 = a0 + a1;                                               // 0x001251c8: addu $a1, $a0, $a1
    ra = *(int64_t*)(sp);                                       // 0x001251cc: ld $ra, 0($sp)
    return func_00125118();  // Tail call                       // 0x001251d0: j 0x125118
    sp = sp + 0x10;                                             // 0x001251d4: addiu $sp, $sp, 0x10
}