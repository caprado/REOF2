void func_00134b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00134b70: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x00134b74: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00134b78: sd $ra, 0($sp)
    a3 = v0 + 0x32;                                             // 0x00134b7c: addiu $a3, $v0, 0x32
    a0 = a2;                                                    // 0x00134b80: move $a0, $a2
    a2 = v0 + 0x30;                                             // 0x00134b84: addiu $a2, $v0, 0x30
    ra = *(int64_t*)(sp);                                       // 0x00134b88: ld $ra, 0($sp)
    return func_001261d0();  // Tail call                       // 0x00134b8c: j 0x1261d0
    sp = sp + 0x10;                                             // 0x00134b90: addiu $sp, $sp, 0x10
}