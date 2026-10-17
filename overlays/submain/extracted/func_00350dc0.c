void func_00350dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x39 << 16;                                            // 0x00350dc0: lui $at, 0x39
    g_0038ae27 = 0;  // Global at 0x0038ae27                    // 0x00350dc4: sb $zero, -0x51d9($at)
    at = 0x39 << 16;                                            // 0x00350dc8: lui $at, 0x39
    v0 = g_0038ae16;  // Global at 0x0038ae16                   // 0x00350dcc: lbu $v0, -0x51ea($at)
    if (v0 == 0) goto label_0x350f94;                           // 0x00350dd0: beqz $v0, 0x350f94
    v1 = a0 & 0xff;                                             // 0x00350dd4: andi $v1, $a0, 0xff
    at = 0x39 << 16;                                            // 0x00350dd8: lui $at, 0x39
    v1 = a0 & 0xff;                                             // 0x00350ddc: andi $v1, $a0, 0xff
    a2 = g_0038ae27;  // Global at 0x0038ae27                   // 0x00350de0: lbu $a2, -0x51d9($at)
    v0 = 1;                                                     // 0x00350de4: addiu $v0, $zero, 1
    a2 = a2 + 1;                                                // 0x00350de8: addiu $a2, $a2, 1
    at = 0x39 << 16;                                            // 0x00350dec: lui $at, 0x39
    if (v1 != v0) goto label_0x350e2c;                          // 0x00350df0: bne $v1, $v0, 0x350e2c
    g_0038ae27 = a2;  // Global at 0x0038ae27                   // 0x00350df4: sb $a2, -0x51d9($at)
    at = 0x49 << 16;                                            // 0x00350df8: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x00350dfc: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x350e14;                           // 0x00350e00: bgez $v1, 0x350e14
    v0 = v1 & 3;                                                // 0x00350e04: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x350e18;                           // 0x00350e08: beqz $v0, 0x350e18
    v1 = v0 << 2;                                               // 0x00350e0c: sll $v1, $v0, 2
    v0 = v0 + -4;                                               // 0x00350e10: addiu $v0, $v0, -4
label_0x350e14:
    v1 = v0 << 2;                                               // 0x00350e14: sll $v1, $v0, 2
label_0x350e18:
    v0 = 0x36 << 16;                                            // 0x00350e18: lui $v0, 0x36
    v0 = 0x0035bd00;  // v0 + -0x4300                           // 0x00350e1c: addiu $v0, $v0, -0x4300
    v0 = v0 + v1;                                               // 0x00350e20: addu $v0, $v0, $v1
    goto label_0x350e9c;                                        // 0x00350e24: b 0x350e9c
    v0 = *(int32_t*)(v0);                                       // 0x00350e28: lw $v0, 0($v0)
label_0x350e2c:
    at = 0x31 << 16;                                            // 0x00350e2c: lui $at, 0x31
    v0 = g_00313867;  // Global at 0x00313867                   // 0x00350e30: lbu $v0, 0x3867($at)
    if (v0 == 0) goto label_0x350e70;                           // 0x00350e34: beqz $v0, 0x350e70
    at = 0x49 << 16;                                            // 0x00350e38: lui $at, 0x49
    at = 0x49 << 16;                                            // 0x00350e3c: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x00350e40: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x350e58;                           // 0x00350e44: bgez $v1, 0x350e58
    v0 = v1 & 3;                                                // 0x00350e48: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x350e5c;                           // 0x00350e4c: beqz $v0, 0x350e5c
    v1 = v0 << 2;                                               // 0x00350e50: sll $v1, $v0, 2
    v0 = v0 + -4;                                               // 0x00350e54: addiu $v0, $v0, -4
label_0x350e58:
    v1 = v0 << 2;                                               // 0x00350e58: sll $v1, $v0, 2
label_0x350e5c:
    v0 = 0x36 << 16;                                            // 0x00350e5c: lui $v0, 0x36
    v0 = 0x0035c8a0;  // v0 + -0x3760                           // 0x00350e60: addiu $v0, $v0, -0x3760
    v0 = v0 + v1;                                               // 0x00350e64: addu $v0, $v0, $v1
    goto label_0x350e9c;                                        // 0x00350e68: b 0x350e9c
    v0 = *(int32_t*)(v0);                                       // 0x00350e6c: lw $v0, 0($v0)
