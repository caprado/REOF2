void func_00573dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00573dd0: addiu $sp, $sp, -0x20
    v1 = 0x63;                                                  // 0x00573dd4: addiu $v1, $zero, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00573dd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00573ddc: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 6);                                  // 0x00573de0: lb $a1, 6($a0)
    if (a1 == v1) goto label_0x573e08;                          // 0x00573de4: beq $a1, $v1, 0x573e08
    /* nop */                                                   // 0x00573de8: nop 
    v1 = 1;                                                     // 0x00573dec: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x573e38;                          // 0x00573df0: beq $a1, $v1, 0x573e38
    a0 = 1;                                                     // 0x00573df4: addiu $a0, $zero, 1
    if (a1 == 0) goto label_0x574340;                           // 0x00573df8: beqz $a1, 0x574340
    /* nop */                                                   // 0x00573dfc: nop 
    goto label_0x573e34;                                        // 0x00573e00: b 0x573e34
    /* nop */                                                   // 0x00573e04: nop 
label_0x573e08:
    func_005774f0();  // 5774f0                                 // 0x00573e08: jal 0x5774f0
    /* nop */                                                   // 0x00573e0c: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573e10: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00573e14: lui $at, 6
    at = a0 + at;                                               // 0x00573e18: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdc4);                             // 0x00573e1c: lbu $v1, 0xdc4($at)
    at = 6 << 16;                                               // 0x00573e20: lui $at, 6
    v1 = v1 + 1;                                                // 0x00573e24: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x00573e28: addu $at, $a0, $at
    goto label_0x574340;                                        // 0x00573e2c: b 0x574340
    *(uint8_t*)((at) + 0xdc4) = v1;                             // 0x00573e30: sb $v1, 0xdc4($at)
label_0x573e34:
    a0 = 1;                                                     // 0x00573e34: addiu $a0, $zero, 1
