void func_005c3ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c3ef0: addiu $sp, $sp, -0x10
    a3 = 0x38 << 16;                                            // 0x005c3ef4: lui $a3, 0x38
    *(uint64_t*)(sp) = ra;                                      // 0x005c3ef8: sd $ra, 0($sp)
    a2 = 0x38 << 16;                                            // 0x005c3efc: lui $a2, 0x38
    v0 = g_0024af34;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005c3f00: lh $v0, -0x61bc($gp)
    a1 = 0x38 << 16;                                            // 0x005c3f04: lui $a1, 0x38
    a0 = 0x38 << 16;                                            // 0x005c3f08: lui $a0, 0x38
    v1 = 0x38 << 16;                                            // 0x005c3f0c: lui $v1, 0x38
    a3 = 0x00385130;  // a3 + 0x5130                            // 0x005c3f10: addiu $a3, $a3, 0x5130
    a2 = 0x00385132;  // a2 + 0x5132                            // 0x005c3f14: addiu $a2, $a2, 0x5132
    at = 0x36 << 16;                                            // 0x005c3f18: lui $at, 0x36
    a1 = 0x00385134;  // a1 + 0x5134                            // 0x005c3f1c: addiu $a1, $a1, 0x5134
    a0 = 0x00385136;  // a0 + 0x5136                            // 0x005c3f20: addiu $a0, $a0, 0x5136
    v1 = 0x00385138;  // v1 + 0x5138                            // 0x005c3f24: addiu $v1, $v1, 0x5138
    t0 = v0 << 4;                                               // 0x005c3f28: sll $t0, $v0, 4
    a3 = a3 + t0;                                               // 0x005c3f2c: addu $a3, $a3, $t0
    a2 = a2 + t0;                                               // 0x005c3f30: addu $a2, $a2, $t0
    a3 = *(uint16_t*)(a3);                                      // 0x005c3f34: lhu $a3, 0($a3)
    a1 = a1 + t0;                                               // 0x005c3f38: addu $a1, $a1, $t0
    a0 = a0 + t0;                                               // 0x005c3f3c: addu $a0, $a0, $t0
    v1 = v1 + t0;                                               // 0x005c3f40: addu $v1, $v1, $t0
    v0 = v0 + 1;                                                // 0x005c3f44: addiu $v0, $v0, 1
    g_0036180f = a3;  // Global at 0x0036180f                   // 0x005c3f48: sb $a3, 0x180f($at)
    a2 = *(uint16_t*)(a2);                                      // 0x005c3f4c: lhu $a2, 0($a2)
    at = 0x36 << 16;                                            // 0x005c3f50: lui $at, 0x36
    g_00361810 = a2;  // Global at 0x00361810                   // 0x005c3f54: sb $a2, 0x1810($at)
    a1 = *(uint16_t*)(a1);                                      // 0x005c3f58: lhu $a1, 0($a1)
    at = 0x36 << 16;                                            // 0x005c3f5c: lui $at, 0x36
    g_00361811 = a1;  // Global at 0x00361811                   // 0x005c3f60: sb $a1, 0x1811($at)
    a0 = *(uint16_t*)(a0);                                      // 0x005c3f64: lhu $a0, 0($a0)
    at = 0x36 << 16;                                            // 0x005c3f68: lui $at, 0x36
    g_00361812 = a0;  // Global at 0x00361812                   // 0x005c3f6c: sb $a0, 0x1812($at)
    at = 0x36 << 16;                                            // 0x005c3f70: lui $at, 0x36
    a0 = g_00361812;  // Global at 0x00361812                   // 0x005c3f74: lbu $a0, 0x1812($at)
    at = 0x36 << 16;                                            // 0x005c3f78: lui $at, 0x36
    g_00361814 = a0;  // Global at 0x00361814                   // 0x005c3f7c: sw $a0, 0x1814($at)
    v1 = *(uint16_t*)(v1);                                      // 0x005c3f80: lhu $v1, 0($v1)
    at = 0x36 << 16;                                            // 0x005c3f84: lui $at, 0x36
    g_0024af34 = v0;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005c3f88: sh $v0, -0x61bc($gp)
    v0 = g_0024af34;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005c3f8c: lh $v0, -0x61bc($gp)
    g_00361820 = v1;  // Global at 0x00361820                   // 0x005c3f90: sw $v1, 0x1820($at)
    v0 = v0 & 0xf;                                              // 0x005c3f94: andi $v0, $v0, 0xf
    func_005c3dc0();  // 5c3dc0                                 // 0x005c3f98: jal 0x5c3dc0
    g_0024af34 = v0;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005c3f9c: sh $v0, -0x61bc($gp)
    at = 0x36 << 16;                                            // 0x005c3fa0: lui $at, 0x36
    g_00361812 = v0;  // Global at 0x00361812                   // 0x005c3fa4: sb $v0, 0x1812($at)
    at = 0x36 << 16;                                            // 0x005c3fa8: lui $at, 0x36
    v0 = 3;                                                     // 0x005c3fac: addiu $v0, $zero, 3
    v1 = g_0036180f;  // Global at 0x0036180f                   // 0x005c3fb0: lbu $v1, 0x180f($at)
    if (v1 != v0) goto label_0x5c3fc8;                          // 0x005c3fb4: bne $v1, $v0, 0x5c3fc8
    /* nop */                                                   // 0x005c3fb8: nop 
    v0 = 1;                                                     // 0x005c3fbc: addiu $v0, $zero, 1
    at = 0x36 << 16;                                            // 0x005c3fc0: lui $at, 0x36
    g_0036180f = v0;  // Global at 0x0036180f                   // 0x005c3fc4: sb $v0, 0x180f($at)
