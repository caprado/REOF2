void func_0016fba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0016fba0: addiu $sp, $sp, -0x10
    a1 = 0xff00 << 16;                                          // 0x0016fba4: lui $a1, 0xff00
    *(uint64_t*)(sp) = ra;                                      // 0x0016fba8: sd $ra, 0($sp)
    a1 = 0xff000f0d;  // a1 | 0xf0d                             // 0x0016fbac: ori $a1, $a1, 0xf0d
    ra = *(int64_t*)(sp);                                       // 0x0016fbb0: ld $ra, 0($sp)
    return func_001698d0();  // Tail call                       // 0x0016fbb4: j 0x1698d0
    sp = sp + 0x10;                                             // 0x0016fbb8: addiu $sp, $sp, 0x10
}