void func_0055ebc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055ebc0: addiu $sp, $sp, -0x10
    a0 = 0x64 << 16;                                            // 0x0055ebc4: lui $a0, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055ebc8: sd $ra, 0($sp)
    a0 = 0x0063bffc;  // a0 + -0x4004                           // 0x0055ebcc: addiu $a0, $a0, -0x4004
    a1 = 0;                                                     // 0x0055ebd0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0055ebd4: jal 0x107c70
    a2 = 0x440;                                                 // 0x0055ebd8: addiu $a2, $zero, 0x440
    a0 = 0x67 << 16;                                            // 0x0055ebdc: lui $a0, 0x67
    a1 = 0x64 << 16;                                            // 0x0055ebe0: lui $a1, 0x64
    a0 = 0x0066a7e5;  // a0 + -0x581b                           // 0x0055ebe4: addiu $a0, $a0, -0x581b
    func_0055eca0();  // 55eca0                                 // 0x0055ebe8: jal 0x55eca0
    a1 = 0x0063bffc;  // a1 + -0x4004                           // 0x0055ebec: addiu $a1, $a1, -0x4004
    ra = *(int64_t*)(sp);                                       // 0x0055ebf0: ld $ra, 0($sp)
    return;                                                     // 0x0055ebf4: jr $ra
    sp = sp + 0x10;                                             // 0x0055ebf8: addiu $sp, $sp, 0x10
}