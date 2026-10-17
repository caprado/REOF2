void func_006b3cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b3cc0: addiu $sp, $sp, -0x10
    t1 = a1;                                                    // 0x006b3cc4: move $t1, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x006b3cc8: sd $ra, 0($sp)
    t2 = a2;                                                    // 0x006b3ccc: move $t2, $a2
    a1 = a0 + 0xc;                                              // 0x006b3cd0: addiu $a1, $a0, 0xc
    a3 = 0;                                                     // 0x006b3cd4: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x006b3cd8: ld $ra, 0($sp)
    a2 = 1;                                                     // 0x006b3cdc: addiu $a2, $zero, 1
    t0 = 0;                                                     // 0x006b3ce0: move $t0, $zero
    return func_006b5900();  // Tail call                       // 0x006b3ce4: j 0x6b5900
    sp = sp + 0x10;                                             // 0x006b3ce8: addiu $sp, $sp, 0x10
}