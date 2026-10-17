void func_00558e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558e00: addiu $sp, $sp, -0x20
    a0 = 0x67 << 16;                                            // 0x00558e04: lui $a0, 0x67
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558e08: sd $ra, 0x10($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558e0c: addiu $a0, $a0, 0x2260
    *(vec128_t*)(sp) = s0;                                      // 0x00558e10: sq $s0, 0($sp)
    a1 = 0xb6;                                                  // 0x00558e14: addiu $a1, $zero, 0xb6
    s0 = 0x64 << 16;                                            // 0x00558e18: lui $s0, 0x64
    func_00558650();  // 558650                                 // 0x00558e1c: jal 0x558650
    s0 = 0x00638e6a;  // s0 + -0x7196                           // 0x00558e20: addiu $s0, $s0, -0x7196
    func_0010ae00();  // 10ae00                                 // 0x00558e24: jal 0x10ae00
    a0 = 0x00638f37;  // s0 + 0xcd                              // 0x00558e28: addiu $a0, $s0, 0xcd
    a0 = 0x67 << 16;                                            // 0x00558e2c: lui $a0, 0x67
    a2 = v0 & 0xffff;                                           // 0x00558e30: andi $a2, $v0, 0xffff
    a1 = 0x00638f37;  // s0 + 0xcd                              // 0x00558e34: addiu $a1, $s0, 0xcd
    func_005589d0();  // 5589d0                                 // 0x00558e38: jal 0x5589d0
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558e3c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558e40: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00558e44: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558e48: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558e4c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00558e50: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558e54: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558e58: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558e5c: lq $s0, 0($sp)
    return;                                                     // 0x00558e60: jr $ra
    sp = sp + 0x20;                                             // 0x00558e64: addiu $sp, $sp, 0x20
}