label_0x5c3fc8:
    at = 0x49 << 16;                                            // 0x005c3fc8: lui $at, 0x49
    g_004912db = 0;  // Global at 0x004912db                    // 0x005c3fcc: sb $zero, 0x12db($at)
    at = 0x36 << 16;                                            // 0x005c3fd0: lui $at, 0x36
    v0 = g_0036180f;  // Global at 0x0036180f                   // 0x005c3fd4: lbu $v0, 0x180f($at)
    if (v0 == 0) goto label_0x5c40f4;                           // 0x005c3fd8: beqz $v0, 0x5c40f4
    /* nop */                                                   // 0x005c3fdc: nop 
    at = 0x49 << 16;                                            // 0x005c3fe0: lui $at, 0x49
    v0 = 1;                                                     // 0x005c3fe4: addiu $v0, $zero, 1
    a3 = g_004912db;  // Global at 0x004912db                   // 0x005c3fe8: lbu $a3, 0x12db($at)
    a2 = 0;                                                     // 0x005c3fec: move $a2, $zero
    a1 = g_0024af34;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005c3ff0: lh $a1, -0x61bc($gp)
    at = 0x49 << 16;                                            // 0x005c3ff4: lui $at, 0x49
    a3 = a3 + 1;                                                // 0x005c3ff8: addiu $a3, $a3, 1
    g_004912d9 = v0;  // Global at 0x004912d9                   // 0x005c3ffc: sb $v0, 0x12d9($at)
    at = 0x36 << 16;                                            // 0x005c4000: lui $at, 0x36
    a0 = g_00361810;  // Global at 0x00361810                   // 0x005c4004: lbu $a0, 0x1810($at)
    at = 0x36 << 16;                                            // 0x005c4008: lui $at, 0x36
    v1 = g_00361811;  // Global at 0x00361811                   // 0x005c400c: lbu $v1, 0x1811($at)
    at = 0x36 << 16;                                            // 0x005c4010: lui $at, 0x36
    v0 = g_00361812;  // Global at 0x00361812                   // 0x005c4014: lbu $v0, 0x1812($at)
    at = 0x49 << 16;                                            // 0x005c4018: lui $at, 0x49
    g_004912db = a3;  // Global at 0x004912db                   // 0x005c401c: sb $a3, 0x12db($at)
    at = 0x49 << 16;                                            // 0x005c4020: lui $at, 0x49
    g_00491306 = a0;  // Global at 0x00491306                   // 0x005c4024: sb $a0, 0x1306($at)
    at = 0x49 << 16;                                            // 0x005c4028: lui $at, 0x49
    g_00491307 = v1;  // Global at 0x00491307                   // 0x005c402c: sb $v1, 0x1307($at)
    at = 0x49 << 16;                                            // 0x005c4030: lui $at, 0x49
    goto label_0x5c40e4;                                        // 0x005c4034: b 0x5c40e4
    g_00491308 = v0;  // Global at 0x00491308                   // 0x005c4038: sb $v0, 0x1308($at)
