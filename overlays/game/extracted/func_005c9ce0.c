void func_005c9ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005c9ce0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c9ce4: sd $ra, 0x40($sp)
    v0 = sp + 0x58;                                             // 0x005c9ce8: addiu $v0, $sp, 0x58
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c9cec: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c9cf0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005c9cf4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c9cf8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c9cfc: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0xa8);  // Load float             // 0x005c9d00: lwc1 $f2, 0xa8($a0)
    s0 = a1;                                                    // 0x005c9d04: move $s0, $a1
    FPU_F1 = *(float*)((a0) + 0xac);  // Load float             // 0x005c9d08: lwc1 $f1, 0xac($a0)
    a1 = 0x198;                                                 // 0x005c9d0c: addiu $a1, $zero, 0x198
    FPU_F0 = *(float*)((a0) + 0xb0);  // Load float             // 0x005c9d10: lwc1 $f0, 0xb0($a0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005c9d14: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005c9d18: swc1 $f1, 4($v0)
    func_005c5e00();  // 5c5e00                                 // 0x005c9d1c: jal 0x5c5e00
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005c9d20: swc1 $f0, 8($v0)
    s2 = v0 & 0xff;                                             // 0x005c9d24: andi $s2, $v0, 0xff
    if (s2 != 0) goto label_0x5c9d38;                           // 0x005c9d28: bnez $s2, 0x5c9d38
    /* nop */                                                   // 0x005c9d2c: nop 
    goto label_0x5ca1d0;                                        // 0x005c9d30: b 0x5ca1d0
    v0 = 0;                                                     // 0x005c9d34: move $v0, $zero
label_0x5c9d38:
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x005c9d38: lbu $v0, 2($s3)
    v1 = 1;                                                     // 0x005c9d3c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5c9d98;                          // 0x005c9d40: beq $v0, $v1, 0x5c9d98
    a0 = s2 & 0xff;                                             // 0x005c9d44: andi $a0, $s2, 0xff
    v0 = s0 & 0xff;                                             // 0x005c9d48: andi $v0, $s0, 0xff
    if (v0 == v1) goto label_0x5c9d7c;                          // 0x005c9d4c: beq $v0, $v1, 0x5c9d7c
    at = 0x49 << 16;                                            // 0x005c9d50: lui $at, 0x49
    if (v0 == 0) goto label_0x5c9d64;                           // 0x005c9d54: beqz $v0, 0x5c9d64
    at = 0x49 << 16;                                            // 0x005c9d58: lui $at, 0x49
    goto label_0x5c9d94;                                        // 0x005c9d5c: b 0x5c9d94
    /* nop */                                                   // 0x005c9d60: nop 
label_0x5c9d64:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005c9d64: lbu $v1, 3($s3)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c9d68: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5c9d94;                          // 0x005c9d6c: beq $v1, $v0, 0x5c9d94
    v0 = -1;                                                    // 0x005c9d70: addiu $v0, $zero, -1
    goto label_0x5ca1d4;                                        // 0x005c9d74: b 0x5ca1d4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c9d78: ld $ra, 0x40($sp)
label_0x5c9d7c:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005c9d7c: lbu $v1, 3($s3)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c9d80: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5c9d94;                          // 0x005c9d84: bne $v1, $v0, 0x5c9d94
    v0 = -1;                                                    // 0x005c9d88: addiu $v0, $zero, -1
    goto label_0x5ca1d0;                                        // 0x005c9d8c: b 0x5ca1d0
    /* nop */                                                   // 0x005c9d90: nop 
label_0x5c9d94:
    a0 = s2 & 0xff;                                             // 0x005c9d94: andi $a0, $s2, 0xff
