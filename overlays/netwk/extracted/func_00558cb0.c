void func_00558cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558cb0: addiu $sp, $sp, -0x20
    a0 = 0x67 << 16;                                            // 0x00558cb4: lui $a0, 0x67
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558cb8: sd $ra, 0x10($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558cbc: addiu $a0, $a0, 0x2260
    *(vec128_t*)(sp) = s0;                                      // 0x00558cc0: sq $s0, 0($sp)
    a1 = 0xb3;                                                  // 0x00558cc4: addiu $a1, $zero, 0xb3
    s0 = 0x64 << 16;                                            // 0x00558cc8: lui $s0, 0x64
    func_00558650();  // 558650                                 // 0x00558ccc: jal 0x558650
    s0 = 0x00638e6a;  // s0 + -0x7196                           // 0x00558cd0: addiu $s0, $s0, -0x7196
    func_0010ae00();  // 10ae00                                 // 0x00558cd4: jal 0x10ae00
    a0 = s0;                                                    // 0x00558cd8: move $a0, $s0
    a0 = 0x67 << 16;                                            // 0x00558cdc: lui $a0, 0x67
    a2 = v0 & 0xffff;                                           // 0x00558ce0: andi $a2, $v0, 0xffff
    a1 = s0;                                                    // 0x00558ce4: move $a1, $s0
    func_005589d0();  // 5589d0                                 // 0x00558ce8: jal 0x5589d0
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558cec: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558cf0: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00558cf4: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558cf8: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558cfc: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00558d00: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558d04: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558d08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558d0c: lq $s0, 0($sp)
    return;                                                     // 0x00558d10: jr $ra
    sp = sp + 0x20;                                             // 0x00558d14: addiu $sp, $sp, 0x20
}