label_0x573e38:
    func_001b7080();  // 1b7080                                 // 0x00573e38: jal 0x1b7080
    /* nop */                                                   // 0x00573e3c: nop 
    func_00573bd0();  // 573bd0                                 // 0x00573e40: jal 0x573bd0
    /* nop */                                                   // 0x00573e44: nop 
    func_001b70a0();  // 1b70a0                                 // 0x00573e48: jal 0x1b70a0
    s0 = v0;                                                    // 0x00573e4c: move $s0, $v0
    if (s0 == 0) goto label_0x574340;                           // 0x00573e50: beqz $s0, 0x574340
    /* nop */                                                   // 0x00573e54: nop 
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573e58: lw $a2, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00573e5c: lui $at, 6
    at = 0x00068e89;  // at | 0x8e89                            // 0x00573e60: ori $at, $at, 0x8e89
    v1 = -1;                                                    // 0x00573e64: addiu $v1, $zero, -1
    a0 = a2 + at;                                               // 0x00573e68: addu $a0, $a2, $at
    a1 = *(int8_t*)(a0);                                        // 0x00573e6c: lb $a1, 0($a0)
    if (a1 != v1) goto label_0x573ed0;                          // 0x00573e70: bne $a1, $v1, 0x573ed0
    /* nop */                                                   // 0x00573e74: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00573e78: lw $v1, -0x5d90($gp)
    at = 7 << 16;                                               // 0x00573e7c: lui $at, 7
    a2 = 2;                                                     // 0x00573e80: addiu $a2, $zero, 2
    a1 = 1;                                                     // 0x00573e84: addiu $a1, $zero, 1
    a0 = 8;                                                     // 0x00573e88: addiu $a0, $zero, 8
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x00573e8c: sw $zero, 0x20($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00573e90: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x00573e94: sb $zero, 1($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573e98: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00573e9c: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717c) = a2;                           // 0x00573ea0: sb $a2, -0x717c($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573ea4: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00573ea8: lui $at, 7
    at = v1 + at;                                               // 0x00573eac: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717a) = a1;                           // 0x00573eb0: sb $a1, -0x717a($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573eb4: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00573eb8: lui $at, 7
    at = v1 + at;                                               // 0x00573ebc: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717d) = 0;                            // 0x00573ec0: sb $zero, -0x717d($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00573ec4: lw $v1, -0x5d94($gp)
    goto label_0x574340;                                        // 0x00573ec8: b 0x574340
    *(uint8_t*)((v1) + 0x2e) = a0;                              // 0x00573ecc: sb $a0, 0x2e($v1)
label_0x573ed0:
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00573ed0: lw $v0, -0x5d90($gp)
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x00573ed4: lw $v0, 0x20($v0)
    if (v0 != 0) goto label_0x573f58;                           // 0x00573ed8: bnez $v0, 0x573f58
    /* nop */                                                   // 0x00573edc: nop 
    func_0056da90();  // 56da90                                 // 0x00573ee0: jal 0x56da90
    /* nop */                                                   // 0x00573ee4: nop 
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00573ee8: lw $v0, -0x5d90($gp)
    at = 7 << 16;                                               // 0x00573eec: lui $at, 7
    v1 = 1;                                                     // 0x00573ef0: addiu $v1, $zero, 1
    a0 = 8;                                                     // 0x00573ef4: addiu $a0, $zero, 8
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x00573ef8: sw $zero, 0x20($v0)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573efc: lw $v0, -0x5d98($gp)
    at = v0 + at;                                               // 0x00573f00: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x717a) = v1;                           // 0x00573f04: sb $v1, -0x717a($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573f08: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00573f0c: lui $at, 7
    at = v0 + at;                                               // 0x00573f10: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x717d) = 0;                            // 0x00573f14: sb $zero, -0x717d($at)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00573f18: lw $v0, -0x5d94($gp)
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x00573f1c: lbu $v0, 0x2e($v0)
    if (v0 != a0) goto label_0x573f48;                          // 0x00573f20: bne $v0, $a0, 0x573f48
    /* nop */                                                   // 0x00573f24: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573f28: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00573f2c: lui $at, 7
    v1 = 2;                                                     // 0x00573f30: addiu $v1, $zero, 2
    at = v0 + at;                                               // 0x00573f34: addu $at, $v0, $at
    func_0056da00();  // 56da00                                 // 0x00573f38: jal 0x56da00
    *(uint8_t*)((at) + -0x717c) = v1;                           // 0x00573f3c: sb $v1, -0x717c($at)
    goto label_0x574344;                                        // 0x00573f40: b 0x574344
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00573f44: ld $ra, 0x10($sp)
label_0x573f48:
    func_0056d840();  // 56d840                                 // 0x00573f48: jal 0x56d840
    /* nop */                                                   // 0x00573f4c: nop 
    goto label_0x574300;                                        // 0x00573f50: b 0x574300
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00573f54: lw $v1, -0x5d90($gp)
label_0x573f58:
    v0 = v0 << 2;                                               // 0x00573f58: sll $v0, $v0, 2
    at = 6 << 16;                                               // 0x00573f5c: lui $at, 6
    v0 = v0 + a2;                                               // 0x00573f60: addu $v0, $v0, $a2
    at = v0 + at;                                               // 0x00573f64: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x00573f68: lw $v0, -0x40($at)
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x00573f6c: lbu $v0, 5($v0)
    s0 = (int64_t)v0 << 0x30;                                   // 0x00573f70: dsll32 $s0, $v0, 0x10
    func_0010ae00();  // 10ae00                                 // 0x00573f74: jal 0x10ae00
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00573f78: dsra32 $s0, $s0, 0x10
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00573f7c: lw $a0, -0x5d90($gp)
    a1 = (int64_t)v0 << 0x30;                                   // 0x00573f80: dsll32 $a1, $v0, 0x10
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573f84: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00573f88: lui $at, 6
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00573f8c: dsra32 $a1, $a1, 0x10
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x00573f90: lw $a0, 0x20($a0)
    a0 = a0 << 2;                                               // 0x00573f94: sll $a0, $a0, 2
    v1 = a0 + v1;                                               // 0x00573f98: addu $v1, $a0, $v1
    at = v1 + at;                                               // 0x00573f9c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00573fa0: lw $v1, -0x40($at)
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x00573fa4: lbu $v1, 5($v1)
    at = (v1 < a1) ? 1 : 0;                                     // 0x00573fa8: slt $at, $v1, $a1
    if (at == 0) goto label_0x573fc0;                           // 0x00573fac: beqz $at, 0x573fc0
    a0 = (int64_t)a1 << 0x30;                                   // 0x00573fb0: dsll32 $a0, $a1, 0x10
    a1 = (int64_t)s0 << 0x30;                                   // 0x00573fb4: dsll32 $a1, $s0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00573fb8: dsra32 $a1, $a1, 0x10
    a0 = (int64_t)a1 << 0x30;                                   // 0x00573fbc: dsll32 $a0, $a1, 0x10
label_0x573fc0:
    t0 = 0;                                                     // 0x00573fc0: move $t0, $zero
    goto label_0x57403c;                                        // 0x00573fc4: b 0x57403c
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00573fc8: dsra32 $a0, $a0, 0x10
label_0x573fcc:
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573fcc: lw $a3, -0x5d98($gp)
    a2 = t0 & 0xffff;                                           // 0x00573fd0: andi $a2, $t0, 0xffff
    v1 = t0 + 1;                                                // 0x00573fd4: addiu $v1, $t0, 1
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00573fd8: lw $a1, -0x5d90($gp)
    t0 = v1 & 0xffff;                                           // 0x00573fdc: andi $t0, $v1, 0xffff
    at = 7 << 16;                                               // 0x00573fe0: lui $at, 7
    v1 = a3 + a2;                                               // 0x00573fe4: addu $v1, $a3, $a2
    at = v1 + at;                                               // 0x00573fe8: addu $at, $v1, $at
    v1 = *(int32_t*)((a1) + 0x20);                              // 0x00573fec: lw $v1, 0x20($a1)
    a2 = *(int8_t*)((at) + -0x7177);                            // 0x00573ff0: lb $a2, -0x7177($at)
    v1 = v1 << 2;                                               // 0x00573ff4: sll $v1, $v1, 2
    v1 = a3 + v1;                                               // 0x00573ff8: addu $v1, $a3, $v1
    at = 6 << 16;                                               // 0x00573ffc: lui $at, 6
    at = v1 + at;                                               // 0x00574000: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00574004: lw $v1, -0x40($at)
    v1 = *(int32_t*)((v1) + 0x64);                              // 0x00574008: lw $v1, 0x64($v1)
    at = 6 << 16;                                               // 0x0057400c: lui $at, 6
    *(uint8_t*)(v1) = a2;                                       // 0x00574010: sb $a2, 0($v1)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00574014: lw $a1, -0x5d90($gp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574018: lw $v1, -0x5d98($gp)
    a1 = *(int32_t*)((a1) + 0x20);                              // 0x0057401c: lw $a1, 0x20($a1)
    a1 = a1 << 2;                                               // 0x00574020: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00574024: addu $v1, $v1, $a1
    at = v1 + at;                                               // 0x00574028: addu $at, $v1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x0057402c: lw $a1, -0x40($at)
    v1 = *(int32_t*)((a1) + 0x64);                              // 0x00574030: lw $v1, 0x64($a1)
    v1 = v1 + 1;                                                // 0x00574034: addiu $v1, $v1, 1
    *(uint32_t*)((a1) + 0x64) = v1;                             // 0x00574038: sw $v1, 0x64($a1)
label_0x57403c:
    v1 = t0 & 0xffff;                                           // 0x0057403c: andi $v1, $t0, 0xffff
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x00574040: slt $v1, $v1, $a0
    if (v1 != 0) goto label_0x573fcc;                           // 0x00574044: bnez $v1, 0x573fcc
    /* nop */                                                   // 0x00574048: nop 
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057404c: lw $a2, -0x5d90($gp)
    at = 6 << 16;                                               // 0x00574050: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574054: lw $v1, -0x5d98($gp)
    a1 = 4;                                                     // 0x00574058: addiu $a1, $zero, 4
    a2 = *(int32_t*)((a2) + 0x20);                              // 0x0057405c: lw $a2, 0x20($a2)
    a2 = a2 << 2;                                               // 0x00574060: sll $a2, $a2, 2
    v1 = a2 + v1;                                               // 0x00574064: addu $v1, $a2, $v1
    at = v1 + at;                                               // 0x00574068: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0057406c: lw $v1, -0x40($at)
    v1 = *(int32_t*)((v1) + 0x64);                              // 0x00574070: lw $v1, 0x64($v1)
    at = 6 << 16;                                               // 0x00574074: lui $at, 6
    *(uint8_t*)(v1) = 0;                                        // 0x00574078: sb $zero, 0($v1)
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057407c: lw $a2, -0x5d90($gp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574080: lw $v1, -0x5d98($gp)
    a2 = *(int32_t*)((a2) + 0x20);                              // 0x00574084: lw $a2, 0x20($a2)
    a2 = a2 << 2;                                               // 0x00574088: sll $a2, $a2, 2
    v1 = a2 + v1;                                               // 0x0057408c: addu $v1, $a2, $v1
    at = v1 + at;                                               // 0x00574090: addu $at, $v1, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x00574094: lw $a2, -0x40($at)
    v1 = *(int32_t*)((a2) + 0x64);                              // 0x00574098: lw $v1, 0x64($a2)
    at = 5 << 16;                                               // 0x0057409c: lui $at, 5
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x005740a0: ori $at, $at, 0xffc0
    v1 = v1 - a0;                                               // 0x005740a4: subu $v1, $v1, $a0
    *(uint32_t*)((a2) + 0x64) = v1;                             // 0x005740a8: sw $v1, 0x64($a2)
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005740ac: lw $a3, -0x5d90($gp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005740b0: lw $v1, -0x5d98($gp)
    a3 = *(int32_t*)((a3) + 0x20);                              // 0x005740b4: lw $a3, 0x20($a3)
    a2 = v1 + at;                                               // 0x005740b8: addu $a2, $v1, $at
    a3 = a3 << 2;                                               // 0x005740bc: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x005740c0: addu $a2, $a2, $a3
    a3 = *(int32_t*)(a2);                                       // 0x005740c4: lw $a3, 0($a2)
    a2 = *(uint8_t*)((a3) + 0x5d);                              // 0x005740c8: lbu $a2, 0x5d($a3)
    if (a2 != a1) goto label_0x5742fc;                          // 0x005740cc: bne $a2, $a1, 0x5742fc
    /* nop */                                                   // 0x005740d0: nop 
    a1 = *(int32_t*)((a3) + 0x60);                              // 0x005740d4: lw $a1, 0x60($a3)
    a2 = *(uint8_t*)((a1) + 1);                                 // 0x005740d8: lbu $a2, 1($a1)
    a1 = *(uint8_t*)(a1);                                       // 0x005740dc: lbu $a1, 0($a1)
    a3 = a2 + -0x30;                                            // 0x005740e0: addiu $a3, $a2, -0x30
    a2 = a1 + -0x30;                                            // 0x005740e4: addiu $a2, $a1, -0x30
    a1 = a2 << 2;                                               // 0x005740e8: sll $a1, $a2, 2
    a1 = a1 + a2;                                               // 0x005740ec: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x005740f0: sll $a1, $a1, 1
    a1 = a3 + a1;                                               // 0x005740f4: addu $a1, $a3, $a1
    at = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x005740f8: sltiu $at, $a1, 9
    if (at == 0) goto label_0x5742fc;                           // 0x005740fc: beqz $at, 0x5742fc
    /* nop */                                                   // 0x00574100: nop 
    a2 = 0x5f << 16;                                            // 0x00574104: lui $a2, 0x5f
    a1 = a1 << 2;                                               // 0x00574108: sll $a1, $a1, 2
    a2 = 0x005f1e60;  // a2 + 0x1e60                            // 0x0057410c: addiu $a2, $a2, 0x1e60
    a1 = a1 + a2;                                               // 0x00574110: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x00574114: lw $a1, 0($a1)
    /* indirect jump via a1 (switch / jump table) */            // 0x00574118: jr $a1
    /* nop */                                                   // 0x0057411c: nop 
label_0x574120:
    v0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00574120: lw $v0, -0x5d88($gp)
    at = 6 << 16;                                               // 0x00574124: lui $at, 6
    a2 = a0 + 1;                                                // 0x00574128: addiu $a2, $a0, 1
    at = 0x00068e89;  // at | 0x8e89                            // 0x0057412c: ori $at, $at, 0x8e89
    a1 = v1 + at;                                               // 0x00574130: addu $a1, $v1, $at
    func_00107ab8();  // 107ab8                                 // 0x00574134: jal 0x107ab8
    a0 = v0 + 0xcd;                                             // 0x00574138: addiu $a0, $v0, 0xcd
    goto label_0x5742fc;                                        // 0x0057413c: b 0x5742fc
    /* nop */                                                   // 0x00574140: nop 
label_0x574144:
    a2 = a0 + 1;                                                // 0x00574144: addiu $a2, $a0, 1
    at = 6 << 16;                                               // 0x00574148: lui $at, 6
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x0057414c: lw $a0, -0x5d88($gp)
    at = 0x00068e89;  // at | 0x8e89                            // 0x00574150: ori $at, $at, 0x8e89
    func_00107ab8();  // 107ab8                                 // 0x00574154: jal 0x107ab8
    a1 = v1 + at;                                               // 0x00574158: addu $a1, $v1, $at
    goto label_0x5742fc;                                        // 0x0057415c: b 0x5742fc
    /* nop */                                                   // 0x00574160: nop 
label_0x574164:
    at = 6 << 16;                                               // 0x00574164: lui $at, 6
    at = 0x00068e89;  // at | 0x8e89                            // 0x00574168: ori $at, $at, 0x8e89
    func_0010ae00();  // 10ae00                                 // 0x0057416c: jal 0x10ae00
    a0 = v1 + at;                                               // 0x00574170: addu $a0, $v1, $at
    if (v0 == 0) goto label_0x574268;                           // 0x00574174: beqz $v0, 0x574268
    /* nop */                                                   // 0x00574178: nop 
    v1 = 2;                                                     // 0x0057417c: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5741f0;                          // 0x00574180: beq $v0, $v1, 0x5741f0
    /* nop */                                                   // 0x00574184: nop 
    v1 = 1;                                                     // 0x00574188: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x57419c;                          // 0x0057418c: beq $v0, $v1, 0x57419c
    /* nop */                                                   // 0x00574190: nop 
    goto label_0x57426c;                                        // 0x00574194: b 0x57426c
    v1 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00574198: lw $v1, -0x5d88($gp)
label_0x57419c:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057419c: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005741a0: lui $at, 7
    v1 = 0x30;                                                  // 0x005741a4: addiu $v1, $zero, 0x30
    at = a1 + at;                                               // 0x005741a8: addu $at, $a1, $at
    a0 = *(int8_t*)((at) + -0x7177);                            // 0x005741ac: lb $a0, -0x7177($at)
    if (a0 != v1) goto label_0x5741e0;                          // 0x005741b0: bne $a0, $v1, 0x5741e0
    /* nop */                                                   // 0x005741b4: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005741b8: lw $v1, -0x5d90($gp)
    at = 6 << 16;                                               // 0x005741bc: lui $at, 6
    v1 = *(int32_t*)((v1) + 0x20);                              // 0x005741c0: lw $v1, 0x20($v1)
    v1 = v1 << 2;                                               // 0x005741c4: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x005741c8: addu $v1, $v1, $a1
    at = v1 + at;                                               // 0x005741cc: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x005741d0: lw $v1, -0x40($at)
    v1 = *(int32_t*)((v1) + 0x64);                              // 0x005741d4: lw $v1, 0x64($v1)
    goto label_0x5742fc;                                        // 0x005741d8: b 0x5742fc
    *(uint8_t*)(v1) = 0;                                        // 0x005741dc: sb $zero, 0($v1)
label_0x5741e0:
    v1 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005741e0: lw $v1, -0x5d88($gp)
    a0 = a0 + -0x30;                                            // 0x005741e4: addiu $a0, $a0, -0x30
    goto label_0x5742fc;                                        // 0x005741e8: b 0x5742fc
    *(uint8_t*)((v1) + 0x14e) = a0;                             // 0x005741ec: sb $a0, 0x14e($v1)
label_0x5741f0:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005741f0: lw $a0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005741f4: lui $at, 7
    v1 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005741f8: lw $v1, -0x5d88($gp)
    at = a0 + at;                                               // 0x005741fc: addu $at, $a0, $at
    a1 = *(int8_t*)((at) + -0x7176);                            // 0x00574200: lb $a1, -0x7176($at)
    at = 7 << 16;                                               // 0x00574204: lui $at, 7
    a2 = a1 + -0x30;                                            // 0x00574208: addiu $a2, $a1, -0x30
    at = a0 + at;                                               // 0x0057420c: addu $at, $a0, $at
    a0 = *(int8_t*)((at) + -0x7177);                            // 0x00574210: lb $a0, -0x7177($at)
    a1 = a0 + -0x30;                                            // 0x00574214: addiu $a1, $a0, -0x30
    a0 = a1 << 2;                                               // 0x00574218: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x0057421c: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x00574220: sll $a0, $a0, 1
    a0 = a2 + a0;                                               // 0x00574224: addu $a0, $a2, $a0
    *(uint8_t*)((v1) + 0x14e) = a0;                             // 0x00574228: sb $a0, 0x14e($v1)
    v1 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x0057422c: lw $v1, -0x5d88($gp)
    v1 = *(int8_t*)((v1) + 0x14e);                              // 0x00574230: lb $v1, 0x14e($v1)
    if (v1 != 0) goto label_0x5742fc;                           // 0x00574234: bnez $v1, 0x5742fc
    /* nop */                                                   // 0x00574238: nop 
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057423c: lw $a0, -0x5d90($gp)
    at = 6 << 16;                                               // 0x00574240: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574244: lw $v1, -0x5d98($gp)
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x00574248: lw $a0, 0x20($a0)
    a0 = a0 << 2;                                               // 0x0057424c: sll $a0, $a0, 2
    v1 = a0 + v1;                                               // 0x00574250: addu $v1, $a0, $v1
    at = v1 + at;                                               // 0x00574254: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x00574258: lw $v1, -0x40($at)
    v1 = *(int32_t*)((v1) + 0x64);                              // 0x0057425c: lw $v1, 0x64($v1)
    goto label_0x5742fc;                                        // 0x00574260: b 0x5742fc
    *(uint8_t*)(v1) = 0;                                        // 0x00574264: sb $zero, 0($v1)
label_0x574268:
    v1 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00574268: lw $v1, -0x5d88($gp)
label_0x57426c:
    goto label_0x5742fc;                                        // 0x0057426c: b 0x5742fc
    *(uint8_t*)((v1) + 0x14e) = 0;                              // 0x00574270: sb $zero, 0x14e($v1)
label_0x574274:
    v0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00574274: lw $v0, -0x5d88($gp)
    at = 6 << 16;                                               // 0x00574278: lui $at, 6
    at = 0x00068e89;  // at | 0x8e89                            // 0x0057427c: ori $at, $at, 0x8e89
    a2 = 8;                                                     // 0x00574280: addiu $a2, $zero, 8
    a1 = v1 + at;                                               // 0x00574284: addu $a1, $v1, $at
    func_00107ab8();  // 107ab8                                 // 0x00574288: jal 0x107ab8
    a0 = v0 + 0x41;                                             // 0x0057428c: addiu $a0, $v0, 0x41
    goto label_0x5742fc;                                        // 0x00574290: b 0x5742fc
    /* nop */                                                   // 0x00574294: nop 
label_0x574298:
    v0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00574298: lw $v0, -0x5d88($gp)
    at = 6 << 16;                                               // 0x0057429c: lui $at, 6
    a2 = a0 + 1;                                                // 0x005742a0: addiu $a2, $a0, 1
    at = 0x00068e89;  // at | 0x8e89                            // 0x005742a4: ori $at, $at, 0x8e89
    a1 = v1 + at;                                               // 0x005742a8: addu $a1, $v1, $at
    func_00107ab8();  // 107ab8                                 // 0x005742ac: jal 0x107ab8
    a0 = v0 + 0xcd;                                             // 0x005742b0: addiu $a0, $v0, 0xcd
    goto label_0x5742fc;                                        // 0x005742b4: b 0x5742fc
    /* nop */                                                   // 0x005742b8: nop 
label_0x5742bc:
    v0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005742bc: lw $v0, -0x5d88($gp)
    at = 6 << 16;                                               // 0x005742c0: lui $at, 6
    a2 = a0 + 1;                                                // 0x005742c4: addiu $a2, $a0, 1
    at = 0x00068e89;  // at | 0x8e89                            // 0x005742c8: ori $at, $at, 0x8e89
    a1 = v1 + at;                                               // 0x005742cc: addu $a1, $v1, $at
    func_00107ab8();  // 107ab8                                 // 0x005742d0: jal 0x107ab8
    a0 = v0 + 0x4c;                                             // 0x005742d4: addiu $a0, $v0, 0x4c
    goto label_0x5742fc;                                        // 0x005742d8: b 0x5742fc
    /* nop */                                                   // 0x005742dc: nop 
label_0x5742e0:
    v0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x005742e0: lw $v0, -0x5d88($gp)
    at = 6 << 16;                                               // 0x005742e4: lui $at, 6
    a2 = a0 + 1;                                                // 0x005742e8: addiu $a2, $a0, 1
    at = 0x00068e89;  // at | 0x8e89                            // 0x005742ec: ori $at, $at, 0x8e89
    a1 = v1 + at;                                               // 0x005742f0: addu $a1, $v1, $at
    func_00107ab8();  // 107ab8                                 // 0x005742f4: jal 0x107ab8
    a0 = v0 + 0x14f;                                            // 0x005742f8: addiu $a0, $v0, 0x14f
label_0x5742fc:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x005742fc: lw $v1, -0x5d90($gp)
label_0x574300:
    at = 7 << 16;                                               // 0x00574300: lui $at, 7
    a2 = 1;                                                     // 0x00574304: addiu $a2, $zero, 1
    a1 = 2;                                                     // 0x00574308: addiu $a1, $zero, 2
    a0 = 8;                                                     // 0x0057430c: addiu $a0, $zero, 8
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x00574310: sw $zero, 0x20($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00574314: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x00574318: sb $zero, 1($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057431c: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00574320: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717a) = a2;                           // 0x00574324: sb $a2, -0x717a($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574328: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057432c: lui $at, 7
    at = v1 + at;                                               // 0x00574330: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717c) = a1;                           // 0x00574334: sb $a1, -0x717c($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00574338: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 0x2e) = a0;                              // 0x0057433c: sb $a0, 0x2e($v1)
label_0x574340:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00574340: ld $ra, 0x10($sp)
label_0x574344:
    s0 = *(vec128_t*)(sp);                                      // 0x00574344: lq $s0, 0($sp)
    return;                                                     // 0x00574348: jr $ra
    sp = sp + 0x20;                                             // 0x0057434c: addiu $sp, $sp, 0x20
}