label_0x5c9d98:
    v0 = 0x39 << 16;                                            // 0x005c9d98: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x005c9d9c: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005c9da0: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x005c9da4: subu $v1, $v1, $a0
    s1 = v1 << 2;                                               // 0x005c9da8: sll $s1, $v1, 2
    v0 = v0 + s1;                                               // 0x005c9dac: addu $v0, $v0, $s1
    v0 = *(int8_t*)(v0);                                        // 0x005c9db0: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x5c9dd4;                           // 0x005c9db4: beqz $v0, 0x5c9dd4
    a1 = s2;                                                    // 0x005c9db8: move $a1, $s2
    v0 = 0x39 << 16;                                            // 0x005c9dbc: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x005c9dc0: addiu $v0, $v0, 0x7b64
    v0 = v0 + s1;                                               // 0x005c9dc4: addu $v0, $v0, $s1
    v0 = *(int16_t*)(v0);                                       // 0x005c9dc8: lh $v0, 0($v0)
    if (v0 > 0) goto label_0x5c9dec;                            // 0x005c9dcc: bgtz $v0, 0x5c9dec
    /* nop */                                                   // 0x005c9dd0: nop 
label_0x5c9dd4:
    func_005c5d10();  // 5c5d10                                 // 0x005c9dd4: jal 0x5c5d10
    a0 = s3;                                                    // 0x005c9dd8: move $a0, $s3
    func_005c5f40();  // 5c5f40                                 // 0x005c9ddc: jal 0x5c5f40
    a0 = s3;                                                    // 0x005c9de0: move $a0, $s3
    goto label_0x5ca1d0;                                        // 0x005c9de4: b 0x5ca1d0
    v0 = 0;                                                     // 0x005c9de8: move $v0, $zero
label_0x5c9dec:
    s0 = s0 & 0xff;                                             // 0x005c9dec: andi $s0, $s0, 0xff
    v0 = 1;                                                     // 0x005c9df0: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x5c9e90;                          // 0x005c9df4: bne $s0, $v0, 0x5c9e90
    a0 = s2;                                                    // 0x005c9df8: move $a0, $s2
    at = 0x49 << 16;                                            // 0x005c9dfc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x005c9e00: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c9e04: lbu $a0, 0x12bd($at)
    v0 = 0x0047bf12;  // v0 + -0x40ee                           // 0x005c9e08: addiu $v0, $v0, -0x40ee
    a1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x005c9e0c: lhu $a1, 0x1e2($s3)
    v1 = a0 << 4;                                               // 0x005c9e10: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005c9e14: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005c9e18: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005c9e1c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x005c9e20: lhu $v0, 0($v0)
    if (a1 == v0) goto label_0x5c9e8c;                          // 0x005c9e24: beq $a1, $v0, 0x5c9e8c
    a0 = s2;                                                    // 0x005c9e28: move $a0, $s2
    func_00586500();  // 586500                                 // 0x005c9e2c: jal 0x586500
    a1 = s3;                                                    // 0x005c9e30: move $a1, $s3
    v1 = (int64_t)v0 << 0x38;                                   // 0x005c9e34: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c9e38: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005c9e3c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c9e70;                          // 0x005c9e40: beq $v1, $v0, 0x5c9e70
    a1 = s2;                                                    // 0x005c9e44: move $a1, $s2
    v0 = 3;                                                     // 0x005c9e48: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c9e84;                          // 0x005c9e4c: beq $v1, $v0, 0x5c9e84
    v0 = 1;                                                     // 0x005c9e50: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x005c9e54: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c9e80;                          // 0x005c9e58: beq $v1, $v0, 0x5c9e80
    /* nop */                                                   // 0x005c9e5c: nop 
    if (v1 == 0) goto label_0x5c9e80;                           // 0x005c9e60: beqz $v1, 0x5c9e80
    /* nop */                                                   // 0x005c9e64: nop 
    goto label_0x5c9e80;                                        // 0x005c9e68: b 0x5c9e80
    /* nop */                                                   // 0x005c9e6c: nop 
