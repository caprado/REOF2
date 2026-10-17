void func_0057b020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x80;                                            // 0x0057b020: addiu $sp, $sp, -0x80
    t2 = 0;                                                     // 0x0057b024: move $t2, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0057b028: sd $ra, 0x70($sp)
    a2 = 8;                                                     // 0x0057b02c: addiu $a2, $zero, 8
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x0057b030: sq $s4, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x0057b034: sq $s3, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x0057b038: sq $s2, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x0057b03c: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0057b040: sq $s0, 0x20($sp)
    s1 = a0;                                                    // 0x0057b044: move $s1, $a0
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x0057b048: swc1 $f24, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0057b04c: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0057b050: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0057b054: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057b058: swc1 $f20, 0($sp)
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b05c: lw $a3, -0x5d90($gp)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b060: lw $a0, -0x5d98($gp)
    goto label_0x57bd24;                                        // 0x0057b064: b 0x57bd24
    t1 = a3 + 0x20;                                             // 0x0057b068: addiu $t1, $a3, 0x20
label_0x57b06c:
    at = 6 << 16;                                               // 0x0057b06c: lui $at, 6
    v1 = v1 << 2;                                               // 0x0057b070: sll $v1, $v1, 2
    a1 = a0 + v1;                                               // 0x0057b074: addu $a1, $a0, $v1
    at = a1 + at;                                               // 0x0057b078: addu $at, $a1, $at
    t0 = *(int32_t*)((at) + -0x40);                             // 0x0057b07c: lw $t0, -0x40($at)
    if (t0 == 0) goto label_0x57bd34;                           // 0x0057b080: beqz $t0, 0x57bd34
    /* nop */                                                   // 0x0057b084: nop 
    a1 = *(uint8_t*)(t0);                                       // 0x0057b088: lbu $a1, 0($t0)
    if (a1 == 0) goto label_0x57bd34;                           // 0x0057b08c: beqz $a1, 0x57bd34
    /* nop */                                                   // 0x0057b090: nop 
    a1 = *(uint8_t*)((t0) + 2);                                 // 0x0057b094: lbu $a1, 2($t0)
    if (a1 != a2) goto label_0x57bd1c;                          // 0x0057b098: bne $a1, $a2, 0x57bd1c
    /* nop */                                                   // 0x0057b09c: nop 
    a1 = *(int32_t*)(t1);                                       // 0x0057b0a0: lw $a1, 0($t1)
    if (a1 != s0) goto label_0x57bd1c;                          // 0x0057b0a4: bne $a1, $s0, 0x57bd1c
    /* nop */                                                   // 0x0057b0a8: nop 
    s2 = *(uint8_t*)((a3) + 4);                                 // 0x0057b0ac: lbu $s2, 4($a3)
    if (s2 == 0) goto label_0x57bd34;                           // 0x0057b0b0: beqz $s2, 0x57bd34
    /* nop */                                                   // 0x0057b0b4: nop 
    v0 = s0 + 1;                                                // 0x0057b0b8: addiu $v0, $s0, 1
    a2 = 8;                                                     // 0x0057b0bc: addiu $a2, $zero, 8
    goto label_0x57b108;                                        // 0x0057b0c0: b 0x57b108
    t0 = v0 & 0xffff;                                           // 0x0057b0c4: andi $t0, $v0, 0xffff
label_0x57b0c8:
    at = 6 << 16;                                               // 0x0057b0c8: lui $at, 6
    a1 = a1 << 2;                                               // 0x0057b0cc: sll $a1, $a1, 2
    a1 = a0 + a1;                                               // 0x0057b0d0: addu $a1, $a0, $a1
    at = a1 + at;                                               // 0x0057b0d4: addu $at, $a1, $at
    a3 = *(int32_t*)((at) + -0x40);                             // 0x0057b0d8: lw $a3, -0x40($at)
    a1 = *(uint8_t*)((a3) + 2);                                 // 0x0057b0dc: lbu $a1, 2($a3)
    if (a1 != a2) goto label_0x57b118;                          // 0x0057b0e0: bne $a1, $a2, 0x57b118
    /* nop */                                                   // 0x0057b0e4: nop 
    a1 = *(uint8_t*)((a3) + 0x5f);                              // 0x0057b0e8: lbu $a1, 0x5f($a3)
    at = (a1 < 0xb) ? 1 : 0;                                    // 0x0057b0ec: slti $at, $a1, 0xb
    if (at == 0) goto label_0x57b118;                           // 0x0057b0f0: beqz $at, 0x57b118
    /* nop */                                                   // 0x0057b0f4: nop 
    if (a1 == 0) goto label_0x57b118;                           // 0x0057b0f8: beqz $a1, 0x57b118
    /* nop */                                                   // 0x0057b0fc: nop 
    v0 = t0 + 1;                                                // 0x0057b100: addiu $v0, $t0, 1
    t0 = v0 & 0xffff;                                           // 0x0057b104: andi $t0, $v0, 0xffff
label_0x57b108:
    v0 = t0 & 0xffff;                                           // 0x0057b108: andi $v0, $t0, 0xffff
    a1 = (v0 < 0x1f4) ? 1 : 0;                                  // 0x0057b10c: slti $a1, $v0, 0x1f4
    if (a1 != 0) goto label_0x57b0c8;                           // 0x0057b110: bnez $a1, 0x57b0c8
    a1 = t0 & 0xffff;                                           // 0x0057b114: andi $a1, $t0, 0xffff
label_0x57b118:
    t0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b118: lw $t0, -0x5d90($gp)
    a0 = s2 & 0xff;                                             // 0x0057b11c: andi $a0, $s2, 0xff
    a1 = 0x5a0;                                                 // 0x0057b120: addiu $a1, $zero, 0x5a0
    a2 = *(uint8_t*)((t0) + 5);                                 // 0x0057b124: lbu $a2, 5($t0)
    a3 = a2 + -1;                                               // 0x0057b128: addiu $a3, $a2, -1
    a2 = a3 << 3;                                               // 0x0057b12c: sll $a2, $a3, 3
    a2 = a2 + a3;                                               // 0x0057b130: addu $a2, $a2, $a3
    a2 = a2 << 4;                                               // 0x0057b134: sll $a2, $a2, 4
    lo = a2 / a0; hi = a2 % a0;                                 // 0x0057b138: div $zero, $a2, $a0
    /* nop */                                                   // 0x0057b13c: nop 
    /* nop */                                                   // 0x0057b140: nop 
    a0 = lo;                                                    // 0x0057b144: mflo $a0
    a0 = a0 + 0x12;                                             // 0x0057b148: addiu $a0, $a0, 0x12
    *(uint16_t*)((t0) + 8) = a0;                                // 0x0057b14c: sh $a0, 8($t0)
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b150: lw $a3, -0x5d90($gp)
    a2 = *(uint8_t*)((a3) + 4);                                 // 0x0057b154: lbu $a2, 4($a3)
    a0 = *(int16_t*)((a3) + 8);                                 // 0x0057b158: lh $a0, 8($a3)
    lo1 = a1 / a2; hi1 = a1 % a2;                               // 0x0057b15c: div1 $zero, $a1, $a2
    /* nop */                                                   // 0x0057b160: nop 
    /* nop */                                                   // 0x0057b164: nop 
    a1 = lo1;                                                   // 0x0057b168: mflo1 $a1
    a0 = a1 + a0;                                               // 0x0057b16c: addu $a0, $a1, $a0
    *(uint16_t*)((a3) + 0xa) = a0;                              // 0x0057b170: sh $a0, 0xa($a3)
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b174: lw $a2, -0x5d90($gp)
    a1 = *(int16_t*)((a2) + 0xa);                               // 0x0057b178: lh $a1, 0xa($a2)
    a0 = *(int16_t*)((a2) + 8);                                 // 0x0057b17c: lh $a0, 8($a2)
    a0 = a1 - a0;                                               // 0x0057b180: subu $a0, $a1, $a0
    *(uint16_t*)((a2) + 0xc) = a0;                              // 0x0057b184: sh $a0, 0xc($a2)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b188: lw $a0, -0x5d90($gp)
    a1 = a0 + 0xa;                                              // 0x0057b18c: addiu $a1, $a0, 0xa
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0057b190: lh $a0, 0xa($a0)
    at = (a0 < 0xb5) ? 1 : 0;                                   // 0x0057b194: slti $at, $a0, 0xb5
    if (at != 0) goto label_0x57b1a4;                           // 0x0057b198: bnez $at, 0x57b1a4
    a0 = 0xb4;                                                  // 0x0057b19c: addiu $a0, $zero, 0xb4
    *(uint16_t*)(a1) = a0;                                      // 0x0057b1a0: sh $a0, 0($a1)
