void func_005609f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005609f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005609f4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005609f8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005609fc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00560a00: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00560a04: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00560a08: move $s1, $a1
    a0 = 0x67 << 16;                                            // 0x00560a0c: lui $a0, 0x67
    s0 = a2;                                                    // 0x00560a10: move $s0, $a2
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560a14: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x00560a18: jal 0x558650
    a1 = 0xe3;                                                  // 0x00560a1c: addiu $a1, $zero, 0xe3
    a0 = 0x67 << 16;                                            // 0x00560a20: lui $a0, 0x67
    a1 = s1;                                                    // 0x00560a24: move $a1, $s1
    a2 = s0;                                                    // 0x00560a28: move $a2, $s0
    func_00558930();  // 558930                                 // 0x00560a2c: jal 0x558930
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560a30: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560a34: lui $a0, 0x67
    a1 = s2;                                                    // 0x00560a38: move $a1, $s2
    func_00558820();  // 558820                                 // 0x00560a3c: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560a40: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560a44: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00560a48: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560a4c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560a50: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00560a54: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560a58: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00560a5c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00560a60: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00560a64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00560a68: lq $s0, 0($sp)
    return;                                                     // 0x00560a6c: jr $ra
    sp = sp + 0x40;                                             // 0x00560a70: addiu $sp, $sp, 0x40
}