label_0x5c403c:
    v0 = g_0024af30;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005c403c: lh $v0, -0x61c0($gp)
    if (a1 == v0) goto label_0x5c40f0;                          // 0x005c4040: beq $a1, $v0, 0x5c40f0
    v0 = 0x38 << 16;                                            // 0x005c4044: lui $v0, 0x38
    v1 = a1 << 4;                                               // 0x005c4048: sll $v1, $a1, 4
    v0 = 0x00385130;  // v0 + 0x5130                            // 0x005c404c: addiu $v0, $v0, 0x5130
    t0 = v0 + v1;                                               // 0x005c4050: addu $t0, $v0, $v1
    v0 = *(uint16_t*)(t0);                                      // 0x005c4054: lhu $v0, 0($t0)
    if (v0 == 0) goto label_0x5c40f0;                           // 0x005c4058: beqz $v0, 0x5c40f0
    at = 0x49 << 16;                                            // 0x005c405c: lui $at, 0x49
    a3 = 0x49 << 16;                                            // 0x005c4060: lui $a3, 0x49
    v1 = g_004912db;  // Global at 0x004912db                   // 0x005c4064: lbu $v1, 0x12db($at)
    a3 = 0x004912a0;  // a3 + 0x12a0                            // 0x005c4068: addiu $a3, $a3, 0x12a0
    a0 = *(uint16_t*)((t0) + 2);                                // 0x005c406c: lhu $a0, 2($t0)
    v0 = v1 << 1;                                               // 0x005c4070: sll $v0, $v1, 1
    at = 0x49 << 16;                                            // 0x005c4074: lui $at, 0x49
    v0 = v0 + v1;                                               // 0x005c4078: addu $v0, $v0, $v1
    v0 = a3 + v0;                                               // 0x005c407c: addu $v0, $a3, $v0
    *(uint8_t*)((v0) + 0x66) = a0;                              // 0x005c4080: sb $a0, 0x66($v0)
    v1 = g_004912db;  // Global at 0x004912db                   // 0x005c4084: lbu $v1, 0x12db($at)
    a0 = *(uint16_t*)((t0) + 4);                                // 0x005c4088: lhu $a0, 4($t0)
    v0 = v1 << 1;                                               // 0x005c408c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005c4090: addu $v0, $v0, $v1
    v0 = a3 + v0;                                               // 0x005c4094: addu $v0, $a3, $v0
    *(uint8_t*)((v0) + 0x67) = a0;                              // 0x005c4098: sb $a0, 0x67($v0)
    func_005c3dc0();  // 5c3dc0                                 // 0x005c409c: jal 0x5c3dc0
    a0 = *(uint16_t*)((t0) + 6);                                // 0x005c40a0: lhu $a0, 6($t0)
    at = 0x49 << 16;                                            // 0x005c40a4: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x005c40a8: lui $v1, 0x49
    a3 = g_004912db;  // Global at 0x004912db                   // 0x005c40ac: lbu $a3, 0x12db($at)
    a1 = a1 + 1;                                                // 0x005c40b0: addiu $a1, $a1, 1
    v1 = 0x004912a0;  // v1 + 0x12a0                            // 0x005c40b4: addiu $v1, $v1, 0x12a0
    a2 = a2 + 1;                                                // 0x005c40b8: addiu $a2, $a2, 1
    a1 = a1 & 0xf;                                              // 0x005c40bc: andi $a1, $a1, 0xf
    a0 = a3 << 1;                                               // 0x005c40c0: sll $a0, $a3, 1
    at = 0x49 << 16;                                            // 0x005c40c4: lui $at, 0x49
    a0 = a0 + a3;                                               // 0x005c40c8: addu $a0, $a0, $a3
    v1 = v1 + a0;                                               // 0x005c40cc: addu $v1, $v1, $a0
    *(uint8_t*)((v1) + 0x68) = v0;                              // 0x005c40d0: sb $v0, 0x68($v1)
    v0 = g_004912db;  // Global at 0x004912db                   // 0x005c40d4: lbu $v0, 0x12db($at)
    v0 = v0 + 1;                                                // 0x005c40d8: addiu $v0, $v0, 1
    at = 0x49 << 16;                                            // 0x005c40dc: lui $at, 0x49
    g_004912db = v0;  // Global at 0x004912db                   // 0x005c40e0: sb $v0, 0x12db($at)
