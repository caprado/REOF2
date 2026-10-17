void func_0055ec60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055ec60: addiu $sp, $sp, -0x10
    a0 = 0x64 << 16;                                            // 0x0055ec64: lui $a0, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055ec68: sd $ra, 0($sp)
    a0 = 0x0063b77c;  // a0 + -0x4884                           // 0x0055ec6c: addiu $a0, $a0, -0x4884
    a1 = 0;                                                     // 0x0055ec70: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0055ec74: jal 0x107c70
    a2 = 0x440;                                                 // 0x0055ec78: addiu $a2, $zero, 0x440
    a0 = 0x67 << 16;                                            // 0x0055ec7c: lui $a0, 0x67
    a1 = 0x64 << 16;                                            // 0x0055ec80: lui $a1, 0x64
    a0 = 0x0066a7e3;  // a0 + -0x581d                           // 0x0055ec84: addiu $a0, $a0, -0x581d
    func_0055eca0();  // 55eca0                                 // 0x0055ec88: jal 0x55eca0
    a1 = 0x0063b77c;  // a1 + -0x4884                           // 0x0055ec8c: addiu $a1, $a1, -0x4884
    ra = *(int64_t*)(sp);                                       // 0x0055ec90: ld $ra, 0($sp)
    return;                                                     // 0x0055ec94: jr $ra
    sp = sp + 0x10;                                             // 0x0055ec98: addiu $sp, $sp, 0x10
}