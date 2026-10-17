void func_0054cc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054cc10: addiu $sp, $sp, -0x40
    a0 = 0x63 << 16;                                            // 0x0054cc14: lui $a0, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054cc18: sd $ra, 0($sp)
    a0 = 0x006354ac;  // a0 + 0x54ac                            // 0x0054cc1c: addiu $a0, $a0, 0x54ac
    a1 = 0;                                                     // 0x0054cc20: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0054cc24: jal 0x107c70
    a2 = 0x31c;                                                 // 0x0054cc28: addiu $a2, $zero, 0x31c
    a1 = 0x63 << 16;                                            // 0x0054cc2c: lui $a1, 0x63
    a2 = 0x63 << 16;                                            // 0x0054cc30: lui $a2, 0x63
    a0 = sp + 0x20;                                             // 0x0054cc34: addiu $a0, $sp, 0x20
    a1 = 0x006354ad;  // a1 + 0x54ad                            // 0x0054cc38: addiu $a1, $a1, 0x54ad
    func_0055f2b0();  // 55f2b0                                 // 0x0054cc3c: jal 0x55f2b0
    a2 = 0x006354be;  // a2 + 0x54be                            // 0x0054cc40: addiu $a2, $a2, 0x54be
    v1 = 1;                                                     // 0x0054cc44: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x0054cc48: lui $at, 0x63
    g_006354ac = v1;  // Global at 0x006354ac                   // 0x0054cc4c: sb $v1, 0x54ac($at)
    ra = *(int64_t*)(sp);                                       // 0x0054cc50: ld $ra, 0($sp)
    return;                                                     // 0x0054cc54: jr $ra
    sp = sp + 0x40;                                             // 0x0054cc58: addiu $sp, $sp, 0x40
}