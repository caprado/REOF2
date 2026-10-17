void func_00178c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00178c90: addiu $sp, $sp, -0x10
    a2 = a1;                                                    // 0x00178c94: move $a2, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x00178c98: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 0x1c48);                            // 0x00178c9c: lw $a1, 0x1c48($a0)
    ra = *(int64_t*)(sp);                                       // 0x00178ca0: ld $ra, 0($sp)
    return func_001678f0();  // Tail call                       // 0x00178ca4: j 0x1678f0
    sp = sp + 0x10;                                             // 0x00178ca8: addiu $sp, $sp, 0x10
}