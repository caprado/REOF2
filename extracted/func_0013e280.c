void func_0013e280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013e280: addiu $sp, $sp, -0x10
    a0 = 0xd;                                                   // 0x0013e284: addiu $a0, $zero, 0xd
    *(uint64_t*)(sp) = ra;                                      // 0x0013e288: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x0013e28c: move $a1, $zero
    a2 = 0;                                                     // 0x0013e290: move $a2, $zero
    a3 = 0;                                                     // 0x0013e294: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x0013e298: ld $ra, 0($sp)
    t0 = 0;                                                     // 0x0013e29c: move $t0, $zero
    return func_00139120();  // Tail call                       // 0x0013e2a0: j 0x139120
    sp = sp + 0x10;                                             // 0x0013e2a4: addiu $sp, $sp, 0x10
}