void func_00548c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x00548c20: lbu $v0, -0x5ba4($gp)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00548c24: slti $at, $v0, 2
    if (at != 0) goto label_0x548c4c;                           // 0x00548c28: bnez $at, 0x548c4c
    at = 0x63 << 16;                                            // 0x00548c2c: lui $at, 0x63
    at = 0x63 << 16;                                            // 0x00548c30: lui $at, 0x63
    v0 = 0x5d << 16;                                            // 0x00548c34: lui $v0, 0x5d
    v1 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x00548c38: lb $v1, -0x2210($at)
    v0 = 0x005d4220;  // v0 + 0x4220                            // 0x00548c3c: addiu $v0, $v0, 0x4220
    v1 = v1 << 4;                                               // 0x00548c40: sll $v1, $v1, 4
    goto label_0x548c64;                                        // 0x00548c44: b 0x548c64
    v0 = v0 + v1;                                               // 0x00548c48: addu $v0, $v0, $v1
label_0x548c4c:
    v0 = 0x5d << 16;                                            // 0x00548c4c: lui $v0, 0x5d
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x00548c50: lb $a0, -0x2210($at)
    v0 = 0x005d4310;  // v0 + 0x4310                            // 0x00548c54: addiu $v0, $v0, 0x4310
    v1 = a0 << 4;                                               // 0x00548c58: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00548c5c: subu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00548c60: addu $v0, $v0, $v1
label_0x548c64:
    return;                                                     // 0x00548c64: jr $ra
}