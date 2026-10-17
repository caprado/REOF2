void func_007d3db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d3db0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d3db4: sd $ra, 0x10($sp)
    func_001afb50();  // 1afb50                                 // 0x007d3db8: jal 0x1afb50
    *(vec128_t*)(sp) = s0;                                      // 0x007d3dbc: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x7d41bc;                           // 0x007d3dc0: beqz $v0, 0x7d41bc
    at = 0x31 << 16;                                            // 0x007d3dc4: lui $at, 0x31
    v1 = g_003137da;  // Global at 0x003137da                   // 0x007d3dc8: lbu $v1, 0x37da($at)
    if (v1 == 0) goto label_0x7d41bc;                           // 0x007d3dcc: beqz $v1, 0x7d41bc
    /* nop */                                                   // 0x007d3dd0: nop 
    at = 0x31 << 16;                                            // 0x007d3dd4: lui $at, 0x31
    v1 = g_003137b2;  // Global at 0x003137b2                   // 0x007d3dd8: lbu $v1, 0x37b2($at)
    if (v1 != 0) goto label_0x7d41bc;                           // 0x007d3ddc: bnez $v1, 0x7d41bc
    s0 = 0x7d << 16;                                            // 0x007d3de0: lui $s0, 0x7d
    a0 = 0;                                                     // 0x007d3de4: move $a0, $zero
    func_001b7a70();  // 1b7a70                                 // 0x007d3de8: jal 0x1b7a70
    s0 = 0x007d7f70;  // s0 + 0x7f70                            // 0x007d3dec: addiu $s0, $s0, 0x7f70
    if (v0 == 0) goto label_0x7d3ff0;                           // 0x007d3df0: beqz $v0, 0x7d3ff0
    a0 = 0x68;                                                  // 0x007d3df4: addiu $a0, $zero, 0x68
    func_001b7a70();  // 1b7a70                                 // 0x007d3df8: jal 0x1b7a70
    /* nop */                                                   // 0x007d3dfc: nop 
    if (v0 == 0) goto label_0x7d3ff0;                           // 0x007d3e00: beqz $v0, 0x7d3ff0
    at = 0x7d << 16;                                            // 0x007d3e04: lui $at, 0x7d
    a2 = 0x7d << 16;                                            // 0x007d3e08: lui $a2, 0x7d
    a3 = g_007d7fc8;  // Global at 0x007d7fc8                   // 0x007d3e0c: lw $a3, 0x7fc8($at)
    a0 = 0x1e;                                                  // 0x007d3e10: addiu $a0, $zero, 0x1e
    a1 = 1;                                                     // 0x007d3e14: addiu $a1, $zero, 1
    at = 0x7d << 16;                                            // 0x007d3e18: lui $at, 0x7d
    t0 = g_007d7fcc;  // Global at 0x007d7fcc                   // 0x007d3e1c: lw $t0, 0x7fcc($at)
    func_001b3340();  // 1b3340                                 // 0x007d3e20: jal 0x1b3340
    a2 = 0x007d7198;  // a2 + 0x7198                            // 0x007d3e24: addiu $a2, $a2, 0x7198
    v1 = g_007d7f98;  // Global at 0x007d7f98                   // 0x007d3e28: lw $v1, 0x28($s0)
    v0 = g_0024b520;  // Global at 0x0024b520 (gp-0x5bd0)       // 0x007d3e2c: lw $v0, -0x5bd0($gp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x007d3e30: slt $at, $v0, $v1
    if (at == 0) goto label_0x7d3e40;                           // 0x007d3e34: beqz $at, 0x7d3e40
    /* nop */                                                   // 0x007d3e38: nop 
    g_0024b520 = v1;  // Global at 0x0024b520 (gp-0x5bd0)       // 0x007d3e3c: sw $v1, -0x5bd0($gp)