label_0x57b1a4:
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b1a4: lw $a1, -0x5d90($gp)
    a0 = *(uint8_t*)((a1) + 4);                                 // 0x0057b1a8: lbu $a0, 4($a1)
    at = (a0 < 0xb) ? 1 : 0;                                    // 0x0057b1ac: slti $at, $a0, 0xb
    if (at != 0) goto label_0x57b228;                           // 0x0057b1b0: bnez $at, 0x57b228
    /* nop */                                                   // 0x0057b1b4: nop 
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0057b1b8: lh $a0, 8($a1)
    at = (a0 < 0x12) ? 1 : 0;                                   // 0x0057b1bc: slti $at, $a0, 0x12
    if (at == 0) goto label_0x57b1ec;                           // 0x0057b1c0: beqz $at, 0x57b1ec
    a2 = a1 + 8;                                                // 0x0057b1c4: addiu $a2, $a1, 8
    a0 = 0x12;                                                  // 0x0057b1c8: addiu $a0, $zero, 0x12
    a1 = 1;                                                     // 0x0057b1cc: addiu $a1, $zero, 1
    *(uint16_t*)(a2) = a0;                                      // 0x0057b1d0: sh $a0, 0($a2)
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b1d4: lw $a2, -0x5d90($gp)
    a0 = *(int16_t*)((a2) + 0xc);                               // 0x0057b1d8: lh $a0, 0xc($a2)
    a0 = a0 + 0x12;                                             // 0x0057b1dc: addiu $a0, $a0, 0x12
    *(uint16_t*)((a2) + 0xa) = a0;                              // 0x0057b1e0: sh $a0, 0xa($a2)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b1e4: lw $a0, -0x5d90($gp)
    *(uint8_t*)((a0) + 5) = a1;                                 // 0x0057b1e8: sb $a1, 5($a0)
label_0x57b1ec:
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b1ec: lw $a2, -0x5d90($gp)
    a0 = *(int16_t*)((a2) + 0xa);                               // 0x0057b1f0: lh $a0, 0xa($a2)
    at = (a0 < 0xa3) ? 1 : 0;                                   // 0x0057b1f4: slti $at, $a0, 0xa3
    if (at != 0) goto label_0x57b228;                           // 0x0057b1f8: bnez $at, 0x57b228
    /* nop */                                                   // 0x0057b1fc: nop 
    a0 = *(int16_t*)((a2) + 0xc);                               // 0x0057b200: lh $a0, 0xc($a2)
    a1 = 0xa2;                                                  // 0x0057b204: addiu $a1, $zero, 0xa2
    a0 = a1 - a0;                                               // 0x0057b208: subu $a0, $a1, $a0
    *(uint16_t*)((a2) + 8) = a0;                                // 0x0057b20c: sh $a0, 8($a2)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b210: lw $a0, -0x5d90($gp)
    *(uint16_t*)((a0) + 0xa) = a1;                              // 0x0057b214: sh $a1, 0xa($a0)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b218: lw $a1, -0x5d90($gp)
    a0 = *(uint8_t*)((a1) + 4);                                 // 0x0057b21c: lbu $a0, 4($a1)
    a0 = a0 + -9;                                               // 0x0057b220: addiu $a0, $a0, -9
    *(uint8_t*)((a1) + 5) = a0;                                 // 0x0057b224: sb $a0, 5($a1)
label_0x57b228:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057b228: lw $a1, -0x5d94($gp)
    at = 6 << 16;                                               // 0x0057b22c: lui $at, 6
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b230: lw $a2, -0x5d98($gp)
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b234: lw $a0, -0x5d90($gp)
    FPU_F0 = *(float*)((a1) + 4);  // Load float                // 0x0057b238: lwc1 $f0, 4($a1)
    v1 = v1 + a2;                                               // 0x0057b23c: addu $v1, $v1, $a2
    at = v1 + at;                                               // 0x0057b240: addu $at, $v1, $at
    a3 = *(int32_t*)((at) + -0x40);                             // 0x0057b244: lw $a3, -0x40($at)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0057b248: lwc1 $f1, 8($a1)
    v1 = *(uint8_t*)((a0) + 6);                                 // 0x0057b24c: lbu $v1, 6($a0)
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b250: cvt.s.w $f3, $f0
    FPU_F4 = *(float*)((a3) + 0x34);  // Load float             // 0x0057b254: lwc1 $f4, 0x34($a3)
    FPU_F2 = *(float*)((a3) + 0x38);  // Load float             // 0x0057b258: lwc1 $f2, 0x38($a3)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057b25c: cvt.s.w $f1, $f1
    FPU_F0 = *(float*)((a3) + 0x40);  // Load float             // 0x0057b260: lwc1 $f0, 0x40($a3)
    FPU_F23 = FPU_F4 - FPU_F3;                                  // 0x0057b264: sub.s $f23, $f4, $f3
    FPU_F22 = FPU_F2 - FPU_F1;                                  // 0x0057b268: sub.s $f22, $f2, $f1
    if (v1 == 0) goto label_0x57b5f0;                           // 0x0057b26c: beqz $v1, 0x57b5f0
    FPU_F21 = FPU_F23 + FPU_F0;                                 // 0x0057b270: add.s $f21, $f23, $f0
    s3 = v0 << 2;                                               // 0x0057b274: sll $s3, $v0, 2
    at = 6 << 16;                                               // 0x0057b278: lui $at, 6
    v0 = s3 + a2;                                               // 0x0057b27c: addu $v0, $s3, $a2
    a0 = -1;                                                    // 0x0057b280: addiu $a0, $zero, -1
    at = v0 + at;                                               // 0x0057b284: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x44);                             // 0x0057b288: lw $v0, -0x44($at)
    FPU_F12 = FPU_F23;                                          // 0x0057b28c: mov.s $f12, $f23
    FPU_F13 = FPU_F22;                                          // 0x0057b290: mov.s $f13, $f22
    FPU_F14 = FPU_F21;                                          // 0x0057b294: mov.s $f14, $f21
    v1 = *(uint8_t*)((v0) + 0x5f);                              // 0x0057b298: lbu $v1, 0x5f($v0)
    v0 = v1 << 3;                                               // 0x0057b29c: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x0057b2a0: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0057b2a4: sll $v0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057b2a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057b2ac: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b2b0: cvt.s.w $f0, $f0
    func_00577a80();  // 577a80                                 // 0x0057b2b4: jal 0x577a80
    FPU_F15 = FPU_F22 - FPU_F0;                                 // 0x0057b2b8: sub.s $f15, $f22, $f0
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b2bc: lw $v1, -0x5d98($gp)
    v0 = 0xff00 << 16;                                          // 0x0057b2c0: lui $v0, 0xff00
    a0 = 0xff000001;  // v0 | 1                                 // 0x0057b2c4: ori $a0, $v0, 1
    at = 6 << 16;                                               // 0x0057b2c8: lui $at, 6
    FPU_F12 = FPU_F23;                                          // 0x0057b2cc: mov.s $f12, $f23
    FPU_F13 = FPU_F22;                                          // 0x0057b2d0: mov.s $f13, $f22
    FPU_F14 = FPU_F21;                                          // 0x0057b2d4: mov.s $f14, $f21
    v0 = s3 + v1;                                               // 0x0057b2d8: addu $v0, $s3, $v1
    at = v0 + at;                                               // 0x0057b2dc: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x44);                             // 0x0057b2e0: lw $v0, -0x44($at)
    v1 = *(uint8_t*)((v0) + 0x5f);                              // 0x0057b2e4: lbu $v1, 0x5f($v0)
    v0 = v1 << 3;                                               // 0x0057b2e8: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x0057b2ec: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0057b2f0: sll $v0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057b2f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057b2f8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b2fc: cvt.s.w $f0, $f0
    func_005793e0();  // 5793e0                                 // 0x0057b300: jal 0x5793e0
    FPU_F15 = FPU_F22 - FPU_F0;                                 // 0x0057b304: sub.s $f15, $f22, $f0
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b308: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x0057b30c: lh $v1, 0x10($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057b310: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057b314: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b318: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F23);                             // 0x0057b31c: c.le.s $f1, $f23
    if (FPU_cond) goto label_0x57b464;                          // 0x0057b320: bc1t 0x57b464
    at = (s2 < 0xb) ? 1 : 0;                                    // 0x0057b324: slti $at, $s2, 0xb
    v1 = 0x4180 << 16;                                          // 0x0057b328: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057b32c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057b330: nop 
    FPU_F0 = FPU_F21 - FPU_F0;                                  // 0x0057b334: sub.s $f0, $f21, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057b338: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57b364;                          // 0x0057b33c: bc1t 0x57b364
    v1 = a0 + 0x12;                                             // 0x0057b340: addiu $v1, $a0, 0x12
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x0057b344: lbu $v1, 4($a0)
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x0057b348: slti $at, $v1, 0xb
    if (at == 0) goto label_0x57b460;                           // 0x0057b34c: beqz $at, 0x57b460
    /* nop */                                                   // 0x0057b350: nop 
    FPU_cond = (FPU_F1 < FPU_F21);                              // 0x0057b354: c.lt.s $f1, $f21
    if (!FPU_cond) goto label_0x57b460;                         // 0x0057b358: bc1f 0x57b460
    /* nop */                                                   // 0x0057b35c: nop 
    v1 = a0 + 0x12;                                             // 0x0057b360: addiu $v1, $a0, 0x12
