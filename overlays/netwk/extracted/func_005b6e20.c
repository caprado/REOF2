void func_005b6e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x69 << 16;                                            // 0x005b6e20: lui $v0, 0x69
    a1 = a0 + a1;                                               // 0x005b6e24: addu $a1, $a0, $a1
    v1 = a0 << 8;                                               // 0x005b6e28: sll $v1, $a0, 8
    v0 = 0x00696e00;  // v0 + 0x6e00                            // 0x005b6e2c: addiu $v0, $v0, 0x6e00
    a0 = v1 + a0;                                               // 0x005b6e30: addu $a0, $v1, $a0
    a0 = v0 + a0;                                               // 0x005b6e34: addu $a0, $v0, $a0
    v1 = a1 << 2;                                               // 0x005b6e38: sll $v1, $a1, 2
    v0 = 0x5f << 16;                                            // 0x005b6e3c: lui $v0, 0x5f
    *(uint8_t*)(a0) = a1;                                       // 0x005b6e40: sb $a1, 0($a0)
    v0 = 0x005e89e0;  // v0 + -0x7620                           // 0x005b6e44: addiu $v0, $v0, -0x7620
    v0 = v0 + v1;                                               // 0x005b6e48: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x005b6e4c: lw $a1, 0($v0)
    return func_0010ac68();  // Tail call                       // 0x005b6e50: j 0x10ac68
    a0 = a0 + 1;                                                // 0x005b6e54: addiu $a0, $a0, 1
}