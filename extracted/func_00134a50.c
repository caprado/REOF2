void func_00134a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00134a50: addiu $sp, $sp, -0x10
    a0 = 0x20 << 16;                                            // 0x00134a54: lui $a0, 0x20
    *(uint64_t*)(sp) = ra;                                      // 0x00134a58: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x00134a5c: move $a1, $zero
    a0 = 0x00201db8;  // a0 + 0x1db8                            // 0x00134a60: addiu $a0, $a0, 0x1db8
    a2 = 0x3c0;                                                 // 0x00134a64: addiu $a2, $zero, 0x3c0
    ra = *(int64_t*)(sp);                                       // 0x00134a68: ld $ra, 0($sp)
    return func_00107c70();  // Tail call                       // 0x00134a6c: j 0x107c70
    sp = sp + 0x10;                                             // 0x00134a70: addiu $sp, $sp, 0x10
}