label_0x57b364:
    a0 = *(int16_t*)((a0) + 0x12);                              // 0x0057b364: lh $a0, 0x12($a0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057b368: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057b36c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b370: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 < FPU_F22);                              // 0x0057b374: c.lt.s $f1, $f22
    if (!FPU_cond) goto label_0x57b460;                         // 0x0057b378: bc1f 0x57b460
    /* nop */                                                   // 0x0057b37c: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b380: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0057b384: lui $at, 6
    a0 = s3 + a0;                                               // 0x0057b388: addu $a0, $s3, $a0
    at = a0 + at;                                               // 0x0057b38c: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x44);                             // 0x0057b390: lw $a0, -0x44($at)
    a0 = *(uint8_t*)((a0) + 0x5f);                              // 0x0057b394: lbu $a0, 0x5f($a0)
    a3 = a0 + 1;                                                // 0x0057b398: addiu $a3, $a0, 1
    a0 = a3 << 3;                                               // 0x0057b39c: sll $a0, $a3, 3
    a0 = a0 + a3;                                               // 0x0057b3a0: addu $a0, $a0, $a3
    a0 = a0 << 1;                                               // 0x0057b3a4: sll $a0, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057b3a8: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057b3ac: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b3b0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F22 - FPU_F0;                                  // 0x0057b3b4: sub.s $f0, $f22, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057b3b8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57b460;                          // 0x0057b3bc: bc1t 0x57b460
    t0 = 0;                                                     // 0x0057b3c0: move $t0, $zero
    goto label_0x57b454;                                        // 0x0057b3c4: b 0x57b454
    a2 = t0 & 0xffff;                                           // 0x0057b3c8: andi $a2, $t0, 0xffff
label_0x57b3cc:
    a0 = *(int16_t*)(v1);                                       // 0x0057b3cc: lh $a0, 0($v1)
    a1 = a1 + a2;                                               // 0x0057b3d0: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x0057b3d4: sll $a1, $a1, 1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0057b3d8: mtc1 $a1, $f0
    /* nop */                                                   // 0x0057b3dc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b3e0: cvt.s.w $f0, $f0
    FPU_F13 = FPU_F22 - FPU_F0;                                 // 0x0057b3e4: sub.s $f13, $f22, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057b3e8: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057b3ec: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b3f0: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F13);                             // 0x0057b3f4: c.le.s $f1, $f13
    if (FPU_cond) goto label_0x57b44c;                          // 0x0057b3f8: bc1t 0x57b44c
    a0 = t0 + 1;                                                // 0x0057b3fc: addiu $a0, $t0, 1
    a1 = a2 + -1;                                               // 0x0057b400: addiu $a1, $a2, -1
    a0 = a1 << 3;                                               // 0x0057b404: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x0057b408: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x0057b40c: sll $a0, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057b410: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057b414: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b418: cvt.s.w $f0, $f0
    FPU_F15 = FPU_F22 - FPU_F0;                                 // 0x0057b41c: sub.s $f15, $f22, $f0
    FPU_cond = (FPU_F1 <= FPU_F15);                             // 0x0057b420: c.le.s $f1, $f15
    if (!FPU_cond) goto label_0x57b448;                         // 0x0057b424: bc1f 0x57b448
    /* nop */                                                   // 0x0057b428: nop 
    v0 = 0x6000 << 16;                                          // 0x0057b42c: lui $v0, 0x6000
    FPU_F12 = FPU_F23;                                          // 0x0057b430: mov.s $f12, $f23
    a0 = 0x600000ff;  // v0 | 0xff                              // 0x0057b434: ori $a0, $v0, 0xff
    func_00577a80();  // 577a80                                 // 0x0057b438: jal 0x577a80
    FPU_F14 = FPU_F21;                                          // 0x0057b43c: mov.s $f14, $f21
    goto label_0x57b460;                                        // 0x0057b440: b 0x57b460
    /* nop */                                                   // 0x0057b444: nop 
label_0x57b448:
    a0 = t0 + 1;                                                // 0x0057b448: addiu $a0, $t0, 1
label_0x57b44c:
    t0 = a0 & 0xffff;                                           // 0x0057b44c: andi $t0, $a0, 0xffff
    a2 = t0 & 0xffff;                                           // 0x0057b450: andi $a2, $t0, 0xffff
label_0x57b454:
    a0 = (a2 < a3) ? 1 : 0;                                     // 0x0057b454: slt $a0, $a2, $a3
    if (a0 != 0) goto label_0x57b3cc;                           // 0x0057b458: bnez $a0, 0x57b3cc
    a1 = a2 << 3;                                               // 0x0057b45c: sll $a1, $a2, 3
label_0x57b460:
    at = (s2 < 0xb) ? 1 : 0;                                    // 0x0057b460: slti $at, $s2, 0xb
label_0x57b464:
    if (at != 0) goto label_0x57b990;                           // 0x0057b464: bnez $at, 0x57b990
    v1 = 0x4000 << 16;                                          // 0x0057b468: lui $v1, 0x4000
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b46c: lw $v1, -0x5d90($gp)
    v0 = 5;                                                     // 0x0057b470: addiu $v0, $zero, 5
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x0057b474: lbu $v1, 3($v1)
    if (v1 == v0) goto label_0x57b4b8;                          // 0x0057b478: beq $v1, $v0, 0x57b4b8
    v0 = 0x41a0 << 16;                                          // 0x0057b47c: lui $v0, 0x41a0
    v0 = 0x41a0 << 16;                                          // 0x0057b480: lui $v0, 0x41a0
    v1 = 0x4334 << 16;                                          // 0x0057b484: lui $v1, 0x4334
    FPU_F24 = v0;  // move to FPU (bit copy)                    // 0x0057b488: mtc1 $v0, $f24
    a0 = 0xa;                                                   // 0x0057b48c: addiu $a0, $zero, 0xa
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x0057b490: mtc1 $v1, $f20
    a1 = 0;                                                     // 0x0057b494: move $a1, $zero
    v0 = 0x4180 << 16;                                          // 0x0057b498: lui $v0, 0x4180
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x0057b49c: mtc1 $v0, $f14
    FPU_F13 = FPU_F22 - FPU_F20;                                // 0x0057b4a0: sub.s $f13, $f22, $f20
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b4a4: sub.s $f12, $f21, $f14
    func_00577e00();  // 577e00                                 // 0x0057b4a8: jal 0x577e00
    FPU_F15 = FPU_F24;                                          // 0x0057b4ac: mov.s $f15, $f24
    goto label_0x57b508;                                        // 0x0057b4b0: b 0x57b508
    v1 = 0x4180 << 16;                                          // 0x0057b4b4: lui $v1, 0x4180
label_0x57b4b8:
    v1 = 0x4334 << 16;                                          // 0x0057b4b8: lui $v1, 0x4334
    FPU_F24 = v0;  // move to FPU (bit copy)                    // 0x0057b4bc: mtc1 $v0, $f24
    a0 = 0xe;                                                   // 0x0057b4c0: addiu $a0, $zero, 0xe
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x0057b4c4: mtc1 $v1, $f20
    a1 = 0;                                                     // 0x0057b4c8: move $a1, $zero
    v0 = 0x4180 << 16;                                          // 0x0057b4cc: lui $v0, 0x4180
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x0057b4d0: mtc1 $v0, $f14
    FPU_F13 = FPU_F22 - FPU_F20;                                // 0x0057b4d4: sub.s $f13, $f22, $f20
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b4d8: sub.s $f12, $f21, $f14
    func_00577e00();  // 577e00                                 // 0x0057b4dc: jal 0x577e00
    FPU_F15 = FPU_F24;                                          // 0x0057b4e0: mov.s $f15, $f24
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b4e4: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057b4e8: lui $at, 7
    at = v0 + at;                                               // 0x0057b4ec: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x6fe8);                           // 0x0057b4f0: lw $v0, -0x6fe8($at)
    if (v0 != 0) goto label_0x57b504;                           // 0x0057b4f4: bnez $v0, 0x57b504
    /* nop */                                                   // 0x0057b4f8: nop 
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b4fc: lw $v0, -0x5d90($gp)
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x0057b500: sb $zero, 3($v0)
label_0x57b504:
    v1 = 0x4180 << 16;                                          // 0x0057b504: lui $v1, 0x4180