label_0x5c40e4:
    v0 = (a2 < 0x10) ? 1 : 0;                                   // 0x005c40e4: slti $v0, $a2, 0x10
    if (v0 != 0) goto label_0x5c403c;                           // 0x005c40e8: bnez $v0, 0x5c403c
    /* nop */                                                   // 0x005c40ec: nop 
label_0x5c40f0:
    g_0024af34 = a1;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005c40f0: sh $a1, -0x61bc($gp)
label_0x5c40f4:
    at = 0x36 << 16;                                            // 0x005c40f4: lui $at, 0x36
    v0 = 3;                                                     // 0x005c40f8: addiu $v0, $zero, 3
    v1 = g_0036180f;  // Global at 0x0036180f                   // 0x005c40fc: lbu $v1, 0x180f($at)
    if (v1 == v0) goto label_0x5c4110;                          // 0x005c4100: beq $v1, $v0, 0x5c4110
    v0 = 1;                                                     // 0x005c4104: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5c4128;                          // 0x005c4108: bne $v1, $v0, 0x5c4128
    /* nop */                                                   // 0x005c410c: nop 
label_0x5c4110:
    func_00344c80();  // 344c80                                 // 0x005c4110: jal 0x344c80
    /* nop */                                                   // 0x005c4114: nop 
    func_006bb2d0();  // 6bb2d0                                 // 0x005c4118: jal 0x6bb2d0
    /* nop */                                                   // 0x005c411c: nop 
    goto label_0x5c4150;                                        // 0x005c4120: b 0x5c4150
    ra = *(int64_t*)(sp);                                       // 0x005c4124: ld $ra, 0($sp)
label_0x5c4128:
    func_00344bc0();  // 344bc0                                 // 0x005c4128: jal 0x344bc0
    /* nop */                                                   // 0x005c412c: nop 
    at = 0x36 << 16;                                            // 0x005c4130: lui $at, 0x36
    a2 = 0;                                                     // 0x005c4134: move $a2, $zero
    a0 = g_00361810;  // Global at 0x00361810                   // 0x005c4138: lbu $a0, 0x1810($at)
    at = 0x36 << 16;                                            // 0x005c413c: lui $at, 0x36
    a1 = g_00361811;  // Global at 0x00361811                   // 0x005c4140: lbu $a1, 0x1811($at)
    func_006bb550();  // 6bb550                                 // 0x005c4144: jal 0x6bb550
    a3 = 0;                                                     // 0x005c4148: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x005c414c: ld $ra, 0($sp)
label_0x5c4150:
    return;                                                     // 0x005c4150: jr $ra
    sp = sp + 0x10;                                             // 0x005c4154: addiu $sp, $sp, 0x10
}