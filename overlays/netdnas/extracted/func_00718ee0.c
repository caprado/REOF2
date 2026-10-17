void func_00718ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00718ee0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00718ee4: sd $s0, 0x10($sp)
    s0 = 0;                                                     // 0x00718ee8: move $s0, $zero
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00718eec: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00718ef0: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00718ef4: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x00718ef8: move $s2, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00718efc: sd $s3, 0x28($sp)
    s3 = -1;                                                    // 0x00718f00: addiu $s3, $zero, -1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00718f04: sd $ra, 0x30($sp)
    v1 = 0x72 << 16;                                            // 0x00718f08: lui $v1, 0x72
    v1 = 0x00718f54;  // v1 + -0x70ac                           // 0x00718f0c: addiu $v1, $v1, -0x70ac
    v0 = g_00718f54;  // Global at 0x00718f54                   // 0x00718f10: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x718f34;                           // 0x00718f14: bnez $v0, 0x718f34
    /* nop */                                                   // 0x00718f18: nop 
    a0 = 0x72 << 16;                                            // 0x00718f1c: lui $a0, 0x72
    a0 = 0x00718f68;  // a0 + -0x7098                           // 0x00718f20: addiu $a0, $a0, -0x7098
    a3 = g_00718f5c;  // Global at 0x00718f5c                   // 0x00718f24: lw $a3, 8($v1)
    a1 = g_00718f60;  // Global at 0x00718f60                   // 0x00718f28: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00718f2c: jal 0x714f00
    a2 = g_00718f58;  // Global at 0x00718f58                   // 0x00718f30: lw $a2, 4($v1)
label_0x718f34:
    goto label_0x718f68;                                        // 0x00718f34: b 0x718f68
    /* nop */                                                   // 0x00718f38: nop 
    s6 = t6 + a3;                                               // 0x00718f3c: add $s6, $t6, $a3
    fp = *(int32_t*)((s7) + -0x4c4b);                           // 0x00718f40: lw $fp, -0x4c4b($s7)
    ra = s0 + -0x7d38;                                          // 0x00718f44: addiu $ra, $s0, -0x7d38
    a2 = s2 + 0x38c8;                                           // 0x00718f48: addiu $a2, $s2, 0x38c8
    s5 = *(int64_t*)((t0) + 0x1527);                            // 0x00718f4c: ld $s5, 0x1527($t0)
    func_03d15a60();  // 3d15a60                                // 0x00718f50: jal 0x3d15a60
    /* nop */                                                   // 0x00718f54: nop 
    /* swl $s3, 0x580d($t4) */                                  // 0x00718f58: swl $s3, 0x580d($t4)
    /* .word 0xd607a93a (not an instruction) */                 // 0x00718f5c: .word 0xd607a93a
    /* swl $s3, 0x58bd($t4) */                                  // 0x00718f60: swl $s3, 0x58bd($t4)
    /* nop */                                                   // 0x00718f64: nop 
