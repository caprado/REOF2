void func_00555d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00555d70: addiu $sp, $sp, -0x10
    a1 = 0x64 << 16;                                            // 0x00555d74: lui $a1, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00555d78: sd $ra, 0($sp)
    a1 = 0x0063946c;  // a1 + -0x6b94                           // 0x00555d7c: addiu $a1, $a1, -0x6b94
    func_00107ab8();  // 107ab8                                 // 0x00555d80: jal 0x107ab8
    a2 = 0xf0;                                                  // 0x00555d84: addiu $a2, $zero, 0xf0
    ra = *(int64_t*)(sp);                                       // 0x00555d88: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00555d8c: move $v0, $zero
    return;                                                     // 0x00555d90: jr $ra
    sp = sp + 0x10;                                             // 0x00555d94: addiu $sp, $sp, 0x10
}