label_0x57b508:
    v0 = 0xc30c << 16;                                          // 0x0057b508: lui $v0, 0xc30c
    FPU_F14 = v1;  // move to FPU (bit copy)                    // 0x0057b50c: mtc1 $v1, $f14
    a0 = 0x12;                                                  // 0x0057b510: addiu $a0, $zero, 0x12
    FPU_F13 = FPU_F22 - FPU_F24;                                // 0x0057b514: sub.s $f13, $f22, $f24
    a1 = 0;                                                     // 0x0057b518: move $a1, $zero
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x0057b51c: mtc1 $v0, $f15
    func_00577e00();  // 577e00                                 // 0x0057b520: jal 0x577e00
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b524: sub.s $f12, $f21, $f14
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b528: lw $v1, -0x5d90($gp)
    v0 = 6;                                                     // 0x0057b52c: addiu $v0, $zero, 6
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x0057b530: lbu $v1, 3($v1)
    if (v1 == v0) goto label_0x57b568;                          // 0x0057b534: beq $v1, $v0, 0x57b568
    v1 = 0x4180 << 16;                                          // 0x0057b538: lui $v1, 0x4180
    v1 = 0x4180 << 16;                                          // 0x0057b53c: lui $v1, 0x4180
    v0 = 0x41a0 << 16;                                          // 0x0057b540: lui $v0, 0x41a0
    FPU_F14 = v1;  // move to FPU (bit copy)                    // 0x0057b544: mtc1 $v1, $f14
    a0 = 0xb;                                                   // 0x0057b548: addiu $a0, $zero, 0xb
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x0057b54c: mtc1 $v0, $f15
    a1 = 0;                                                     // 0x0057b550: move $a1, $zero
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b554: sub.s $f12, $f21, $f14
    func_00577e00();  // 577e00                                 // 0x0057b558: jal 0x577e00
    FPU_F13 = FPU_F22 - FPU_F15;                                // 0x0057b55c: sub.s $f13, $f22, $f15
    goto label_0x57b5ac;                                        // 0x0057b560: b 0x57b5ac
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b564: lw $a2, -0x5d90($gp)
label_0x57b568:
    v0 = 0x41a0 << 16;                                          // 0x0057b568: lui $v0, 0x41a0
    FPU_F14 = v1;  // move to FPU (bit copy)                    // 0x0057b56c: mtc1 $v1, $f14
    a0 = 0xf;                                                   // 0x0057b570: addiu $a0, $zero, 0xf
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x0057b574: mtc1 $v0, $f15
    a1 = 0;                                                     // 0x0057b578: move $a1, $zero
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b57c: sub.s $f12, $f21, $f14
    func_00577e00();  // 577e00                                 // 0x0057b580: jal 0x577e00
    FPU_F13 = FPU_F22 - FPU_F15;                                // 0x0057b584: sub.s $f13, $f22, $f15
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b588: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057b58c: lui $at, 7
    at = v0 + at;                                               // 0x0057b590: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x6fe8);                           // 0x0057b594: lw $v0, -0x6fe8($at)
    if (v0 != 0) goto label_0x57b5a8;                           // 0x0057b598: bnez $v0, 0x57b5a8
    /* nop */                                                   // 0x0057b59c: nop 
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b5a0: lw $v0, -0x5d90($gp)
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x0057b5a4: sb $zero, 3($v0)
label_0x57b5a8:
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b5a8: lw $a2, -0x5d90($gp)
label_0x57b5ac:
    v0 = 0x4180 << 16;                                          // 0x0057b5ac: lui $v0, 0x4180
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x0057b5b0: mtc1 $v0, $f14
    a0 = 0x13;                                                  // 0x0057b5b4: addiu $a0, $zero, 0x13
    FPU_F1 = FPU_F22 - FPU_F20;                                 // 0x0057b5b8: sub.s $f1, $f22, $f20
    a1 = 0;                                                     // 0x0057b5bc: move $a1, $zero
    v1 = *(int16_t*)((a2) + 8);                                 // 0x0057b5c0: lh $v1, 8($a2)
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b5c4: sub.s $f12, $f21, $f14
    v0 = *(int16_t*)((a2) + 0xa);                               // 0x0057b5c8: lh $v0, 0xa($a2)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057b5cc: mtc1 $v1, $f0
    v0 = v0 - v1;                                               // 0x0057b5d0: subu $v0, $v0, $v1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b5d4: cvt.s.w $f0, $f0
    FPU_F13 = FPU_F1 + FPU_F0;                                  // 0x0057b5d8: add.s $f13, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057b5dc: mtc1 $v0, $f0
    func_00577e00();  // 577e00                                 // 0x0057b5e0: jal 0x577e00
    FPU_F15 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057b5e4: cvt.s.w $f15, $f0
    goto label_0x57b98c;                                        // 0x0057b5e8: b 0x57b98c
    /* nop */                                                   // 0x0057b5ec: nop 
label_0x57b5f0:
    s3 = v0 << 2;                                               // 0x0057b5f0: sll $s3, $v0, 2
    at = 6 << 16;                                               // 0x0057b5f4: lui $at, 6
    v0 = 0x41a0 << 16;                                          // 0x0057b5f8: lui $v0, 0x41a0
    a0 = -1;                                                    // 0x0057b5fc: addiu $a0, $zero, -1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057b600: mtc1 $v0, $f0
    FPU_F12 = FPU_F23;                                          // 0x0057b604: mov.s $f12, $f23
    v0 = s3 + a2;                                               // 0x0057b608: addu $v0, $s3, $a2
    at = v0 + at;                                               // 0x0057b60c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x44);                             // 0x0057b610: lw $v0, -0x44($at)
    FPU_F20 = FPU_F0 + FPU_F22;                                 // 0x0057b614: add.s $f20, $f0, $f22
    FPU_F14 = FPU_F21;                                          // 0x0057b618: mov.s $f14, $f21
    FPU_F13 = FPU_F20;                                          // 0x0057b61c: mov.s $f13, $f20
    v1 = *(uint8_t*)((v0) + 0x5f);                              // 0x0057b620: lbu $v1, 0x5f($v0)
    v0 = v1 << 3;                                               // 0x0057b624: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x0057b628: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0057b62c: sll $v0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057b630: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057b634: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b638: cvt.s.w $f0, $f0
    func_00577a80();  // 577a80                                 // 0x0057b63c: jal 0x577a80
    FPU_F15 = FPU_F20 + FPU_F0;                                 // 0x0057b640: add.s $f15, $f20, $f0
    v0 = 0x4080 << 16;                                          // 0x0057b644: lui $v0, 0x4080
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b648: lw $v1, -0x5d98($gp)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057b64c: mtc1 $v0, $f1
    at = 6 << 16;                                               // 0x0057b650: lui $at, 6
    FPU_F12 = FPU_F23;                                          // 0x0057b654: mov.s $f12, $f23
    v0 = 0x4180 << 16;                                          // 0x0057b658: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057b65c: mtc1 $v0, $f0
    FPU_F14 = FPU_F21;                                          // 0x0057b660: mov.s $f14, $f21
    v0 = 0xff00 << 16;                                          // 0x0057b664: lui $v0, 0xff00
    a0 = 0xff000001;  // v0 | 1                                 // 0x0057b668: ori $a0, $v0, 1
    v0 = s3 + v1;                                               // 0x0057b66c: addu $v0, $s3, $v1
    at = v0 + at;                                               // 0x0057b670: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x44);                             // 0x0057b674: lw $v0, -0x44($at)
    FPU_F0 = FPU_F0 + FPU_F22;                                  // 0x0057b678: add.s $f0, $f0, $f22
    FPU_F13 = FPU_F1 + FPU_F0;                                  // 0x0057b67c: add.s $f13, $f1, $f0
    v1 = *(uint8_t*)((v0) + 0x5f);                              // 0x0057b680: lbu $v1, 0x5f($v0)
    v0 = v1 << 3;                                               // 0x0057b684: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x0057b688: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0057b68c: sll $v0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057b690: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057b694: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b698: cvt.s.w $f0, $f0
    func_005793e0();  // 5793e0                                 // 0x0057b69c: jal 0x5793e0
    FPU_F15 = FPU_F20 + FPU_F0;                                 // 0x0057b6a0: add.s $f15, $f20, $f0
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b6a4: lw $a0, -0x5d90($gp)
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x0057b6a8: lh $v1, 0x10($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057b6ac: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057b6b0: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b6b4: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F23);                             // 0x0057b6b8: c.le.s $f1, $f23
    if (FPU_cond) goto label_0x57b7fc;                          // 0x0057b6bc: bc1t 0x57b7fc
    at = (s2 < 0xb) ? 1 : 0;                                    // 0x0057b6c0: slti $at, $s2, 0xb
    v1 = 0x4180 << 16;                                          // 0x0057b6c4: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057b6c8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057b6cc: nop 
    FPU_F0 = FPU_F21 - FPU_F0;                                  // 0x0057b6d0: sub.s $f0, $f21, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057b6d4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57b700;                          // 0x0057b6d8: bc1t 0x57b700
    v1 = a0 + 0x12;                                             // 0x0057b6dc: addiu $v1, $a0, 0x12
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x0057b6e0: lbu $v1, 4($a0)
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x0057b6e4: slti $at, $v1, 0xb
    if (at == 0) goto label_0x57b7f8;                           // 0x0057b6e8: beqz $at, 0x57b7f8
    /* nop */                                                   // 0x0057b6ec: nop 
    FPU_cond = (FPU_F1 < FPU_F21);                              // 0x0057b6f0: c.lt.s $f1, $f21
    if (!FPU_cond) goto label_0x57b7f8;                         // 0x0057b6f4: bc1f 0x57b7f8
    /* nop */                                                   // 0x0057b6f8: nop 
    v1 = a0 + 0x12;                                             // 0x0057b6fc: addiu $v1, $a0, 0x12
