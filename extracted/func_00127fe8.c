void func_00127fe8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00127fe8: addiu $sp, $sp, -0x10
    a1 = a0 + a1;                                               // 0x00127fec: addu $a1, $a0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x00127ff0: sd $ra, 0($sp)
    a1 = a1 + -1;                                               // 0x00127ff4: addiu $a1, $a1, -1
    ra = *(int64_t*)(sp);                                       // 0x00127ff8: ld $ra, 0($sp)
    return func_00114d18();  // Tail call                       // 0x00127ffc: j 0x114d18
    sp = sp + 0x10;                                             // 0x00128000: addiu $sp, $sp, 0x10
}