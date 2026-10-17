void func_006d1a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d1a40: addiu $sp, $sp, -0x10
    a0 = 0x6e << 16;                                            // 0x006d1a44: lui $a0, 0x6e
    *(uint64_t*)(sp) = ra;                                      // 0x006d1a48: sd $ra, 0($sp)
    func_006d1618();  // 6d1618                                 // 0x006d1a4c: jal 0x6d1618
    a0 = 0x006dcb30;  // a0 + -0x34d0                           // 0x006d1a50: addiu $a0, $a0, -0x34d0
    ra = *(int64_t*)(sp);                                       // 0x006d1a54: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006d1a58: addiu $v0, $zero, 1
    return;                                                     // 0x006d1a5c: jr $ra
    sp = sp + 0x10;                                             // 0x006d1a60: addiu $sp, $sp, 0x10
}