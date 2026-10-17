void func_0013e258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013e258: addiu $sp, $sp, -0x10
    a0 = 0xc;                                                   // 0x0013e25c: addiu $a0, $zero, 0xc
    *(uint64_t*)(sp) = ra;                                      // 0x0013e260: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x0013e264: move $a1, $zero
    a2 = 0;                                                     // 0x0013e268: move $a2, $zero
    a3 = 0;                                                     // 0x0013e26c: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x0013e270: ld $ra, 0($sp)
    t0 = 0;                                                     // 0x0013e274: move $t0, $zero
    return func_00139120();  // Tail call                       // 0x0013e278: j 0x139120
    sp = sp + 0x10;                                             // 0x0013e27c: addiu $sp, $sp, 0x10
}