label_0x57b700:
    a0 = *(int16_t*)((a0) + 0x12);                              // 0x0057b700: lh $a0, 0x12($a0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057b704: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057b708: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b70c: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F20);                             // 0x0057b710: c.le.s $f1, $f20
    if (FPU_cond) goto label_0x57b7f8;                          // 0x0057b714: bc1t 0x57b7f8
    /* nop */                                                   // 0x0057b718: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b71c: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0057b720: lui $at, 6
    a0 = s3 + a0;                                               // 0x0057b724: addu $a0, $s3, $a0
    at = a0 + at;                                               // 0x0057b728: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x44);                             // 0x0057b72c: lw $a0, -0x44($at)
    t0 = *(uint8_t*)((a0) + 0x5f);                              // 0x0057b730: lbu $t0, 0x5f($a0)
    a0 = t0 << 3;                                               // 0x0057b734: sll $a0, $t0, 3
    a0 = a0 + t0;                                               // 0x0057b738: addu $a0, $a0, $t0
    a0 = a0 << 1;                                               // 0x0057b73c: sll $a0, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057b740: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057b744: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b748: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x0057b74c: add.s $f0, $f20, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057b750: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x57b7f8;                         // 0x0057b754: bc1f 0x57b7f8
    a2 = 0;                                                     // 0x0057b758: move $a2, $zero
    goto label_0x57b7ec;                                        // 0x0057b75c: b 0x57b7ec
    a3 = a2 & 0xffff;                                           // 0x0057b760: andi $a3, $a2, 0xffff
label_0x57b764:
    a0 = *(int16_t*)(v1);                                       // 0x0057b764: lh $a0, 0($v1)
    a1 = a1 + a3;                                               // 0x0057b768: addu $a1, $a1, $a3
    a1 = a1 << 1;                                               // 0x0057b76c: sll $a1, $a1, 1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0057b770: mtc1 $a1, $f0
    /* nop */                                                   // 0x0057b774: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b778: cvt.s.w $f0, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057b77c: mtc1 $a0, $f1
    /* nop */                                                   // 0x0057b780: nop 
    FPU_F13 = FPU_F20 + FPU_F0;                                 // 0x0057b784: add.s $f13, $f20, $f0
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057b788: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F13);                              // 0x0057b78c: c.lt.s $f1, $f13
    if (FPU_cond) goto label_0x57b7e4;                          // 0x0057b790: bc1t 0x57b7e4
    a0 = a2 + 1;                                                // 0x0057b794: addiu $a0, $a2, 1
    a1 = a3 + 1;                                                // 0x0057b798: addiu $a1, $a3, 1
    a0 = a1 << 3;                                               // 0x0057b79c: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x0057b7a0: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x0057b7a4: sll $a0, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057b7a8: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057b7ac: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b7b0: cvt.s.w $f0, $f0
    FPU_F15 = FPU_F20 + FPU_F0;                                 // 0x0057b7b4: add.s $f15, $f20, $f0
    FPU_cond = (FPU_F1 < FPU_F15);                              // 0x0057b7b8: c.lt.s $f1, $f15
    if (!FPU_cond) goto label_0x57b7e0;                         // 0x0057b7bc: bc1f 0x57b7e0
    /* nop */                                                   // 0x0057b7c0: nop 
    v0 = 0x6000 << 16;                                          // 0x0057b7c4: lui $v0, 0x6000
    FPU_F12 = FPU_F23;                                          // 0x0057b7c8: mov.s $f12, $f23
    a0 = 0x600000ff;  // v0 | 0xff                              // 0x0057b7cc: ori $a0, $v0, 0xff
    func_00577a80();  // 577a80                                 // 0x0057b7d0: jal 0x577a80
    FPU_F14 = FPU_F21;                                          // 0x0057b7d4: mov.s $f14, $f21
    goto label_0x57b7f8;                                        // 0x0057b7d8: b 0x57b7f8
    /* nop */                                                   // 0x0057b7dc: nop 
label_0x57b7e0:
    a0 = a2 + 1;                                                // 0x0057b7e0: addiu $a0, $a2, 1
label_0x57b7e4:
    a2 = a0 & 0xffff;                                           // 0x0057b7e4: andi $a2, $a0, 0xffff
    a3 = a2 & 0xffff;                                           // 0x0057b7e8: andi $a3, $a2, 0xffff
label_0x57b7ec:
    a0 = (a3 < t0) ? 1 : 0;                                     // 0x0057b7ec: slt $a0, $a3, $t0
    if (a0 != 0) goto label_0x57b764;                           // 0x0057b7f0: bnez $a0, 0x57b764
    a1 = a3 << 3;                                               // 0x0057b7f4: sll $a1, $a3, 3
label_0x57b7f8:
    at = (s2 < 0xb) ? 1 : 0;                                    // 0x0057b7f8: slti $at, $s2, 0xb
label_0x57b7fc:
    if (at != 0) goto label_0x57b98c;                           // 0x0057b7fc: bnez $at, 0x57b98c
    /* nop */                                                   // 0x0057b800: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b804: lw $v1, -0x5d90($gp)
    v0 = 5;                                                     // 0x0057b808: addiu $v0, $zero, 5
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x0057b80c: lbu $v1, 3($v1)
    if (v1 == v0) goto label_0x57b844;                          // 0x0057b810: beq $v1, $v0, 0x57b844
    v1 = 0x4180 << 16;                                          // 0x0057b814: lui $v1, 0x4180
    v1 = 0x4180 << 16;                                          // 0x0057b818: lui $v1, 0x4180
    v0 = 0x41a0 << 16;                                          // 0x0057b81c: lui $v0, 0x41a0
    FPU_F14 = v1;  // move to FPU (bit copy)                    // 0x0057b820: mtc1 $v1, $f14
    a0 = 0xa;                                                   // 0x0057b824: addiu $a0, $zero, 0xa
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x0057b828: mtc1 $v0, $f15
    a1 = 0;                                                     // 0x0057b82c: move $a1, $zero
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b830: sub.s $f12, $f21, $f14
    func_00577e00();  // 577e00                                 // 0x0057b834: jal 0x577e00
    FPU_F13 = FPU_F20;                                          // 0x0057b838: mov.s $f13, $f20
    goto label_0x57b888;                                        // 0x0057b83c: b 0x57b888
    v0 = 0x4180 << 16;                                          // 0x0057b840: lui $v0, 0x4180
label_0x57b844:
    v0 = 0x41a0 << 16;                                          // 0x0057b844: lui $v0, 0x41a0
    FPU_F14 = v1;  // move to FPU (bit copy)                    // 0x0057b848: mtc1 $v1, $f14
    a0 = 0xe;                                                   // 0x0057b84c: addiu $a0, $zero, 0xe
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x0057b850: mtc1 $v0, $f15
    a1 = 0;                                                     // 0x0057b854: move $a1, $zero
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b858: sub.s $f12, $f21, $f14
    func_00577e00();  // 577e00                                 // 0x0057b85c: jal 0x577e00
    FPU_F13 = FPU_F20;                                          // 0x0057b860: mov.s $f13, $f20
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b864: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057b868: lui $at, 7
    at = v0 + at;                                               // 0x0057b86c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x6fe8);                           // 0x0057b870: lw $v0, -0x6fe8($at)
    if (v0 != 0) goto label_0x57b884;                           // 0x0057b874: bnez $v0, 0x57b884
    /* nop */                                                   // 0x0057b878: nop 
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b87c: lw $v0, -0x5d90($gp)
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x0057b880: sb $zero, 3($v0)
label_0x57b884:
    v0 = 0x4180 << 16;                                          // 0x0057b884: lui $v0, 0x4180