label_0x5c9e70:
    func_005c5d10();  // 5c5d10                                 // 0x005c9e70: jal 0x5c5d10
    a0 = s3;                                                    // 0x005c9e74: move $a0, $s3
    func_005c5f40();  // 5c5f40                                 // 0x005c9e78: jal 0x5c5f40
    a0 = s3;                                                    // 0x005c9e7c: move $a0, $s3
label_0x5c9e80:
    v0 = 1;                                                     // 0x005c9e80: addiu $v0, $zero, 1
label_0x5c9e84:
    goto label_0x5ca1d0;                                        // 0x005c9e84: b 0x5ca1d0
    /* nop */                                                   // 0x005c9e88: nop 
label_0x5c9e8c:
    a0 = s2;                                                    // 0x005c9e8c: move $a0, $s2
label_0x5c9e90:
    func_00585fa0();  // 585fa0                                 // 0x005c9e90: jal 0x585fa0
    /* nop */                                                   // 0x005c9e94: nop 
    v0 = *(int8_t*)((s3) + 1);                                  // 0x005c9e98: lb $v0, 1($s3)
    if (v0 == 0) goto label_0x5c9eb4;                           // 0x005c9e9c: beqz $v0, 0x5c9eb4
    /* nop */                                                   // 0x005c9ea0: nop 
    a0 = s3;                                                    // 0x005c9ea4: move $a0, $s3
    a1 = s2;                                                    // 0x005c9ea8: move $a1, $s2
    func_00636cb0();  // 636cb0                                 // 0x005c9eac: jal 0x636cb0
    a2 = 0xf;                                                   // 0x005c9eb0: addiu $a2, $zero, 0xf
label_0x5c9eb4:
    v0 = 0x39 << 16;                                            // 0x005c9eb4: lui $v0, 0x39
    v0 = 0x00397b5c;  // v0 + 0x7b5c                            // 0x005c9eb8: addiu $v0, $v0, 0x7b5c
    v0 = v0 + s1;                                               // 0x005c9ebc: addu $v0, $v0, $s1
    v1 = *(int32_t*)(v0);                                       // 0x005c9ec0: lw $v1, 0($v0)
    if (v1 == 0) goto label_0x5c9ee4;                           // 0x005c9ec4: beqz $v1, 0x5c9ee4
    /* nop */                                                   // 0x005c9ec8: nop 
    FPU_F1 = *(float*)((v1) + 0x204);  // Load float            // 0x005c9ecc: lwc1 $f1, 0x204($v1)
    v0 = 0x4120 << 16;                                          // 0x005c9ed0: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005c9ed4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005c9ed8: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005c9edc: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x204) = FPU_F0;  // Store float           // 0x005c9ee0: swc1 $f0, 0x204($v1)
label_0x5c9ee4:
    v0 = *(int16_t*)((s3) + 0xbe0);                             // 0x005c9ee4: lh $v0, 0xbe0($s3)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005c9ee8: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005c9eec: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005c9ef0: cvt.s.w $f12, $f0
    v0 = 0xaab;                                                 // 0x005c9ef4: addiu $v0, $zero, 0xaab
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005c9ef8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005c9efc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005c9f00: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005c9f04: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5c9f18;                         // 0x005c9f08: bc1f 0x5c9f18
    v0 = 1;                                                     // 0x005c9f0c: addiu $v0, $zero, 1
    goto label_0x5c9f30;                                        // 0x005c9f10: b 0x5c9f30
    *(uint8_t*)((s3) + 0xbe5) = v0;                             // 0x005c9f14: sb $v0, 0xbe5($s3)
label_0x5c9f18:
    v0 = *(int16_t*)((s3) + 0xbe0);                             // 0x005c9f18: lh $v0, 0xbe0($s3)
    if (v0 <= 0) goto label_0x5c9f2c;                           // 0x005c9f1c: blez $v0, 0x5c9f2c
    v0 = 2;                                                     // 0x005c9f20: addiu $v0, $zero, 2
    goto label_0x5c9f30;                                        // 0x005c9f24: b 0x5c9f30
    *(uint8_t*)((s3) + 0xbe5) = 0;                              // 0x005c9f28: sb $zero, 0xbe5($s3)
