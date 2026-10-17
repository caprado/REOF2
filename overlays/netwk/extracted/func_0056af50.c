void func_0056af50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x40;                                            // 0x0056af50: addiu $sp, $sp, -0x40
    at = 6 << 16;                                               // 0x0056af54: lui $at, 6
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056af58: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056af5c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056af60: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0056af64: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0056af68: sq $s0, 0($sp)
    s1 = a0 << 2;                                               // 0x0056af6c: sll $s1, $a0, 2
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056af70: lw $a0, -0x5d94($gp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056af74: lw $v1, -0x5d98($gp)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056af78: lw $v0, -0x5d90($gp)
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x0056af7c: lwc1 $f0, 4($a0)
    v1 = s1 + v1;                                               // 0x0056af80: addu $v1, $s1, $v1
    at = v1 + at;                                               // 0x0056af84: addu $at, $v1, $at
    a1 = *(int32_t*)((at) + -0x40);                             // 0x0056af88: lw $a1, -0x40($at)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x0056af8c: lwc1 $f1, 8($a0)
    v1 = *(int16_t*)((v0) + 0x10);                              // 0x0056af90: lh $v1, 0x10($v0)
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056af94: cvt.s.w $f3, $f0
    FPU_F4 = *(float*)((a1) + 0x34);  // Load float             // 0x0056af98: lwc1 $f4, 0x34($a1)
    FPU_F0 = *(float*)((a1) + 0x40);  // Load float             // 0x0056af9c: lwc1 $f0, 0x40($a1)
    FPU_F2 = *(float*)((a1) + 0x38);  // Load float             // 0x0056afa0: lwc1 $f2, 0x38($a1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056afa4: cvt.s.w $f1, $f1
    FPU_F4 = FPU_F4 - FPU_F3;                                   // 0x0056afa8: sub.s $f4, $f4, $f3
    FPU_F3 = FPU_F4 + FPU_F0;                                   // 0x0056afac: add.s $f3, $f4, $f0
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0056afb0: sub.s $f1, $f2, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0056afb4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0056afb8: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056afbc: cvt.s.w $f2, $f0
    FPU_cond = (FPU_F2 <= FPU_F4);                              // 0x0056afc0: c.le.s $f2, $f4
    if (FPU_cond) goto label_0x56afd8;                          // 0x0056afc4: bc1t 0x56afd8
    /* nop */                                                   // 0x0056afc8: nop 
    FPU_cond = (FPU_F2 < FPU_F3);                               // 0x0056afcc: c.lt.s $f2, $f3
    if (FPU_cond) goto label_0x56afe4;                          // 0x0056afd0: bc1t 0x56afe4
    /* nop */                                                   // 0x0056afd4: nop 
label_0x56afd8:
    *(uint8_t*)((v0) + 4) = 0;                                  // 0x0056afd8: sb $zero, 4($v0)
    goto label_0x56bbd0;                                        // 0x0056afdc: b 0x56bbd0
    v0 = 0;                                                     // 0x0056afe0: move $v0, $zero
label_0x56afe4:
    v1 = *(uint8_t*)((v0) + 4);                                 // 0x0056afe4: lbu $v1, 4($v0)
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x0056afe8: slti $at, $v1, 0xb
    if (at != 0) goto label_0x56b6d4;                           // 0x0056afec: bnez $at, 0x56b6d4
    a0 = 0x4180 << 16;                                          // 0x0056aff0: lui $a0, 0x4180
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056aff4: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056aff8: nop 
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x0056affc: sub.s $f0, $f3, $f0
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0056b000: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x56b6d4;                          // 0x0056b004: bc1t 0x56b6d4
    /* nop */                                                   // 0x0056b008: nop 
    FPU_cond = (FPU_F2 < FPU_F3);                               // 0x0056b00c: c.lt.s $f2, $f3
    if (!FPU_cond) goto label_0x56b6d4;                         // 0x0056b010: bc1f 0x56b6d4
    /* nop */                                                   // 0x0056b014: nop 
    a0 = *(uint8_t*)((v0) + 6);                                 // 0x0056b018: lbu $a0, 6($v0)
    if (a0 == 0) goto label_0x56b38c;                           // 0x0056b01c: beqz $a0, 0x56b38c
    /* nop */                                                   // 0x0056b020: nop 
    a2 = *(int16_t*)((v0) + 0x12);                              // 0x0056b024: lh $a2, 0x12($v0)
    a0 = 0x4322 << 16;                                          // 0x0056b028: lui $a0, 0x4322
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b02c: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056b030: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0056b034: sub.s $f0, $f1, $f0
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x0056b038: mtc1 $a2, $f2
    /* nop */                                                   // 0x0056b03c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b040: cvt.s.w $f2, $f2
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0056b044: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x56b0a8;                         // 0x0056b048: bc1f 0x56b0a8
    a0 = 0x4334 << 16;                                          // 0x0056b04c: lui $a0, 0x4334
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b050: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056b054: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0056b058: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0056b05c: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x56b0a8;                          // 0x0056b060: bc1t 0x56b0a8
    /* nop */                                                   // 0x0056b064: nop 
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056b068: lbu $v0, 5($v0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0056b06c: slti $at, $v0, 2
    if (at != 0) goto label_0x56b090;                           // 0x0056b070: bnez $at, 0x56b090
    a0 = 0;                                                     // 0x0056b074: move $a0, $zero
    a0 = 0;                                                     // 0x0056b078: move $a0, $zero
    a1 = -1;                                                    // 0x0056b07c: addiu $a1, $zero, -1
    func_0056db20();  // 56db20                                 // 0x0056b080: jal 0x56db20
    a2 = 5;                                                     // 0x0056b084: addiu $a2, $zero, 5
    goto label_0x56b0a0;                                        // 0x0056b088: b 0x56b0a0
    v0 = s2;                                                    // 0x0056b08c: move $v0, $s2
label_0x56b090:
    a1 = 0;                                                     // 0x0056b090: move $a1, $zero
    func_0056db20();  // 56db20                                 // 0x0056b094: jal 0x56db20
    a2 = 5;                                                     // 0x0056b098: addiu $a2, $zero, 5
    v0 = s2;                                                    // 0x0056b09c: move $v0, $s2
label_0x56b0a0:
    goto label_0x56bbd4;                                        // 0x0056b0a0: b 0x56bbd4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056b0a4: ld $ra, 0x30($sp)
label_0x56b0a8:
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x0056b0a8: mtc1 $a2, $f2
    a0 = 0x4322 << 16;                                          // 0x0056b0ac: lui $a0, 0x4322
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b0b0: mtc1 $a0, $f0
    FPU_F3 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b0b4: cvt.s.w $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0056b0b8: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x0056b0bc: c.lt.s $f3, $f0
    if (FPU_cond) goto label_0x56b1a4;                          // 0x0056b0c0: bc1t 0x56b1a4
    /* nop */                                                   // 0x0056b0c4: nop 
    a1 = *(int16_t*)((v0) + 8);                                 // 0x0056b0c8: lh $a1, 8($v0)
    a0 = 0x4334 << 16;                                          // 0x0056b0cc: lui $a0, 0x4334
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b0d0: mtc1 $a0, $f0
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x0056b0d4: mtc1 $a1, $f2
    /* nop */                                                   // 0x0056b0d8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b0dc: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F1 + FPU_F2;                                   // 0x0056b0e0: add.s $f2, $f1, $f2
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x0056b0e4: sub.s $f0, $f2, $f0
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0056b0e8: c.le.s $f3, $f0
    if (!FPU_cond) goto label_0x56b1a4;                         // 0x0056b0ec: bc1f 0x56b1a4
    /* nop */                                                   // 0x0056b0f0: nop 
    v1 = v0 + 5;                                                // 0x0056b0f4: addiu $v1, $v0, 5
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056b0f8: lbu $v0, 5($v0)
    v0 = v0 + -9;                                               // 0x0056b0fc: addiu $v0, $v0, -9
    if (v0 > 0) goto label_0x56b114;                            // 0x0056b100: bgtz $v0, 0x56b114
    /* nop */                                                   // 0x0056b104: nop 
    v0 = 1;                                                     // 0x0056b108: addiu $v0, $zero, 1
    goto label_0x56b118;                                        // 0x0056b10c: b 0x56b118
    *(uint8_t*)(v1) = v0;                                       // 0x0056b110: sb $v0, 0($v1)
label_0x56b114:
    *(uint8_t*)(v1) = v0;                                       // 0x0056b114: sb $v0, 0($v1)
label_0x56b118:
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b118: lw $a3, -0x5d90($gp)
    a0 = 0x5a0;                                                 // 0x0056b11c: addiu $a0, $zero, 0x5a0
    v0 = s2;                                                    // 0x0056b120: move $v0, $s2
    a1 = *(uint8_t*)((a3) + 5);                                 // 0x0056b124: lbu $a1, 5($a3)
    v1 = *(uint8_t*)((a3) + 4);                                 // 0x0056b128: lbu $v1, 4($a3)
    a2 = a1 + -1;                                               // 0x0056b12c: addiu $a2, $a1, -1
    a1 = a2 << 3;                                               // 0x0056b130: sll $a1, $a2, 3
    a1 = a1 + a2;                                               // 0x0056b134: addu $a1, $a1, $a2
    a1 = a1 << 4;                                               // 0x0056b138: sll $a1, $a1, 4
    lo = a1 / v1; hi = a1 % v1;                                 // 0x0056b13c: div $zero, $a1, $v1
    /* nop */                                                   // 0x0056b140: nop 
    /* nop */                                                   // 0x0056b144: nop 
    v1 = lo;                                                    // 0x0056b148: mflo $v1
    v1 = v1 + 0x12;                                             // 0x0056b14c: addiu $v1, $v1, 0x12
    *(uint16_t*)((a3) + 8) = v1;                                // 0x0056b150: sh $v1, 8($a3)
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b154: lw $a2, -0x5d90($gp)
    a1 = *(uint8_t*)((a2) + 4);                                 // 0x0056b158: lbu $a1, 4($a2)
    v1 = *(int16_t*)((a2) + 8);                                 // 0x0056b15c: lh $v1, 8($a2)
    lo1 = a0 / a1; hi1 = a0 % a1;                               // 0x0056b160: div1 $zero, $a0, $a1
    /* nop */                                                   // 0x0056b164: nop 
    /* nop */                                                   // 0x0056b168: nop 
    a0 = lo1;                                                   // 0x0056b16c: mflo1 $a0
    v1 = a0 + v1;                                               // 0x0056b170: addu $v1, $a0, $v1
    *(uint16_t*)((a2) + 0xa) = v1;                              // 0x0056b174: sh $v1, 0xa($a2)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b178: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0056b17c: lh $a0, 0xa($a1)
    v1 = *(int16_t*)((a1) + 8);                                 // 0x0056b180: lh $v1, 8($a1)
    v1 = a0 - v1;                                               // 0x0056b184: subu $v1, $a0, $v1
    *(uint16_t*)((a1) + 0xc) = v1;                              // 0x0056b188: sh $v1, 0xc($a1)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b18c: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a1) + 0x12);                              // 0x0056b190: lh $a0, 0x12($a1)
    v1 = *(int16_t*)((a1) + 8);                                 // 0x0056b194: lh $v1, 8($a1)
    v1 = a0 - v1;                                               // 0x0056b198: subu $v1, $a0, $v1
    goto label_0x56bbd0;                                        // 0x0056b19c: b 0x56bbd0
    *(uint32_t*)((a1) + 0x1c) = v1;                             // 0x0056b1a0: sw $v1, 0x1c($a1)
label_0x56b1a4:
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0056b1a4: mtc1 $a2, $f0
    a0 = 0x4334 << 16;                                          // 0x0056b1a8: lui $a0, 0x4334
    a1 = *(int16_t*)((v0) + 8);                                 // 0x0056b1ac: lh $a1, 8($v0)
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x0056b1b0: mtc1 $a0, $f3
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b1b4: cvt.s.w $f2, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0056b1b8: mtc1 $a1, $f0
    /* nop */                                                   // 0x0056b1bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b1c0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0056b1c4: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x0056b1c8: sub.s $f0, $f0, $f3
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0056b1cc: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x56b204;                          // 0x0056b1d0: bc1t 0x56b204
    /* nop */                                                   // 0x0056b1d4: nop 
    a0 = *(int16_t*)((v0) + 0xa);                               // 0x0056b1d8: lh $a0, 0xa($v0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b1dc: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056b1e0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b1e4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0056b1e8: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x0056b1ec: sub.s $f0, $f0, $f3
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0056b1f0: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x56b204;                         // 0x0056b1f4: bc1f 0x56b204
    /* nop */                                                   // 0x0056b1f8: nop 
    goto label_0x56bbd0;                                        // 0x0056b1fc: b 0x56bbd0
    v0 = s2;                                                    // 0x0056b200: move $v0, $s2
label_0x56b204:
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0056b204: mtc1 $a2, $f0
    a0 = 0x4334 << 16;                                          // 0x0056b208: lui $a0, 0x4334
    a1 = *(int16_t*)((v0) + 0xa);                               // 0x0056b20c: lh $a1, 0xa($v0)
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x0056b210: mtc1 $a0, $f3
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b214: cvt.s.w $f2, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0056b218: mtc1 $a1, $f0
    /* nop */                                                   // 0x0056b21c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b220: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0056b224: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x0056b228: sub.s $f0, $f0, $f3
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0056b22c: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x56b310;                          // 0x0056b230: bc1t 0x56b310
    a0 = 0x41a0 << 16;                                          // 0x0056b234: lui $a0, 0x41a0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b238: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056b23c: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0056b240: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0056b244: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x56b310;                         // 0x0056b248: bc1f 0x56b310
    /* nop */                                                   // 0x0056b24c: nop 
    v1 = *(uint8_t*)((v0) + 5);                                 // 0x0056b250: lbu $v1, 5($v0)
    v1 = v1 + 9;                                                // 0x0056b254: addiu $v1, $v1, 9
    *(uint8_t*)((v0) + 5) = v1;                                 // 0x0056b258: sb $v1, 5($v0)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b25c: lw $v0, -0x5d90($gp)
    v1 = *(uint8_t*)((v0) + 4);                                 // 0x0056b260: lbu $v1, 4($v0)
    a0 = v0 + 5;                                                // 0x0056b264: addiu $a0, $v0, 5
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056b268: lbu $v0, 5($v0)
    v0 = v0 + 0xa;                                              // 0x0056b26c: addiu $v0, $v0, 0xa
    at = (v1 < v0) ? 1 : 0;                                     // 0x0056b270: slt $at, $v1, $v0
    if (at == 0) goto label_0x56b284;                           // 0x0056b274: beqz $at, 0x56b284
    /* nop */                                                   // 0x0056b278: nop 
    v0 = v1 + -9;                                               // 0x0056b27c: addiu $v0, $v1, -9
    *(uint8_t*)(a0) = v0;                                       // 0x0056b280: sb $v0, 0($a0)
label_0x56b284:
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b284: lw $a3, -0x5d90($gp)
    a0 = 0x5a0;                                                 // 0x0056b288: addiu $a0, $zero, 0x5a0
    v0 = s2;                                                    // 0x0056b28c: move $v0, $s2
    a1 = *(uint8_t*)((a3) + 5);                                 // 0x0056b290: lbu $a1, 5($a3)
    v1 = *(uint8_t*)((a3) + 4);                                 // 0x0056b294: lbu $v1, 4($a3)
    a2 = a1 + -1;                                               // 0x0056b298: addiu $a2, $a1, -1
    a1 = a2 << 3;                                               // 0x0056b29c: sll $a1, $a2, 3
    a1 = a1 + a2;                                               // 0x0056b2a0: addu $a1, $a1, $a2
    a1 = a1 << 4;                                               // 0x0056b2a4: sll $a1, $a1, 4
    lo = a1 / v1; hi = a1 % v1;                                 // 0x0056b2a8: div $zero, $a1, $v1
    /* nop */                                                   // 0x0056b2ac: nop 
    /* nop */                                                   // 0x0056b2b0: nop 
    v1 = lo;                                                    // 0x0056b2b4: mflo $v1
    v1 = v1 + 0x12;                                             // 0x0056b2b8: addiu $v1, $v1, 0x12
    *(uint16_t*)((a3) + 8) = v1;                                // 0x0056b2bc: sh $v1, 8($a3)
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b2c0: lw $a2, -0x5d90($gp)
    a1 = *(uint8_t*)((a2) + 4);                                 // 0x0056b2c4: lbu $a1, 4($a2)
    v1 = *(int16_t*)((a2) + 8);                                 // 0x0056b2c8: lh $v1, 8($a2)
    lo1 = a0 / a1; hi1 = a0 % a1;                               // 0x0056b2cc: div1 $zero, $a0, $a1
    /* nop */                                                   // 0x0056b2d0: nop 
    /* nop */                                                   // 0x0056b2d4: nop 
    a0 = lo1;                                                   // 0x0056b2d8: mflo1 $a0
    v1 = a0 + v1;                                               // 0x0056b2dc: addu $v1, $a0, $v1
    *(uint16_t*)((a2) + 0xa) = v1;                              // 0x0056b2e0: sh $v1, 0xa($a2)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b2e4: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0056b2e8: lh $a0, 0xa($a1)
    v1 = *(int16_t*)((a1) + 8);                                 // 0x0056b2ec: lh $v1, 8($a1)
    v1 = a0 - v1;                                               // 0x0056b2f0: subu $v1, $a0, $v1
    *(uint16_t*)((a1) + 0xc) = v1;                              // 0x0056b2f4: sh $v1, 0xc($a1)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b2f8: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a1) + 0x12);                              // 0x0056b2fc: lh $a0, 0x12($a1)
    v1 = *(int16_t*)((a1) + 8);                                 // 0x0056b300: lh $v1, 8($a1)
    v1 = a0 - v1;                                               // 0x0056b304: subu $v1, $a0, $v1
    goto label_0x56bbd0;                                        // 0x0056b308: b 0x56bbd0
    *(uint32_t*)((a1) + 0x1c) = v1;                             // 0x0056b30c: sw $v1, 0x1c($a1)
label_0x56b310:
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x0056b310: mtc1 $a2, $f2
    a0 = 0x3f80 << 16;                                          // 0x0056b314: lui $a0, 0x3f80
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b318: mtc1 $a0, $f0
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b31c: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0056b320: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0056b324: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x56b6d4;                         // 0x0056b328: bc1f 0x56b6d4
    a0 = 0x41a0 << 16;                                          // 0x0056b32c: lui $a0, 0x41a0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b330: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056b334: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0056b338: sub.s $f0, $f1, $f0
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0056b33c: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x56b6d4;                          // 0x0056b340: bc1t 0x56b6d4
    /* nop */                                                   // 0x0056b344: nop 
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056b348: lbu $v0, 5($v0)
    v0 = v1 - v0;                                               // 0x0056b34c: subu $v0, $v1, $v0
    v0 = (v0 < 0xa) ? 1 : 0;                                    // 0x0056b350: slti $v0, $v0, 0xa
    if (v0 != 0) goto label_0x56b374;                           // 0x0056b354: bnez $v0, 0x56b374
    a0 = 0;                                                     // 0x0056b358: move $a0, $zero
    a0 = 0;                                                     // 0x0056b35c: move $a0, $zero
    a1 = 1;                                                     // 0x0056b360: addiu $a1, $zero, 1
    func_0056db20();  // 56db20                                 // 0x0056b364: jal 0x56db20
    a2 = 6;                                                     // 0x0056b368: addiu $a2, $zero, 6
    goto label_0x56b384;                                        // 0x0056b36c: b 0x56b384
    v0 = s2;                                                    // 0x0056b370: move $v0, $s2
label_0x56b374:
    a1 = 0;                                                     // 0x0056b374: move $a1, $zero
    func_0056db20();  // 56db20                                 // 0x0056b378: jal 0x56db20
    a2 = 6;                                                     // 0x0056b37c: addiu $a2, $zero, 6
    v0 = s2;                                                    // 0x0056b380: move $v0, $s2
label_0x56b384:
    goto label_0x56bbd0;                                        // 0x0056b384: b 0x56bbd0
    /* nop */                                                   // 0x0056b388: nop 
label_0x56b38c:
    a2 = *(int16_t*)((v0) + 0x12);                              // 0x0056b38c: lh $a2, 0x12($v0)
    a0 = 0x41a0 << 16;                                          // 0x0056b390: lui $a0, 0x41a0
    FPU_F4 = a0;  // move to FPU (bit copy)                     // 0x0056b394: mtc1 $a0, $f4
    /* nop */                                                   // 0x0056b398: nop 
    FPU_F0 = FPU_F4 + FPU_F1;                                   // 0x0056b39c: add.s $f0, $f4, $f1
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x0056b3a0: mtc1 $a2, $f2
    /* nop */                                                   // 0x0056b3a4: nop 
    FPU_F3 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b3a8: cvt.s.w $f3, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0056b3ac: c.le.s $f3, $f0
    if (FPU_cond) goto label_0x56b404;                          // 0x0056b3b0: bc1t 0x56b404
    FPU_F2 = FPU_F4 + FPU_F0;                                   // 0x0056b3b4: add.s $f2, $f4, $f0
    FPU_cond = (FPU_F3 < FPU_F2);                               // 0x0056b3b8: c.lt.s $f3, $f2
    if (!FPU_cond) goto label_0x56b404;                         // 0x0056b3bc: bc1f 0x56b404
    /* nop */                                                   // 0x0056b3c0: nop 
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056b3c4: lbu $v0, 5($v0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0056b3c8: slti $at, $v0, 2
    if (at != 0) goto label_0x56b3ec;                           // 0x0056b3cc: bnez $at, 0x56b3ec
    a0 = 0;                                                     // 0x0056b3d0: move $a0, $zero
    a0 = 0;                                                     // 0x0056b3d4: move $a0, $zero
    a1 = -1;                                                    // 0x0056b3d8: addiu $a1, $zero, -1
    func_0056db20();  // 56db20                                 // 0x0056b3dc: jal 0x56db20
    a2 = 5;                                                     // 0x0056b3e0: addiu $a2, $zero, 5
    goto label_0x56b3fc;                                        // 0x0056b3e4: b 0x56b3fc
    v0 = s2;                                                    // 0x0056b3e8: move $v0, $s2
label_0x56b3ec:
    a1 = 0;                                                     // 0x0056b3ec: move $a1, $zero
    func_0056db20();  // 56db20                                 // 0x0056b3f0: jal 0x56db20
    a2 = 5;                                                     // 0x0056b3f4: addiu $a2, $zero, 5
    v0 = s2;                                                    // 0x0056b3f8: move $v0, $s2
label_0x56b3fc:
    goto label_0x56bbd0;                                        // 0x0056b3fc: b 0x56bbd0
    /* nop */                                                   // 0x0056b400: nop 
label_0x56b404:
    FPU_F3 = a2;  // move to FPU (bit copy)                     // 0x0056b404: mtc1 $a2, $f3
    a0 = 0x41a0 << 16;                                          // 0x0056b408: lui $a0, 0x41a0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0056b40c: mtc1 $a0, $f2
    /* nop */                                                   // 0x0056b410: nop 
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x0056b414: cvt.s.w $f3, $f3
    FPU_F2 = FPU_F2 + FPU_F0;                                   // 0x0056b418: add.s $f2, $f2, $f0
    FPU_cond = (FPU_F3 < FPU_F2);                               // 0x0056b41c: c.lt.s $f3, $f2
    if (FPU_cond) goto label_0x56b4f8;                          // 0x0056b420: bc1t 0x56b4f8
    /* nop */                                                   // 0x0056b424: nop 
    a0 = *(int16_t*)((v0) + 8);                                 // 0x0056b428: lh $a0, 8($v0)
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0056b42c: mtc1 $a0, $f2
    /* nop */                                                   // 0x0056b430: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b434: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F0 + FPU_F2;                                   // 0x0056b438: add.s $f2, $f0, $f2
    FPU_cond = (FPU_F3 <= FPU_F2);                              // 0x0056b43c: c.le.s $f3, $f2
    if (!FPU_cond) goto label_0x56b4f8;                         // 0x0056b440: bc1f 0x56b4f8
    /* nop */                                                   // 0x0056b444: nop 
    v1 = v0 + 5;                                                // 0x0056b448: addiu $v1, $v0, 5
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056b44c: lbu $v0, 5($v0)
    v0 = v0 + -9;                                               // 0x0056b450: addiu $v0, $v0, -9
    if (v0 > 0) goto label_0x56b468;                            // 0x0056b454: bgtz $v0, 0x56b468
    /* nop */                                                   // 0x0056b458: nop 
    v0 = 1;                                                     // 0x0056b45c: addiu $v0, $zero, 1
    goto label_0x56b46c;                                        // 0x0056b460: b 0x56b46c
    *(uint8_t*)(v1) = v0;                                       // 0x0056b464: sb $v0, 0($v1)
label_0x56b468:
    *(uint8_t*)(v1) = v0;                                       // 0x0056b468: sb $v0, 0($v1)
label_0x56b46c:
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b46c: lw $a3, -0x5d90($gp)
    a0 = 0x5a0;                                                 // 0x0056b470: addiu $a0, $zero, 0x5a0
    v0 = s2;                                                    // 0x0056b474: move $v0, $s2
    a1 = *(uint8_t*)((a3) + 5);                                 // 0x0056b478: lbu $a1, 5($a3)
    v1 = *(uint8_t*)((a3) + 4);                                 // 0x0056b47c: lbu $v1, 4($a3)
    a2 = a1 + -1;                                               // 0x0056b480: addiu $a2, $a1, -1
    a1 = a2 << 3;                                               // 0x0056b484: sll $a1, $a2, 3
    a1 = a1 + a2;                                               // 0x0056b488: addu $a1, $a1, $a2
    a1 = a1 << 4;                                               // 0x0056b48c: sll $a1, $a1, 4
    lo = a1 / v1; hi = a1 % v1;                                 // 0x0056b490: div $zero, $a1, $v1
    /* nop */                                                   // 0x0056b494: nop 
    /* nop */                                                   // 0x0056b498: nop 
    v1 = lo;                                                    // 0x0056b49c: mflo $v1
    v1 = v1 + 0x12;                                             // 0x0056b4a0: addiu $v1, $v1, 0x12
    *(uint16_t*)((a3) + 8) = v1;                                // 0x0056b4a4: sh $v1, 8($a3)
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b4a8: lw $a2, -0x5d90($gp)
    a1 = *(uint8_t*)((a2) + 4);                                 // 0x0056b4ac: lbu $a1, 4($a2)
    v1 = *(int16_t*)((a2) + 8);                                 // 0x0056b4b0: lh $v1, 8($a2)
    lo1 = a0 / a1; hi1 = a0 % a1;                               // 0x0056b4b4: div1 $zero, $a0, $a1
    /* nop */                                                   // 0x0056b4b8: nop 
    /* nop */                                                   // 0x0056b4bc: nop 
    a0 = lo1;                                                   // 0x0056b4c0: mflo1 $a0
    v1 = a0 + v1;                                               // 0x0056b4c4: addu $v1, $a0, $v1
    *(uint16_t*)((a2) + 0xa) = v1;                              // 0x0056b4c8: sh $v1, 0xa($a2)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b4cc: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0056b4d0: lh $a0, 0xa($a1)
    v1 = *(int16_t*)((a1) + 8);                                 // 0x0056b4d4: lh $v1, 8($a1)
    v1 = a0 - v1;                                               // 0x0056b4d8: subu $v1, $a0, $v1
    *(uint16_t*)((a1) + 0xc) = v1;                              // 0x0056b4dc: sh $v1, 0xc($a1)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b4e0: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a1) + 0x12);                              // 0x0056b4e4: lh $a0, 0x12($a1)
    v1 = *(int16_t*)((a1) + 8);                                 // 0x0056b4e8: lh $v1, 8($a1)
    v1 = a0 - v1;                                               // 0x0056b4ec: subu $v1, $a0, $v1
    goto label_0x56bbd0;                                        // 0x0056b4f0: b 0x56bbd0
    *(uint32_t*)((a1) + 0x1c) = v1;                             // 0x0056b4f4: sw $v1, 0x1c($a1)
label_0x56b4f8:
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x0056b4f8: mtc1 $a2, $f2
    a0 = *(int16_t*)((v0) + 8);                                 // 0x0056b4fc: lh $a0, 8($v0)
    FPU_F3 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b500: cvt.s.w $f3, $f2
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0056b504: mtc1 $a0, $f2
    /* nop */                                                   // 0x0056b508: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b50c: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F0 + FPU_F2;                                   // 0x0056b510: add.s $f2, $f0, $f2
    FPU_cond = (FPU_F3 <= FPU_F2);                              // 0x0056b514: c.le.s $f3, $f2
    if (FPU_cond) goto label_0x56b548;                          // 0x0056b518: bc1t 0x56b548
    /* nop */                                                   // 0x0056b51c: nop 
    a0 = *(int16_t*)((v0) + 0xa);                               // 0x0056b520: lh $a0, 0xa($v0)
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0056b524: mtc1 $a0, $f2
    /* nop */                                                   // 0x0056b528: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b52c: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F0 + FPU_F2;                                   // 0x0056b530: add.s $f2, $f0, $f2
    FPU_cond = (FPU_F3 < FPU_F2);                               // 0x0056b534: c.lt.s $f3, $f2
    if (!FPU_cond) goto label_0x56b548;                         // 0x0056b538: bc1f 0x56b548
    /* nop */                                                   // 0x0056b53c: nop 
    goto label_0x56bbd0;                                        // 0x0056b540: b 0x56bbd0
    v0 = s2;                                                    // 0x0056b544: move $v0, $s2
label_0x56b548:
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x0056b548: mtc1 $a2, $f2
    a0 = *(int16_t*)((v0) + 0xa);                               // 0x0056b54c: lh $a0, 0xa($v0)
    FPU_F4 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b550: cvt.s.w $f4, $f2
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0056b554: mtc1 $a0, $f2
    /* nop */                                                   // 0x0056b558: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0056b55c: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F0 + FPU_F2;                                   // 0x0056b560: add.s $f2, $f0, $f2
    FPU_cond = (FPU_F4 < FPU_F2);                               // 0x0056b564: c.lt.s $f4, $f2
    if (FPU_cond) goto label_0x56b654;                          // 0x0056b568: bc1t 0x56b654
    a1 = 0x4334 << 16;                                          // 0x0056b56c: lui $a1, 0x4334
    a0 = 0x4190 << 16;                                          // 0x0056b570: lui $a0, 0x4190
    FPU_F3 = a1;  // move to FPU (bit copy)                     // 0x0056b574: mtc1 $a1, $f3
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0056b578: mtc1 $a0, $f2
    /* nop */                                                   // 0x0056b57c: nop 
    FPU_F3 = FPU_F3 + FPU_F0;                                   // 0x0056b580: add.s $f3, $f3, $f0
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x0056b584: sub.s $f2, $f3, $f2
    FPU_cond = (FPU_F4 <= FPU_F2);                              // 0x0056b588: c.le.s $f4, $f2
    if (!FPU_cond) goto label_0x56b654;                         // 0x0056b58c: bc1f 0x56b654
    /* nop */                                                   // 0x0056b590: nop 
    v1 = *(uint8_t*)((v0) + 5);                                 // 0x0056b594: lbu $v1, 5($v0)
    v1 = v1 + 9;                                                // 0x0056b598: addiu $v1, $v1, 9
    *(uint8_t*)((v0) + 5) = v1;                                 // 0x0056b59c: sb $v1, 5($v0)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b5a0: lw $v0, -0x5d90($gp)
    v1 = *(uint8_t*)((v0) + 4);                                 // 0x0056b5a4: lbu $v1, 4($v0)
    a0 = v0 + 5;                                                // 0x0056b5a8: addiu $a0, $v0, 5
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056b5ac: lbu $v0, 5($v0)
    v0 = v0 + 0xa;                                              // 0x0056b5b0: addiu $v0, $v0, 0xa
    at = (v1 < v0) ? 1 : 0;                                     // 0x0056b5b4: slt $at, $v1, $v0
    if (at == 0) goto label_0x56b5c8;                           // 0x0056b5b8: beqz $at, 0x56b5c8
    /* nop */                                                   // 0x0056b5bc: nop 
    v0 = v1 + -9;                                               // 0x0056b5c0: addiu $v0, $v1, -9
    *(uint8_t*)(a0) = v0;                                       // 0x0056b5c4: sb $v0, 0($a0)
label_0x56b5c8:
    a3 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b5c8: lw $a3, -0x5d90($gp)
    a0 = 0x5a0;                                                 // 0x0056b5cc: addiu $a0, $zero, 0x5a0
    v0 = s2;                                                    // 0x0056b5d0: move $v0, $s2
    a1 = *(uint8_t*)((a3) + 5);                                 // 0x0056b5d4: lbu $a1, 5($a3)
    v1 = *(uint8_t*)((a3) + 4);                                 // 0x0056b5d8: lbu $v1, 4($a3)
    a2 = a1 + -1;                                               // 0x0056b5dc: addiu $a2, $a1, -1
    a1 = a2 << 3;                                               // 0x0056b5e0: sll $a1, $a2, 3
    a1 = a1 + a2;                                               // 0x0056b5e4: addu $a1, $a1, $a2
    a1 = a1 << 4;                                               // 0x0056b5e8: sll $a1, $a1, 4
    lo = a1 / v1; hi = a1 % v1;                                 // 0x0056b5ec: div $zero, $a1, $v1
    /* nop */                                                   // 0x0056b5f0: nop 
    /* nop */                                                   // 0x0056b5f4: nop 
    v1 = lo;                                                    // 0x0056b5f8: mflo $v1
    v1 = v1 + 0x12;                                             // 0x0056b5fc: addiu $v1, $v1, 0x12
    *(uint16_t*)((a3) + 8) = v1;                                // 0x0056b600: sh $v1, 8($a3)
    a2 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b604: lw $a2, -0x5d90($gp)
    a1 = *(uint8_t*)((a2) + 4);                                 // 0x0056b608: lbu $a1, 4($a2)
    v1 = *(int16_t*)((a2) + 8);                                 // 0x0056b60c: lh $v1, 8($a2)
    lo1 = a0 / a1; hi1 = a0 % a1;                               // 0x0056b610: div1 $zero, $a0, $a1
    /* nop */                                                   // 0x0056b614: nop 
    /* nop */                                                   // 0x0056b618: nop 
    a0 = lo1;                                                   // 0x0056b61c: mflo1 $a0
    v1 = a0 + v1;                                               // 0x0056b620: addu $v1, $a0, $v1
    *(uint16_t*)((a2) + 0xa) = v1;                              // 0x0056b624: sh $v1, 0xa($a2)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b628: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0056b62c: lh $a0, 0xa($a1)
    v1 = *(int16_t*)((a1) + 8);                                 // 0x0056b630: lh $v1, 8($a1)
    v1 = a0 - v1;                                               // 0x0056b634: subu $v1, $a0, $v1
    *(uint16_t*)((a1) + 0xc) = v1;                              // 0x0056b638: sh $v1, 0xc($a1)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b63c: lw $a1, -0x5d90($gp)
    a0 = *(int16_t*)((a1) + 0x12);                              // 0x0056b640: lh $a0, 0x12($a1)
    v1 = *(int16_t*)((a1) + 8);                                 // 0x0056b644: lh $v1, 8($a1)
    v1 = a0 - v1;                                               // 0x0056b648: subu $v1, $a0, $v1
    goto label_0x56bbd0;                                        // 0x0056b64c: b 0x56bbd0
    *(uint32_t*)((a1) + 0x1c) = v1;                             // 0x0056b650: sw $v1, 0x1c($a1)
label_0x56b654:
    FPU_F3 = a2;  // move to FPU (bit copy)                     // 0x0056b654: mtc1 $a2, $f3
    a0 = 0x4322 << 16;                                          // 0x0056b658: lui $a0, 0x4322
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0056b65c: mtc1 $a0, $f2
    /* nop */                                                   // 0x0056b660: nop 
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x0056b664: cvt.s.w $f3, $f3
    FPU_F2 = FPU_F2 + FPU_F0;                                   // 0x0056b668: add.s $f2, $f2, $f0
    FPU_cond = (FPU_F3 <= FPU_F2);                              // 0x0056b66c: c.le.s $f3, $f2
    if (FPU_cond) goto label_0x56b6d4;                          // 0x0056b670: bc1t 0x56b6d4
    a0 = 0x4334 << 16;                                          // 0x0056b674: lui $a0, 0x4334
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0056b678: mtc1 $a0, $f2
    /* nop */                                                   // 0x0056b67c: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x0056b680: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x0056b684: c.lt.s $f3, $f0
    if (!FPU_cond) goto label_0x56b6d4;                         // 0x0056b688: bc1f 0x56b6d4
    /* nop */                                                   // 0x0056b68c: nop 
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056b690: lbu $v0, 5($v0)
    v0 = v1 - v0;                                               // 0x0056b694: subu $v0, $v1, $v0
    v0 = (v0 < 0xa) ? 1 : 0;                                    // 0x0056b698: slti $v0, $v0, 0xa
    if (v0 != 0) goto label_0x56b6bc;                           // 0x0056b69c: bnez $v0, 0x56b6bc
    a0 = 0;                                                     // 0x0056b6a0: move $a0, $zero
    a0 = 0;                                                     // 0x0056b6a4: move $a0, $zero
    a1 = 1;                                                     // 0x0056b6a8: addiu $a1, $zero, 1
    func_0056db20();  // 56db20                                 // 0x0056b6ac: jal 0x56db20
    a2 = 6;                                                     // 0x0056b6b0: addiu $a2, $zero, 6
    goto label_0x56b6cc;                                        // 0x0056b6b4: b 0x56b6cc
    v0 = s2;                                                    // 0x0056b6b8: move $v0, $s2
label_0x56b6bc:
    a1 = 0;                                                     // 0x0056b6bc: move $a1, $zero
    func_0056db20();  // 56db20                                 // 0x0056b6c0: jal 0x56db20
    a2 = 6;                                                     // 0x0056b6c4: addiu $a2, $zero, 6
    v0 = s2;                                                    // 0x0056b6c8: move $v0, $s2
label_0x56b6cc:
    goto label_0x56bbd0;                                        // 0x0056b6cc: b 0x56bbd0
    /* nop */                                                   // 0x0056b6d0: nop 
label_0x56b6d4:
    a0 = *(uint8_t*)((v0) + 6);                                 // 0x0056b6d4: lbu $a0, 6($v0)
    if (a0 == 0) goto label_0x56b968;                           // 0x0056b6d8: beqz $a0, 0x56b968
    at = (v1 < 0xa) ? 1 : 0;                                    // 0x0056b6dc: slti $at, $v1, 0xa
    at = (v1 < 0xa) ? 1 : 0;                                    // 0x0056b6e0: slti $at, $v1, 0xa
    if (at == 0) goto label_0x56b794;                           // 0x0056b6e4: beqz $at, 0x56b794
    a0 = 0x41a0 << 16;                                          // 0x0056b6e8: lui $a0, 0x41a0
    a1 = v0 + 0x12;                                             // 0x0056b6ec: addiu $a1, $v0, 0x12
    a2 = 0;                                                     // 0x0056b6f0: move $a2, $zero
    v0 = 0x41a0 << 16;                                          // 0x0056b6f4: lui $v0, 0x41a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056b6f8: mtc1 $v0, $f0
    goto label_0x56b764;                                        // 0x0056b6fc: b 0x56b764
    FPU_F3 = FPU_F0 + FPU_F1;                                   // 0x0056b700: add.s $f3, $f0, $f1
label_0x56b704:
    a0 = *(int16_t*)(a1);                                       // 0x0056b704: lh $a0, 0($a1)
    v0 = v0 + a2;                                               // 0x0056b708: addu $v0, $v0, $a2
    v0 = v0 << 1;                                               // 0x0056b70c: sll $v0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056b710: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056b714: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b718: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F3 - FPU_F0;                                   // 0x0056b71c: sub.s $f2, $f3, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b720: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056b724: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b728: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0056b72c: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x56b760;                         // 0x0056b730: bc1f 0x56b760
    a0 = a2 + 1;                                                // 0x0056b734: addiu $a0, $a2, 1
    v0 = a0 << 3;                                               // 0x0056b738: sll $v0, $a0, 3
    v0 = v0 + a0;                                               // 0x0056b73c: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x0056b740: sll $v0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056b744: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056b748: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b74c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x0056b750: sub.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056b754: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x56b770;                         // 0x0056b758: bc1f 0x56b770
    /* nop */                                                   // 0x0056b75c: nop 
label_0x56b760:
    a2 = a2 + 1;                                                // 0x0056b760: addiu $a2, $a2, 1
label_0x56b764:
    at = (v1 < a2) ? 1 : 0;                                     // 0x0056b764: slt $at, $v1, $a2
    if (at == 0) goto label_0x56b704;                           // 0x0056b768: beqz $at, 0x56b704
    v0 = a2 << 3;                                               // 0x0056b76c: sll $v0, $a2, 3
label_0x56b770:
    if (a2 == 0) goto label_0x56b784;                           // 0x0056b770: beqz $a2, 0x56b784
    v0 = 0;                                                     // 0x0056b774: move $v0, $zero
    at = (v1 < a2) ? 1 : 0;                                     // 0x0056b778: slt $at, $v1, $a2
    if (at == 0) goto label_0x56b78c;                           // 0x0056b77c: beqz $at, 0x56b78c
    s0 = v1 - a2;                                               // 0x0056b780: subu $s0, $v1, $a2
label_0x56b784:
    goto label_0x56bbd0;                                        // 0x0056b784: b 0x56bbd0
    /* nop */                                                   // 0x0056b788: nop 
label_0x56b78c:
    goto label_0x56b884;                                        // 0x0056b78c: b 0x56b884
    /* nop */                                                   // 0x0056b790: nop 
label_0x56b794:
    a2 = 0;                                                     // 0x0056b794: move $a2, $zero
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b798: mtc1 $a0, $f0
    a3 = v0 + 0x12;                                             // 0x0056b79c: addiu $a3, $v0, 0x12
    goto label_0x56b808;                                        // 0x0056b7a0: b 0x56b808
    FPU_F3 = FPU_F0 + FPU_F1;                                   // 0x0056b7a4: add.s $f3, $f0, $f1
label_0x56b7a8:
    a1 = *(int16_t*)(a3);                                       // 0x0056b7a8: lh $a1, 0($a3)
    a0 = a0 + a2;                                               // 0x0056b7ac: addu $a0, $a0, $a2
    a0 = a0 << 1;                                               // 0x0056b7b0: sll $a0, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b7b4: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056b7b8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b7bc: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F3 - FPU_F0;                                   // 0x0056b7c0: sub.s $f2, $f3, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0056b7c4: mtc1 $a1, $f0
    /* nop */                                                   // 0x0056b7c8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b7cc: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0056b7d0: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x56b804;                         // 0x0056b7d4: bc1f 0x56b804
    a1 = a2 + 1;                                                // 0x0056b7d8: addiu $a1, $a2, 1
    a0 = a1 << 3;                                               // 0x0056b7dc: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x0056b7e0: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x0056b7e4: sll $a0, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b7e8: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056b7ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b7f0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x0056b7f4: sub.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056b7f8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x56b814;                         // 0x0056b7fc: bc1f 0x56b814
    /* nop */                                                   // 0x0056b800: nop 
label_0x56b804:
    a2 = a2 + 1;                                                // 0x0056b804: addiu $a2, $a2, 1
label_0x56b808:
    at = (a2 < 0xb) ? 1 : 0;                                    // 0x0056b808: slti $at, $a2, 0xb
    if (at != 0) goto label_0x56b7a8;                           // 0x0056b80c: bnez $at, 0x56b7a8
    a0 = a2 << 3;                                               // 0x0056b810: sll $a0, $a2, 3
label_0x56b814:
    a0 = *(uint8_t*)((v0) + 2);                                 // 0x0056b814: lbu $a0, 2($v0)
    a0 = v1 - a0;                                               // 0x0056b818: subu $a0, $v1, $a0
    a0 = (a0 < 9) ? 1 : 0;                                      // 0x0056b81c: slti $a0, $a0, 9
    if (a0 != 0) goto label_0x56b844;                           // 0x0056b820: bnez $a0, 0x56b844
    /* nop */                                                   // 0x0056b824: nop 
    if (a2 == 0) goto label_0x56b83c;                           // 0x0056b828: beqz $a2, 0x56b83c
    v0 = 0;                                                     // 0x0056b82c: move $v0, $zero
    at = (a2 < 0xb) ? 1 : 0;                                    // 0x0056b830: slti $at, $a2, 0xb
    if (at != 0) goto label_0x56b87c;                           // 0x0056b834: bnez $at, 0x56b87c
    /* nop */                                                   // 0x0056b838: nop 
label_0x56b83c:
    goto label_0x56bbd0;                                        // 0x0056b83c: b 0x56bbd0
    /* nop */                                                   // 0x0056b840: nop 
label_0x56b844:
    if (a2 == 0) goto label_0x56b858;                           // 0x0056b844: beqz $a2, 0x56b858
    at = (v1 < 0xa) ? 1 : 0;                                    // 0x0056b848: slti $at, $v1, 0xa
    a0 = (a2 < 0xa) ? 1 : 0;                                    // 0x0056b84c: slti $a0, $a2, 0xa
    if (a0 != 0) goto label_0x56b87c;                           // 0x0056b850: bnez $a0, 0x56b87c
    /* nop */                                                   // 0x0056b854: nop 
label_0x56b858:
    if (at == 0) goto label_0x56b87c;                           // 0x0056b858: beqz $at, 0x56b87c
    /* nop */                                                   // 0x0056b85c: nop 
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0056b860: lbu $v0, 5($v0)
    v0 = v1 - v0;                                               // 0x0056b864: subu $v0, $v1, $v0
    at = (v0 < 9) ? 1 : 0;                                      // 0x0056b868: slti $at, $v0, 9
    if (at == 0) goto label_0x56b87c;                           // 0x0056b86c: beqz $at, 0x56b87c
    /* nop */                                                   // 0x0056b870: nop 
    goto label_0x56bbd0;                                        // 0x0056b874: b 0x56bbd0
    v0 = 0;                                                     // 0x0056b878: move $v0, $zero
label_0x56b87c:
    v0 = 0xa;                                                   // 0x0056b87c: addiu $v0, $zero, 0xa
    s0 = v0 - a2;                                               // 0x0056b880: subu $s0, $v0, $a2
label_0x56b884:
    func_0058d390();  // 58d390                                 // 0x0056b884: jal 0x58d390
    /* nop */                                                   // 0x0056b888: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b88c: lw $v1, -0x5d90($gp)
    v0 = 0x4120 << 16;                                          // 0x0056b890: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056b894: mtc1 $v0, $f0
    at = 5 << 16;                                               // 0x0056b898: lui $at, 5
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x0056b89c: ori $at, $at, 0xffc0
    v0 = *(uint8_t*)((v1) + 5);                                 // 0x0056b8a0: lbu $v0, 5($v1)
    v0 = s2 + v0;                                               // 0x0056b8a4: addu $v0, $s2, $v0
    v0 = s0 + v0;                                               // 0x0056b8a8: addu $v0, $s0, $v0
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x0056b8ac: sb $v0, 2($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056b8b0: lw $v1, -0x5d98($gp)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b8b4: lw $v0, -0x5d90($gp)
    a0 = v1 + at;                                               // 0x0056b8b8: addu $a0, $v1, $at
    v1 = *(uint8_t*)((v0) + 5);                                 // 0x0056b8bc: lbu $v1, 5($v0)
    at = 5 << 16;                                               // 0x0056b8c0: lui $at, 5
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x0056b8c4: ori $at, $at, 0xffc0
    v1 = s2 + v1;                                               // 0x0056b8c8: addu $v1, $s2, $v1
    v0 = a0 + s1;                                               // 0x0056b8cc: addu $v0, $a0, $s1
    v1 = s0 + v1;                                               // 0x0056b8d0: addu $v1, $s0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0056b8d4: lw $v0, 0($v0)
    v1 = v1 << 2;                                               // 0x0056b8d8: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0056b8dc: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0056b8e0: lw $v1, 0($v1)
    v1 = *(int32_t*)((v1) + 0x60);                              // 0x0056b8e4: lw $v1, 0x60($v1)
    *(uint32_t*)((v0) + 0x60) = v1;                             // 0x0056b8e8: sw $v1, 0x60($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056b8ec: lw $v1, -0x5d98($gp)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b8f0: lw $v0, -0x5d90($gp)
    a0 = v1 + at;                                               // 0x0056b8f4: addu $a0, $v1, $at
    v1 = *(uint8_t*)((v0) + 5);                                 // 0x0056b8f8: lbu $v1, 5($v0)
    at = 6 << 16;                                               // 0x0056b8fc: lui $at, 6
    v1 = s2 + v1;                                               // 0x0056b900: addu $v1, $s2, $v1
    v0 = a0 + s1;                                               // 0x0056b904: addu $v0, $a0, $s1
    v1 = s0 + v1;                                               // 0x0056b908: addu $v1, $s0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0056b90c: lw $v0, 0($v0)
    v1 = v1 << 2;                                               // 0x0056b910: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0056b914: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0056b918: lw $v1, 0($v1)
    v1 = *(uint8_t*)((v1) + 0x5f);                              // 0x0056b91c: lbu $v1, 0x5f($v1)
    *(uint8_t*)((v0) + 5) = v1;                                 // 0x0056b920: sb $v1, 5($v0)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056b924: lw $a1, -0x5d90($gp)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056b928: lw $v0, -0x5d94($gp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056b92c: lw $v1, -0x5d98($gp)
    a0 = *(int32_t*)((a1) + 0x20);                              // 0x0056b930: lw $a0, 0x20($a1)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0056b934: lwc1 $f1, 8($v0)
    v0 = a0 << 2;                                               // 0x0056b938: sll $v0, $a0, 2
    v0 = v0 + v1;                                               // 0x0056b93c: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x0056b940: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056b944: lw $v0, -0x40($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056b948: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x0056b94c: lwc1 $f2, 0x38($v0)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0056b950: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056b954: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056b958: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056b95c: mfc1 $v0, $f0
    goto label_0x56bbc4;                                        // 0x0056b960: b 0x56bbc4
    *(uint16_t*)((a1) + 0x12) = v0;                             // 0x0056b964: sh $v0, 0x12($a1)
label_0x56b968:
    if (at == 0) goto label_0x56ba10;                           // 0x0056b968: beqz $at, 0x56ba10
    a0 = 0x41a0 << 16;                                          // 0x0056b96c: lui $a0, 0x41a0
    a1 = v0 + 0x12;                                             // 0x0056b970: addiu $a1, $v0, 0x12
    s0 = 0;                                                     // 0x0056b974: move $s0, $zero
    v0 = 0x41a0 << 16;                                          // 0x0056b978: lui $v0, 0x41a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056b97c: mtc1 $v0, $f0
    goto label_0x56b9e8;                                        // 0x0056b980: b 0x56b9e8
    FPU_F3 = FPU_F0 + FPU_F1;                                   // 0x0056b984: add.s $f3, $f0, $f1
label_0x56b988:
    a0 = *(int16_t*)(a1);                                       // 0x0056b988: lh $a0, 0($a1)
    v0 = v0 + s0;                                               // 0x0056b98c: addu $v0, $v0, $s0
    v0 = v0 << 1;                                               // 0x0056b990: sll $v0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056b994: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056b998: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b99c: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F3 + FPU_F0;                                   // 0x0056b9a0: add.s $f2, $f3, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b9a4: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056b9a8: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b9ac: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0056b9b0: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x56b9e4;                          // 0x0056b9b4: bc1t 0x56b9e4
    a0 = s0 + 1;                                                // 0x0056b9b8: addiu $a0, $s0, 1
    v0 = a0 << 3;                                               // 0x0056b9bc: sll $v0, $a0, 3
    v0 = v0 + a0;                                               // 0x0056b9c0: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x0056b9c4: sll $v0, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056b9c8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0056b9cc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056b9d0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x0056b9d4: add.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056b9d8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x56b9f4;                          // 0x0056b9dc: bc1t 0x56b9f4
    /* nop */                                                   // 0x0056b9e0: nop 
label_0x56b9e4:
    s0 = s0 + 1;                                                // 0x0056b9e4: addiu $s0, $s0, 1
label_0x56b9e8:
    at = (v1 < s0) ? 1 : 0;                                     // 0x0056b9e8: slt $at, $v1, $s0
    if (at == 0) goto label_0x56b988;                           // 0x0056b9ec: beqz $at, 0x56b988
    v0 = s0 << 3;                                               // 0x0056b9f0: sll $v0, $s0, 3
label_0x56b9f4:
    if (s0 < 0) goto label_0x56ba08;                            // 0x0056b9f4: bltz $s0, 0x56ba08
    v0 = 0;                                                     // 0x0056b9f8: move $v0, $zero
    at = (v1 < s0) ? 1 : 0;                                     // 0x0056b9fc: slt $at, $v1, $s0
    if (at == 0) goto label_0x56bae0;                           // 0x0056ba00: beqz $at, 0x56bae0
    /* nop */                                                   // 0x0056ba04: nop 
label_0x56ba08:
    goto label_0x56bbd0;                                        // 0x0056ba08: b 0x56bbd0
    /* nop */                                                   // 0x0056ba0c: nop 
label_0x56ba10:
    s0 = 0;                                                     // 0x0056ba10: move $s0, $zero
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056ba14: mtc1 $a0, $f0
    a2 = v0 + 0x12;                                             // 0x0056ba18: addiu $a2, $v0, 0x12
    goto label_0x56ba84;                                        // 0x0056ba1c: b 0x56ba84
    FPU_F3 = FPU_F0 + FPU_F1;                                   // 0x0056ba20: add.s $f3, $f0, $f1
label_0x56ba24:
    a1 = *(int16_t*)(a2);                                       // 0x0056ba24: lh $a1, 0($a2)
    a0 = a0 + s0;                                               // 0x0056ba28: addu $a0, $a0, $s0
    a0 = a0 << 1;                                               // 0x0056ba2c: sll $a0, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056ba30: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056ba34: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056ba38: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F3 + FPU_F0;                                   // 0x0056ba3c: add.s $f2, $f3, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0056ba40: mtc1 $a1, $f0
    /* nop */                                                   // 0x0056ba44: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056ba48: cvt.s.w $f1, $f0
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0056ba4c: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x56ba80;                          // 0x0056ba50: bc1t 0x56ba80
    a1 = s0 + 1;                                                // 0x0056ba54: addiu $a1, $s0, 1
    a0 = a1 << 3;                                               // 0x0056ba58: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x0056ba5c: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x0056ba60: sll $a0, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056ba64: mtc1 $a0, $f0
    /* nop */                                                   // 0x0056ba68: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0056ba6c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x0056ba70: add.s $f0, $f3, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0056ba74: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x56ba90;                          // 0x0056ba78: bc1t 0x56ba90
    /* nop */                                                   // 0x0056ba7c: nop 
label_0x56ba80:
    s0 = s0 + 1;                                                // 0x0056ba80: addiu $s0, $s0, 1
label_0x56ba84:
    at = (s0 < 0xb) ? 1 : 0;                                    // 0x0056ba84: slti $at, $s0, 0xb
    if (at != 0) goto label_0x56ba24;                           // 0x0056ba88: bnez $at, 0x56ba24
    a0 = s0 << 3;                                               // 0x0056ba8c: sll $a0, $s0, 3
label_0x56ba90:
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x0056ba90: lbu $v0, 2($v0)
    v0 = v1 - v0;                                               // 0x0056ba94: subu $v0, $v1, $v0
    v0 = (v0 < 9) ? 1 : 0;                                      // 0x0056ba98: slti $v0, $v0, 9
    if (v0 != 0) goto label_0x56bac0;                           // 0x0056ba9c: bnez $v0, 0x56bac0
    /* nop */                                                   // 0x0056baa0: nop 
    if (s0 < 0) goto label_0x56bab8;                            // 0x0056baa4: bltz $s0, 0x56bab8
    v0 = 0;                                                     // 0x0056baa8: move $v0, $zero
    at = (s0 < 0xb) ? 1 : 0;                                    // 0x0056baac: slti $at, $s0, 0xb
    if (at != 0) goto label_0x56bae0;                           // 0x0056bab0: bnez $at, 0x56bae0
    /* nop */                                                   // 0x0056bab4: nop 
label_0x56bab8:
    goto label_0x56bbd0;                                        // 0x0056bab8: b 0x56bbd0
    /* nop */                                                   // 0x0056babc: nop 
label_0x56bac0:
    if (s0 < 0) goto label_0x56bad8;                            // 0x0056bac0: bltz $s0, 0x56bad8
    v0 = 0;                                                     // 0x0056bac4: move $v0, $zero
    v0 = (s0 < 0xa) ? 1 : 0;                                    // 0x0056bac8: slti $v0, $s0, 0xa
    if (v0 != 0) goto label_0x56bae0;                           // 0x0056bacc: bnez $v0, 0x56bae0
    /* nop */                                                   // 0x0056bad0: nop 
    v0 = 0;                                                     // 0x0056bad4: move $v0, $zero
label_0x56bad8:
    goto label_0x56bbd0;                                        // 0x0056bad8: b 0x56bbd0
    /* nop */                                                   // 0x0056badc: nop 
label_0x56bae0:
    func_0058d390();  // 58d390                                 // 0x0056bae0: jal 0x58d390
    /* nop */                                                   // 0x0056bae4: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bae8: lw $v1, -0x5d90($gp)
    v0 = 0x4120 << 16;                                          // 0x0056baec: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056baf0: mtc1 $v0, $f0
    at = 5 << 16;                                               // 0x0056baf4: lui $at, 5
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x0056baf8: ori $at, $at, 0xffc0
    v0 = *(uint8_t*)((v1) + 5);                                 // 0x0056bafc: lbu $v0, 5($v1)
    v0 = s2 + v0;                                               // 0x0056bb00: addu $v0, $s2, $v0
    v0 = s0 + v0;                                               // 0x0056bb04: addu $v0, $s0, $v0
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x0056bb08: sb $v0, 2($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bb0c: lw $v1, -0x5d98($gp)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bb10: lw $v0, -0x5d90($gp)
    a0 = v1 + at;                                               // 0x0056bb14: addu $a0, $v1, $at
    v1 = *(uint8_t*)((v0) + 5);                                 // 0x0056bb18: lbu $v1, 5($v0)
    at = 5 << 16;                                               // 0x0056bb1c: lui $at, 5
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x0056bb20: ori $at, $at, 0xffc0
    v1 = s2 + v1;                                               // 0x0056bb24: addu $v1, $s2, $v1
    v0 = a0 + s1;                                               // 0x0056bb28: addu $v0, $a0, $s1
    v1 = s0 + v1;                                               // 0x0056bb2c: addu $v1, $s0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0056bb30: lw $v0, 0($v0)
    v1 = v1 << 2;                                               // 0x0056bb34: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0056bb38: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0056bb3c: lw $v1, 0($v1)
    v1 = *(int32_t*)((v1) + 0x60);                              // 0x0056bb40: lw $v1, 0x60($v1)
    *(uint32_t*)((v0) + 0x60) = v1;                             // 0x0056bb44: sw $v1, 0x60($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bb48: lw $v1, -0x5d98($gp)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bb4c: lw $v0, -0x5d90($gp)
    a0 = v1 + at;                                               // 0x0056bb50: addu $a0, $v1, $at
    v1 = *(uint8_t*)((v0) + 5);                                 // 0x0056bb54: lbu $v1, 5($v0)
    at = 6 << 16;                                               // 0x0056bb58: lui $at, 6
    v1 = s2 + v1;                                               // 0x0056bb5c: addu $v1, $s2, $v1
    v0 = a0 + s1;                                               // 0x0056bb60: addu $v0, $a0, $s1
    v1 = s0 + v1;                                               // 0x0056bb64: addu $v1, $s0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0056bb68: lw $v0, 0($v0)
    v1 = v1 << 2;                                               // 0x0056bb6c: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0056bb70: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0056bb74: lw $v1, 0($v1)
    v1 = *(uint8_t*)((v1) + 0x5f);                              // 0x0056bb78: lbu $v1, 0x5f($v1)
    *(uint8_t*)((v0) + 5) = v1;                                 // 0x0056bb7c: sb $v1, 5($v0)
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bb80: lw $a1, -0x5d90($gp)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056bb84: lw $v0, -0x5d94($gp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bb88: lw $v1, -0x5d98($gp)
    a0 = *(int32_t*)((a1) + 0x20);                              // 0x0056bb8c: lw $a0, 0x20($a1)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0056bb90: lwc1 $f1, 8($v0)
    v0 = a0 << 2;                                               // 0x0056bb94: sll $v0, $a0, 2
    v0 = v0 + v1;                                               // 0x0056bb98: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x0056bb9c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056bba0: lw $v0, -0x40($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056bba4: cvt.s.w $f1, $f1
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x0056bba8: lwc1 $f2, 0x38($v0)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0056bbac: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0056bbb0: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056bbb4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056bbb8: mfc1 $v0, $f0
    /* nop */                                                   // 0x0056bbbc: nop 
    *(uint16_t*)((a1) + 0x12) = v0;                             // 0x0056bbc0: sh $v0, 0x12($a1)
label_0x56bbc4:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bbc4: lw $v1, -0x5d90($gp)
    v0 = 0;                                                     // 0x0056bbc8: move $v0, $zero
    *(uint8_t*)((v1) + 4) = 0;                                  // 0x0056bbcc: sb $zero, 4($v1)
label_0x56bbd0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056bbd0: ld $ra, 0x30($sp)
label_0x56bbd4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056bbd4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056bbd8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056bbdc: lq $s0, 0($sp)
    return;                                                     // 0x0056bbe0: jr $ra
    sp = sp + 0x40;                                             // 0x0056bbe4: addiu $sp, $sp, 0x40
}