label_0x57b888:
    v1 = 0x41a0 << 16;                                          // 0x0057b888: lui $v1, 0x41a0
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x0057b88c: mtc1 $v0, $f14
    a0 = 0x12;                                                  // 0x0057b890: addiu $a0, $zero, 0x12
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057b894: mtc1 $v1, $f0
    a1 = 0;                                                     // 0x0057b898: move $a1, $zero
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b89c: sub.s $f12, $f21, $f14
    v0 = 0x4320 << 16;                                          // 0x0057b8a0: lui $v0, 0x4320
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x0057b8a4: mtc1 $v0, $f15
    func_00577e00();  // 577e00                                 // 0x0057b8a8: jal 0x577e00
    FPU_F13 = FPU_F0 + FPU_F20;                                 // 0x0057b8ac: add.s $f13, $f0, $f20
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b8b0: lw $v1, -0x5d90($gp)
    v0 = 6;                                                     // 0x0057b8b4: addiu $v0, $zero, 6
    v1 = *(uint8_t*)((v1) + 3);                                 // 0x0057b8b8: lbu $v1, 3($v1)
    if (v1 == v0) goto label_0x57b900;                          // 0x0057b8bc: beq $v1, $v0, 0x57b900
    v1 = 0x4334 << 16;                                          // 0x0057b8c0: lui $v1, 0x4334
    v1 = 0x4334 << 16;                                          // 0x0057b8c4: lui $v1, 0x4334
    v0 = 0x4180 << 16;                                          // 0x0057b8c8: lui $v0, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057b8cc: mtc1 $v1, $f0
    a0 = 0xb;                                                   // 0x0057b8d0: addiu $a0, $zero, 0xb
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x0057b8d4: mtc1 $v0, $f14
    a1 = 0;                                                     // 0x0057b8d8: move $a1, $zero
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0057b8dc: add.s $f0, $f0, $f20
    v0 = 0x41a0 << 16;                                          // 0x0057b8e0: lui $v0, 0x41a0
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x0057b8e4: mtc1 $v0, $f15
    /* nop */                                                   // 0x0057b8e8: nop 
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b8ec: sub.s $f12, $f21, $f14
    func_00577e00();  // 577e00                                 // 0x0057b8f0: jal 0x577e00
    FPU_F13 = FPU_F0 - FPU_F15;                                 // 0x0057b8f4: sub.s $f13, $f0, $f15
    goto label_0x57b954;                                        // 0x0057b8f8: b 0x57b954
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b8fc: lw $a2, -0x5d90($gp)
label_0x57b900:
    v0 = 0x4180 << 16;                                          // 0x0057b900: lui $v0, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057b904: mtc1 $v1, $f0
    a0 = 0xf;                                                   // 0x0057b908: addiu $a0, $zero, 0xf
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x0057b90c: mtc1 $v0, $f14
    a1 = 0;                                                     // 0x0057b910: move $a1, $zero
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0057b914: add.s $f0, $f0, $f20
    v0 = 0x41a0 << 16;                                          // 0x0057b918: lui $v0, 0x41a0
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x0057b91c: mtc1 $v0, $f15
    /* nop */                                                   // 0x0057b920: nop 
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b924: sub.s $f12, $f21, $f14
    func_00577e00();  // 577e00                                 // 0x0057b928: jal 0x577e00
    FPU_F13 = FPU_F0 - FPU_F15;                                 // 0x0057b92c: sub.s $f13, $f0, $f15
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b930: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057b934: lui $at, 7
    at = v0 + at;                                               // 0x0057b938: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x6fe8);                           // 0x0057b93c: lw $v0, -0x6fe8($at)
    if (v0 != 0) goto label_0x57b950;                           // 0x0057b940: bnez $v0, 0x57b950
    /* nop */                                                   // 0x0057b944: nop 
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b948: lw $v0, -0x5d90($gp)
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x0057b94c: sb $zero, 3($v0)
label_0x57b950:
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b950: lw $a2, -0x5d90($gp)
label_0x57b954:
    v0 = 0x4180 << 16;                                          // 0x0057b954: lui $v0, 0x4180
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x0057b958: mtc1 $v0, $f14
    a0 = 0x13;                                                  // 0x0057b95c: addiu $a0, $zero, 0x13
    a1 = 0;                                                     // 0x0057b960: move $a1, $zero
    FPU_F12 = FPU_F21 - FPU_F14;                                // 0x0057b964: sub.s $f12, $f21, $f14
    v1 = *(int16_t*)((a2) + 8);                                 // 0x0057b968: lh $v1, 8($a2)
    v0 = *(int16_t*)((a2) + 0xa);                               // 0x0057b96c: lh $v0, 0xa($a2)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057b970: mtc1 $v1, $f0
    v0 = v0 - v1;                                               // 0x0057b974: subu $v0, $v0, $v1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057b978: cvt.s.w $f0, $f0
    FPU_F13 = FPU_F20 + FPU_F0;                                 // 0x0057b97c: add.s $f13, $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057b980: mtc1 $v0, $f0
    func_00577e00();  // 577e00                                 // 0x0057b984: jal 0x577e00
    FPU_F15 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057b988: cvt.s.w $f15, $f0
label_0x57b98c:
    v1 = 0x4000 << 16;                                          // 0x0057b98c: lui $v1, 0x4000
