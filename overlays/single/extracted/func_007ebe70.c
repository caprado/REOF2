void func_007ebe70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007ebe70: addiu $sp, $sp, -0x60
    a2 = 0x38 << 16;                                            // 0x007ebe74: lui $a2, 0x38
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007ebe78: sd $ra, 0x40($sp)
    at = 0x48 << 16;                                            // 0x007ebe7c: lui $at, 0x48
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007ebe80: sq $s3, 0x30($sp)
    a2 = 0x00387890;  // a2 + 0x7890                            // 0x007ebe84: addiu $a2, $a2, 0x7890
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007ebe88: sq $s2, 0x20($sp)
    a1 = 1;                                                     // 0x007ebe8c: addiu $a1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007ebe90: sq $s1, 0x10($sp)
    s3 = a0;                                                    // 0x007ebe94: move $s3, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007ebe98: sq $s0, 0($sp)
    s1 = 0x48 << 16;                                            // 0x007ebe9c: lui $s1, 0x48
    a3 = *(uint8_t*)((a0) + 3);                                 // 0x007ebea0: lbu $a3, 3($a0)
    v1 = g_0047bd33;  // Global at 0x0047bd33                   // 0x007ebea4: lbu $v1, -0x42cd($at)
    v0 = *(uint8_t*)((a0) + 0x1018);                            // 0x007ebea8: lbu $v0, 0x1018($a0)
    a3 = a3 << 6;                                               // 0x007ebeac: sll $a3, $a3, 6
    a2 = a2 + a3;                                               // 0x007ebeb0: addu $a2, $a2, $a3
    v1 = v1 << 3;                                               // 0x007ebeb4: sll $v1, $v1, 3
    v1 = v1 + a2;                                               // 0x007ebeb8: addu $v1, $v1, $a2
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x007ebebc: lwc1 $f1, 0($v1)
    if (v0 == a1) goto label_0x7ec268;                          // 0x007ebec0: beq $v0, $a1, 0x7ec268
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x007ebec4: addiu $s1, $s1, -0x42d0
    if (v0 == 0) goto label_0x7ebed8;                           // 0x007ebec8: beqz $v0, 0x7ebed8
    /* nop */                                                   // 0x007ebecc: nop 
    goto label_0x7ec34c;                                        // 0x007ebed0: b 0x7ec34c
    v0 = *(uint8_t*)((s3) + 0x1019);                            // 0x007ebed4: lbu $v0, 0x1019($s3)
label_0x7ebed8:
    v0 = 0x4396 << 16;                                          // 0x007ebed8: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ebedc: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ebee0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007ebee4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7ebf00;                         // 0x007ebee8: bc1f 0x7ebf00
    /* nop */                                                   // 0x007ebeec: nop 
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007ebef0: lhu $v1, 0x1e2($s3)
    v0 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ebef4: lhu $v0, 0x1e2($s1)
    if (v1 == v0) goto label_0x7ec0a8;                          // 0x007ebef8: beq $v1, $v0, 0x7ec0a8
    /* nop */                                                   // 0x007ebefc: nop 
