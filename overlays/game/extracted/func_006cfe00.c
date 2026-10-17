void func_006cfe00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cfe00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cfe04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006cfe08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cfe0c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xd81);                             // 0x006cfe10: lbu $v0, 0xd81($a0)
    if (v0 != 0) goto label_0x6cfe24;                           // 0x006cfe14: bnez $v0, 0x6cfe24
    s1 = a0;                                                    // 0x006cfe18: move $s1, $a0
    func_00612150();  // 612150                                 // 0x006cfe1c: jal 0x612150
    a1 = 0xfa;                                                  // 0x006cfe20: addiu $a1, $zero, 0xfa
label_0x6cfe24:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006cfe24: lbu $v1, 0xa($s1)
    v0 = 2;                                                     // 0x006cfe28: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6d0170;                          // 0x006cfe2c: beq $v1, $v0, 0x6d0170
    v0 = 0x3f80 << 16;                                          // 0x006cfe30: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x006cfe34: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6cfff8;                          // 0x006cfe38: beq $v1, $v0, 0x6cfff8
    /* nop */                                                   // 0x006cfe3c: nop 
    if (v1 == 0) goto label_0x6cff74;                           // 0x006cfe40: beqz $v1, 0x6cff74
    v0 = v1 + 1;                                                // 0x006cfe44: addiu $v0, $v1, 1
    v0 = 0xff;                                                  // 0x006cfe48: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6cfe5c;                          // 0x006cfe4c: beq $v1, $v0, 0x6cfe5c
    /* nop */                                                   // 0x006cfe50: nop 
    goto label_0x6d0198;                                        // 0x006cfe54: b 0x6d0198
    a0 = s1;                                                    // 0x006cfe58: move $a0, $s1
label_0x6cfe5c:
    a2 = *(int8_t*)((s1) + 0xcb6);                              // 0x006cfe5c: lb $a2, 0xcb6($s1)
    a0 = s1 + 0xc60;                                            // 0x006cfe60: addiu $a0, $s1, 0xc60
    t0 = *(int8_t*)((s1) + 0xbb5);                              // 0x006cfe64: lb $t0, 0xbb5($s1)
    a1 = s1 + 0x38;                                             // 0x006cfe68: addiu $a1, $s1, 0x38
    t1 = *(int16_t*)((s1) + 0x92);                              // 0x006cfe6c: lh $t1, 0x92($s1)
    func_00610570();  // 610570                                 // 0x006cfe70: jal 0x610570
    a3 = 0;                                                     // 0x006cfe74: move $a3, $zero
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006cfe78: sb $v0, 0xcb7($s1)
    v1 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006cfe7c: lbu $v1, 0xcb7($s1)
    v0 = 0xff;                                                  // 0x006cfe80: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6cfe9c;                          // 0x006cfe84: bne $v1, $v0, 0x6cfe9c
    /* nop */                                                   // 0x006cfe88: nop 
    func_006d4980();  // 6d4980                                 // 0x006cfe8c: jal 0x6d4980
    a0 = s1;                                                    // 0x006cfe90: move $a0, $s1
    goto label_0x6d01d0;                                        // 0x006cfe94: b 0x6d01d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cfe98: ld $ra, 0x20($sp)
label_0x6cfe9c:
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x006cfe9c: lhu $v1, 0x1f2($s1)
    v0 = 0x6e;                                                  // 0x006cfea0: addiu $v0, $zero, 0x6e
    if (v1 == v0) goto label_0x6cfed4;                          // 0x006cfea4: beq $v1, $v0, 0x6cfed4
    v0 = 0x3f80 << 16;                                          // 0x006cfea8: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x006cfeac: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006cfeb0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cfeb4: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x006cfeb8: addiu $a1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006cfebc: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006cfec0: jal 0x6d4870
    a2 = 0;                                                     // 0x006cfec4: move $a2, $zero
    goto label_0x6cfee4;                                        // 0x006cfec8: b 0x6cfee4
    a0 = s1;                                                    // 0x006cfecc: move $a0, $s1
    v0 = 0x3f80 << 16;                                          // 0x006cfed0: lui $v0, 0x3f80
label_0x6cfed4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cfed4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cfed8: jal 0x55eb00
    a0 = s1;                                                    // 0x006cfedc: move $a0, $s1
    a0 = s1;                                                    // 0x006cfee0: move $a0, $s1