label_0x7d3e40:
    t1 = g_007d7f98;  // Global at 0x007d7f98                   // 0x007d3e40: lw $t1, 0x28($s0)
    v0 = (t1 < 0x200) ? 1 : 0;                                  // 0x007d3e44: slti $v0, $t1, 0x200
    if (v0 != 0) goto label_0x7d3e78;                           // 0x007d3e48: bnez $v0, 0x7d3e78
    at = 0x31 << 16;                                            // 0x007d3e4c: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x007d3e50: lui $at, 0x31
    a3 = 0x7d << 16;                                            // 0x007d3e54: lui $a3, 0x7d
    t0 = g_003137b2;  // Global at 0x003137b2                   // 0x007d3e58: lbu $t0, 0x37b2($at)
    a0 = 0xf;                                                   // 0x007d3e5c: addiu $a0, $zero, 0xf
    a1 = 4;                                                     // 0x007d3e60: addiu $a1, $zero, 4
    a2 = 0xffff << 16;                                          // 0x007d3e64: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d3e68: jal 0x1b3190
    a3 = 0x007d71b0;  // a3 + 0x71b0                            // 0x007d3e6c: addiu $a3, $a3, 0x71b0
    goto label_0x7d3e98;                                        // 0x007d3e70: b 0x7d3e98
    /* nop */                                                   // 0x007d3e74: nop 
label_0x7d3e78:
    a3 = 0x7d << 16;                                            // 0x007d3e78: lui $a3, 0x7d
    t0 = g_003137b2;  // Global at 0x003137b2                   // 0x007d3e7c: lbu $t0, 0x37b2($at)
    a0 = 0xf;                                                   // 0x007d3e80: addiu $a0, $zero, 0xf
    t2 = g_0024b520;  // Global at 0x0024b520 (gp-0x5bd0)       // 0x007d3e84: lw $t2, -0x5bd0($gp)
    a1 = 4;                                                     // 0x007d3e88: addiu $a1, $zero, 4
    a2 = -1;                                                    // 0x007d3e8c: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x007d3e90: jal 0x1b3190
    a3 = 0x007d71d0;  // a3 + 0x71d0                            // 0x007d3e94: addiu $a3, $a3, 0x71d0
