void func_00560d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00560d30: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00560d34: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00560d38: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00560d3c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00560d40: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00560d44: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00560d48: move $s2, $a1
    a0 = 0x67 << 16;                                            // 0x00560d4c: lui $a0, 0x67
    s1 = a2;                                                    // 0x00560d50: move $s1, $a2
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560d54: addiu $a0, $a0, 0x2260
    a1 = 0xf7;                                                  // 0x00560d58: addiu $a1, $zero, 0xf7
    func_00558650();  // 558650                                 // 0x00560d5c: jal 0x558650
    *(vec128_t*)(sp) = s0;                                      // 0x00560d60: sq $s0, 0($sp)
    a0 = 0x67 << 16;                                            // 0x00560d64: lui $a0, 0x67
    s0 = v0 & 0xffff;                                           // 0x00560d68: andi $s0, $v0, 0xffff
    a1 = s3;                                                    // 0x00560d6c: move $a1, $s3
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560d70: addiu $a0, $a0, 0x2260
    func_00558930();  // 558930                                 // 0x00560d74: jal 0x558930
    a2 = 6;                                                     // 0x00560d78: addiu $a2, $zero, 6
    a0 = 0x67 << 16;                                            // 0x00560d7c: lui $a0, 0x67
    a1 = s2;                                                    // 0x00560d80: move $a1, $s2
    a2 = s1;                                                    // 0x00560d84: move $a2, $s1
    func_00558930();  // 558930                                 // 0x00560d88: jal 0x558930
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560d8c: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560d90: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00560d94: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560d98: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00560d9c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00560da0: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00560da4: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x00560da8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00560dac: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00560db0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00560db4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00560db8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00560dbc: lq $s0, 0($sp)
    return;                                                     // 0x00560dc0: jr $ra
    sp = sp + 0x50;                                             // 0x00560dc4: addiu $sp, $sp, 0x50
}