label_0x6cfee4:
    a1 = s1 + 0xc60;                                            // 0x006cfee4: addiu $a1, $s1, 0xc60
    func_00613cf0();  // 613cf0                                 // 0x006cfee8: jal 0x613cf0
    a2 = 0x7ff8;                                                // 0x006cfeec: addiu $a2, $zero, 0x7ff8
    if (v0 != 0) goto label_0x6cff18;                           // 0x006cfef0: bnez $v0, 0x6cff18
    /* nop */                                                   // 0x006cfef4: nop 
    v0 = 1;                                                     // 0x006cfef8: addiu $v0, $zero, 1
    v1 = 2;                                                     // 0x006cfefc: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006cff00: sb $v0, 8($s1)
    v0 = 0xff;                                                  // 0x006cff04: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006cff08: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006cff0c: sb $v0, 0xa($s1)
    goto label_0x6cff24;                                        // 0x006cff10: b 0x6cff24
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006cff14: sb $zero, 0xb($s1)
label_0x6cff18:
    v0 = 1;                                                     // 0x006cff18: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006cff1c: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006cff20: sb $zero, 0xb($s1)
label_0x6cff24:
    func_001ae5c0();  // 1ae5c0                                 // 0x006cff24: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006cff28: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006cff2c: andi $v1, $v0, 0xffff
    a0 = 0x0024a300;  // gp-0x6df0                              // 0x006cff30: addiu $a0, $gp, -0x6df0
    a1 = v1 & 3;                                                // 0x006cff34: andi $a1, $v1, 3
    a1 = a1 << 1;                                               // 0x006cff38: sll $a1, $a1, 1
    v1 = 0x3b;                                                  // 0x006cff3c: addiu $v1, $zero, 0x3b
    a0 = a0 + a1;                                               // 0x006cff40: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x006cff44: lh $a0, 0($a0)
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x006cff48: sh $a0, 0xe($s1)
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x006cff4c: lh $a1, 0xe($s1)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cff50: lbu $a0, -0x5f20($gp)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006cff54: div $zero, $a1, $a0
    /* nop */                                                   // 0x006cff58: nop 
    /* nop */                                                   // 0x006cff5c: nop 
    a0 = lo;                                                    // 0x006cff60: mflo $a0
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x006cff64: sh $a0, 0xe($s1)
    goto label_0x6d01cc;                                        // 0x006cff68: b 0x6d01cc
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x006cff6c: sb $v1, 0xc54($s1)
    v0 = v1 + 1;                                                // 0x006cff70: addiu $v0, $v1, 1
label_0x6cff74:
    a1 = 0x78;                                                  // 0x006cff74: addiu $a1, $zero, 0x78
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006cff78: sb $v0, 0xa($s1)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cff7c: lbu $a0, -0x5f20($gp)
    v0 = 0x6e;                                                  // 0x006cff80: addiu $v0, $zero, 0x6e
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006cff84: lh $v1, 0xe($s1)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006cff88: div $zero, $a1, $a0
    /* nop */                                                   // 0x006cff8c: nop 
    /* nop */                                                   // 0x006cff90: nop 
    a0 = lo;                                                    // 0x006cff94: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x006cff98: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006cff9c: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x006cffa0: addu $v1, $v1, $a0
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x006cffa4: sh $v1, 0xe($s1)
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x006cffa8: lhu $v1, 0x1f2($s1)
    if (v1 == v0) goto label_0x6cffe4;                          // 0x006cffac: beq $v1, $v0, 0x6cffe4
    v0 = 0x3f80 << 16;                                          // 0x006cffb0: lui $v0, 0x3f80
    func_0055eff0();  // 55eff0                                 // 0x006cffb4: jal 0x55eff0
    a0 = s1;                                                    // 0x006cffb8: move $a0, $s1
    v0 = 0x4120 << 16;                                          // 0x006cffbc: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006cffc0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cffc4: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x006cffc8: addiu $a1, $zero, 4
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006cffcc: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006cffd0: jal 0x6d4870
    a2 = 0;                                                     // 0x006cffd4: move $a2, $zero
    goto label_0x6d0194;                                        // 0x006cffd8: b 0x6d0194
    *(uint8_t*)((s1) + 0x115) = 0;                              // 0x006cffdc: sb $zero, 0x115($s1)
    v0 = 0x3f80 << 16;                                          // 0x006cffe0: lui $v0, 0x3f80
label_0x6cffe4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cffe4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cffe8: jal 0x55eb00
    a0 = s1;                                                    // 0x006cffec: move $a0, $s1
    goto label_0x6d0194;                                        // 0x006cfff0: b 0x6d0194
    /* nop */                                                   // 0x006cfff4: nop 
