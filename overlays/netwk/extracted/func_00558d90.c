void func_00558d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558d90: addiu $sp, $sp, -0x20
    a0 = 0x67 << 16;                                            // 0x00558d94: lui $a0, 0x67
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558d98: sd $ra, 0x10($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558d9c: addiu $a0, $a0, 0x2260
    *(vec128_t*)(sp) = s0;                                      // 0x00558da0: sq $s0, 0($sp)
    a1 = 0xb5;                                                  // 0x00558da4: addiu $a1, $zero, 0xb5
    s0 = 0x64 << 16;                                            // 0x00558da8: lui $s0, 0x64
    func_00558650();  // 558650                                 // 0x00558dac: jal 0x558650
    s0 = 0x00638e6a;  // s0 + -0x7196                           // 0x00558db0: addiu $s0, $s0, -0x7196
    func_0010ae00();  // 10ae00                                 // 0x00558db4: jal 0x10ae00
    a0 = 0x00638eb6;  // s0 + 0x4c                              // 0x00558db8: addiu $a0, $s0, 0x4c
    a0 = 0x67 << 16;                                            // 0x00558dbc: lui $a0, 0x67
    a2 = v0 & 0xffff;                                           // 0x00558dc0: andi $a2, $v0, 0xffff
    a1 = 0x00638eb6;  // s0 + 0x4c                              // 0x00558dc4: addiu $a1, $s0, 0x4c
    func_005589d0();  // 5589d0                                 // 0x00558dc8: jal 0x5589d0
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558dcc: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558dd0: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00558dd4: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558dd8: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558ddc: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00558de0: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558de4: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558de8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558dec: lq $s0, 0($sp)
    return;                                                     // 0x00558df0: jr $ra
    sp = sp + 0x20;                                             // 0x00558df4: addiu $sp, $sp, 0x20
}