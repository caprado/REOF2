void func_00137508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00137508: addiu $sp, $sp, -0x10
    a0 = 0x20 << 16;                                            // 0x0013750c: lui $a0, 0x20
    *(uint64_t*)(sp) = ra;                                      // 0x00137510: sd $ra, 0($sp)
    a0 = 0x00202188;  // a0 + 0x2188                            // 0x00137514: addiu $a0, $a0, 0x2188
    ra = *(int64_t*)(sp);                                       // 0x00137518: ld $ra, 0($sp)
    return func_001373f8();  // Tail call                       // 0x0013751c: j 0x1373f8
    sp = sp + 0x10;                                             // 0x00137520: addiu $sp, $sp, 0x10
}