label_0x5c9f2c:
    *(uint8_t*)((s3) + 0xbe5) = v0;                             // 0x005c9f2c: sb $v0, 0xbe5($s3)
label_0x5c9f30:
    func_00589630();  // 589630                                 // 0x005c9f30: jal 0x589630
    a0 = s2;                                                    // 0x005c9f34: move $a0, $s2
    a1 = (int64_t)v0 << 0x38;                                   // 0x005c9f38: dsll32 $a1, $v0, 0x18
    v1 = 0x72 << 16;                                            // 0x005c9f3c: lui $v1, 0x72
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005c9f40: dsra32 $a1, $a1, 0x18
    v0 = 0x73 << 16;                                            // 0x005c9f44: lui $v0, 0x73
    a0 = a1 << 4;                                               // 0x005c9f48: sll $a0, $a1, 4
    v1 = 0x00726f99;  // v1 + 0x6f99                            // 0x005c9f4c: addiu $v1, $v1, 0x6f99
    a0 = a0 + a1;                                               // 0x005c9f50: addu $a0, $a0, $a1
    v0 = 0x007282c0;  // v0 + -0x7d40                           // 0x005c9f54: addiu $v0, $v0, -0x7d40
    a1 = a0 << 2;                                               // 0x005c9f58: sll $a1, $a0, 2
    a3 = sp + 0x68;                                             // 0x005c9f5c: addiu $a3, $sp, 0x68
    v1 = v1 + a1;                                               // 0x005c9f60: addu $v1, $v1, $a1
    a0 = s2;                                                    // 0x005c9f64: move $a0, $s2
    a1 = *(uint8_t*)(v1);                                       // 0x005c9f68: lbu $a1, 0($v1)
    v1 = a1 << 1;                                               // 0x005c9f6c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005c9f70: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005c9f74: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005c9f78: addu $v0, $v0, $v1
    a2 = *(int16_t*)(v0);                                       // 0x005c9f7c: lh $a2, 0($v0)
    a1 = *(int16_t*)((v0) + 2);                                 // 0x005c9f80: lh $a1, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005c9f84: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005c9f88: lh $v0, 6($v0)
    *(uint16_t*)(a3) = a2;                                      // 0x005c9f8c: sh $a2, 0($a3)
    *(uint16_t*)((a3) + 2) = a1;                                // 0x005c9f90: sh $a1, 2($a3)
    *(uint16_t*)((a3) + 4) = v1;                                // 0x005c9f94: sh $v1, 4($a3)
    func_00589630();  // 589630                                 // 0x005c9f98: jal 0x589630
    *(uint16_t*)((a3) + 6) = v0;                                // 0x005c9f9c: sh $v0, 6($a3)
    a1 = (int64_t)v0 << 0x38;                                   // 0x005c9fa0: dsll32 $a1, $v0, 0x18
    v1 = 0x72 << 16;                                            // 0x005c9fa4: lui $v1, 0x72
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005c9fa8: dsra32 $a1, $a1, 0x18
    v0 = 0x73 << 16;                                            // 0x005c9fac: lui $v0, 0x73
    a0 = a1 << 4;                                               // 0x005c9fb0: sll $a0, $a1, 4
    v1 = 0x00726f99;  // v1 + 0x6f99                            // 0x005c9fb4: addiu $v1, $v1, 0x6f99
    a0 = a0 + a1;                                               // 0x005c9fb8: addu $a0, $a0, $a1
    v0 = 0x007282b0;  // v0 + -0x7d50                           // 0x005c9fbc: addiu $v0, $v0, -0x7d50
    a1 = a0 << 2;                                               // 0x005c9fc0: sll $a1, $a0, 2
    v1 = v1 + a1;                                               // 0x005c9fc4: addu $v1, $v1, $a1
    a0 = s2;                                                    // 0x005c9fc8: move $a0, $s2
    a1 = *(uint8_t*)(v1);                                       // 0x005c9fcc: lbu $a1, 0($v1)
    FPU_F1 = *(float*)((sp) + 0x58);  // Load float             // 0x005c9fd0: lwc1 $f1, 0x58($sp)
    v1 = a1 << 1;                                               // 0x005c9fd4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005c9fd8: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005c9fdc: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005c9fe0: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005c9fe4: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005c9fe8: mul.s $f0, $f1, $f0
    func_00589630();  // 589630                                 // 0x005c9fec: jal 0x589630
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x005c9ff0: swc1 $f0, 0x58($sp)
    a1 = (int64_t)v0 << 0x38;                                   // 0x005c9ff4: dsll32 $a1, $v0, 0x18
    v1 = 0x72 << 16;                                            // 0x005c9ff8: lui $v1, 0x72
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005c9ffc: dsra32 $a1, $a1, 0x18
    v0 = 0x73 << 16;                                            // 0x005ca000: lui $v0, 0x73
    a0 = a1 << 4;                                               // 0x005ca004: sll $a0, $a1, 4
    v1 = 0x00726f99;  // v1 + 0x6f99                            // 0x005ca008: addiu $v1, $v1, 0x6f99
    a0 = a0 + a1;                                               // 0x005ca00c: addu $a0, $a0, $a1
    v0 = 0x007282b0;  // v0 + -0x7d50                           // 0x005ca010: addiu $v0, $v0, -0x7d50
    a1 = a0 << 2;                                               // 0x005ca014: sll $a1, $a0, 2
    v1 = v1 + a1;                                               // 0x005ca018: addu $v1, $v1, $a1
    a0 = s2;                                                    // 0x005ca01c: move $a0, $s2
    a1 = *(uint8_t*)(v1);                                       // 0x005ca020: lbu $a1, 0($v1)
    FPU_F1 = *(float*)((sp) + 0x5c);  // Load float             // 0x005ca024: lwc1 $f1, 0x5c($sp)
    v1 = a1 << 1;                                               // 0x005ca028: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005ca02c: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005ca030: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005ca034: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005ca038: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005ca03c: mul.s $f0, $f1, $f0
    func_00589630();  // 589630                                 // 0x005ca040: jal 0x589630
    *(float*)((sp) + 0x5c) = FPU_F0;  // Store float            // 0x005ca044: swc1 $f0, 0x5c($sp)
    a1 = (int64_t)v0 << 0x38;                                   // 0x005ca048: dsll32 $a1, $v0, 0x18
    v1 = 0x72 << 16;                                            // 0x005ca04c: lui $v1, 0x72
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005ca050: dsra32 $a1, $a1, 0x18
    v0 = 0x73 << 16;                                            // 0x005ca054: lui $v0, 0x73
    a0 = a1 << 4;                                               // 0x005ca058: sll $a0, $a1, 4
    v1 = 0x00726f99;  // v1 + 0x6f99                            // 0x005ca05c: addiu $v1, $v1, 0x6f99
    a0 = a0 + a1;                                               // 0x005ca060: addu $a0, $a0, $a1
    v0 = 0x007282b0;  // v0 + -0x7d50                           // 0x005ca064: addiu $v0, $v0, -0x7d50
    a1 = a0 << 2;                                               // 0x005ca068: sll $a1, $a0, 2
    v1 = v1 + a1;                                               // 0x005ca06c: addu $v1, $v1, $a1
    a0 = s2;                                                    // 0x005ca070: move $a0, $s2
    a1 = *(uint8_t*)(v1);                                       // 0x005ca074: lbu $a1, 0($v1)
    FPU_F1 = *(float*)((sp) + 0x60);  // Load float             // 0x005ca078: lwc1 $f1, 0x60($sp)
    v1 = a1 << 1;                                               // 0x005ca07c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005ca080: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005ca084: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x005ca088: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005ca08c: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005ca090: mul.s $f0, $f1, $f0
    func_00589630();  // 589630                                 // 0x005ca094: jal 0x589630
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x005ca098: swc1 $f0, 0x60($sp)
    a0 = (int64_t)v0 << 0x38;                                   // 0x005ca09c: dsll32 $a0, $v0, 0x18
    a1 = 0x72 << 16;                                            // 0x005ca0a0: lui $a1, 0x72
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005ca0a4: dsra32 $a0, $a0, 0x18
    v1 = 0x73 << 16;                                            // 0x005ca0a8: lui $v1, 0x73
    v0 = a0 << 4;                                               // 0x005ca0ac: sll $v0, $a0, 4
    a1 = 0x00726f99;  // a1 + 0x6f99                            // 0x005ca0b0: addiu $a1, $a1, 0x6f99
    a0 = v0 + a0;                                               // 0x005ca0b4: addu $a0, $v0, $a0
    v1 = 0x007282b4;  // v1 + -0x7d4c                           // 0x005ca0b8: addiu $v1, $v1, -0x7d4c
    a2 = a0 << 2;                                               // 0x005ca0bc: sll $a2, $a0, 2
    v0 = *(uint8_t*)((s3) + 0xbe5);                             // 0x005ca0c0: lbu $v0, 0xbe5($s3)
    a2 = a1 + a2;                                               // 0x005ca0c4: addu $a2, $a1, $a2
    a0 = s2;                                                    // 0x005ca0c8: move $a0, $s2
    t0 = *(uint8_t*)(a2);                                       // 0x005ca0cc: lbu $t0, 0($a2)
    a1 = sp + 0x58;                                             // 0x005ca0d0: addiu $a1, $sp, 0x58
    v0 = v0 << 2;                                               // 0x005ca0d4: sll $v0, $v0, 2
    a3 = t0 << 1;                                               // 0x005ca0d8: sll $a3, $t0, 1
    a2 = sp + 0x68;                                             // 0x005ca0dc: addiu $a2, $sp, 0x68
    a3 = a3 + t0;                                               // 0x005ca0e0: addu $a3, $a3, $t0
    a3 = a3 << 3;                                               // 0x005ca0e4: sll $a3, $a3, 3
    v1 = v1 + a3;                                               // 0x005ca0e8: addu $v1, $v1, $a3
    v0 = v0 + v1;                                               // 0x005ca0ec: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005ca0f0: lwc1 $f0, 0($v0)
    func_00588440();  // 588440                                 // 0x005ca0f4: jal 0x588440
    *(float*)((sp) + 0x5c) = FPU_F0;  // Store float            // 0x005ca0f8: swc1 $f0, 0x5c($sp)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ca0fc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ca100: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005ca104: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ca164;                          // 0x005ca108: beq $v1, $v0, 0x5ca164
    a3 = s2;                                                    // 0x005ca10c: move $a3, $s2
    v0 = 1;                                                     // 0x005ca110: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5ca12c;                          // 0x005ca114: beq $v1, $v0, 0x5ca12c
    a0 = s3;                                                    // 0x005ca118: move $a0, $s3
    if (v1 == 0) goto label_0x5ca184;                           // 0x005ca11c: beqz $v1, 0x5ca184
    v0 = 1;                                                     // 0x005ca120: addiu $v0, $zero, 1
    goto label_0x5ca180;                                        // 0x005ca124: b 0x5ca180
    /* nop */                                                   // 0x005ca128: nop 
