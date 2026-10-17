void func_00569eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00569eb0: addiu $sp, $sp, -0x50
    v1 = 0x71 << 16;                                            // 0x00569eb4: lui $v1, 0x71
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00569eb8: sd $ra, 0x20($sp)
    v1 = 0x00717d70;  // v1 + 0x7d70                            // 0x00569ebc: addiu $v1, $v1, 0x7d70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00569ec0: sq $s1, 0x10($sp)
    a2 = sp + 0x30;                                             // 0x00569ec4: addiu $a2, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x00569ec8: sq $s0, 0($sp)
    a1 = g_00717d70;  // Global at 0x00717d70                   // 0x00569ecc: lq $a1, 0($v1)
    v1 = *(vec128_t*)((v1) + 0x10);                             // 0x00569ed0: lq $v1, 0x10($v1)
    *(vec128_t*)(a2) = a1;                                      // 0x00569ed4: sq $a1, 0($a2)
    *(vec128_t*)((a2) + 0x10) = v1;                             // 0x00569ed8: sq $v1, 0x10($a2)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00569edc: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x56a314;                           // 0x00569ee0: beqz $s0, 0x56a314
    s1 = a0;                                                    // 0x00569ee4: move $s1, $a0
    a1 = *(int32_t*)((s1) + 0xcb0);                             // 0x00569ee8: lw $a1, 0xcb0($s1)
    v1 = 2;                                                     // 0x00569eec: addiu $v1, $zero, 2
    a1 = a1 | 0x2000;                                           // 0x00569ef0: ori $a1, $a1, 0x2000
    *(uint32_t*)((s1) + 0xcb0) = a1;                            // 0x00569ef4: sw $a1, 0xcb0($s1)
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x00569ef8: lbu $a1, 0xa($s1)
    if (a1 == v1) goto label_0x56a2dc;                          // 0x00569efc: beq $a1, $v1, 0x56a2dc
    v1 = 1;                                                     // 0x00569f00: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x56a088;                          // 0x00569f04: beq $a1, $v1, 0x56a088
    /* nop */                                                   // 0x00569f08: nop 
    if (a1 == 0) goto label_0x569f1c;                           // 0x00569f0c: beqz $a1, 0x569f1c
    /* nop */                                                   // 0x00569f10: nop 
    goto label_0x56a318;                                        // 0x00569f14: b 0x56a318
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00569f18: ld $ra, 0x20($sp)
label_0x569f1c:
    v0 = a1 + 1;                                                // 0x00569f1c: addiu $v0, $a1, 1
    a1 = 0x15f;                                                 // 0x00569f20: addiu $a1, $zero, 0x15f
    func_0056a560();  // 56a560                                 // 0x00569f24: jal 0x56a560
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00569f28: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x00569f2c: jal 0x55efb0
    a0 = s1;                                                    // 0x00569f30: move $a0, $s1
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00569f34: lbu $v0, -0x5f20($gp)
    v1 = 0x4248 << 16;                                          // 0x00569f38: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00569f3c: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x569f54;                            // 0x00569f40: bltz $v0, 0x569f54
    v1 = (unsigned)v0 >> 1;                                     // 0x00569f44: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00569f48: mtc1 $v0, $f0
    goto label_0x569f6c;                                        // 0x00569f4c: b 0x569f6c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569f50: cvt.s.w $f0, $f0
label_0x569f54:
    v0 = v0 & 1;                                                // 0x00569f54: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00569f58: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00569f5c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00569f60: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569f64: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00569f68: add.s $f0, $f0, $f0
