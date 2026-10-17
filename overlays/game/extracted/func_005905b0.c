void func_005905b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005905b0: addiu $sp, $sp, -0x10
    a0 = 0x58 << 16;                                            // 0x005905b4: lui $a0, 0x58
    *(uint64_t*)(sp) = ra;                                      // 0x005905b8: sd $ra, 0($sp)
    func_001af2f0();  // 1af2f0                                 // 0x005905bc: jal 0x1af2f0
    a0 = 0x00579430;  // a0 + -0x6bd0                           // 0x005905c0: addiu $a0, $a0, -0x6bd0
    a0 = 0x59 << 16;                                            // 0x005905c4: lui $a0, 0x59
    func_001af2f0();  // 1af2f0                                 // 0x005905c8: jal 0x1af2f0
    a0 = 0x0058eee0;  // a0 + -0x1120                           // 0x005905cc: addiu $a0, $a0, -0x1120
    a0 = 0x39 << 16;                                            // 0x005905d0: lui $a0, 0x39
    a1 = 0;                                                     // 0x005905d4: move $a1, $zero
    a0 = 0x00388dd0;  // a0 + -0x7230                           // 0x005905d8: addiu $a0, $a0, -0x7230
    func_00107c70();  // 107c70                                 // 0x005905dc: jal 0x107c70
    a2 = 0x18;                                                  // 0x005905e0: addiu $a2, $zero, 0x18
    ra = *(int64_t*)(sp);                                       // 0x005905e4: ld $ra, 0($sp)
    return;                                                     // 0x005905e8: jr $ra
    sp = sp + 0x10;                                             // 0x005905ec: addiu $sp, $sp, 0x10
}