label_0x6cfff8:
    v1 = *(uint16_t*)((s1) + 0x1f2);                            // 0x006cfff8: lhu $v1, 0x1f2($s1)
    v0 = *(uint16_t*)((s1) + 0x212);                            // 0x006cfffc: lhu $v0, 0x212($s1)
    if (v1 == v0) goto label_0x6d0048;                          // 0x006d0000: beq $v1, $v0, 0x6d0048
    s0 = 0;                                                     // 0x006d0004: move $s0, $zero
    FPU_F1 = *(float*)((s1) + 0x204);  // Load float            // 0x006d0008: lwc1 $f1, 0x204($s1)
    FPU_F0 = *(float*)((s1) + 0x208);  // Load float            // 0x006d000c: lwc1 $f0, 0x208($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d0010: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d0048;                          // 0x006d0014: bc1t 0x6d0048
    /* nop */                                                   // 0x006d0018: nop 
    func_0055eff0();  // 55eff0                                 // 0x006d001c: jal 0x55eff0
    a0 = s1;                                                    // 0x006d0020: move $a0, $s1
    FPU_F12 = *(float*)((s1) + 0x1e4);  // Load float           // 0x006d0024: lwc1 $f12, 0x1e4($s1)
    v0 = 0x4120 << 16;                                          // 0x006d0028: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d002c: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x006d0030: move $a0, $s1
    a1 = 4;                                                     // 0x006d0034: addiu $a1, $zero, 4
    func_006d4870();  // 6d4870                                 // 0x006d0038: jal 0x6d4870
    a2 = 0;                                                     // 0x006d003c: move $a2, $zero
    *(uint8_t*)((s1) + 0x115) = 0;                              // 0x006d0040: sb $zero, 0x115($s1)
    s0 = 1;                                                     // 0x006d0044: daddiu $s0, $zero, 1
label_0x6d0048:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x006d0048: lwc1 $f1, 0xbec($s1)
    v0 = 0x42c8 << 16;                                          // 0x006d004c: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d0050: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d0054: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d0058: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6d00f0;                         // 0x006d005c: bc1f 0x6d00f0
    /* nop */                                                   // 0x006d0060: nop 
    v0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x006d0064: lbu $v0, 0xcb7($s1)
    a0 = s1 + 0xc60;                                            // 0x006d0068: addiu $a0, $s1, 0xc60
    a1 = s1 + 0x38;                                             // 0x006d006c: addiu $a1, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb6) = v0;                             // 0x006d0070: sb $v0, 0xcb6($s1)
    a2 = *(int8_t*)((s1) + 0xcb6);                              // 0x006d0074: lb $a2, 0xcb6($s1)
    t0 = *(int8_t*)((s1) + 0xbb5);                              // 0x006d0078: lb $t0, 0xbb5($s1)
    t1 = *(int16_t*)((s1) + 0x92);                              // 0x006d007c: lh $t1, 0x92($s1)
    func_00610570();  // 610570                                 // 0x006d0080: jal 0x610570
    a3 = 0;                                                     // 0x006d0084: move $a3, $zero
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006d0088: sb $v0, 0xcb7($s1)
    a0 = s1;                                                    // 0x006d008c: move $a0, $s1
    v0 = 0x44;                                                  // 0x006d0090: addiu $v0, $zero, 0x44
    a1 = s1 + 0xc60;                                            // 0x006d0094: addiu $a1, $s1, 0xc60
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x006d0098: sb $v0, 0xc54($s1)
    func_00613cf0();  // 613cf0                                 // 0x006d009c: jal 0x613cf0
    a2 = 0x71c;                                                 // 0x006d00a0: addiu $a2, $zero, 0x71c
    if (v0 == 0) goto label_0x6d01cc;                           // 0x006d00a4: beqz $v0, 0x6d01cc
    /* nop */                                                   // 0x006d00a8: nop 
    a0 = 1;                                                     // 0x006d00ac: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006d00b0: jal 0x1ae5c0
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x006d00b4: sb $a0, 0xa($s1)
    v1 = v0 & 0xffff;                                           // 0x006d00b8: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x006d00bc: andi $v1, $v1, 3
    v0 = 0x0024a300;  // gp-0x6df0                              // 0x006d00c0: addiu $v0, $gp, -0x6df0
    v1 = v1 << 1;                                               // 0x006d00c4: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006d00c8: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006d00cc: lh $v0, 0($v0)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006d00d0: sh $v0, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006d00d4: lh $v1, 0xe($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d00d8: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d00dc: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d00e0: nop 
    /* nop */                                                   // 0x006d00e4: nop 
    v0 = lo;                                                    // 0x006d00e8: mflo $v0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x006d00ec: sh $v0, 0xe($s1)