label_0x569f6c:
    /* nop */                                                   // 0x00569f6c: nop 
    /* nop */                                                   // 0x00569f70: nop 
    FPU_F13 = FPU_F1 / FPU_F0;                                  // 0x00569f74: div.s $f13, $f1, $f0
    a0 = s1;                                                    // 0x00569f78: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00569f7c: mtc1 $zero, $f12
    func_0056a5d0();  // 56a5d0                                 // 0x00569f80: jal 0x56a5d0
    a1 = 0;                                                     // 0x00569f84: move $a1, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00569f88: lbu $v0, -0x5f20($gp)
    v1 = 0x4248 << 16;                                          // 0x00569f8c: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00569f90: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x569fa8;                            // 0x00569f94: bltz $v0, 0x569fa8
    v1 = (unsigned)v0 >> 1;                                     // 0x00569f98: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00569f9c: mtc1 $v0, $f0
    goto label_0x569fc0;                                        // 0x00569fa0: b 0x569fc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569fa4: cvt.s.w $f0, $f0
label_0x569fa8:
    v0 = v0 & 1;                                                // 0x00569fa8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00569fac: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00569fb0: mtc1 $v1, $f0
    /* nop */                                                   // 0x00569fb4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00569fb8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00569fbc: add.s $f0, $f0, $f0
