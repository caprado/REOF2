void func_0014f370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0014f370: addiu $sp, $sp, -0x10
    a2 = 0x21 << 16;                                            // 0x0014f374: lui $a2, 0x21
    *(uint64_t*)(sp) = ra;                                      // 0x0014f378: sd $ra, 0($sp)
    a2 = 0x00210e08;  // a2 + 0xe08                             // 0x0014f37c: addiu $a2, $a2, 0xe08
    ra = *(int64_t*)(sp);                                       // 0x0014f380: ld $ra, 0($sp)
    return func_0014f390();  // Tail call                       // 0x0014f384: j 0x14f390
    sp = sp + 0x10;                                             // 0x0014f388: addiu $sp, $sp, 0x10
}