label_0x7d3e98:
    at = 0x31 << 16;                                            // 0x007d3e98: lui $at, 0x31
    t1 = 0x7d << 16;                                            // 0x007d3e9c: lui $t1, 0x7d
    t2 = g_003137bc;  // Global at 0x003137bc                   // 0x007d3ea0: lhu $t2, 0x37bc($at)
    t0 = 0x7d << 16;                                            // 0x007d3ea4: lui $t0, 0x7d
    v1 = 0x7d << 16;                                            // 0x007d3ea8: lui $v1, 0x7d
    v0 = 0x7d << 16;                                            // 0x007d3eac: lui $v0, 0x7d
    a3 = 0x7d << 16;                                            // 0x007d3eb0: lui $a3, 0x7d
    t1 = 0x007d7a90;  // t1 + 0x7a90                            // 0x007d3eb4: addiu $t1, $t1, 0x7a90
    t0 = 0x007d7a91;  // t0 + 0x7a91                            // 0x007d3eb8: addiu $t0, $t0, 0x7a91
    v1 = 0x007d7a92;  // v1 + 0x7a92                            // 0x007d3ebc: addiu $v1, $v1, 0x7a92
    v0 = 0x007d7a93;  // v0 + 0x7a93                            // 0x007d3ec0: addiu $v0, $v0, 0x7a93
    a0 = 0x26;                                                  // 0x007d3ec4: addiu $a0, $zero, 0x26
    a1 = 3;                                                     // 0x007d3ec8: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d3ecc: lui $a2, 0xffff
    t3 = t2 << 2;                                               // 0x007d3ed0: sll $t3, $t2, 2
    t2 = t1 + t3;                                               // 0x007d3ed4: addu $t2, $t1, $t3
    v1 = v1 + t3;                                               // 0x007d3ed8: addu $v1, $v1, $t3
    t1 = t0 + t3;                                               // 0x007d3edc: addu $t1, $t0, $t3
    v0 = v0 + t3;                                               // 0x007d3ee0: addu $v0, $v0, $t3
    t0 = *(uint8_t*)(t2);                                       // 0x007d3ee4: lbu $t0, 0($t2)
    t1 = *(uint8_t*)(t1);                                       // 0x007d3ee8: lbu $t1, 0($t1)
    t3 = *(uint8_t*)(v0);                                       // 0x007d3eec: lbu $t3, 0($v0)
    t2 = *(uint8_t*)(v1);                                       // 0x007d3ef0: lbu $t2, 0($v1)
    func_001b3190();  // 1b3190                                 // 0x007d3ef4: jal 0x1b3190
    a3 = 0x007d71e8;  // a3 + 0x71e8                            // 0x007d3ef8: addiu $a3, $a3, 0x71e8
    at = 0x7d << 16;                                            // 0x007d3efc: lui $at, 0x7d
    v0 = g_007d7f75;  // Global at 0x007d7f75                   // 0x007d3f00: lb $v0, 0x7f75($at)
    if (v0 == 0) goto label_0x7d3f6c;                           // 0x007d3f04: beqz $v0, 0x7d3f6c
    at = 0x31 << 16;                                            // 0x007d3f08: lui $at, 0x31
    t1 = 0x7d << 16;                                            // 0x007d3f0c: lui $t1, 0x7d
    t2 = g_003137bc;  // Global at 0x003137bc                   // 0x007d3f10: lhu $t2, 0x37bc($at)
    t0 = 0x7d << 16;                                            // 0x007d3f14: lui $t0, 0x7d
    v1 = 0x7d << 16;                                            // 0x007d3f18: lui $v1, 0x7d
    v0 = 0x7d << 16;                                            // 0x007d3f1c: lui $v0, 0x7d
    a3 = 0x7d << 16;                                            // 0x007d3f20: lui $a3, 0x7d
    t1 = 0x007d7890;  // t1 + 0x7890                            // 0x007d3f24: addiu $t1, $t1, 0x7890
    t0 = 0x007d7891;  // t0 + 0x7891                            // 0x007d3f28: addiu $t0, $t0, 0x7891
    v1 = 0x007d7892;  // v1 + 0x7892                            // 0x007d3f2c: addiu $v1, $v1, 0x7892
    v0 = 0x007d7893;  // v0 + 0x7893                            // 0x007d3f30: addiu $v0, $v0, 0x7893
    a0 = 0x26;                                                  // 0x007d3f34: addiu $a0, $zero, 0x26
    a1 = 4;                                                     // 0x007d3f38: addiu $a1, $zero, 4
    a2 = 0xffff << 16;                                          // 0x007d3f3c: lui $a2, 0xffff
    t3 = t2 << 2;                                               // 0x007d3f40: sll $t3, $t2, 2
    t2 = t1 + t3;                                               // 0x007d3f44: addu $t2, $t1, $t3
    v1 = v1 + t3;                                               // 0x007d3f48: addu $v1, $v1, $t3
    t1 = t0 + t3;                                               // 0x007d3f4c: addu $t1, $t0, $t3
    v0 = v0 + t3;                                               // 0x007d3f50: addu $v0, $v0, $t3
    t0 = *(uint8_t*)(t2);                                       // 0x007d3f54: lbu $t0, 0($t2)
    t1 = *(uint8_t*)(t1);                                       // 0x007d3f58: lbu $t1, 0($t1)
    t3 = *(uint8_t*)(v0);                                       // 0x007d3f5c: lbu $t3, 0($v0)
    t2 = *(uint8_t*)(v1);                                       // 0x007d3f60: lbu $t2, 0($v1)
    func_001b3190();  // 1b3190                                 // 0x007d3f64: jal 0x1b3190
    a3 = 0x007d71e8;  // a3 + 0x71e8                            // 0x007d3f68: addiu $a3, $a3, 0x71e8
label_0x7d3f6c:
    v1 = g_007d7f80;  // Global at 0x007d7f80                   // 0x007d3f6c: lw $v1, 0x10($s0)
    a1 = 0;                                                     // 0x007d3f70: move $a1, $zero
    goto label_0x7d3f90;                                        // 0x007d3f74: b 0x7d3f90
    a0 = 1;                                                     // 0x007d3f78: addiu $a0, $zero, 1
label_0x7d3f7c:
    if (v0 != 0) goto label_0x7d3fa0;                           // 0x007d3f7c: bnez $v0, 0x7d3fa0
    v0 = 8;                                                     // 0x007d3f80: addiu $v0, $zero, 8
    a0 = a0 + 1;                                                // 0x007d3f84: addiu $a0, $a0, 1
    v1 = v1 >> 1;                                               // 0x007d3f88: sra $v1, $v1, 1
    a1 = a1 + 1;                                                // 0x007d3f8c: addiu $a1, $a1, 1
