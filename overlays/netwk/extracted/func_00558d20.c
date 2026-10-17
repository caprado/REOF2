void func_00558d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558d20: addiu $sp, $sp, -0x20
    a0 = 0x67 << 16;                                            // 0x00558d24: lui $a0, 0x67
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558d28: sd $ra, 0x10($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558d2c: addiu $a0, $a0, 0x2260
    *(vec128_t*)(sp) = s0;                                      // 0x00558d30: sq $s0, 0($sp)
    a1 = 0xb4;                                                  // 0x00558d34: addiu $a1, $zero, 0xb4
    s0 = 0x64 << 16;                                            // 0x00558d38: lui $s0, 0x64
    func_00558650();  // 558650                                 // 0x00558d3c: jal 0x558650
    s0 = 0x00638e6a;  // s0 + -0x7196                           // 0x00558d40: addiu $s0, $s0, -0x7196
    func_0010ae00();  // 10ae00                                 // 0x00558d44: jal 0x10ae00
    a0 = 0x00638eab;  // s0 + 0x41                              // 0x00558d48: addiu $a0, $s0, 0x41
    a0 = 0x67 << 16;                                            // 0x00558d4c: lui $a0, 0x67
    a2 = v0 & 0xffff;                                           // 0x00558d50: andi $a2, $v0, 0xffff
    a1 = 0x00638eab;  // s0 + 0x41                              // 0x00558d54: addiu $a1, $s0, 0x41
    func_005589d0();  // 5589d0                                 // 0x00558d58: jal 0x5589d0
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558d5c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558d60: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00558d64: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558d68: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558d6c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00558d70: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558d74: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558d78: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558d7c: lq $s0, 0($sp)
    return;                                                     // 0x00558d80: jr $ra
    sp = sp + 0x20;                                             // 0x00558d84: addiu $sp, $sp, 0x20
}