label_0x350e70:
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x00350e70: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x350e88;                           // 0x00350e74: bgez $v1, 0x350e88
    v0 = v1 & 3;                                                // 0x00350e78: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x350e8c;                           // 0x00350e7c: beqz $v0, 0x350e8c
    v1 = v0 << 2;                                               // 0x00350e80: sll $v1, $v0, 2
    v0 = v0 + -4;                                               // 0x00350e84: addiu $v0, $v0, -4
label_0x350e88:
    v1 = v0 << 2;                                               // 0x00350e88: sll $v1, $v0, 2
label_0x350e8c:
    v0 = 0x36 << 16;                                            // 0x00350e8c: lui $v0, 0x36
    v0 = 0x0035c2d0;  // v0 + -0x3d30                           // 0x00350e90: addiu $v0, $v0, -0x3d30
    v0 = v0 + v1;                                               // 0x00350e94: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00350e98: lw $v0, 0($v0)
label_0x350e9c:
    a2 = a1 & 0xff;                                             // 0x00350e9c: andi $a2, $a1, 0xff
    v1 = 5;                                                     // 0x00350ea0: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x350f20;                          // 0x00350ea4: beq $a2, $v1, 0x350f20
    at = 0x39 << 16;                                            // 0x00350ea8: lui $at, 0x39
    v1 = 3;                                                     // 0x00350eac: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x350ef4;                          // 0x00350eb0: beq $a2, $v1, 0x350ef4
    at = 0x39 << 16;                                            // 0x00350eb4: lui $at, 0x39
    v1 = 2;                                                     // 0x00350eb8: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x350ecc;                          // 0x00350ebc: beq $a2, $v1, 0x350ecc
    at = 0x39 << 16;                                            // 0x00350ec0: lui $at, 0x39
    goto label_0x350f5c;                                        // 0x00350ec4: b 0x350f5c
    v1 = a2 << 1;                                               // 0x00350ec8: sll $v1, $a2, 1
label_0x350ecc:
    v1 = g_0038ae18;  // Global at 0x0038ae18                   // 0x00350ecc: lw $v1, -0x51e8($at)
    v1 = v1 & 0x800;                                            // 0x00350ed0: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x350ee4;                           // 0x00350ed4: beqz $v1, 0x350ee4
    v1 = a2 << 1;                                               // 0x00350ed8: sll $v1, $a2, 1
    goto label_0x350fe0;                                        // 0x00350edc: b 0x350fe0
    v0 = v0 + 0x120;                                            // 0x00350ee0: addiu $v0, $v0, 0x120
label_0x350ee4:
    v1 = v1 + a2;                                               // 0x00350ee4: addu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x00350ee8: sll $v1, $v1, 3
    goto label_0x350fe0;                                        // 0x00350eec: b 0x350fe0
    v0 = v0 + v1;                                               // 0x00350ef0: addu $v0, $v0, $v1
label_0x350ef4:
    v1 = 8 << 16;                                               // 0x00350ef4: lui $v1, 8
    a1 = g_0038ae18;  // Global at 0x0038ae18                   // 0x00350ef8: lw $a1, -0x51e8($at)
    v1 = a1 & v1;                                               // 0x00350efc: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x350f10;                           // 0x00350f00: beqz $v1, 0x350f10
    v1 = a2 << 1;                                               // 0x00350f04: sll $v1, $a2, 1
    goto label_0x350fe0;                                        // 0x00350f08: b 0x350fe0
    v0 = v0 + 0x138;                                            // 0x00350f0c: addiu $v0, $v0, 0x138
label_0x350f10:
    v1 = v1 + a2;                                               // 0x00350f10: addu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x00350f14: sll $v1, $v1, 3
    goto label_0x350fe0;                                        // 0x00350f18: b 0x350fe0
    v0 = v0 + v1;                                               // 0x00350f1c: addu $v0, $v0, $v1