label_0x7d3f90:
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x007d3f90: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x7d3f7c;                           // 0x007d3f94: bnez $v0, 0x7d3f7c
    v0 = v1 & 1;                                                // 0x007d3f98: andi $v0, $v1, 1
    v0 = 8;                                                     // 0x007d3f9c: addiu $v0, $zero, 8
label_0x7d3fa0:
    if (a1 != v0) goto label_0x7d3fac;                          // 0x007d3fa0: bne $a1, $v0, 0x7d3fac
    v0 = 0x7d << 16;                                            // 0x007d3fa4: lui $v0, 0x7d
    a0 = 0;                                                     // 0x007d3fa8: move $a0, $zero
label_0x7d3fac:
    v1 = a0 << 2;                                               // 0x007d3fac: sll $v1, $a0, 2
    v0 = 0x007d6f00;  // v0 + 0x6f00                            // 0x007d3fb0: addiu $v0, $v0, 0x6f00
    a2 = 0x7d << 16;                                            // 0x007d3fb4: lui $a2, 0x7d
    v0 = v0 + v1;                                               // 0x007d3fb8: addu $v0, $v0, $v1
    a0 = 0x23;                                                  // 0x007d3fbc: addiu $a0, $zero, 0x23
    a3 = *(int32_t*)(v0);                                       // 0x007d3fc0: lw $a3, 0($v0)
    a1 = 5;                                                     // 0x007d3fc4: addiu $a1, $zero, 5
    func_001b3340();  // 1b3340                                 // 0x007d3fc8: jal 0x1b3340
    a2 = 0x007d71f8;  // a2 + 0x71f8                            // 0x007d3fcc: addiu $a2, $a2, 0x71f8
    func_001ce5c0();  // 1ce5c0                                 // 0x007d3fd0: jal 0x1ce5c0
    /* nop */                                                   // 0x007d3fd4: nop 
    a2 = 0x7d << 16;                                            // 0x007d3fd8: lui $a2, 0x7d
    a0 = 0x23;                                                  // 0x007d3fdc: addiu $a0, $zero, 0x23
    a1 = 6;                                                     // 0x007d3fe0: addiu $a1, $zero, 6
    a2 = 0x007d7200;  // a2 + 0x7200                            // 0x007d3fe4: addiu $a2, $a2, 0x7200
    func_001b3340();  // 1b3340                                 // 0x007d3fe8: jal 0x1b3340
    a3 = v0;                                                    // 0x007d3fec: move $a3, $v0
label_0x7d3ff0:
    a0 = *(uint8_t*)(s0);                                       // 0x007d3ff0: lbu $a0, 0($s0)
    v1 = 3;                                                     // 0x007d3ff4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x7d41a8;                          // 0x007d3ff8: beq $a0, $v1, 0x7d41a8
    v1 = 2;                                                     // 0x007d3ffc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x7d4034;                          // 0x007d4000: beq $a0, $v1, 0x7d4034
    at = 0x7d << 16;                                            // 0x007d4004: lui $at, 0x7d
    v1 = 1;                                                     // 0x007d4008: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7d4024;                          // 0x007d400c: beq $a0, $v1, 0x7d4024
    /* nop */                                                   // 0x007d4010: nop 
    if (a0 == 0) goto label_0x7d41bc;                           // 0x007d4014: beqz $a0, 0x7d41bc
    /* nop */                                                   // 0x007d4018: nop 
    goto label_0x7d41c0;                                        // 0x007d401c: b 0x7d41c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d4020: ld $ra, 0x10($sp)
label_0x7d4024:
    func_001cbd10();  // 1cbd10                                 // 0x007d4024: jal 0x1cbd10
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4028: lw $a0, -0x6580($gp)
    goto label_0x7d41bc;                                        // 0x007d402c: b 0x7d41bc
    /* nop */                                                   // 0x007d4030: nop 