label_0x57b990:
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057b990: lw $a0, -0x5d90($gp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0057b994: mtc1 $v1, $f1
    s1 = s1 << 2;                                               // 0x0057b998: sll $s1, $s1, 2
    s3 = 0;                                                     // 0x0057b99c: move $s3, $zero
    v1 = 0x4080 << 16;                                          // 0x0057b9a0: lui $v1, 0x4080
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057b9a4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057b9a8: nop 
    FPU_F21 = FPU_F1 + FPU_F22;                                 // 0x0057b9ac: add.s $f21, $f1, $f22
    v1 = *(uint8_t*)((a0) + 5);                                 // 0x0057b9b0: lbu $v1, 5($a0)
    FPU_F20 = FPU_F0 + FPU_F23;                                 // 0x0057b9b4: add.s $f20, $f0, $f23
    v1 = s0 + v1;                                               // 0x0057b9b8: addu $v1, $s0, $v1
    goto label_0x57bd04;                                        // 0x0057b9bc: b 0x57bd04
    s0 = v1 & 0xffff;                                           // 0x0057b9c0: andi $s0, $v1, 0xffff
label_0x57b9c4:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057b9c4: lw $a1, -0x5d98($gp)
    v1 = s0 & 0xffff;                                           // 0x0057b9c8: andi $v1, $s0, 0xffff
    s4 = v1 << 2;                                               // 0x0057b9cc: sll $s4, $v1, 2
    at = 6 << 16;                                               // 0x0057b9d0: lui $at, 6
    v1 = 8;                                                     // 0x0057b9d4: addiu $v1, $zero, 8
    a0 = a1 + s4;                                               // 0x0057b9d8: addu $a0, $a1, $s4
    at = a0 + at;                                               // 0x0057b9dc: addu $at, $a0, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x0057b9e0: lw $a2, -0x40($at)
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x0057b9e4: lbu $a0, 2($a2)
    if (a0 != v1) goto label_0x57bd34;                          // 0x0057b9e8: bne $a0, $v1, 0x57bd34
    /* nop */                                                   // 0x0057b9ec: nop 
    v1 = *(uint8_t*)((a2) + 0x5f);                              // 0x0057b9f0: lbu $v1, 0x5f($a2)
    if (v1 == 0) goto label_0x57bd34;                           // 0x0057b9f4: beqz $v1, 0x57bd34
    a0 = s3 + 1;                                                // 0x0057b9f8: addiu $a0, $s3, 1
    s3 = a0 & 0xffff;                                           // 0x0057b9fc: andi $s3, $a0, 0xffff
    at = (s3 < 0xb) ? 1 : 0;                                    // 0x0057ba00: slti $at, $s3, 0xb
    if (at == 0) goto label_0x57bd34;                           // 0x0057ba04: beqz $at, 0x57bd34
    /* nop */                                                   // 0x0057ba08: nop 
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057ba0c: lw $v0, -0x5d90($gp)
    v0 = *(uint8_t*)((v0) + 6);                                 // 0x0057ba10: lbu $v0, 6($v0)
    if (v0 == 0) goto label_0x57bbc0;                           // 0x0057ba14: beqz $v0, 0x57bbc0
    at = (s2 < 0xb) ? 1 : 0;                                    // 0x0057ba18: slti $at, $s2, 0xb
    at = (s2 < 0xb) ? 1 : 0;                                    // 0x0057ba1c: slti $at, $s2, 0xb
    if (at == 0) goto label_0x57baf0;                           // 0x0057ba20: beqz $at, 0x57baf0
    v0 = 5 << 16;                                               // 0x0057ba24: lui $v0, 5
    v0 = 5 << 16;                                               // 0x0057ba28: lui $v0, 5
    a0 = s1 + a1;                                               // 0x0057ba2c: addu $a0, $s1, $a1
    v0 = 0x0005ffc0;  // v0 | 0xffc0                            // 0x0057ba30: ori $v0, $v0, 0xffc0
    v0 = a0 + v0;                                               // 0x0057ba34: addu $v0, $a0, $v0
    a0 = *(int32_t*)(v0);                                       // 0x0057ba38: lw $a0, 0($v0)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x0057ba3c: lbu $v0, 5($a0)
    if (v1 != v0) goto label_0x57ba94;                          // 0x0057ba40: bne $v1, $v0, 0x57ba94
    v0 = s3 & 0xffff;                                           // 0x0057ba44: andi $v0, $s3, 0xffff
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0057ba48: lwc1 $f1, 0x40($a0)
    v0 = s2 - s3;                                               // 0x0057ba4c: subu $v0, $s2, $s3
    v1 = v0 + 1;                                                // 0x0057ba50: addiu $v1, $v0, 1
    v0 = 0x4190 << 16;                                          // 0x0057ba54: lui $v0, 0x4190
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ba58: mtc1 $v0, $f0
    FPU_F12 = FPU_F23;                                          // 0x0057ba5c: mov.s $f12, $f23
    v0 = v1 << 3;                                               // 0x0057ba60: sll $v0, $v1, 3
    v1 = v0 + v1;                                               // 0x0057ba64: addu $v1, $v0, $v1
    v1 = v1 << 1;                                               // 0x0057ba68: sll $v1, $v1, 1
    v0 = 0x6000 << 16;                                          // 0x0057ba6c: lui $v0, 0x6000
    FPU_F14 = FPU_F23 + FPU_F1;                                 // 0x0057ba70: add.s $f14, $f23, $f1
    a0 = 0x6000ff00;  // v0 | 0xff00                            // 0x0057ba74: ori $a0, $v0, 0xff00
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0057ba78: mtc1 $v1, $f2
    /* nop */                                                   // 0x0057ba7c: nop 
    FPU_F1 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057ba80: cvt.s.w $f1, $f2
    FPU_F13 = FPU_F22 - FPU_F1;                                 // 0x0057ba84: sub.s $f13, $f22, $f1
    func_00577a80();  // 577a80                                 // 0x0057ba88: jal 0x577a80
    FPU_F15 = FPU_F0 + FPU_F13;                                 // 0x0057ba8c: add.s $f15, $f0, $f13
    v0 = s3 & 0xffff;                                           // 0x0057ba90: andi $v0, $s3, 0xffff
label_0x57ba94:
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057ba94: lw $a3, -0x5d98($gp)
    v0 = s2 - v0;                                               // 0x0057ba98: subu $v0, $s2, $v0
    at = 6 << 16;                                               // 0x0057ba9c: lui $at, 6
    v1 = v0 + 1;                                                // 0x0057baa0: addiu $v1, $v0, 1
    a0 = 0xe;                                                   // 0x0057baa4: addiu $a0, $zero, 0xe
    v0 = 0xff00 << 16;                                          // 0x0057baa8: lui $v0, 0xff00
    a2 = 0;                                                     // 0x0057baac: move $a2, $zero
    a1 = 0xff000001;  // v0 | 1                                 // 0x0057bab0: ori $a1, $v0, 1
    v0 = v1 << 3;                                               // 0x0057bab4: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x0057bab8: addu $v0, $v0, $v1
    v1 = a3 + s4;                                               // 0x0057babc: addu $v1, $a3, $s4
    v0 = v0 << 1;                                               // 0x0057bac0: sll $v0, $v0, 1
    at = v1 + at;                                               // 0x0057bac4: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0057bac8: lw $v1, -0x40($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057bacc: mtc1 $v0, $f0
    FPU_F12 = FPU_F20;                                          // 0x0057bad0: mov.s $f12, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057bad4: cvt.s.w $f0, $f0
    a3 = *(uint8_t*)((v1) + 4);                                 // 0x0057bad8: lbu $a3, 4($v1)
    t0 = *(int32_t*)((v1) + 0x60);                              // 0x0057badc: lw $t0, 0x60($v1)
    func_00575450();  // 575450                                 // 0x0057bae0: jal 0x575450
    FPU_F13 = FPU_F21 - FPU_F0;                                 // 0x0057bae4: sub.s $f13, $f21, $f0
    goto label_0x57bd00;                                        // 0x0057bae8: b 0x57bd00
    v1 = s0 + 1;                                                // 0x0057baec: addiu $v1, $s0, 1
label_0x57baf0:
    a0 = s1 + a1;                                               // 0x0057baf0: addu $a0, $s1, $a1
    v0 = 0x0005ffc0;  // v0 | 0xffc0                            // 0x0057baf4: ori $v0, $v0, 0xffc0
    v0 = a0 + v0;                                               // 0x0057baf8: addu $v0, $a0, $v0
    a0 = *(int32_t*)(v0);                                       // 0x0057bafc: lw $a0, 0($v0)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x0057bb00: lbu $v0, 5($a0)
    if (v1 != v0) goto label_0x57bb60;                          // 0x0057bb04: bne $v1, $v0, 0x57bb60
    /* nop */                                                   // 0x0057bb08: nop 
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0057bb0c: lwc1 $f1, 0x40($a0)
    v0 = 0xb;                                                   // 0x0057bb10: addiu $v0, $zero, 0xb
    v1 = v0 - s3;                                               // 0x0057bb14: subu $v1, $v0, $s3
    v0 = 0x4180 << 16;                                          // 0x0057bb18: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057bb1c: mtc1 $v0, $f0
    FPU_F12 = FPU_F23;                                          // 0x0057bb20: mov.s $f12, $f23
    v0 = v1 << 3;                                               // 0x0057bb24: sll $v0, $v1, 3
    FPU_F1 = FPU_F23 + FPU_F1;                                  // 0x0057bb28: add.s $f1, $f23, $f1
    v0 = v0 + v1;                                               // 0x0057bb2c: addu $v0, $v0, $v1
    a0 = v0 << 1;                                               // 0x0057bb30: sll $a0, $v0, 1
    v1 = 0x4190 << 16;                                          // 0x0057bb34: lui $v1, 0x4190
    v0 = 0x6000 << 16;                                          // 0x0057bb38: lui $v0, 0x6000
    FPU_F14 = FPU_F1 - FPU_F0;                                  // 0x0057bb3c: sub.s $f14, $f1, $f0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0057bb40: mtc1 $a0, $f2
    /* nop */                                                   // 0x0057bb44: nop 
    FPU_F0 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057bb48: cvt.s.w $f0, $f2
    a0 = 0x6000ff00;  // v0 | 0xff00                            // 0x0057bb4c: ori $a0, $v0, 0xff00
    FPU_F13 = FPU_F22 - FPU_F0;                                 // 0x0057bb50: sub.s $f13, $f22, $f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057bb54: mtc1 $v1, $f0
    func_00577a80();  // 577a80                                 // 0x0057bb58: jal 0x577a80
    FPU_F15 = FPU_F0 + FPU_F13;                                 // 0x0057bb5c: add.s $f15, $f0, $f13
label_0x57bb60:
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057bb60: lw $a3, -0x5d98($gp)
    v1 = 0xb;                                                   // 0x0057bb64: addiu $v1, $zero, 0xb
    v0 = s3 & 0xffff;                                           // 0x0057bb68: andi $v0, $s3, 0xffff
    at = 6 << 16;                                               // 0x0057bb6c: lui $at, 6
    v1 = v1 - v0;                                               // 0x0057bb70: subu $v1, $v1, $v0
    a0 = 0xe;                                                   // 0x0057bb74: addiu $a0, $zero, 0xe
    v0 = 0xff00 << 16;                                          // 0x0057bb78: lui $v0, 0xff00
    a2 = 0;                                                     // 0x0057bb7c: move $a2, $zero
    a1 = 0xff000001;  // v0 | 1                                 // 0x0057bb80: ori $a1, $v0, 1
    v0 = v1 << 3;                                               // 0x0057bb84: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x0057bb88: addu $v0, $v0, $v1
    v1 = a3 + s4;                                               // 0x0057bb8c: addu $v1, $a3, $s4
    v0 = v0 << 1;                                               // 0x0057bb90: sll $v0, $v0, 1
    at = v1 + at;                                               // 0x0057bb94: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0057bb98: lw $v1, -0x40($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057bb9c: mtc1 $v0, $f0
    FPU_F12 = FPU_F20;                                          // 0x0057bba0: mov.s $f12, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057bba4: cvt.s.w $f0, $f0
    a3 = *(uint8_t*)((v1) + 4);                                 // 0x0057bba8: lbu $a3, 4($v1)
    t0 = *(int32_t*)((v1) + 0x60);                              // 0x0057bbac: lw $t0, 0x60($v1)
    func_00575450();  // 575450                                 // 0x0057bbb0: jal 0x575450
    FPU_F13 = FPU_F21 - FPU_F0;                                 // 0x0057bbb4: sub.s $f13, $f21, $f0
    goto label_0x57bcfc;                                        // 0x0057bbb8: b 0x57bcfc
    /* nop */                                                   // 0x0057bbbc: nop 
label_0x57bbc0:
    if (at == 0) goto label_0x57bc38;                           // 0x0057bbc0: beqz $at, 0x57bc38
    v0 = 5 << 16;                                               // 0x0057bbc4: lui $v0, 5
    v0 = 5 << 16;                                               // 0x0057bbc8: lui $v0, 5
    a0 = s1 + a1;                                               // 0x0057bbcc: addu $a0, $s1, $a1
    v0 = 0x0005ffc0;  // v0 | 0xffc0                            // 0x0057bbd0: ori $v0, $v0, 0xffc0
    v0 = a0 + v0;                                               // 0x0057bbd4: addu $v0, $a0, $v0
    a0 = *(int32_t*)(v0);                                       // 0x0057bbd8: lw $a0, 0($v0)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x0057bbdc: lbu $v0, 5($a0)
    if (v1 != v0) goto label_0x57bcac;                          // 0x0057bbe0: bne $v1, $v0, 0x57bcac
    v0 = s3 << 3;                                               // 0x0057bbe4: sll $v0, $s3, 3
    v1 = 0x4190 << 16;                                          // 0x0057bbe8: lui $v1, 0x4190
    v0 = v0 + s3;                                               // 0x0057bbec: addu $v0, $v0, $s3
    v0 = v0 << 1;                                               // 0x0057bbf0: sll $v0, $v0, 1
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0057bbf4: lwc1 $f0, 0x40($a0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057bbf8: mtc1 $v0, $f2
    FPU_F12 = FPU_F23;                                          // 0x0057bbfc: mov.s $f12, $f23
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057bc00: cvt.s.w $f2, $f2
    v0 = 0x6000 << 16;                                          // 0x0057bc04: lui $v0, 0x6000
    a0 = 0x4000 << 16;                                          // 0x0057bc08: lui $a0, 0x4000
    FPU_F14 = FPU_F23 + FPU_F0;                                 // 0x0057bc0c: add.s $f14, $f23, $f0
    FPU_F13 = FPU_F22 + FPU_F2;                                 // 0x0057bc10: add.s $f13, $f22, $f2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057bc14: mtc1 $v1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057bc18: mtc1 $a0, $f1
    /* nop */                                                   // 0x0057bc1c: nop 
    FPU_F0 = FPU_F0 + FPU_F13;                                  // 0x0057bc20: add.s $f0, $f0, $f13
    a0 = 0x6000ff00;  // v0 | 0xff00                            // 0x0057bc24: ori $a0, $v0, 0xff00
    func_00577a80();  // 577a80                                 // 0x0057bc28: jal 0x577a80
    FPU_F15 = FPU_F1 + FPU_F0;                                  // 0x0057bc2c: add.s $f15, $f1, $f0
    goto label_0x57bcb0;                                        // 0x0057bc30: b 0x57bcb0
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057bc34: lw $a3, -0x5d98($gp)
label_0x57bc38:
    a0 = s1 + a1;                                               // 0x0057bc38: addu $a0, $s1, $a1
    v0 = 0x0005ffc0;  // v0 | 0xffc0                            // 0x0057bc3c: ori $v0, $v0, 0xffc0
    v0 = a0 + v0;                                               // 0x0057bc40: addu $v0, $a0, $v0
    a0 = *(int32_t*)(v0);                                       // 0x0057bc44: lw $a0, 0($v0)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x0057bc48: lbu $v0, 5($a0)
    if (v1 != v0) goto label_0x57bcac;                          // 0x0057bc4c: bne $v1, $v0, 0x57bcac
    /* nop */                                                   // 0x0057bc50: nop 
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0057bc54: lwc1 $f1, 0x40($a0)
    v0 = s3 << 3;                                               // 0x0057bc58: sll $v0, $s3, 3
    v1 = v0 + s3;                                               // 0x0057bc5c: addu $v1, $v0, $s3
    a1 = 0x4000 << 16;                                          // 0x0057bc60: lui $a1, 0x4000
    v1 = v1 << 1;                                               // 0x0057bc64: sll $v1, $v1, 1
    v0 = 0x4180 << 16;                                          // 0x0057bc68: lui $v0, 0x4180
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0057bc6c: mtc1 $v1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057bc70: mtc1 $v0, $f0
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057bc74: cvt.s.w $f2, $f2
    v1 = 0x4190 << 16;                                          // 0x0057bc78: lui $v1, 0x4190
    v0 = 0x6000 << 16;                                          // 0x0057bc7c: lui $v0, 0x6000
    a0 = 0x6000ff00;  // v0 | 0xff00                            // 0x0057bc80: ori $a0, $v0, 0xff00
    FPU_F1 = FPU_F23 + FPU_F1;                                  // 0x0057bc84: add.s $f1, $f23, $f1
    FPU_F14 = FPU_F1 - FPU_F0;                                  // 0x0057bc88: sub.s $f14, $f1, $f0
    FPU_F13 = FPU_F22 + FPU_F2;                                 // 0x0057bc8c: add.s $f13, $f22, $f2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057bc90: mtc1 $v1, $f0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0057bc94: mtc1 $a1, $f1
    /* nop */                                                   // 0x0057bc98: nop 
    FPU_F0 = FPU_F0 + FPU_F13;                                  // 0x0057bc9c: add.s $f0, $f0, $f13
    FPU_F15 = FPU_F1 + FPU_F0;                                  // 0x0057bca0: add.s $f15, $f1, $f0
    func_00577a80();  // 577a80                                 // 0x0057bca4: jal 0x577a80
    FPU_F12 = FPU_F23;                                          // 0x0057bca8: mov.s $f12, $f23
label_0x57bcac:
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057bcac: lw $a3, -0x5d98($gp)
label_0x57bcb0:
    v1 = s3 & 0xffff;                                           // 0x0057bcb0: andi $v1, $s3, 0xffff
    v0 = v1 << 3;                                               // 0x0057bcb4: sll $v0, $v1, 3
    at = 6 << 16;                                               // 0x0057bcb8: lui $at, 6
    v1 = v0 + v1;                                               // 0x0057bcbc: addu $v1, $v0, $v1
    a0 = 0xe;                                                   // 0x0057bcc0: addiu $a0, $zero, 0xe
    v0 = 0xff00 << 16;                                          // 0x0057bcc4: lui $v0, 0xff00
    v1 = v1 << 1;                                               // 0x0057bcc8: sll $v1, $v1, 1
    a1 = 0xff000001;  // v0 | 1                                 // 0x0057bccc: ori $a1, $v0, 1
    a2 = 0;                                                     // 0x0057bcd0: move $a2, $zero
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057bcd4: mtc1 $v1, $f0
    v0 = a3 + s4;                                               // 0x0057bcd8: addu $v0, $a3, $s4
    at = v0 + at;                                               // 0x0057bcdc: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0057bce0: lw $v0, -0x40($at)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057bce4: cvt.s.w $f0, $f0
    a3 = *(uint8_t*)((v0) + 4);                                 // 0x0057bce8: lbu $a3, 4($v0)
    FPU_F13 = FPU_F21 + FPU_F0;                                 // 0x0057bcec: add.s $f13, $f21, $f0
    t0 = *(int32_t*)((v0) + 0x60);                              // 0x0057bcf0: lw $t0, 0x60($v0)
    func_00575450();  // 575450                                 // 0x0057bcf4: jal 0x575450
    FPU_F12 = FPU_F20;                                          // 0x0057bcf8: mov.s $f12, $f20
label_0x57bcfc:
    v1 = s0 + 1;                                                // 0x0057bcfc: addiu $v1, $s0, 1
label_0x57bd00:
    s0 = v1 & 0xffff;                                           // 0x0057bd00: andi $s0, $v1, 0xffff
label_0x57bd04:
    v1 = s0 & 0xffff;                                           // 0x0057bd04: andi $v1, $s0, 0xffff
    v1 = (v1 < 0x1f4) ? 1 : 0;                                  // 0x0057bd08: slti $v1, $v1, 0x1f4
    if (v1 != 0) goto label_0x57b9c4;                           // 0x0057bd0c: bnez $v1, 0x57b9c4
    /* nop */                                                   // 0x0057bd10: nop 
    goto label_0x57bd38;                                        // 0x0057bd14: b 0x57bd38
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0057bd18: ld $ra, 0x70($sp)
label_0x57bd1c:
    v1 = t2 + 1;                                                // 0x0057bd1c: addiu $v1, $t2, 1
    t2 = v1 & 0xffff;                                           // 0x0057bd20: andi $t2, $v1, 0xffff
label_0x57bd24:
    s0 = t2 & 0xffff;                                           // 0x0057bd24: andi $s0, $t2, 0xffff
    v1 = (s0 < 0x1f4) ? 1 : 0;                                  // 0x0057bd28: slti $v1, $s0, 0x1f4
    if (v1 != 0) goto label_0x57b06c;                           // 0x0057bd2c: bnez $v1, 0x57b06c
    v1 = t2 & 0xffff;                                           // 0x0057bd30: andi $v1, $t2, 0xffff
label_0x57bd34:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0057bd34: ld $ra, 0x70($sp)
label_0x57bd38:
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x0057bd38: lwc1 $f24, 0x10($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x0057bd3c: lq $s4, 0x60($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0057bd40: lwc1 $f23, 0xc($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x0057bd44: lq $s3, 0x50($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0057bd48: lwc1 $f22, 8($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x0057bd4c: lq $s2, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0057bd50: lwc1 $f21, 4($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x0057bd54: lq $s1, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057bd58: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0057bd5c: lq $s0, 0x20($sp)
    return;                                                     // 0x0057bd60: jr $ra
    sp = sp + 0x80;                                             // 0x0057bd64: addiu $sp, $sp, 0x80
}