label_0x5ca12c:
    a1 = s3 + 0x50;                                             // 0x005ca12c: addiu $a1, $s3, 0x50
    a2 = sp + 0x58;                                             // 0x005ca130: addiu $a2, $sp, 0x58
    func_00551b60();  // 551b60                                 // 0x005ca134: jal 0x551b60
    a3 = s2;                                                    // 0x005ca138: move $a3, $s2
    a0 = s3;                                                    // 0x005ca13c: move $a0, $s3
    func_001b83f0();  // 1b83f0                                 // 0x005ca140: jal 0x1b83f0
    a1 = 0x10;                                                  // 0x005ca144: addiu $a1, $zero, 0x10
    a1 = s2;                                                    // 0x005ca148: move $a1, $s2
    func_005c5d10();  // 5c5d10                                 // 0x005ca14c: jal 0x5c5d10
    a0 = s3;                                                    // 0x005ca150: move $a0, $s3
    func_005c5f40();  // 5c5f40                                 // 0x005ca154: jal 0x5c5f40
    a0 = s3;                                                    // 0x005ca158: move $a0, $s3
    goto label_0x5ca180;                                        // 0x005ca15c: b 0x5ca180
    /* nop */                                                   // 0x005ca160: nop 
label_0x5ca164:
    a0 = s3;                                                    // 0x005ca164: move $a0, $s3
    a1 = s3 + 0x50;                                             // 0x005ca168: addiu $a1, $s3, 0x50
    func_00551b60();  // 551b60                                 // 0x005ca16c: jal 0x551b60
    a2 = sp + 0x58;                                             // 0x005ca170: addiu $a2, $sp, 0x58
    a0 = s3;                                                    // 0x005ca174: move $a0, $s3
    func_001b83f0();  // 1b83f0                                 // 0x005ca178: jal 0x1b83f0
    a1 = 0x10;                                                  // 0x005ca17c: addiu $a1, $zero, 0x10
