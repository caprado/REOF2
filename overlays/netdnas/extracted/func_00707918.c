void func_00707918() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00707918: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x0070791c: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00707920: sd $ra, 0($sp)
    a3 = a1;                                                    // 0x00707924: move $a3, $a1
    a0 = 0x30;                                                  // 0x00707928: addiu $a0, $zero, 0x30
    t0 = a3 + 4;                                                // 0x0070792c: addiu $t0, $a3, 4
    a1 = *(int32_t*)((v0) + 0xc);                               // 0x00707930: lw $a1, 0xc($v0)
    a2 = *(int32_t*)((v0) + 0x10);                              // 0x00707934: lw $a2, 0x10($v0)
    ra = *(int64_t*)(sp);                                       // 0x00707938: ld $ra, 0($sp)
    return func_0070a2c8();  // Tail call                       // 0x0070793c: j 0x70a2c8
    sp = sp + 0x10;                                             // 0x00707940: addiu $sp, $sp, 0x10
}