label_0x718f68:
    func_00116d40();  // 116d40                                 // 0x00718f68: jal 0x116d40
    if (v0 == ra) goto label_0x704010;                          // 0x00718f6c: beq $v0, $ra, 0x704010
    func_0011b4e8();  // 11b4e8                                 // 0x00718f70: jal 0x11b4e8
    if (v0 != k0) goto label_0x71c018;                          // 0x00718f74: bne $v0, $k0, 0x71c018
    if (v0 != fp) goto label_0x7341fc;                          // 0x00718f78: bne $v0, $fp, 0x7341fc
    if (v0 != k0) goto label_0x71c020;                          // 0x00718f7c: bne $v0, $k0, 0x71c020
    func_00718d70();  // 718d70                                 // 0x00718f80: jal 0x718d70
    if (v0 == ra) goto label_0x704138;                          // 0x00718f84: beq $v0, $ra, 0x704138
    if (v0 != t9) goto label_0x71420c;                          // 0x00718f88: bne $v0, $t9, 0x71420c
    if (v0 != k0) goto label_0x71c030;                          // 0x00718f8c: bne $v0, $k0, 0x71c030
    func_0011b570();  // 11b570                                 // 0x00718f90: jal 0x11b570
    if (v0 == ra) goto label_0x704118;                          // 0x00718f94: beq $v0, $ra, 0x704118
    /* .word 0x045fac20 (not an instruction) */                 // 0x00718f98: .word 0x045fac20
    if (v0 != t9) goto label_0x70c940;                          // 0x00718f9c: bne $v0, $t9, 0x70c940
    if (v0 == ra) goto label_0x704044;                          // 0x00718fa0: beq $v0, $ra, 0x704044
    k0 = v0 | 0x19de;                                           // 0x00718fa4: ori $k0, $v0, 0x19de
    if (v0 != k1) { if (v0 != k0) goto label_0x6ff728; goto label_0x71f724; }  // 0x00718fa8: bnel $v0, $k1, 0x71f724
    /* (delay slot executed only when the branch above is taken) */  // 0x00718fac: bne $v0, $k0, 0x6ff728
    func_00114560();  // 114560                                 // 0x00718fb0: jal 0x114560
    if (v0 != k1) goto label_0x6ff728;                          // 0x00718fb4: bne $v0, $k1, 0x6ff728
    if (v0 == ra) goto label_0x70412c;                          // 0x00718fb8: beq $v0, $ra, 0x70412c
    func_001146a0();  // 1146a0                                 // 0x00718fbc: jal 0x1146a0
    /* sdr $k0, 0x28a8($v0) */                                  // 0x00718fc0: sdr $k0, 0x28a8($v0)
    if (v0 != t8) goto label_0x71c848;                          // 0x00718fc4: bne $v0, $t8, 0x71c848
    if (v0 != k0) goto label_0x71c06c;                          // 0x00718fc8: bne $v0, $k0, 0x71c06c
    if (v0 != k0) goto label_0x71c070;                          // 0x00718fcc: bne $v0, $k0, 0x71c070
    func_00114680();  // 114680                                 // 0x00718fd0: jal 0x114680
    if (v0 == ra) goto label_0x704058;                          // 0x00718fd4: beq $v0, $ra, 0x704058
    a1 = (sp < -0x5360) ? 1 : 0;                                // 0x00718fd8: slti $a1, $sp, -0x5360
    if (s2 == ra) goto label_0x704080;                          // 0x00718fdc: beq $s2, $ra, 0x704080
    if (v0 == ra) goto label_0x704184;                          // 0x00718fe0: beq $v0, $ra, 0x704184
    if (t2 == ra) goto label_0x704088;                          // 0x00718fe4: beq $t2, $ra, 0x704088
    func_0011c1d0();  // 11c1d0                                 // 0x00718fe8: jal 0x11c1d0
    /* ldl $a1, -0x1756($sp) */                                 // 0x00718fec: ldl $a1, -0x1756($sp)
    if (v0 != k0) goto label_0x704274;                          // 0x00718ff0: bne $v0, $k0, 0x704274
    if (v0 != k0) goto label_0x71c098;                          // 0x00718ff4: bne $v0, $k0, 0x71c098
    func_0011b6d8();  // 11b6d8                                 // 0x00718ff8: jal 0x11b6d8
    if (v0 == ra) goto label_0x7041a0;                          // 0x00718ffc: beq $v0, $ra, 0x7041a0
    if (v0 != k0) { /* .word 0x475b4c28 (not an instruction) */ goto label_0x71b484; }  // 0x00719000: bnel $v0, $k0, 0x71b484
    /* (delay slot executed only when the branch above is taken) */  // 0x00719004: .word 0x475b4c28
    if (v0 != k0) goto label_0x7349ac;                          // 0x00719008: bne $v0, $k0, 0x7349ac
    if (v0 != k0) goto label_0x71c0b0;                          // 0x0071900c: bne $v0, $k0, 0x71c0b0
    func_0011b6d8();  // 11b6d8                                 // 0x00719010: jal 0x11b6d8
    if (v0 == ra) goto label_0x7041b8;                          // 0x00719014: beq $v0, $ra, 0x7041b8
    goto label_0x719048;                                        // 0x00719018: b 0x719048
    /* nop */                                                   // 0x0071901c: nop 
    *(uint64_t*)((t4) + 0x6082) = s5;                           // 0x00719020: sd $s5, 0x6082($t4)
    k0 = v0 + -0x6a00;                                          // 0x00719024: addiu $k0, $v0, -0x6a00
    *(uint8_t*)((t0) + 0x17c9) = s7;                            // 0x00719028: sb $s7, 0x17c9($t0)
    v0 = *(int64_t*)((t1) + 0x7ff7);                            // 0x0071902c: ld $v0, 0x7ff7($t1)
    *(uint8_t*)((fp) + -0x401f) = s1;                           // 0x00719030: sb $s1, -0x401f($fp)
    s5 = t8 + -0x5568;                                          // 0x00719034: addiu $s5, $t8, -0x5568
    /* swl $s3, 0x58d0($t4) */                                  // 0x00719038: swl $s3, 0x58d0($t4)
    /* .word 0xd607a93b (not an instruction) */                 // 0x0071903c: .word 0xd607a93b
    /* swl $s3, 0x5860($t4) */                                  // 0x00719040: swl $s3, 0x5860($t4)
    /* nop */                                                   // 0x00719044: nop 
label_0x719048:
    v0 = 0x72 << 16;                                            // 0x00719048: lui $v0, 0x72
    v0 = 0x00719038;  // v0 + -0x6fc8                           // 0x0071904c: addiu $v0, $v0, -0x6fc8
    a0 = 0x72 << 16;                                            // 0x00719050: lui $a0, 0x72
    a0 = 0x00719018;  // a0 + -0x6fe8                           // 0x00719054: addiu $a0, $a0, -0x6fe8
    a3 = g_0071903c;  // Global at 0x0071903c                   // 0x00719058: lw $a3, 4($v0)
    a1 = g_00719040;  // Global at 0x00719040                   // 0x0071905c: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00719060: jal 0x714f00
    a2 = g_00719038;  // Global at 0x00719038                   // 0x00719064: lw $a2, 0($v0)
    v0 = s3;                                                    // 0x00719068: move $v0, $s3
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071906c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00719070: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00719074: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00719078: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0071907c: ld $ra, 0x30($sp)
    return;                                                     // 0x00719080: jr $ra
    sp = sp + 0x40;                                             // 0x00719084: addiu $sp, $sp, 0x40
}