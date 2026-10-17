void func_0010a768() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0010a768: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0010a76c: sd $ra, 0($sp)
    a1 = *(int16_t*)((a0) + 0xe);                               // 0x0010a770: lh $a1, 0xe($a0)
    ra = *(int64_t*)(sp);                                       // 0x0010a774: ld $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x54);                              // 0x0010a778: lw $a0, 0x54($a0)
    return func_001039f8();  // Tail call                       // 0x0010a77c: j 0x1039f8
    sp = sp + 0x10;                                             // 0x0010a780: addiu $sp, $sp, 0x10
}