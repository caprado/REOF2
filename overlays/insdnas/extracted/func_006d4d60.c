void func_006d4d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d4d60: addiu $sp, $sp, -0x10
    v0 = a3;                                                    // 0x006d4d64: move $v0, $a3
    *(uint64_t*)(sp) = ra;                                      // 0x006d4d68: sd $ra, 0($sp)
    t1 = t0;                                                    // 0x006d4d6c: move $t1, $t0
    a3 = a1;                                                    // 0x006d4d70: move $a3, $a1
    t0 = v0;                                                    // 0x006d4d74: move $t0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006d4d78: ld $ra, 0($sp)
    return func_006d4b88();  // Tail call                       // 0x006d4d7c: j 0x6d4b88
    sp = sp + 0x10;                                             // 0x006d4d80: addiu $sp, $sp, 0x10
}