label_0x350f20:
    v1 = 0x40 << 16;                                            // 0x00350f20: lui $v1, 0x40
    a1 = g_0038ae18;  // Global at 0x0038ae18                   // 0x00350f24: lw $a1, -0x51e8($at)
    v1 = a1 & v1;                                               // 0x00350f28: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x350f40;                           // 0x00350f2c: bnez $v1, 0x350f40
    v1 = 0x80 << 16;                                            // 0x00350f30: lui $v1, 0x80
    v1 = a1 & v1;                                               // 0x00350f34: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x350f48;                           // 0x00350f38: beqz $v1, 0x350f48
    /* nop */                                                   // 0x00350f3c: nop 
label_0x350f40:
    goto label_0x350fe0;                                        // 0x00350f40: b 0x350fe0
    v0 = v0 + 0x150;                                            // 0x00350f44: addiu $v0, $v0, 0x150
label_0x350f48:
    v1 = a2 << 1;                                               // 0x00350f48: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00350f4c: addu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x00350f50: sll $v1, $v1, 3
    goto label_0x350fe0;                                        // 0x00350f54: b 0x350fe0
    v0 = v0 + v1;                                               // 0x00350f58: addu $v0, $v0, $v1
label_0x350f5c:
    v1 = v1 + a2;                                               // 0x00350f5c: addu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x00350f60: sll $v1, $v1, 3
    goto label_0x350fe0;                                        // 0x00350f64: b 0x350fe0
    v0 = v0 + v1;                                               // 0x00350f68: addu $v0, $v0, $v1
label_0x350f6c:
    v0 = v0 + 4;                                                // 0x00350f6c: addiu $v0, $v0, 4
    v1 = *(uint8_t*)((at) + -0x51d9);                           // 0x00350f70: lbu $v1, -0x51d9($at)
    v1 = v1 + 1;                                                // 0x00350f74: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x00350f78: lui $at, 0x39
    g_0038ae27 = v1;  // Global at 0x0038ae27                   // 0x00350f7c: sb $v1, -0x51d9($at)
label_0x350f80:
    v1 = *(int32_t*)(v0);                                       // 0x00350f80: lw $v1, 0($v0)
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x00350f84: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x350f6c;                           // 0x00350f88: bnez $v1, 0x350f6c
    at = 0x39 << 16;                                            // 0x00350f8c: lui $at, 0x39
    v1 = a0 & 0xff;                                             // 0x00350f90: andi $v1, $a0, 0xff
label_0x350f94:
    v0 = 1;                                                     // 0x00350f94: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x350fc0;                          // 0x00350f98: bne $v1, $v0, 0x350fc0
    at = 0x39 << 16;                                            // 0x00350f9c: lui $at, 0x39
    at = 0x39 << 16;                                            // 0x00350fa0: lui $at, 0x39
    v0 = 0x36 << 16;                                            // 0x00350fa4: lui $v0, 0x36
    v1 = g_0038ae27;  // Global at 0x0038ae27                   // 0x00350fa8: lbu $v1, -0x51d9($at)
    v0 = 0x0035b700;  // v0 + -0x4900                           // 0x00350fac: addiu $v0, $v0, -0x4900
    v1 = v1 << 2;                                               // 0x00350fb0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00350fb4: addu $v0, $v0, $v1
    goto label_0x350fd8;                                        // 0x00350fb8: b 0x350fd8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00350fbc: lwc1 $f0, 0($v0)
label_0x350fc0:
    v0 = 0x36 << 16;                                            // 0x00350fc0: lui $v0, 0x36
    v1 = g_0038ae27;  // Global at 0x0038ae27                   // 0x00350fc4: lbu $v1, -0x51d9($at)
    v0 = 0x0035b720;  // v0 + -0x48e0                           // 0x00350fc8: addiu $v0, $v0, -0x48e0
    v1 = v1 << 2;                                               // 0x00350fcc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00350fd0: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00350fd4: lwc1 $f0, 0($v0)
label_0x350fd8:
    goto label_0x350fec;                                        // 0x00350fd8: b 0x350fec
    /* nop */                                                   // 0x00350fdc: nop 
label_0x350fe0:
    at = 0x49 << 16;                                            // 0x00350fe0: lui $at, 0x49
    goto label_0x350f80;                                        // 0x00350fe4: b 0x350f80
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x00350fe8: lw $a1, 0x12b8($at)
label_0x350fec:
    return;                                                     // 0x00350fec: jr $ra
}