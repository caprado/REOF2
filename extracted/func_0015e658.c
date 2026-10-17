void func_0015e658() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015e658: addiu $sp, $sp, -0x10
    a1 = 0x1b;                                                  // 0x0015e65c: addiu $a1, $zero, 0x1b
    *(uint64_t*)(sp) = ra;                                      // 0x0015e660: sd $ra, 0($sp)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0015e664: lwc1 $f0, 0($a0)
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0015e668: cvt.w.s $f1, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0015e66c: mfc1 $a2, $f1
    func_0015fb78();  // 15fb78                                 // 0x0015e670: jal 0x15fb78
    a0 = 0;                                                     // 0x0015e674: move $a0, $zero
    a0 = 0;                                                     // 0x0015e678: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0015e67c: ld $ra, 0($sp)
    a1 = 7;                                                     // 0x0015e680: addiu $a1, $zero, 7
    a2 = 1;                                                     // 0x0015e684: addiu $a2, $zero, 1
    return func_0015fb78();  // Tail call                       // 0x0015e688: j 0x15fb78
    sp = sp + 0x10;                                             // 0x0015e68c: addiu $sp, $sp, 0x10
}