label_0x6d00f0:
    v0 = *(int8_t*)((s1) + 0xc9f);                              // 0x006d00f0: lb $v0, 0xc9f($s1)
    if (v0 == 0) goto label_0x6d0124;                           // 0x006d00f4: beqz $v0, 0x6d0124
    /* nop */                                                   // 0x006d00f8: nop 
    a2 = *(int16_t*)((s1) + 0xbf8);                             // 0x006d00fc: lh $a2, 0xbf8($s1)
    a0 = s1;                                                    // 0x006d0100: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x006d0104: addiu $a1, $s1, 0xc60
    a3 = 0xe38;                                                 // 0x006d0108: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x006d010c: jal 0x613e30
    t0 = 0;                                                     // 0x006d0110: move $t0, $zero
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006d0114: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x006d0118: addu $v0, $v1, $v0
    goto label_0x6d0148;                                        // 0x006d011c: b 0x6d0148
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006d0120: sh $v0, 0x92($s1)
label_0x6d0124:
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x006d0124: lh $a2, 0xbf6($s1)
    a0 = s1;                                                    // 0x006d0128: move $a0, $s1
    t0 = *(int8_t*)((s1) + 0xca0);                              // 0x006d012c: lb $t0, 0xca0($s1)
    a1 = s1 + 0xc60;                                            // 0x006d0130: addiu $a1, $s1, 0xc60
    func_00613e30();  // 613e30                                 // 0x006d0134: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006d0138: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006d013c: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x006d0140: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006d0144: sh $v0, 0x92($s1)
label_0x6d0148:
    v0 = s0 & 0xff;                                             // 0x006d0148: andi $v0, $s0, 0xff
    if (v0 != 0) goto label_0x6d0194;                           // 0x006d014c: bnez $v0, 0x6d0194
    /* nop */                                                   // 0x006d0150: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d0154: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d0158: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d015c: jal 0x55eb00
    a0 = s1;                                                    // 0x006d0160: move $a0, $s1
    goto label_0x6d0194;                                        // 0x006d0164: b 0x6d0194
    /* nop */                                                   // 0x006d0168: nop 
    v0 = 0x3f80 << 16;                                          // 0x006d016c: lui $v0, 0x3f80
label_0x6d0170:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d0170: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d0174: jal 0x55eb00
    a0 = s1;                                                    // 0x006d0178: move $a0, $s1
    if (v0 == 0) goto label_0x6d01cc;                           // 0x006d017c: beqz $v0, 0x6d01cc
    /* nop */                                                   // 0x006d0180: nop 
    func_006d4980();  // 6d4980                                 // 0x006d0184: jal 0x6d4980
    a0 = s1;                                                    // 0x006d0188: move $a0, $s1
    goto label_0x6d01cc;                                        // 0x006d018c: b 0x6d01cc
    /* nop */                                                   // 0x006d0190: nop 
label_0x6d0194:
    a0 = s1;                                                    // 0x006d0194: move $a0, $s1
label_0x6d0198:
    func_006d4bb0();  // 6d4bb0                                 // 0x006d0198: jal 0x6d4bb0
    /* nop */                                                   // 0x006d019c: nop 
    if (v0 == 0) goto label_0x6d01cc;                           // 0x006d01a0: beqz $v0, 0x6d01cc
    /* nop */                                                   // 0x006d01a4: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x006d01a8: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x006d01ac: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x006d01b0: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d01b4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d01b8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d01cc;                            // 0x006d01bc: bgtz $v1, 0x6d01cc
    /* nop */                                                   // 0x006d01c0: nop 
    func_006d4980();  // 6d4980                                 // 0x006d01c4: jal 0x6d4980
    a0 = s1;                                                    // 0x006d01c8: move $a0, $s1
label_0x6d01cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d01cc: ld $ra, 0x20($sp)
label_0x6d01d0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d01d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d01d4: lq $s0, 0($sp)
    return;                                                     // 0x006d01d8: jr $ra
    sp = sp + 0x30;                                             // 0x006d01dc: addiu $sp, $sp, 0x30
}