label_0x569fc0:
    /* nop */                                                   // 0x00569fc0: nop 
    /* nop */                                                   // 0x00569fc4: nop 
    FPU_F13 = FPU_F1 / FPU_F0;                                  // 0x00569fc8: div.s $f13, $f1, $f0
    a0 = s1;                                                    // 0x00569fcc: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00569fd0: mtc1 $zero, $f12
    func_0056a5d0();  // 56a5d0                                 // 0x00569fd4: jal 0x56a5d0
    a1 = 1;                                                     // 0x00569fd8: addiu $a1, $zero, 1
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00569fdc: lh $v1, 0xc($s1)
    v0 = 0x42c8 << 16;                                          // 0x00569fe0: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00569fe4: mtc1 $v0, $f0
    v0 = 0x3f80 << 16;                                          // 0x00569fe8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569fec: mtc1 $v0, $f12
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00569ff0: mtc1 $v1, $f1
    FPU_F14 = FPU_F12;                                          // 0x00569ff4: mov.s $f14, $f12
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00569ff8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00569ffc: div.s $f0, $f1, $f0
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x0056a000: swc1 $f0, 0xc5c($s1)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0056a004: lw $v0, 0x34($s1)
    FPU_F13 = *(float*)((s1) + 0xc5c);  // Load float           // 0x0056a008: lwc1 $f13, 0xc5c($s1)
    v0 = *(int32_t*)((v0) + 0x82c);                             // 0x0056a00c: lw $v0, 0x82c($v0)
    func_0018fd90();  // 18fd90                                 // 0x0056a010: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x0056a014: addiu $a0, $v0, 0x40
    v0 = 0x4248 << 16;                                          // 0x0056a018: lui $v0, 0x4248
    v1 = 3;                                                     // 0x0056a01c: addiu $v1, $zero, 3
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0056a020: mtc1 $v0, $f1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0056a024: sh $v1, 0xe($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0056a028: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x56a040;                            // 0x0056a02c: bltz $v0, 0x56a040
    v1 = (unsigned)v0 >> 1;                                     // 0x0056a030: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056a034: mtc1 $v0, $f0
    goto label_0x56a058;                                        // 0x0056a038: b 0x56a058
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a03c: cvt.s.w $f0, $f0
label_0x56a040:
    v0 = v0 & 1;                                                // 0x0056a040: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0056a044: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056a048: mtc1 $v1, $f0
    /* nop */                                                   // 0x0056a04c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a050: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0056a054: add.s $f0, $f0, $f0
label_0x56a058:
    /* nop */                                                   // 0x0056a058: nop 
    /* nop */                                                   // 0x0056a05c: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0056a060: div.s $f0, $f1, $f0
    a0 = s1;                                                    // 0x0056a064: move $a0, $s1
    a1 = 5;                                                     // 0x0056a068: addiu $a1, $zero, 5
    a2 = 0;                                                     // 0x0056a06c: move $a2, $zero
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056a070: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056a074: mfc1 $v0, $f0
    func_001b8a80();  // 1b8a80                                 // 0x0056a078: jal 0x1b8a80
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x0056a07c: sh $v0, 0xc($s1)
    goto label_0x56a314;                                        // 0x0056a080: b 0x56a314
    /* nop */                                                   // 0x0056a084: nop 
label_0x56a088:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0056a088: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4140 << 16;                                          // 0x0056a08c: lui $v0, 0x4140
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056a090: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056a094: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0056a098: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x56a0c0;                         // 0x0056a09c: bc1f 0x56a0c0
    a1 = 0x55 << 16;                                            // 0x0056a0a0: lui $a1, 0x55
    func_00545910();  // 545910                                 // 0x0056a0a4: jal 0x545910
    a1 = 0x0054cf20;  // a1 + -0x30e0                           // 0x0056a0a8: addiu $a1, $a1, -0x30e0
    if (v0 == 0) goto label_0x56a0c0;                           // 0x0056a0ac: beqz $v0, 0x56a0c0
    /* nop */                                                   // 0x0056a0b0: nop 
    *(uint8_t*)((s1) + 0xc55) = 0;                              // 0x0056a0b4: sb $zero, 0xc55($s1)
    v1 = 0x15;                                                  // 0x0056a0b8: addiu $v1, $zero, 0x15
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x0056a0bc: sb $v1, 3($v0)
label_0x56a0c0:
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0056a0c0: lbu $v1, 0xb36($s1)
    v0 = 4;                                                     // 0x0056a0c4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x56a0e0;                          // 0x0056a0c8: beq $v1, $v0, 0x56a0e0
    /* nop */                                                   // 0x0056a0cc: nop 
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0056a0d0: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x0056a0d4: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x56a108;                          // 0x0056a0d8: beq $v1, $v0, 0x56a108
    v0 = 0x3f80 << 16;                                          // 0x0056a0dc: lui $v0, 0x3f80
label_0x56a0e0:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0056a0e0: lbu $v1, 0xa($s1)
    v0 = 1;                                                     // 0x0056a0e4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0056a0e8: move $a0, $s1
    a1 = 0x160;                                                 // 0x0056a0ec: addiu $a1, $zero, 0x160
    v1 = v1 + 1;                                                // 0x0056a0f0: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0056a0f4: sb $v1, 0xa($s1)
    func_0056a560();  // 56a560                                 // 0x0056a0f8: jal 0x56a560
    *(uint8_t*)((s1) + 0xc55) = v0;                             // 0x0056a0fc: sb $v0, 0xc55($s1)
    goto label_0x56a170;                                        // 0x0056a100: b 0x56a170
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0056a104: lbu $v0, -0x5f20($gp)
label_0x56a108:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0056a108: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0056a10c: jal 0x55eb00
    a0 = s1;                                                    // 0x0056a110: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0056a114: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0056a118: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x0056a11c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x56a16c;                          // 0x0056a120: bne $v1, $v0, 0x56a16c
    /* nop */                                                   // 0x0056a124: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0056a128: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x0056a12c: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0056a130: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0056a134: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0056a138: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x56a16c;                           // 0x0056a13c: bgez $v0, 0x56a16c
    /* nop */                                                   // 0x0056a140: nop 
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x0056a144: lbu $a2, 0xa($s1)
    v1 = 1;                                                     // 0x0056a148: addiu $v1, $zero, 1
    v0 = 0x63;                                                  // 0x0056a14c: addiu $v0, $zero, 0x63
    a0 = s1;                                                    // 0x0056a150: move $a0, $s1
    a1 = 0x160;                                                 // 0x0056a154: addiu $a1, $zero, 0x160
    a2 = a2 + 1;                                                // 0x0056a158: addiu $a2, $a2, 1
    *(uint8_t*)((s1) + 0xa) = a2;                               // 0x0056a15c: sb $a2, 0xa($s1)
    *(uint8_t*)((s1) + 0xc55) = v1;                             // 0x0056a160: sb $v1, 0xc55($s1)
    func_0056a560();  // 56a560                                 // 0x0056a164: jal 0x56a560
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0056a168: sb $v0, 0xb36($s0)
label_0x56a16c:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0056a16c: lbu $v0, -0x5f20($gp)
label_0x56a170:
    v1 = 0x4248 << 16;                                          // 0x0056a170: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0056a174: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x56a18c;                            // 0x0056a178: bltz $v0, 0x56a18c
    v1 = (unsigned)v0 >> 1;                                     // 0x0056a17c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056a180: mtc1 $v0, $f0
    goto label_0x56a1a4;                                        // 0x0056a184: b 0x56a1a4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a188: cvt.s.w $f0, $f0
label_0x56a18c:
    v0 = v0 & 1;                                                // 0x0056a18c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0056a190: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056a194: mtc1 $v1, $f0
    /* nop */                                                   // 0x0056a198: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a19c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0056a1a0: add.s $f0, $f0, $f0
label_0x56a1a4:
    /* nop */                                                   // 0x0056a1a4: nop 
    /* nop */                                                   // 0x0056a1a8: nop 
    FPU_F13 = FPU_F1 / FPU_F0;                                  // 0x0056a1ac: div.s $f13, $f1, $f0
    a0 = s1;                                                    // 0x0056a1b0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0056a1b4: mtc1 $zero, $f12
    func_0056a5d0();  // 56a5d0                                 // 0x0056a1b8: jal 0x56a5d0
    a1 = 1;                                                     // 0x0056a1bc: addiu $a1, $zero, 1
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x0056a1c0: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x0056a1c4: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0056a1c8: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0056a1cc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0056a1d0: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x56a260;                           // 0x0056a1d4: blez $v1, 0x56a260
    /* nop */                                                   // 0x0056a1d8: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0056a1dc: lbu $v0, -0x5f20($gp)
    v1 = 0x4248 << 16;                                          // 0x0056a1e0: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0056a1e4: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x56a1fc;                            // 0x0056a1e8: bltz $v0, 0x56a1fc
    v1 = (unsigned)v0 >> 1;                                     // 0x0056a1ec: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056a1f0: mtc1 $v0, $f0
    goto label_0x56a214;                                        // 0x0056a1f4: b 0x56a214
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a1f8: cvt.s.w $f0, $f0
label_0x56a1fc:
    v0 = v0 & 1;                                                // 0x0056a1fc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0056a200: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056a204: mtc1 $v1, $f0
    /* nop */                                                   // 0x0056a208: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a20c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0056a210: add.s $f0, $f0, $f0
label_0x56a214:
    /* nop */                                                   // 0x0056a214: nop 
    /* nop */                                                   // 0x0056a218: nop 
    FPU_F3 = FPU_F1 / FPU_F0;                                   // 0x0056a21c: div.s $f3, $f1, $f0
    a1 = 0x3f80 << 16;                                          // 0x0056a220: lui $a1, 0x3f80
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x0056a224: lh $v1, 0xc($s1)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0056a228: lw $v0, 0x34($s1)
    v0 = *(int32_t*)((v0) + 0x82c);                             // 0x0056a22c: lw $v0, 0x82c($v0)
    a0 = v0 + 0x40;                                             // 0x0056a230: addiu $a0, $v0, 0x40
    FPU_F12 = a1;  // move to FPU (bit copy)                    // 0x0056a234: mtc1 $a1, $f12
    FPU_F2 = *(float*)((s1) + 0xc5c);  // Load float            // 0x0056a238: lwc1 $f2, 0xc5c($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056a23c: mtc1 $v1, $f0
    FPU_F14 = FPU_F12;                                          // 0x0056a240: mov.s $f14, $f12
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056a244: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F2 - FPU_F12;                                  // 0x0056a248: sub.s $f1, $f2, $f12
    FPU_F1 = FPU_F1 / FPU_F3;                                   // 0x0056a24c: div.s $f1, $f1, $f3
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x0056a250: sub.s $f0, $f3, $f0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0056a254: mul.s $f0, $f1, $f0
    func_0018fd90();  // 18fd90                                 // 0x0056a258: jal 0x18fd90
    FPU_F13 = FPU_F2 - FPU_F0;                                  // 0x0056a25c: sub.s $f13, $f2, $f0
label_0x56a260:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0056a260: lbu $a0, 0xbb0($s0)
    v1 = 0x3f80 << 16;                                          // 0x0056a264: lui $v1, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0056a268: mtc1 $v1, $f12
    v1 = a0 << 2;                                               // 0x0056a26c: sll $v1, $a0, 2
    v1 = v1 + sp;                                               // 0x0056a270: addu $v1, $v1, $sp
    FPU_F13 = *(float*)((v1) + 0x30);  // Load float            // 0x0056a274: lwc1 $f13, 0x30($v1)
    FPU_cond = (FPU_F12 == FPU_F13);                            // 0x0056a278: c.eq.s $f12, $f13
    if (FPU_cond) goto label_0x56a314;                          // 0x0056a27c: bc1t 0x56a314
    /* nop */                                                   // 0x0056a280: nop 
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0056a284: lw $v0, 0x34($s1)
    FPU_F14 = FPU_F12;                                          // 0x0056a288: mov.s $f14, $f12
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x0056a28c: lw $v0, 0x828($v0)
    func_0018fd90();  // 18fd90                                 // 0x0056a290: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x0056a294: addiu $a0, $v0, 0x40
    v0 = 0x3f80 << 16;                                          // 0x0056a298: lui $v0, 0x3f80
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0056a29c: lw $v1, 0x34($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0056a2a0: mtc1 $v0, $f12
    v0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0056a2a4: lbu $v0, 0xbb0($s0)
    FPU_F14 = FPU_F12;                                          // 0x0056a2a8: mov.s $f14, $f12
    v1 = *(int32_t*)((v1) + 0x82c);                             // 0x0056a2ac: lw $v1, 0x82c($v1)
    v0 = v0 << 2;                                               // 0x0056a2b0: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0056a2b4: addu $v0, $v0, $sp
    FPU_F0 = *(float*)((v0) + 0x30);  // Load float             // 0x0056a2b8: lwc1 $f0, 0x30($v0)
    a0 = v1 + 0x40;                                             // 0x0056a2bc: addiu $a0, $v1, 0x40
    FPU_F13 = FPU_F12 / FPU_F0;                                 // 0x0056a2c0: div.s $f13, $f12, $f0
    /* nop */                                                   // 0x0056a2c4: nop 
    /* nop */                                                   // 0x0056a2c8: nop 
    func_0018fd90();  // 18fd90                                 // 0x0056a2cc: jal 0x18fd90
    /* nop */                                                   // 0x0056a2d0: nop 
    goto label_0x56a314;                                        // 0x0056a2d4: b 0x56a314
    /* nop */                                                   // 0x0056a2d8: nop 
label_0x56a2dc:
    v0 = 0x3f80 << 16;                                          // 0x0056a2dc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0056a2e0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0056a2e4: jal 0x55eb00
    /* nop */                                                   // 0x0056a2e8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0056a2ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0056a2f0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x56a314;                           // 0x0056a2f4: blez $v1, 0x56a314
    /* nop */                                                   // 0x0056a2f8: nop 
    v0 = 0x63;                                                  // 0x0056a2fc: addiu $v0, $zero, 0x63
    a0 = s1;                                                    // 0x0056a300: move $a0, $s1
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0056a304: sb $v0, 0xb36($s0)
    a1 = 1;                                                     // 0x0056a308: addiu $a1, $zero, 1
    func_0056a330();  // 56a330                                 // 0x0056a30c: jal 0x56a330
    a2 = 0;                                                     // 0x0056a310: move $a2, $zero
label_0x56a314:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056a314: ld $ra, 0x20($sp)
label_0x56a318:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056a318: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056a31c: lq $s0, 0($sp)
    return;                                                     // 0x0056a320: jr $ra
    sp = sp + 0x50;                                             // 0x0056a324: addiu $sp, $sp, 0x50
}