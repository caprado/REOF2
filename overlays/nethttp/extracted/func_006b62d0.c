void func_006b62d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006b62d0: lui $v0, 0x70
    v1 = -1;                                                    // 0x006b62d4: addiu $v1, $zero, -1
    a0 = g_00704170;  // Global at 0x00704170                   // 0x006b62d8: lw $a0, 0x4170($v0)
    if (a0 == v1) goto label_0x6b62ec;                          // 0x006b62dc: beq $a0, $v1, 0x6b62ec
    /* nop */                                                   // 0x006b62e0: nop 
    return func_0011f1b8();  // Tail call                       // 0x006b62e4: j 0x11f1b8
    /* nop */                                                   // 0x006b62e8: nop 
label_0x6b62ec:
    return;                                                     // 0x006b62ec: jr $ra
}