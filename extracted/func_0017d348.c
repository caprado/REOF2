void func_0017d348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017d348: addiu $sp, $sp, -0x10
    a0 = a0 + 0x5c;                                             // 0x0017d34c: addiu $a0, $a0, 0x5c
    *(uint64_t*)(sp) = ra;                                      // 0x0017d350: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0017d354: lw $a1, 4($a0)
    ra = *(int64_t*)(sp);                                       // 0x0017d358: ld $ra, 0($sp)
    a0 = *(int32_t*)(a0);                                       // 0x0017d35c: lw $a0, 0($a0)
    return func_0017e268();  // Tail call                       // 0x0017d360: j 0x17e268
    sp = sp + 0x10;                                             // 0x0017d364: addiu $sp, $sp, 0x10
}