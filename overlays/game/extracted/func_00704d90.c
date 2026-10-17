void func_00704d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00704d90: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00704d94: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00704d98: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00704d9c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00704da0: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00704da4: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x00704da8: move $s0, $a1
    func_00708350();  // 708350                                 // 0x00704dac: jal 0x708350
    FPU_F20 = FPU_F12;                                          // 0x00704db0: mov.s $f20, $f12
    v0 = v0 & 0xff;                                             // 0x00704db4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x704dc8;                           // 0x00704db8: bnez $v0, 0x704dc8
    /* nop */                                                   // 0x00704dbc: nop 
    goto label_0x704e88;                                        // 0x00704dc0: b 0x704e88
    v0 = 0;                                                     // 0x00704dc4: move $v0, $zero
label_0x704dc8:
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00704dc8: lw $a1, -0x5e04($gp)
    if (a1 != 0) goto label_0x704ddc;                           // 0x00704dcc: bnez $a1, 0x704ddc
    v0 = 0;                                                     // 0x00704dd0: move $v0, $zero
    goto label_0x704e8c;                                        // 0x00704dd4: b 0x704e8c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00704dd8: ld $ra, 0x30($sp)
label_0x704ddc:
    FPU_F0 = *(float*)((s1) + 0xbec);  // Load float            // 0x00704ddc: lwc1 $f0, 0xbec($s1)
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x00704de0: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x704df4;                          // 0x00704de4: bc1t 0x704df4
    a2 = s0;                                                    // 0x00704de8: move $a2, $s0
    goto label_0x704e88;                                        // 0x00704dec: b 0x704e88
    v0 = 0;                                                     // 0x00704df0: move $v0, $zero
label_0x704df4:
    a0 = s1;                                                    // 0x00704df4: move $a0, $s1
    FPU_F12 = FPU_F20;                                          // 0x00704df8: mov.s $f12, $f20
    func_00611690();  // 611690                                 // 0x00704dfc: jal 0x611690
    a3 = 0xe;                                                   // 0x00704e00: addiu $a3, $zero, 0xe
    v0 = (int64_t)v0 << 0x38;                                   // 0x00704e04: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00704e08: dsra32 $v0, $v0, 0x18
    s0 = v0 & 0xffff;                                           // 0x00704e0c: andi $s0, $v0, 0xffff
    v0 = s0 & 0x8000;                                           // 0x00704e10: andi $v0, $s0, 0x8000
    if (v0 == 0) goto label_0x704e84;                           // 0x00704e14: beqz $v0, 0x704e84
    /* nop */                                                   // 0x00704e18: nop 
    v1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00704e1c: lw $v1, -0x5e04($gp)
    v0 = 3;                                                     // 0x00704e20: addiu $v0, $zero, 3
    a0 = *(int16_t*)((v1) + 0x540);                             // 0x00704e24: lh $a0, 0x540($v1)
    v1 = *(int16_t*)((v1) + 0x542);                             // 0x00704e28: lh $v1, 0x542($v1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00704e2c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00704e30: nop 
    /* nop */                                                   // 0x00704e34: nop 
    v0 = lo;                                                    // 0x00704e38: mflo $v0
    at = (v0 < a0) ? 1 : 0;                                     // 0x00704e3c: slt $at, $v0, $a0
    if (at != 0) goto label_0x704e7c;                           // 0x00704e40: bnez $at, 0x704e7c
    v0 = s0;                                                    // 0x00704e44: move $v0, $s0
    func_001ae5c0();  // 1ae5c0                                 // 0x00704e48: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00704e4c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x00704e50: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x00704e54: andi $v0, $v0, 0xf
    g_0024b2f0 = v0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x00704e58: sb $v0, -0x5e00($gp)
    v1 = *(uint8_t*)((s1) + 0xc54);                             // 0x00704e5c: lbu $v1, 0xc54($s1)
    v0 = g_0024b2f0;  // Global at 0x0024b2f0 (gp-0x5e00)       // 0x00704e60: lbu $v0, -0x5e00($gp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00704e64: slt $at, $v0, $v1
    if (at == 0) goto label_0x704e78;                           // 0x00704e68: beqz $at, 0x704e78
    /* nop */                                                   // 0x00704e6c: nop 
    goto label_0x704e88;                                        // 0x00704e70: b 0x704e88
    v0 = 0 | 0xffff;                                            // 0x00704e74: ori $v0, $zero, 0xffff
label_0x704e78:
    v0 = s0;                                                    // 0x00704e78: move $v0, $s0
label_0x704e7c:
    goto label_0x704e88;                                        // 0x00704e7c: b 0x704e88
    /* nop */                                                   // 0x00704e80: nop 
label_0x704e84:
    v0 = 0;                                                     // 0x00704e84: move $v0, $zero
label_0x704e88:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00704e88: ld $ra, 0x30($sp)
label_0x704e8c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00704e8c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00704e90: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00704e94: lq $s0, 0x10($sp)
    return;                                                     // 0x00704e98: jr $ra
    sp = sp + 0x40;                                             // 0x00704e9c: addiu $sp, $sp, 0x40
}