label_0x7d4034:
    v1 = g_007d7f74;  // Global at 0x007d7f74                   // 0x007d4034: lb $v1, 0x7f74($at)
    if (v1 == 0) goto label_0x7d4130;                           // 0x007d4038: beqz $v1, 0x7d4130
    /* nop */                                                   // 0x007d403c: nop 
    func_001ac000();  // 1ac000                                 // 0x007d4040: jal 0x1ac000
    /* nop */                                                   // 0x007d4044: nop 
    *(uint32_t*)((s0) + 0x4c) = v0;                             // 0x007d4048: sw $v0, 0x4c($s0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x007d404c: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x007d4050: lw $v0, 0x40($s0)
    v0 = v1 + v0;                                               // 0x007d4054: addu $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x50) = v0;                             // 0x007d4058: sw $v0, 0x50($s0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x007d405c: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((s0) + 0x44);                              // 0x007d4060: lw $v0, 0x44($s0)
    v0 = v1 + v0;                                               // 0x007d4064: addu $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x54) = v0;                             // 0x007d4068: sw $v0, 0x54($s0)
    *(uint32_t*)((s0) + 0x40) = 0;                              // 0x007d406c: sw $zero, 0x40($s0)
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x007d4070: sw $zero, 0x44($s0)
    v1 = *(int32_t*)((s0) + 0x4c);                              // 0x007d4074: lw $v1, 0x4c($s0)
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x007d4078: lw $v0, 0x48($s0)
    v0 = v1 - v0;                                               // 0x007d407c: subu $v0, $v1, $v0
    v0 = ((unsigned)v0 < (unsigned)0xe10) ? 1 : 0;              // 0x007d4080: sltiu $v0, $v0, 0xe10
    if (v0 != 0) goto label_0x7d40a8;                           // 0x007d4084: bnez $v0, 0x7d40a8
    /* nop */                                                   // 0x007d4088: nop 
    *(uint32_t*)((s0) + 0x48) = v1;                             // 0x007d408c: sw $v1, 0x48($s0)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x007d4090: lw $v0, 0x50($s0)
    *(uint32_t*)((s0) + 0x58) = v0;                             // 0x007d4094: sw $v0, 0x58($s0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x007d4098: lw $v0, 0x54($s0)
    *(uint32_t*)((s0) + 0x5c) = v0;                             // 0x007d409c: sw $v0, 0x5c($s0)
    *(uint32_t*)((s0) + 0x50) = 0;                              // 0x007d40a0: sw $zero, 0x50($s0)
    *(uint32_t*)((s0) + 0x54) = 0;                              // 0x007d40a4: sw $zero, 0x54($s0)
