void func_00543080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 2;                                                     // 0x00543080: addiu $a1, $zero, 2
    a2 = 0;                                                     // 0x00543084: move $a2, $zero
    a3 = 0x3c;                                                  // 0x00543088: addiu $a3, $zero, 0x3c
    return func_00543140();  // Tail call                       // 0x0054308c: j 0x543140
    t0 = 1;                                                     // 0x00543090: addiu $t0, $zero, 1
}