label_0x5ca180:
    v0 = 1;                                                     // 0x005ca180: addiu $v0, $zero, 1
label_0x5ca184:
    if (s0 != v0) goto label_0x5ca194;                          // 0x005ca184: bne $s0, $v0, 0x5ca194
    a0 = s3;                                                    // 0x005ca188: move $a0, $s3
    goto label_0x5ca1d0;                                        // 0x005ca18c: b 0x5ca1d0
    v0 = 0;                                                     // 0x005ca190: move $v0, $zero
label_0x5ca194:
    func_001afb80();  // 1afb80                                 // 0x005ca194: jal 0x1afb80
    /* nop */                                                   // 0x005ca198: nop 
    v1 = 1;                                                     // 0x005ca19c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5ca1c0;                          // 0x005ca1a0: bne $v0, $v1, 0x5ca1c0
    at = 0x39 << 16;                                            // 0x005ca1a4: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x005ca1a8: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x005ca1ac: lui $at, 0x39
    v0 = g_0038ade4;  // Global at 0x0038ade4                   // 0x005ca1b0: lw $v0, -0x521c($at)
    v0 = v0 + 1;                                                // 0x005ca1b4: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x005ca1b8: lui $at, 0x39
    g_0038ade4 = v0;  // Global at 0x0038ade4                   // 0x005ca1bc: sw $v0, -0x521c($at)
label_0x5ca1c0:
    v1 = *(uint16_t*)((s3) + 0xd96);                            // 0x005ca1c0: lhu $v1, 0xd96($s3)
    v0 = 0;                                                     // 0x005ca1c4: move $v0, $zero
    v1 = v1 | 0x400;                                            // 0x005ca1c8: ori $v1, $v1, 0x400
    *(uint16_t*)((s3) + 0xd96) = v1;                            // 0x005ca1cc: sh $v1, 0xd96($s3)
label_0x5ca1d0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005ca1d0: ld $ra, 0x40($sp)
label_0x5ca1d4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ca1d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ca1d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ca1dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca1e0: lq $s0, 0($sp)
    return;                                                     // 0x005ca1e4: jr $ra
    sp = sp + 0x70;                                             // 0x005ca1e8: addiu $sp, $sp, 0x70
}