label_0x7d40a8:
    func_001cc0d0();  // 1cc0d0                                 // 0x007d40a8: jal 0x1cc0d0
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d40ac: lw $a0, -0x6580($gp)
    v0 = 0x4f00 << 16;                                          // 0x007d40b0: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007d40b4: mtc1 $v0, $f1
    /* nop */                                                   // 0x007d40b8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007d40bc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7d40d8;                          // 0x007d40c0: bc1t 0x7d40d8
    *(float*)((gp) + -0x5bcc) = FPU_F0;  // Store float         // 0x007d40c4: swc1 $f0, -0x5bcc($gp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007d40c8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x007d40cc: mfc1 $v1, $f0
    goto label_0x7d40f4;                                        // 0x007d40d0: b 0x7d40f4
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x007d40d4: sw $v1, 0xc($s0)
label_0x7d40d8:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x007d40d8: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x007d40dc: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x007d40e0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x007d40e4: mfc1 $v1, $f0
    /* nop */                                                   // 0x007d40e8: nop 
    v1 = v1 | v0;                                               // 0x007d40ec: or $v1, $v1, $v0
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x007d40f0: sw $v1, 0xc($s0)
label_0x7d40f4:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x007d40f4: lw $v0, 8($s0)
    v0 = v0 + 1;                                                // 0x007d40f8: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x007d40fc: sw $v0, 8($s0)
    func_001cbd10();  // 1cbd10                                 // 0x007d4100: jal 0x1cbd10
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4104: lw $a0, -0x6580($gp)
    func_001cc010();  // 1cc010                                 // 0x007d4108: jal 0x1cc010
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d410c: lw $a0, -0x6580($gp)
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x007d4110: sb $v0, 3($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x007d4114: sw $zero, 0x24($s0)
    func_007d4540();  // 7d4540                                 // 0x007d4118: jal 0x7d4540
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x007d411c: sw $zero, 0x28($s0)
    at = 0x7d << 16;                                            // 0x007d4120: lui $at, 0x7d
    v1 = g_007d7f74;  // Global at 0x007d7f74                   // 0x007d4124: lb $v1, 0x7f74($at)
    if (v1 == 0) goto label_0x7d41bc;                           // 0x007d4128: beqz $v1, 0x7d41bc
    /* nop */                                                   // 0x007d412c: nop 
label_0x7d4130:
    at = 0x31 << 16;                                            // 0x007d4130: lui $at, 0x31
    v1 = g_003137b2;  // Global at 0x003137b2                   // 0x007d4134: lbu $v1, 0x37b2($at)
    if (v1 != 0) goto label_0x7d4178;                           // 0x007d4138: bnez $v1, 0x7d4178
    /* nop */                                                   // 0x007d413c: nop 
    a0 = 0x7d << 16;                                            // 0x007d4140: lui $a0, 0x7d
    a1 = 0x7d << 16;                                            // 0x007d4144: lui $a1, 0x7d
    a0 = 0x007d7690;  // a0 + 0x7690                            // 0x007d4148: addiu $a0, $a0, 0x7690
    a1 = 0x007d7890;  // a1 + 0x7890                            // 0x007d414c: addiu $a1, $a1, 0x7890
    func_00107ab8();  // 107ab8                                 // 0x007d4150: jal 0x107ab8
    a2 = 0x200;                                                 // 0x007d4154: addiu $a2, $zero, 0x200
    func_007d4700();  // 7d4700                                 // 0x007d4158: jal 0x7d4700
    a0 = 1;                                                     // 0x007d415c: addiu $a0, $zero, 1
    func_007d4700();  // 7d4700                                 // 0x007d4160: jal 0x7d4700
    a0 = 0;                                                     // 0x007d4164: move $a0, $zero
    func_007d2f80();  // 7d2f80                                 // 0x007d4168: jal 0x7d2f80
    /* nop */                                                   // 0x007d416c: nop 
    func_007d4440();  // 7d4440                                 // 0x007d4170: jal 0x7d4440
    /* nop */                                                   // 0x007d4174: nop 
label_0x7d4178:
    at = 0x49 << 16;                                            // 0x007d4178: lui $at, 0x49
    a0 = g_004912a0;  // Global at 0x004912a0                   // 0x007d417c: lb $a0, 0x12a0($at)
    if (a0 == 0) goto label_0x7d41bc;                           // 0x007d4180: beqz $a0, 0x7d41bc
    v1 = 7;                                                     // 0x007d4184: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x7d41bc;                          // 0x007d4188: beq $a0, $v1, 0x7d41bc
    /* nop */                                                   // 0x007d418c: nop 
    func_0065fd20();  // 65fd20                                 // 0x007d4190: jal 0x65fd20
    /* nop */                                                   // 0x007d4194: nop 
    func_0065fa00();  // 65fa00                                 // 0x007d4198: jal 0x65fa00
    /* nop */                                                   // 0x007d419c: nop 
    goto label_0x7d41bc;                                        // 0x007d41a0: b 0x7d41bc
    /* nop */                                                   // 0x007d41a4: nop 
label_0x7d41a8:
    func_007d3ad0();  // 7d3ad0                                 // 0x007d41a8: jal 0x7d3ad0
    /* nop */                                                   // 0x007d41ac: nop 
    v1 = 1;                                                     // 0x007d41b0: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x007d41b4: lui $at, 0x49
    g_004912c9 = v1;  // Global at 0x004912c9                   // 0x007d41b8: sb $v1, 0x12c9($at)
label_0x7d41bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d41bc: ld $ra, 0x10($sp)
label_0x7d41c0:
    s0 = *(vec128_t*)(sp);                                      // 0x007d41c0: lq $s0, 0($sp)
    return;                                                     // 0x007d41c4: jr $ra
    sp = sp + 0x20;                                             // 0x007d41c8: addiu $sp, $sp, 0x20
}