label_0x7ebf00:
    *(uint8_t*)((s3) + 0x1019) = 0;                             // 0x007ebf00: sb $zero, 0x1019($s3)
    v0 = sp + 0x50;                                             // 0x007ebf04: addiu $v0, $sp, 0x50
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x007ebf08: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x007ebf0c: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x007ebf10: lwc1 $f0, 0x40($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007ebf14: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007ebf18: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007ebf1c: swc1 $f0, 8($v0)
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x007ebf20: lbu $v0, 3($s3)
    v0 = v0 & 1;                                                // 0x007ebf24: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7ebf4c;                           // 0x007ebf28: beqz $v0, 0x7ebf4c
    /* nop */                                                   // 0x007ebf2c: nop 
    FPU_F1 = *(float*)((sp) + 0x58);  // Load float             // 0x007ebf30: lwc1 $f1, 0x58($sp)
    v0 = 0x42c8 << 16;                                          // 0x007ebf34: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ebf38: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ebf3c: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x007ebf40: sub.s $f0, $f1, $f0
    goto label_0x7ebf64;                                        // 0x007ebf44: b 0x7ebf64
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x007ebf48: swc1 $f0, 0x58($sp)
label_0x7ebf4c:
    FPU_F1 = *(float*)((sp) + 0x58);  // Load float             // 0x007ebf4c: lwc1 $f1, 0x58($sp)
    v0 = 0x42c8 << 16;                                          // 0x007ebf50: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ebf54: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ebf58: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007ebf5c: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x007ebf60: swc1 $f0, 0x58($sp)
label_0x7ebf64:
    a0 = 0x0047bd68;  // s1 + 0x38                              // 0x007ebf64: addiu $a0, $s1, 0x38
    a1 = sp + 0x50;                                             // 0x007ebf68: addiu $a1, $sp, 0x50
    func_007da2b0();  // 7da2b0                                 // 0x007ebf6c: jal 0x7da2b0
    a2 = sp + 0x5c;                                             // 0x007ebf70: addiu $a2, $sp, 0x5c
    if (v0 == 0) goto label_0x7ebf98;                           // 0x007ebf74: beqz $v0, 0x7ebf98
    a0 = s1;                                                    // 0x007ebf78: move $a0, $s1
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x007ebf7c: lwc1 $f2, 0x38($s1)
    v0 = sp + 0x50;                                             // 0x007ebf80: addiu $v0, $sp, 0x50
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x007ebf84: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x007ebf88: lwc1 $f0, 0x40($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007ebf8c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007ebf90: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007ebf94: swc1 $f0, 8($v0)
label_0x7ebf98:
    a1 = sp + 0x50;                                             // 0x007ebf98: addiu $a1, $sp, 0x50
    func_007edc40();  // 7edc40                                 // 0x007ebf9c: jal 0x7edc40
    a2 = 2;                                                     // 0x007ebfa0: addiu $a2, $zero, 2
    a1 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ebfa4: lhu $a1, 0x1e2($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x007ebfa8: dsll32 $s0, $v0, 0x18
    v0 = 0x49 << 16;                                            // 0x007ebfac: lui $v0, 0x49
    s0 = (int64_t)s0 >> 0x38;                                   // 0x007ebfb0: dsra32 $s0, $s0, 0x18
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007ebfb4: addiu $v0, $v0, 0x110
    a0 = s3;                                                    // 0x007ebfb8: move $a0, $s3
    v0 = v0 + a1;                                               // 0x007ebfbc: addu $v0, $v0, $a1
    a2 = *(uint8_t*)(v0);                                       // 0x007ebfc0: lbu $a2, 0($v0)
    func_007d66f0();  // 7d66f0                                 // 0x007ebfc4: jal 0x7d66f0
    a3 = s0;                                                    // 0x007ebfc8: move $a3, $s0
    if (v0 == 0) goto label_0x7ebfe4;                           // 0x007ebfcc: beqz $v0, 0x7ebfe4
    a0 = s3;                                                    // 0x007ebfd0: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ebfd4: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ebfd8: move $a1, $zero
    goto label_0x7ec3d0;                                        // 0x007ebfdc: b 0x7ec3d0
    v0 = 0;                                                     // 0x007ebfe0: move $v0, $zero
label_0x7ebfe4:
    a0 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ebfe4: lhu $a0, 0x1e2($s1)
    v0 = 0x49 << 16;                                            // 0x007ebfe8: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007ebfec: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x007ebff0: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x007ebff4: lbu $a1, 0($v0)
    func_007d9340();  // 7d9340                                 // 0x007ebff8: jal 0x7d9340
    a2 = s0;                                                    // 0x007ebffc: move $a2, $s0
    if (v0 == 0) goto label_0x7ec018;                           // 0x007ec000: beqz $v0, 0x7ec018
    a0 = s3;                                                    // 0x007ec004: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec008: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec00c: move $a1, $zero
    goto label_0x7ec3d0;                                        // 0x007ec010: b 0x7ec3d0
    v0 = 0;                                                     // 0x007ec014: move $v0, $zero
label_0x7ec018:
    a0 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec018: lhu $a0, 0x1e2($s1)
    v0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007ec01c: lhu $v0, 0x1e2($s3)
    if (v0 != a0) goto label_0x7ec050;                          // 0x007ec020: bne $v0, $a0, 0x7ec050
    a1 = a0 & 0xffff;                                           // 0x007ec024: andi $a1, $a0, 0xffff
    v1 = *(int8_t*)((s3) + 0x1028);                             // 0x007ec028: lb $v1, 0x1028($s3)
    v0 = (int64_t)s0 << 0x38;                                   // 0x007ec02c: dsll32 $v0, $s0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007ec030: dsra32 $v0, $v0, 0x18
    if (v1 != v0) goto label_0x7ec054;                          // 0x007ec034: bne $v1, $v0, 0x7ec054
    a2 = s0;                                                    // 0x007ec038: move $a2, $s0
    a0 = s3;                                                    // 0x007ec03c: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec040: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec044: move $a1, $zero
    goto label_0x7ec3d0;                                        // 0x007ec048: b 0x7ec3d0
    v0 = 0;                                                     // 0x007ec04c: move $v0, $zero
label_0x7ec050:
    a2 = s0;                                                    // 0x007ec050: move $a2, $s0
label_0x7ec054:
    func_007d7050();  // 7d7050                                 // 0x007ec054: jal 0x7d7050
    a0 = sp + 0x50;                                             // 0x007ec058: addiu $a0, $sp, 0x50
    a2 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec05c: lhu $a2, 0x1e2($s1)
    a0 = s3;                                                    // 0x007ec060: move $a0, $s3
    func_007d6770();  // 7d6770                                 // 0x007ec064: jal 0x7d6770
    a1 = sp + 0x50;                                             // 0x007ec068: addiu $a1, $sp, 0x50
    v1 = -1;                                                    // 0x007ec06c: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ec08c;                          // 0x007ec070: bne $v0, $v1, 0x7ec08c
    a0 = s3;                                                    // 0x007ec074: move $a0, $s3
    a0 = s3;                                                    // 0x007ec078: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec07c: jal 0x7ea9e0
    a1 = 2;                                                     // 0x007ec080: addiu $a1, $zero, 2
    goto label_0x7ec3d0;                                        // 0x007ec084: b 0x7ec3d0
    v0 = 0;                                                     // 0x007ec088: move $v0, $zero
label_0x7ec08c:
    func_007da650();  // 7da650                                 // 0x007ec08c: jal 0x7da650
    a1 = 2;                                                     // 0x007ec090: addiu $a1, $zero, 2
    v1 = 0x3c;                                                  // 0x007ec094: addiu $v1, $zero, 0x3c
    v0 = 0x12c;                                                 // 0x007ec098: addiu $v0, $zero, 0x12c
    *(uint16_t*)((s3) + 0x108c) = v1;                           // 0x007ec09c: sh $v1, 0x108c($s3)
    goto label_0x7ec258;                                        // 0x007ec0a0: b 0x7ec258
    *(uint16_t*)((s3) + 0x101c) = v0;                           // 0x007ec0a4: sh $v0, 0x101c($s3)
label_0x7ec0a8:
    *(uint8_t*)((s3) + 0x1019) = a1;                            // 0x007ec0a8: sb $a1, 0x1019($s3)
    v0 = sp + 0x50;                                             // 0x007ec0ac: addiu $v0, $sp, 0x50
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x007ec0b0: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x007ec0b4: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x007ec0b8: lwc1 $f0, 0x40($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007ec0bc: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007ec0c0: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007ec0c4: swc1 $f0, 8($v0)
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x007ec0c8: lbu $v0, 3($s3)
    v0 = v0 & 1;                                                // 0x007ec0cc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x7ec0f4;                           // 0x007ec0d0: beqz $v0, 0x7ec0f4
    /* nop */                                                   // 0x007ec0d4: nop 
    FPU_F1 = *(float*)((sp) + 0x58);  // Load float             // 0x007ec0d8: lwc1 $f1, 0x58($sp)
    v0 = 0x42c8 << 16;                                          // 0x007ec0dc: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ec0e0: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ec0e4: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x007ec0e8: sub.s $f0, $f1, $f0
    goto label_0x7ec10c;                                        // 0x007ec0ec: b 0x7ec10c
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x007ec0f0: swc1 $f0, 0x58($sp)
label_0x7ec0f4:
    FPU_F1 = *(float*)((sp) + 0x58);  // Load float             // 0x007ec0f4: lwc1 $f1, 0x58($sp)
    v0 = 0x42c8 << 16;                                          // 0x007ec0f8: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ec0fc: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ec100: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x007ec104: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x007ec108: swc1 $f0, 0x58($sp)
label_0x7ec10c:
    a0 = 0x0047bd68;  // s1 + 0x38                              // 0x007ec10c: addiu $a0, $s1, 0x38
    a1 = sp + 0x50;                                             // 0x007ec110: addiu $a1, $sp, 0x50
    func_007da2b0();  // 7da2b0                                 // 0x007ec114: jal 0x7da2b0
    a2 = sp + 0x5c;                                             // 0x007ec118: addiu $a2, $sp, 0x5c
    if (v0 == 0) goto label_0x7ec140;                           // 0x007ec11c: beqz $v0, 0x7ec140
    a0 = s1;                                                    // 0x007ec120: move $a0, $s1
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x007ec124: lwc1 $f2, 0x38($s1)
    v0 = sp + 0x50;                                             // 0x007ec128: addiu $v0, $sp, 0x50
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x007ec12c: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x007ec130: lwc1 $f0, 0x40($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007ec134: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007ec138: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007ec13c: swc1 $f0, 8($v0)
label_0x7ec140:
    a1 = sp + 0x50;                                             // 0x007ec140: addiu $a1, $sp, 0x50
    func_007edc40();  // 7edc40                                 // 0x007ec144: jal 0x7edc40
    a2 = 2;                                                     // 0x007ec148: addiu $a2, $zero, 2
    s0 = (int64_t)v0 << 0x38;                                   // 0x007ec14c: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x007ec150: dsra32 $s0, $s0, 0x18
    v0 = -1;                                                    // 0x007ec154: addiu $v0, $zero, -1
    if (s0 != v0) goto label_0x7ec170;                          // 0x007ec158: bne $s0, $v0, 0x7ec170
    a0 = s3;                                                    // 0x007ec15c: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec160: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec164: move $a1, $zero
    goto label_0x7ec3d0;                                        // 0x007ec168: b 0x7ec3d0
    v0 = 0;                                                     // 0x007ec16c: move $v0, $zero
label_0x7ec170:
    a1 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec170: lhu $a1, 0x1e2($s1)
    v0 = 0x49 << 16;                                            // 0x007ec174: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007ec178: addiu $v0, $v0, 0x110
    a0 = s3;                                                    // 0x007ec17c: move $a0, $s3
    v0 = v0 + a1;                                               // 0x007ec180: addu $v0, $v0, $a1
    a2 = *(uint8_t*)(v0);                                       // 0x007ec184: lbu $a2, 0($v0)
    func_007d66f0();  // 7d66f0                                 // 0x007ec188: jal 0x7d66f0
    a3 = s0;                                                    // 0x007ec18c: move $a3, $s0
    if (v0 == 0) goto label_0x7ec1a8;                           // 0x007ec190: beqz $v0, 0x7ec1a8
    a0 = s3;                                                    // 0x007ec194: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec198: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec19c: move $a1, $zero
    goto label_0x7ec3d0;                                        // 0x007ec1a0: b 0x7ec3d0
    v0 = 0;                                                     // 0x007ec1a4: move $v0, $zero
label_0x7ec1a8:
    a0 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec1a8: lhu $a0, 0x1e2($s1)
    v0 = 0x49 << 16;                                            // 0x007ec1ac: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007ec1b0: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x007ec1b4: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x007ec1b8: lbu $a1, 0($v0)
    func_007d9340();  // 7d9340                                 // 0x007ec1bc: jal 0x7d9340
    a2 = s0;                                                    // 0x007ec1c0: move $a2, $s0
    if (v0 == 0) goto label_0x7ec1dc;                           // 0x007ec1c4: beqz $v0, 0x7ec1dc
    a0 = s3;                                                    // 0x007ec1c8: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec1cc: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec1d0: move $a1, $zero
    goto label_0x7ec3d0;                                        // 0x007ec1d4: b 0x7ec3d0
    v0 = 0;                                                     // 0x007ec1d8: move $v0, $zero
label_0x7ec1dc:
    v0 = *(int8_t*)((s3) + 0x1028);                             // 0x007ec1dc: lb $v0, 0x1028($s3)
    if (v0 != s0) goto label_0x7ec1f8;                          // 0x007ec1e0: bne $v0, $s0, 0x7ec1f8
    a0 = s3;                                                    // 0x007ec1e4: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec1e8: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec1ec: move $a1, $zero
    goto label_0x7ec3d0;                                        // 0x007ec1f0: b 0x7ec3d0
    v0 = 0;                                                     // 0x007ec1f4: move $v0, $zero
label_0x7ec1f8:
    a1 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec1f8: lhu $a1, 0x1e2($s1)
    a2 = s0;                                                    // 0x007ec1fc: move $a2, $s0
    func_007d7050();  // 7d7050                                 // 0x007ec200: jal 0x7d7050
    a0 = sp + 0x50;                                             // 0x007ec204: addiu $a0, $sp, 0x50
    a2 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ec208: lhu $a2, 0x1e2($s1)
    a0 = s3;                                                    // 0x007ec20c: move $a0, $s3
    func_007d6770();  // 7d6770                                 // 0x007ec210: jal 0x7d6770
    a1 = sp + 0x50;                                             // 0x007ec214: addiu $a1, $sp, 0x50
    v1 = -1;                                                    // 0x007ec218: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ec238;                          // 0x007ec21c: bne $v0, $v1, 0x7ec238
    a0 = s3;                                                    // 0x007ec220: move $a0, $s3
    a0 = s3;                                                    // 0x007ec224: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec228: jal 0x7ea9e0
    a1 = 2;                                                     // 0x007ec22c: addiu $a1, $zero, 2
    goto label_0x7ec3d0;                                        // 0x007ec230: b 0x7ec3d0
    v0 = 0;                                                     // 0x007ec234: move $v0, $zero
label_0x7ec238:
    func_007da650();  // 7da650                                 // 0x007ec238: jal 0x7da650
    a1 = 2;                                                     // 0x007ec23c: addiu $a1, $zero, 2
    v0 = *(int32_t*)((s3) + 0x1050);                            // 0x007ec240: lw $v0, 0x1050($s3)
    v0 = v0 & 1;                                                // 0x007ec244: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x7ec254;                           // 0x007ec248: bnez $v0, 0x7ec254
    v0 = 0x3c;                                                  // 0x007ec24c: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s3) + 0x100e) = 0;                             // 0x007ec250: sb $zero, 0x100e($s3)
label_0x7ec254:
    *(uint16_t*)((s3) + 0x108c) = v0;                           // 0x007ec254: sh $v0, 0x108c($s3)
label_0x7ec258:
    v0 = *(uint8_t*)((s3) + 0x1018);                            // 0x007ec258: lbu $v0, 0x1018($s3)
    v0 = v0 + 1;                                                // 0x007ec25c: addiu $v0, $v0, 1
    goto label_0x7ec348;                                        // 0x007ec260: b 0x7ec348
    *(uint8_t*)((s3) + 0x1018) = v0;                            // 0x007ec264: sb $v0, 0x1018($s3)
label_0x7ec268:
    v0 = *(uint8_t*)((s3) + 0x1019);                            // 0x007ec268: lbu $v0, 0x1019($s3)
    if (v0 != 0) goto label_0x7ec2c4;                           // 0x007ec26c: bnez $v0, 0x7ec2c4
    /* nop */                                                   // 0x007ec270: nop 
    v0 = *(uint8_t*)((s3) + 0x1056);                            // 0x007ec274: lbu $v0, 0x1056($s3)
    if (v0 != 0) goto label_0x7ec2c4;                           // 0x007ec278: bnez $v0, 0x7ec2c4
    v0 = 0x4396 << 16;                                          // 0x007ec27c: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ec280: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ec284: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007ec288: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7ec2c4;                         // 0x007ec28c: bc1f 0x7ec2c4
    /* nop */                                                   // 0x007ec290: nop 
    func_007eb760();  // 7eb760                                 // 0x007ec294: jal 0x7eb760
    /* nop */                                                   // 0x007ec298: nop 
    if (v0 != 0) goto label_0x7ec2c8;                           // 0x007ec29c: bnez $v0, 0x7ec2c8
    a0 = s3;                                                    // 0x007ec2a0: move $a0, $s3
    a0 = s3;                                                    // 0x007ec2a4: move $a0, $s3
    func_007da650();  // 7da650                                 // 0x007ec2a8: jal 0x7da650
    a1 = 0;                                                     // 0x007ec2ac: move $a1, $zero
    a0 = s3;                                                    // 0x007ec2b0: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec2b4: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec2b8: move $a1, $zero
    goto label_0x7ec3d0;                                        // 0x007ec2bc: b 0x7ec3d0
    v0 = 1;                                                     // 0x007ec2c0: addiu $v0, $zero, 1
label_0x7ec2c4:
    a0 = s3;                                                    // 0x007ec2c4: move $a0, $s3
label_0x7ec2c8:
    func_007d6af0();  // 7d6af0                                 // 0x007ec2c8: jal 0x7d6af0
    /* nop */                                                   // 0x007ec2cc: nop 
    *(uint8_t*)((s3) + 0x1076) = v0;                            // 0x007ec2d0: sb $v0, 0x1076($s3)
    v1 = *(int8_t*)((s3) + 0x1076);                             // 0x007ec2d4: lb $v1, 0x1076($s3)
    if (v1 >= 0) goto label_0x7ec2fc;                           // 0x007ec2d8: bgez $v1, 0x7ec2fc
    a0 = s3;                                                    // 0x007ec2dc: move $a0, $s3
    func_007da650();  // 7da650                                 // 0x007ec2e0: jal 0x7da650
    a1 = 0;                                                     // 0x007ec2e4: move $a1, $zero
    a0 = s3;                                                    // 0x007ec2e8: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec2ec: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec2f0: move $a1, $zero
    goto label_0x7ec3d0;                                        // 0x007ec2f4: b 0x7ec3d0
    v0 = 0;                                                     // 0x007ec2f8: move $v0, $zero
label_0x7ec2fc:
    v0 = *(uint16_t*)((s3) + 0x1014);                           // 0x007ec2fc: lhu $v0, 0x1014($s3)
    if (v0 != 0) goto label_0x7ec348;                           // 0x007ec300: bnez $v0, 0x7ec348
    v0 = 1;                                                     // 0x007ec304: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7ec340;                          // 0x007ec308: bne $v1, $v0, 0x7ec340
    a0 = s3;                                                    // 0x007ec30c: move $a0, $s3
    v0 = 0xf;                                                   // 0x007ec310: addiu $v0, $zero, 0xf
    a0 = s3;                                                    // 0x007ec314: move $a0, $s3
    func_007eb0c0();  // 7eb0c0                                 // 0x007ec318: jal 0x7eb0c0
    *(uint16_t*)((s3) + 0x10b0) = v0;                           // 0x007ec31c: sh $v0, 0x10b0($s3)
    if (v0 == 0) goto label_0x7ec330;                           // 0x007ec320: beqz $v0, 0x7ec330
    a0 = s3;                                                    // 0x007ec324: move $a0, $s3
    goto label_0x7ec3d0;                                        // 0x007ec328: b 0x7ec3d0
    v0 = 1;                                                     // 0x007ec32c: addiu $v0, $zero, 1
label_0x7ec330:
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec330: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec334: move $a1, $zero
    goto label_0x7ec348;                                        // 0x007ec338: b 0x7ec348
    /* nop */                                                   // 0x007ec33c: nop 
label_0x7ec340:
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec340: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec344: move $a1, $zero
label_0x7ec348:
    v0 = *(uint8_t*)((s3) + 0x1019);                            // 0x007ec348: lbu $v0, 0x1019($s3)
label_0x7ec34c:
    if (v0 != 0) goto label_0x7ec3a0;                           // 0x007ec34c: bnez $v0, 0x7ec3a0
    /* nop */                                                   // 0x007ec350: nop 
    a0 = *(uint16_t*)((s3) + 0x101c);                           // 0x007ec354: lhu $a0, 0x101c($s3)
    if (a0 != 0) goto label_0x7ec380;                           // 0x007ec358: bnez $a0, 0x7ec380
    at = 0x31 << 16;                                            // 0x007ec35c: lui $at, 0x31
    a0 = s3;                                                    // 0x007ec360: move $a0, $s3
    func_007da650();  // 7da650                                 // 0x007ec364: jal 0x7da650
    a1 = 0;                                                     // 0x007ec368: move $a1, $zero
    a0 = s3;                                                    // 0x007ec36c: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec370: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec374: move $a1, $zero
    goto label_0x7ec3a8;                                        // 0x007ec378: b 0x7ec3a8
    a1 = s2;                                                    // 0x007ec37c: move $a1, $s2
label_0x7ec380:
    v1 = *(uint16_t*)((s3) + 0x1e2);                            // 0x007ec380: lhu $v1, 0x1e2($s3)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x007ec384: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x7ec398;                          // 0x007ec388: bne $v1, $v0, 0x7ec398
    s2 = 0xff9;                                                 // 0x007ec38c: addiu $s2, $zero, 0xff9
    v0 = a0 + -1;                                               // 0x007ec390: addiu $v0, $a0, -1
    *(uint16_t*)((s3) + 0x101c) = v0;                           // 0x007ec394: sh $v0, 0x101c($s3)
label_0x7ec398:
    goto label_0x7ec3a4;                                        // 0x007ec398: b 0x7ec3a4
    /* nop */                                                   // 0x007ec39c: nop 
label_0x7ec3a0:
    s2 = 0xfff;                                                 // 0x007ec3a0: addiu $s2, $zero, 0xfff
label_0x7ec3a4:
    a1 = s2;                                                    // 0x007ec3a4: move $a1, $s2
label_0x7ec3a8:
    func_007eb530();  // 7eb530                                 // 0x007ec3a8: jal 0x7eb530
    a0 = s3;                                                    // 0x007ec3ac: move $a0, $s3
    if (v0 == 0) goto label_0x7ec3cc;                           // 0x007ec3b0: beqz $v0, 0x7ec3cc
    a0 = s3;                                                    // 0x007ec3b4: move $a0, $s3
    func_007da650();  // 7da650                                 // 0x007ec3b8: jal 0x7da650
    a1 = 0;                                                     // 0x007ec3bc: move $a1, $zero
    a0 = s3;                                                    // 0x007ec3c0: move $a0, $s3
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec3c4: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec3c8: move $a1, $zero
label_0x7ec3cc:
    v0 = 0;                                                     // 0x007ec3cc: move $v0, $zero
label_0x7ec3d0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007ec3d0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007ec3d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007ec3d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007ec3dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ec3e0: lq $s0, 0($sp)
    return;                                                     // 0x007ec3e4: jr $ra
    sp = sp + 0x60;                                             // 0x007ec3e8: addiu $sp, $sp, 0x60
}