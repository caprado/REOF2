void func_0069fe70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x0069fe70: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0069fe74: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x0069fe78: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0069fe7c: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0069fe80: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0069fe84: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0069fe88: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0069fe8c: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0069fe90: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x0069fe94: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0069fe98: sq $s1, 0x20($sp)
    s2 = a2;                                                    // 0x0069fe9c: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0069fea0: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0069fea4: swc1 $f20, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x170);  // Load float            // 0x0069fea8: lwc1 $f0, 0x170($a0)
    FPU_F20 = FPU_F13;                                          // 0x0069feac: mov.s $f20, $f13
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0069feb0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0069feb4: mfc1 $v0, $f0
    /* nop */                                                   // 0x0069feb8: nop 
    s6 = (int64_t)v0 << 0x30;                                   // 0x0069febc: dsll32 $s6, $v0, 0x10
    if (s3 == 0) goto label_0x69fecc;                           // 0x0069fec0: beqz $s3, 0x69fecc
    s6 = (int64_t)s6 >> 0x30;                                   // 0x0069fec4: dsra32 $s6, $s6, 0x10
    FPU_F20 = FPU_F12;                                          // 0x0069fec8: mov.s $f20, $f12
label_0x69fecc:
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x0069fecc: lwc1 $f3, 0x38($s4)
    a1 = 0x76 << 16;                                            // 0x0069fed0: lui $a1, 0x76
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x0069fed4: lwc1 $f2, 0x3c($s4)
    v0 = 0x42c8 << 16;                                          // 0x0069fed8: lui $v0, 0x42c8
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x0069fedc: lwc1 $f1, 0x40($s4)
    a1 = 0x00766768;  // a1 + 0x6768                            // 0x0069fee0: addiu $a1, $a1, 0x6768
    at = 0x76 << 16;                                            // 0x0069fee4: lui $at, 0x76
    a0 = s4;                                                    // 0x0069fee8: move $a0, $s4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069feec: mtc1 $v0, $f0
    a2 = 1;                                                     // 0x0069fef0: addiu $a2, $zero, 1
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x0069fef4: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x0069fef8: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x0069fefc: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)((at) + 0x676c);  // Load float           // 0x0069ff00: lwc1 $f1, 0x676c($at)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0069ff04: add.s $f0, $f1, $f0
    at = 0x76 << 16;                                            // 0x0069ff08: lui $at, 0x76
    func_005f2b10();  // 5f2b10                                 // 0x0069ff0c: jal 0x5f2b10
    *(float*)((at) + 0x676c) = FPU_F0;  // Store float          // 0x0069ff10: swc1 $f0, 0x676c($at)
    at = 0x74 << 16;                                            // 0x0069ff14: lui $at, 0x74
    a0 = *(uint16_t*)((s4) + 0x1f2);                            // 0x0069ff18: lhu $a0, 0x1f2($s4)
    v1 = g_0073c59c;  // Global at 0x0073c59c                   // 0x0069ff1c: lh $v1, -0x3a64($at)
    if (a0 == v1) goto label_0x69ff38;                          // 0x0069ff20: beq $a0, $v1, 0x69ff38
    s1 = *(uint8_t*)((s4) + 0x174);                             // 0x0069ff24: lbu $s1, 0x174($s4)
    at = 0x74 << 16;                                            // 0x0069ff28: lui $at, 0x74
    v1 = g_0073c5a2;  // Global at 0x0073c5a2                   // 0x0069ff2c: lh $v1, -0x3a5e($at)
    if (a0 != v1) goto label_0x69ff4c;                          // 0x0069ff30: bne $a0, $v1, 0x69ff4c
    /* nop */                                                   // 0x0069ff34: nop 
label_0x69ff38:
    *(uint16_t*)((s4) + 0xd44) = 0;                             // 0x0069ff38: sh $zero, 0xd44($s4)
    *(uint16_t*)((s4) + 0xd46) = 0;                             // 0x0069ff3c: sh $zero, 0xd46($s4)
    *(uint16_t*)((s4) + 0xd48) = 0;                             // 0x0069ff40: sh $zero, 0xd48($s4)
    goto label_0x6a0798;                                        // 0x0069ff44: b 0x6a0798
    *(uint8_t*)((s4) + 0xd69) = 0;                              // 0x0069ff48: sb $zero, 0xd69($s4)
label_0x69ff4c:
    v1 = *(int8_t*)((s4) + 0xd69);                              // 0x0069ff4c: lb $v1, 0xd69($s4)
    v0 = -1;                                                    // 0x0069ff50: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x69ff64;                          // 0x0069ff54: beq $v1, $v0, 0x69ff64
    v1 = s1 & 0xff;                                             // 0x0069ff58: andi $v1, $s1, 0xff
    goto label_0x69ff84;                                        // 0x0069ff5c: b 0x69ff84
    at = 0x74 << 16;                                            // 0x0069ff60: lui $at, 0x74
label_0x69ff64:
    v0 = 1;                                                     // 0x0069ff64: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x69ff7c;                          // 0x0069ff68: bne $v1, $v0, 0x69ff7c
    at = 0x74 << 16;                                            // 0x0069ff6c: lui $at, 0x74
    at = 0x74 << 16;                                            // 0x0069ff70: lui $at, 0x74
    goto label_0x69ff88;                                        // 0x0069ff74: b 0x69ff88
    FPU_F12 = *(float*)((at) + -0x36c8);  // Load float         // 0x0069ff78: lwc1 $f12, -0x36c8($at)
label_0x69ff7c:
    goto label_0x69ff88;                                        // 0x0069ff7c: b 0x69ff88
    FPU_F12 = *(float*)((at) + -0x36c4);  // Load float         // 0x0069ff80: lwc1 $f12, -0x36c4($at)
label_0x69ff84:
    FPU_F12 = *(float*)((at) + -0x36c0);  // Load float         // 0x0069ff84: lwc1 $f12, -0x36c0($at)
label_0x69ff88:
    *(uint32_t*)((sp) + 0xa8) = 0;                              // 0x0069ff88: sw $zero, 0xa8($sp)
    s5 = sp + 0xac;                                             // 0x0069ff8c: addiu $s5, $sp, 0xac
    a2 = 0x76 << 16;                                            // 0x0069ff90: lui $a2, 0x76
    *(uint32_t*)(s5) = 0;                                       // 0x0069ff94: sw $zero, 0($s5)
    s7 = sp + 0xb0;                                             // 0x0069ff98: addiu $s7, $sp, 0xb0
    a0 = s4;                                                    // 0x0069ff9c: move $a0, $s4
    *(float*)(s7) = FPU_F12;  // Store float                    // 0x0069ffa0: swc1 $f12, 0($s7)
    a1 = sp + 0xa8;                                             // 0x0069ffa4: addiu $a1, $sp, 0xa8
    func_00611cf0();  // 611cf0                                 // 0x0069ffa8: jal 0x611cf0
    a2 = 0x00766758;  // a2 + 0x6758                            // 0x0069ffac: addiu $a2, $a2, 0x6758
    at = 0x76 << 16;                                            // 0x0069ffb0: lui $at, 0x76
    v0 = 0x42c8 << 16;                                          // 0x0069ffb4: lui $v0, 0x42c8
    FPU_F2 = *(float*)((at) + 0x6758);  // Load float           // 0x0069ffb8: lwc1 $f2, 0x6758($at)
    a1 = 0x76 << 16;                                            // 0x0069ffbc: lui $a1, 0x76
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x0069ffc0: lwc1 $f3, 0x38($s4)
    a0 = s4;                                                    // 0x0069ffc4: move $a0, $s4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069ffc8: mtc1 $v0, $f1
    a1 = 0x00766788;  // a1 + 0x6788                            // 0x0069ffcc: addiu $a1, $a1, 0x6788
    a2 = 1;                                                     // 0x0069ffd0: addiu $a2, $zero, 1
    at = 0x76 << 16;                                            // 0x0069ffd4: lui $at, 0x76
    FPU_F0 = *(float*)((at) + 0x6760);  // Load float           // 0x0069ffd8: lwc1 $f0, 0x6760($at)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0069ffdc: add.s $f2, $f3, $f2
    at = 0x76 << 16;                                            // 0x0069ffe0: lui $at, 0x76
    *(float*)((at) + 0x6788) = FPU_F2;  // Store float          // 0x0069ffe4: swc1 $f2, 0x6788($at)
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x0069ffe8: lwc1 $f2, 0x3c($s4)
    at = 0x76 << 16;                                            // 0x0069ffec: lui $at, 0x76
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0069fff0: add.s $f1, $f1, $f2
    *(float*)((at) + 0x678c) = FPU_F1;  // Store float          // 0x0069fff4: swc1 $f1, 0x678c($at)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x0069fff8: lwc1 $f1, 0x40($s4)
    at = 0x76 << 16;                                            // 0x0069fffc: lui $at, 0x76
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a0000: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x006a0004: jal 0x5f2b10
    *(float*)((at) + 0x6790) = FPU_F0;  // Store float          // 0x006a0008: swc1 $f0, 0x6790($at)
    s0 = *(uint8_t*)((s4) + 0x174);                             // 0x006a000c: lbu $s0, 0x174($s4)
    v0 = 1;                                                     // 0x006a0010: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x6a002c;                          // 0x006a0014: beq $s0, $v0, 0x6a002c
    a1 = 0x76 << 16;                                            // 0x006a0018: lui $a1, 0x76
    a0 = s4;                                                    // 0x006a001c: move $a0, $s4
    a1 = 0x00766788;  // a1 + 0x6788                            // 0x006a0020: addiu $a1, $a1, 0x6788
    func_005f2b10();  // 5f2b10                                 // 0x006a0024: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x006a0028: addiu $a2, $zero, 0xff
label_0x6a002c:
    FPU_F0 = *(float*)((s4) + 0x170);  // Load float            // 0x006a002c: lwc1 $f0, 0x170($s4)
    at = 0x76 << 16;                                            // 0x006a0030: lui $at, 0x76
    a2 = 0x76 << 16;                                            // 0x006a0034: lui $a2, 0x76
    a0 = s4;                                                    // 0x006a0038: move $a0, $s4
    a1 = sp + 0xa8;                                             // 0x006a003c: addiu $a1, $sp, 0xa8
    a2 = 0x00766758;  // a2 + 0x6758                            // 0x006a0040: addiu $a2, $a2, 0x6758
    *(float*)((at) + 0x678c) = FPU_F0;  // Store float          // 0x006a0044: swc1 $f0, 0x678c($at)
    *(uint32_t*)((sp) + 0xa8) = 0;                              // 0x006a0048: sw $zero, 0xa8($sp)
    *(uint32_t*)(s5) = 0;                                       // 0x006a004c: sw $zero, 0($s5)
    func_00611cf0();  // 611cf0                                 // 0x006a0050: jal 0x611cf0
    *(float*)(s7) = FPU_F20;  // Store float                    // 0x006a0054: swc1 $f20, 0($s7)
    at = 0x76 << 16;                                            // 0x006a0058: lui $at, 0x76
    v0 = 0x42c8 << 16;                                          // 0x006a005c: lui $v0, 0x42c8
    FPU_F2 = *(float*)((at) + 0x6758);  // Load float           // 0x006a0060: lwc1 $f2, 0x6758($at)
    a1 = 0x76 << 16;                                            // 0x006a0064: lui $a1, 0x76
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x006a0068: lwc1 $f3, 0x38($s4)
    a0 = s4;                                                    // 0x006a006c: move $a0, $s4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a0070: mtc1 $v0, $f1
    a1 = 0x00766778;  // a1 + 0x6778                            // 0x006a0074: addiu $a1, $a1, 0x6778
    a2 = 1;                                                     // 0x006a0078: addiu $a2, $zero, 1
    at = 0x76 << 16;                                            // 0x006a007c: lui $at, 0x76
    FPU_F0 = *(float*)((at) + 0x6760);  // Load float           // 0x006a0080: lwc1 $f0, 0x6760($at)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x006a0084: add.s $f2, $f3, $f2
    at = 0x76 << 16;                                            // 0x006a0088: lui $at, 0x76
    *(float*)((at) + 0x6778) = FPU_F2;  // Store float          // 0x006a008c: swc1 $f2, 0x6778($at)
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x006a0090: lwc1 $f2, 0x3c($s4)
    at = 0x76 << 16;                                            // 0x006a0094: lui $at, 0x76
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006a0098: add.s $f1, $f1, $f2
    *(float*)((at) + 0x677c) = FPU_F1;  // Store float          // 0x006a009c: swc1 $f1, 0x677c($at)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x006a00a0: lwc1 $f1, 0x40($s4)
    at = 0x76 << 16;                                            // 0x006a00a4: lui $at, 0x76
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a00a8: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x006a00ac: jal 0x5f2b10
    *(float*)((at) + 0x6780) = FPU_F0;  // Store float          // 0x006a00b0: swc1 $f0, 0x6780($at)
    s5 = *(uint8_t*)((s4) + 0x174);                             // 0x006a00b4: lbu $s5, 0x174($s4)
    v1 = 1;                                                     // 0x006a00b8: addiu $v1, $zero, 1
    if (s5 == v1) goto label_0x6a00d4;                          // 0x006a00bc: beq $s5, $v1, 0x6a00d4
    a1 = 0x76 << 16;                                            // 0x006a00c0: lui $a1, 0x76
    a0 = s4;                                                    // 0x006a00c4: move $a0, $s4
    a1 = 0x00766778;  // a1 + 0x6778                            // 0x006a00c8: addiu $a1, $a1, 0x6778
    func_005f2b10();  // 5f2b10                                 // 0x006a00cc: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x006a00d0: addiu $a2, $zero, 0xff
label_0x6a00d4:
    FPU_F0 = *(float*)((s4) + 0x170);  // Load float            // 0x006a00d4: lwc1 $f0, 0x170($s4)
    at = 0x76 << 16;                                            // 0x006a00d8: lui $at, 0x76
    a0 = 1;                                                     // 0x006a00dc: addiu $a0, $zero, 1
    if (s0 == a0) goto label_0x6a0104;                          // 0x006a00e0: beq $s0, $a0, 0x6a0104
    *(float*)((at) + 0x677c) = FPU_F0;  // Store float          // 0x006a00e4: swc1 $f0, 0x677c($at)
    if (s5 == a0) goto label_0x6a0104;                          // 0x006a00e8: beq $s5, $a0, 0x6a0104
    /* nop */                                                   // 0x006a00ec: nop 
    v1 = s1 & 0xff;                                             // 0x006a00f0: andi $v1, $s1, 0xff
    if (v1 == a0) goto label_0x6a0104;                          // 0x006a00f4: beq $v1, $a0, 0x6a0104
    /* nop */                                                   // 0x006a00f8: nop 
    goto label_0x6a0158;                                        // 0x006a00fc: b 0x6a0158
    *(uint8_t*)((s4) + 0xd69) = 0;                              // 0x006a0100: sb $zero, 0xd69($s4)
label_0x6a0104:
    at = 0x76 << 16;                                            // 0x006a0104: lui $at, 0x76
    FPU_F1 = *(float*)((at) + 0x678c);  // Load float           // 0x006a0108: lwc1 $f1, 0x678c($at)
    at = 0x76 << 16;                                            // 0x006a010c: lui $at, 0x76
    FPU_F0 = *(float*)((at) + 0x677c);  // Load float           // 0x006a0110: lwc1 $f0, 0x677c($at)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a0114: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6a012c;                         // 0x006a0118: bc1f 0x6a012c
    v1 = 1;                                                     // 0x006a011c: addiu $v1, $zero, 1
    v1 = -1;                                                    // 0x006a0120: addiu $v1, $zero, -1
    goto label_0x6a0130;                                        // 0x006a0124: b 0x6a0130
    *(uint8_t*)((s4) + 0xd69) = v1;                             // 0x006a0128: sb $v1, 0xd69($s4)
label_0x6a012c:
    *(uint8_t*)((s4) + 0xd69) = v1;                             // 0x006a012c: sb $v1, 0xd69($s4)
label_0x6a0130:
    if (s3 == 0) goto label_0x6a0158;                           // 0x006a0130: beqz $s3, 0x6a0158
    /* nop */                                                   // 0x006a0134: nop 
    a0 = *(int8_t*)((s4) + 0xd69);                              // 0x006a0138: lb $a0, 0xd69($s4)
    v1 = -1;                                                    // 0x006a013c: addiu $v1, $zero, -1
    if (a0 != v1) goto label_0x6a0154;                          // 0x006a0140: bne $a0, $v1, 0x6a0154
    /* nop */                                                   // 0x006a0144: nop 
    v1 = 1;                                                     // 0x006a0148: addiu $v1, $zero, 1
    goto label_0x6a0158;                                        // 0x006a014c: b 0x6a0158
    *(uint8_t*)((s4) + 0xd69) = v1;                             // 0x006a0150: sb $v1, 0xd69($s4)
label_0x6a0154:
    *(uint8_t*)((s4) + 0xd69) = v1;                             // 0x006a0154: sb $v1, 0xd69($s4)
label_0x6a0158:
    at = 0x76 << 16;                                            // 0x006a0158: lui $at, 0x76
    FPU_F2 = *(float*)((at) + 0x678c);  // Load float           // 0x006a015c: lwc1 $f2, 0x678c($at)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006a0160: mtc1 $zero, $f0
    at = 0x76 << 16;                                            // 0x006a0164: lui $at, 0x76
    FPU_F1 = *(float*)((at) + 0x676c);  // Load float           // 0x006a0168: lwc1 $f1, 0x676c($at)
    FPU_F3 = FPU_F2 - FPU_F1;                                   // 0x006a016c: sub.s $f3, $f2, $f1
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x006a0170: c.lt.s $f3, $f0
    if (!FPU_cond) goto label_0x6a0188;                         // 0x006a0174: bc1f 0x6a0188
    v1 = 0xbf80 << 16;                                          // 0x006a0178: lui $v1, 0xbf80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a017c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a0180: nop 
    FPU_F3 = FPU_F3 * FPU_F0;                                   // 0x006a0184: mul.s $f3, $f3, $f0
label_0x6a0188:
    *(uint16_t*)((sp) + 0xb8) = 0;                              // 0x006a0188: sh $zero, 0xb8($sp)
    v1 = -1;                                                    // 0x006a018c: addiu $v1, $zero, -1
    a0 = *(int8_t*)((s4) + 0xd69);                              // 0x006a0190: lb $a0, 0xd69($s4)
    if (a0 != v1) goto label_0x6a0220;                          // 0x006a0194: bne $a0, $v1, 0x6a0220
    /* nop */                                                   // 0x006a0198: nop 
    FPU_F2 = *(float*)((s4) + 0x38);  // Load float             // 0x006a019c: lwc1 $f2, 0x38($s4)
    v1 = 0x76 << 16;                                            // 0x006a01a0: lui $v1, 0x76
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x006a01a4: lwc1 $f1, 0x3c($s4)
    a2 = 0x76 << 16;                                            // 0x006a01a8: lui $a2, 0x76
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x006a01ac: lwc1 $f0, 0x40($s4)
    v1 = 0x00766768;  // v1 + 0x6768                            // 0x006a01b0: addiu $v1, $v1, 0x6768
    a2 = 0x00766788;  // a2 + 0x6788                            // 0x006a01b4: addiu $a2, $a2, 0x6788
    a1 = sp + 0xc0;                                             // 0x006a01b8: addiu $a1, $sp, 0xc0
    a0 = 1;                                                     // 0x006a01bc: addiu $a0, $zero, 1
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x006a01c0: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x006a01c4: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006a01c8: swc1 $f0, 8($v1)
    v1 = g_00766788;  // Global at 0x00766788                   // 0x006a01cc: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006a01d0: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x006a01d4: sd $v1, 0($a1)
    if (s0 == a0) goto label_0x6a0204;                          // 0x006a01d8: beq $s0, $a0, 0x6a0204
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006a01dc: swc1 $f0, 8($a1)
    v1 = s1 & 0xff;                                             // 0x006a01e0: andi $v1, $s1, 0xff
    if (v1 == a0) goto label_0x6a0204;                          // 0x006a01e4: beq $v1, $a0, 0x6a0204
    /* nop */                                                   // 0x006a01e8: nop 
    v1 = 0x40a0 << 16;                                          // 0x006a01ec: lui $v1, 0x40a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a01f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a01f4: nop 
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x006a01f8: c.lt.s $f3, $f0
    if (FPU_cond) goto label_0x6a02a0;                          // 0x006a01fc: bc1t 0x6a02a0
    a1 = (int64_t)s2 << 0x30;                                   // 0x006a0200: dsll32 $a1, $s2, 0x10
label_0x6a0204:
    a2 = 0x76 << 16;                                            // 0x006a0204: lui $a2, 0x76
    a0 = sp + 0xb8;                                             // 0x006a0208: addiu $a0, $sp, 0xb8
    a1 = sp + 0xc0;                                             // 0x006a020c: addiu $a1, $sp, 0xc0
    func_00349f50();  // 349f50                                 // 0x006a0210: jal 0x349f50
    a2 = 0x00766768;  // a2 + 0x6768                            // 0x006a0214: addiu $a2, $a2, 0x6768
    goto label_0x6a029c;                                        // 0x006a0218: b 0x6a029c
    /* nop */                                                   // 0x006a021c: nop 
label_0x6a0220:
    FPU_F2 = *(float*)((s4) + 0x38);  // Load float             // 0x006a0220: lwc1 $f2, 0x38($s4)
    v1 = 0x76 << 16;                                            // 0x006a0224: lui $v1, 0x76
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x006a0228: lwc1 $f1, 0x3c($s4)
    a2 = 0x76 << 16;                                            // 0x006a022c: lui $a2, 0x76
    FPU_F0 = *(float*)((s4) + 0x40);  // Load float             // 0x006a0230: lwc1 $f0, 0x40($s4)
    v1 = 0x00766768;  // v1 + 0x6768                            // 0x006a0234: addiu $v1, $v1, 0x6768
    a2 = 0x00766788;  // a2 + 0x6788                            // 0x006a0238: addiu $a2, $a2, 0x6788
    a1 = sp + 0xc0;                                             // 0x006a023c: addiu $a1, $sp, 0xc0
    a0 = 1;                                                     // 0x006a0240: addiu $a0, $zero, 1
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x006a0244: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x006a0248: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006a024c: swc1 $f0, 8($v1)
    v1 = g_00766788;  // Global at 0x00766788                   // 0x006a0250: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006a0254: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x006a0258: sd $v1, 0($a1)
    if (s0 == a0) goto label_0x6a0288;                          // 0x006a025c: beq $s0, $a0, 0x6a0288
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006a0260: swc1 $f0, 8($a1)
    v1 = s1 & 0xff;                                             // 0x006a0264: andi $v1, $s1, 0xff
    if (v1 == a0) goto label_0x6a0288;                          // 0x006a0268: beq $v1, $a0, 0x6a0288
    /* nop */                                                   // 0x006a026c: nop 
    v1 = 0x40a0 << 16;                                          // 0x006a0270: lui $v1, 0x40a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a0274: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a0278: nop 
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x006a027c: c.lt.s $f3, $f0
    if (FPU_cond) goto label_0x6a029c;                          // 0x006a0280: bc1t 0x6a029c
    /* nop */                                                   // 0x006a0284: nop 
label_0x6a0288:
    a2 = 0x76 << 16;                                            // 0x006a0288: lui $a2, 0x76
    a0 = sp + 0xb8;                                             // 0x006a028c: addiu $a0, $sp, 0xb8
    a1 = sp + 0xc0;                                             // 0x006a0290: addiu $a1, $sp, 0xc0
    func_00349f50();  // 349f50                                 // 0x006a0294: jal 0x349f50
    a2 = 0x00766768;  // a2 + 0x6768                            // 0x006a0298: addiu $a2, $a2, 0x6768
label_0x6a029c:
    a1 = (int64_t)s2 << 0x30;                                   // 0x006a029c: dsll32 $a1, $s2, 0x10
label_0x6a02a0:
    v1 = 0xf;                                                   // 0x006a02a0: addiu $v1, $zero, 0xf
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006a02a4: dsra32 $a1, $a1, 0x10
    lo = a1 / v1; hi = a1 % v1;                                 // 0x006a02a8: div $zero, $a1, $v1
    v1 = *(int16_t*)((s4) + 0xd4c);                             // 0x006a02ac: lh $v1, 0xd4c($s4)
    /* nop */                                                   // 0x006a02b0: nop 
    a0 = lo;                                                    // 0x006a02b4: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x006a02b8: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006a02bc: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x006a02c0: addu $v1, $v1, $a0
    *(uint16_t*)((s4) + 0xd4c) = v1;                            // 0x006a02c4: sh $v1, 0xd4c($s4)
    v1 = *(int16_t*)((s4) + 0xd4c);                             // 0x006a02c8: lh $v1, 0xd4c($s4)
    at = (a1 < v1) ? 1 : 0;                                     // 0x006a02cc: slt $at, $a1, $v1
    if (at == 0) goto label_0x6a02dc;                           // 0x006a02d0: beqz $at, 0x6a02dc
    /* nop */                                                   // 0x006a02d4: nop 
    *(uint16_t*)((s4) + 0xd4c) = s2;                            // 0x006a02d8: sh $s2, 0xd4c($s4)
label_0x6a02dc:
    v1 = *(int16_t*)((sp) + 0xb8);                              // 0x006a02dc: lh $v1, 0xb8($sp)
    if (v1 >= 0) goto label_0x6a0314;                           // 0x006a02e0: bgez $v1, 0x6a0314
    /* nop */                                                   // 0x006a02e4: nop 
    a0 = *(int16_t*)((s4) + 0xd4c);                             // 0x006a02e8: lh $a0, 0xd4c($s4)
    v1 = *(int16_t*)((s4) + 0xd44);                             // 0x006a02ec: lh $v1, 0xd44($s4)
    v1 = v1 - a0;                                               // 0x006a02f0: subu $v1, $v1, $a0
    *(uint16_t*)((s4) + 0xd44) = v1;                            // 0x006a02f4: sh $v1, 0xd44($s4)
    a0 = *(int16_t*)((sp) + 0xb8);                              // 0x006a02f8: lh $a0, 0xb8($sp)
    v1 = *(int16_t*)((s4) + 0xd44);                             // 0x006a02fc: lh $v1, 0xd44($s4)
    at = (v1 < a0) ? 1 : 0;                                     // 0x006a0300: slt $at, $v1, $a0
    if (at == 0) goto label_0x6a034c;                           // 0x006a0304: beqz $at, 0x6a034c
    /* nop */                                                   // 0x006a0308: nop 
    goto label_0x6a034c;                                        // 0x006a030c: b 0x6a034c
    *(uint16_t*)((s4) + 0xd44) = a0;                            // 0x006a0310: sh $a0, 0xd44($s4)
label_0x6a0314:
    if (v1 <= 0) goto label_0x6a0348;                           // 0x006a0314: blez $v1, 0x6a0348
    /* nop */                                                   // 0x006a0318: nop 
    a0 = *(int16_t*)((s4) + 0xd44);                             // 0x006a031c: lh $a0, 0xd44($s4)
    v1 = *(int16_t*)((s4) + 0xd4c);                             // 0x006a0320: lh $v1, 0xd4c($s4)
    v1 = a0 + v1;                                               // 0x006a0324: addu $v1, $a0, $v1
    *(uint16_t*)((s4) + 0xd44) = v1;                            // 0x006a0328: sh $v1, 0xd44($s4)
    a0 = *(int16_t*)((sp) + 0xb8);                              // 0x006a032c: lh $a0, 0xb8($sp)
    v1 = *(int16_t*)((s4) + 0xd44);                             // 0x006a0330: lh $v1, 0xd44($s4)
    at = (a0 < v1) ? 1 : 0;                                     // 0x006a0334: slt $at, $a0, $v1
    if (at == 0) goto label_0x6a034c;                           // 0x006a0338: beqz $at, 0x6a034c
    /* nop */                                                   // 0x006a033c: nop 
    goto label_0x6a034c;                                        // 0x006a0340: b 0x6a034c
    *(uint16_t*)((s4) + 0xd44) = a0;                            // 0x006a0344: sh $a0, 0xd44($s4)
label_0x6a0348:
    *(uint16_t*)((s4) + 0xd44) = 0;                             // 0x006a0348: sh $zero, 0xd44($s4)
label_0x6a034c:
    *(uint16_t*)((s4) + 0xd56) = 0;                             // 0x006a034c: sh $zero, 0xd56($s4)
    v1 = 0x12e;                                                 // 0x006a0350: addiu $v1, $zero, 0x12e
    a0 = *(uint16_t*)((s4) + 0x1f2);                            // 0x006a0354: lhu $a0, 0x1f2($s4)
    if (a0 == v1) goto label_0x6a05bc;                          // 0x006a0358: beq $a0, $v1, 0x6a05bc
    v1 = 0x12d;                                                 // 0x006a035c: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x6a056c;                          // 0x006a0360: beq $a0, $v1, 0x6a056c
    /* nop */                                                   // 0x006a0364: nop 
    v1 = 0x131;                                                 // 0x006a0368: addiu $v1, $zero, 0x131
    if (a0 == v1) goto label_0x6a037c;                          // 0x006a036c: beq $a0, $v1, 0x6a037c
    /* nop */                                                   // 0x006a0370: nop 
    goto label_0x6a0784;                                        // 0x006a0374: b 0x6a0784
    *(uint16_t*)((s4) + 0xd46) = 0;                             // 0x006a0378: sh $zero, 0xd46($s4)
label_0x6a037c:
    a0 = *(int8_t*)((s4) + 0xd69);                              // 0x006a037c: lb $a0, 0xd69($s4)
    v1 = -1;                                                    // 0x006a0380: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x6a047c;                          // 0x006a0384: beq $a0, $v1, 0x6a047c
    v1 = 1;                                                     // 0x006a0388: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6a039c;                          // 0x006a038c: beq $a0, $v1, 0x6a039c
    /* nop */                                                   // 0x006a0390: nop 
    goto label_0x6a0564;                                        // 0x006a0394: b 0x6a0564
    *(uint16_t*)((s4) + 0xd46) = 0;                             // 0x006a0398: sh $zero, 0xd46($s4)
label_0x6a039c:
    FPU_F1 = *(float*)((s4) + 0x1e4);  // Load float            // 0x006a039c: lwc1 $f1, 0x1e4($s4)
    v1 = 0x4302 << 16;                                          // 0x006a03a0: lui $v1, 0x4302
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a03a4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a03a8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a03ac: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a0788;                          // 0x006a03b0: bc1t 0x6a0788
    /* nop */                                                   // 0x006a03b4: nop 
    a2 = *(int16_t*)((s4) + 0xd46);                             // 0x006a03b8: lh $a2, 0xd46($s4)
    at = (a2 < 0x1000) ? 1 : 0;                                 // 0x006a03bc: slti $at, $a2, 0x1000
    if (at == 0) goto label_0x6a0404;                           // 0x006a03c0: beqz $at, 0x6a0404
    /* nop */                                                   // 0x006a03c4: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a03c8: lbu $a0, -0x5f20($gp)
    a1 = 0x1e;                                                  // 0x006a03cc: addiu $a1, $zero, 0x1e
    v1 = 0x1000;                                                // 0x006a03d0: addiu $v1, $zero, 0x1000
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006a03d4: div $zero, $a1, $a0
    /* nop */                                                   // 0x006a03d8: nop 
    /* nop */                                                   // 0x006a03dc: nop 
    a0 = lo;                                                    // 0x006a03e0: mflo $a0
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006a03e4: div $zero, $v1, $a0
    /* nop */                                                   // 0x006a03e8: nop 
    /* nop */                                                   // 0x006a03ec: nop 
    v1 = lo;                                                    // 0x006a03f0: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a03f4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a03f8: dsra32 $v1, $v1, 0x10
    v1 = a2 + v1;                                               // 0x006a03fc: addu $v1, $a2, $v1
    *(uint16_t*)((s4) + 0xd46) = v1;                            // 0x006a0400: sh $v1, 0xd46($s4)
label_0x6a0404:
    v1 = *(int16_t*)((s4) + 0xd46);                             // 0x006a0404: lh $v1, 0xd46($s4)
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x006a0408: slti $at, $v1, 0x1001
    if (at != 0) goto label_0x6a0418;                           // 0x006a040c: bnez $at, 0x6a0418
    v1 = 0x1000;                                                // 0x006a0410: addiu $v1, $zero, 0x1000
    *(uint16_t*)((s4) + 0xd46) = v1;                            // 0x006a0414: sh $v1, 0xd46($s4)
label_0x6a0418:
    a2 = *(int16_t*)((s4) + 0xd48);                             // 0x006a0418: lh $a2, 0xd48($s4)
    at = (a2 < 0x2000) ? 1 : 0;                                 // 0x006a041c: slti $at, $a2, 0x2000
    if (at == 0) goto label_0x6a0464;                           // 0x006a0420: beqz $at, 0x6a0464
    /* nop */                                                   // 0x006a0424: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a0428: lbu $a0, -0x5f20($gp)
    a1 = 0x1e;                                                  // 0x006a042c: addiu $a1, $zero, 0x1e
    v1 = 0x2000;                                                // 0x006a0430: addiu $v1, $zero, 0x2000
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006a0434: div $zero, $a1, $a0
    /* nop */                                                   // 0x006a0438: nop 
    /* nop */                                                   // 0x006a043c: nop 
    a0 = lo;                                                    // 0x006a0440: mflo $a0
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006a0444: div $zero, $v1, $a0
    /* nop */                                                   // 0x006a0448: nop 
    /* nop */                                                   // 0x006a044c: nop 
    v1 = lo;                                                    // 0x006a0450: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a0454: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a0458: dsra32 $v1, $v1, 0x10
    v1 = a2 + v1;                                               // 0x006a045c: addu $v1, $a2, $v1
    *(uint16_t*)((s4) + 0xd48) = v1;                            // 0x006a0460: sh $v1, 0xd48($s4)
label_0x6a0464:
    v1 = *(int16_t*)((s4) + 0xd48);                             // 0x006a0464: lh $v1, 0xd48($s4)
    at = (v1 < 0x2001) ? 1 : 0;                                 // 0x006a0468: slti $at, $v1, 0x2001
    if (at != 0) goto label_0x6a0788;                           // 0x006a046c: bnez $at, 0x6a0788
    v1 = 0x2000;                                                // 0x006a0470: addiu $v1, $zero, 0x2000
    goto label_0x6a0788;                                        // 0x006a0474: b 0x6a0788
    *(uint16_t*)((s4) + 0xd48) = v1;                            // 0x006a0478: sh $v1, 0xd48($s4)
label_0x6a047c:
    FPU_F1 = *(float*)((s4) + 0x1e4);  // Load float            // 0x006a047c: lwc1 $f1, 0x1e4($s4)
    v1 = 0x4302 << 16;                                          // 0x006a0480: lui $v1, 0x4302
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a0484: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a0488: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a048c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a0788;                          // 0x006a0490: bc1t 0x6a0788
    /* nop */                                                   // 0x006a0494: nop 
    a2 = *(int16_t*)((s4) + 0xd46);                             // 0x006a0498: lh $a2, 0xd46($s4)
    at = 0 | 0xfc01;                                            // 0x006a049c: ori $at, $zero, 0xfc01
    at = (a2 < at) ? 1 : 0;                                     // 0x006a04a0: slt $at, $a2, $at
    if (at != 0) goto label_0x6a04e8;                           // 0x006a04a4: bnez $at, 0x6a04e8
    /* nop */                                                   // 0x006a04a8: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a04ac: lbu $a0, -0x5f20($gp)
    a1 = 0x1e;                                                  // 0x006a04b0: addiu $a1, $zero, 0x1e
    v1 = 0 | 0xfc00;                                            // 0x006a04b4: ori $v1, $zero, 0xfc00
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006a04b8: div $zero, $a1, $a0
    /* nop */                                                   // 0x006a04bc: nop 
    /* nop */                                                   // 0x006a04c0: nop 
    a0 = lo;                                                    // 0x006a04c4: mflo $a0
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006a04c8: div $zero, $v1, $a0
    /* nop */                                                   // 0x006a04cc: nop 
    /* nop */                                                   // 0x006a04d0: nop 
    v1 = lo;                                                    // 0x006a04d4: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a04d8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a04dc: dsra32 $v1, $v1, 0x10
    v1 = a2 - v1;                                               // 0x006a04e0: subu $v1, $a2, $v1
    *(uint16_t*)((s4) + 0xd46) = v1;                            // 0x006a04e4: sh $v1, 0xd46($s4)
label_0x6a04e8:
    v1 = *(int16_t*)((s4) + 0xd46);                             // 0x006a04e8: lh $v1, 0xd46($s4)
    at = 0 | 0xfc00;                                            // 0x006a04ec: ori $at, $zero, 0xfc00
    at = (v1 < at) ? 1 : 0;                                     // 0x006a04f0: slt $at, $v1, $at
    if (at == 0) goto label_0x6a0500;                           // 0x006a04f4: beqz $at, 0x6a0500
    v1 = -0x400;                                                // 0x006a04f8: addiu $v1, $zero, -0x400
    *(uint16_t*)((s4) + 0xd46) = v1;                            // 0x006a04fc: sh $v1, 0xd46($s4)
label_0x6a0500:
    a2 = *(int16_t*)((s4) + 0xd48);                             // 0x006a0500: lh $a2, 0xd48($s4)
    at = (a2 < 0x3000) ? 1 : 0;                                 // 0x006a0504: slti $at, $a2, 0x3000
    if (at == 0) goto label_0x6a054c;                           // 0x006a0508: beqz $at, 0x6a054c
    /* nop */                                                   // 0x006a050c: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a0510: lbu $a0, -0x5f20($gp)
    a1 = 0x1e;                                                  // 0x006a0514: addiu $a1, $zero, 0x1e
    v1 = 0x3000;                                                // 0x006a0518: addiu $v1, $zero, 0x3000
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006a051c: div $zero, $a1, $a0
    /* nop */                                                   // 0x006a0520: nop 
    /* nop */                                                   // 0x006a0524: nop 
    a0 = lo;                                                    // 0x006a0528: mflo $a0
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006a052c: div $zero, $v1, $a0
    /* nop */                                                   // 0x006a0530: nop 
    /* nop */                                                   // 0x006a0534: nop 
    v1 = lo;                                                    // 0x006a0538: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a053c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a0540: dsra32 $v1, $v1, 0x10
    v1 = a2 + v1;                                               // 0x006a0544: addu $v1, $a2, $v1
    *(uint16_t*)((s4) + 0xd48) = v1;                            // 0x006a0548: sh $v1, 0xd48($s4)
label_0x6a054c:
    v1 = *(int16_t*)((s4) + 0xd48);                             // 0x006a054c: lh $v1, 0xd48($s4)
    at = (v1 < 0x3001) ? 1 : 0;                                 // 0x006a0550: slti $at, $v1, 0x3001
    if (at != 0) goto label_0x6a0788;                           // 0x006a0554: bnez $at, 0x6a0788
    v1 = 0x3000;                                                // 0x006a0558: addiu $v1, $zero, 0x3000
    goto label_0x6a0788;                                        // 0x006a055c: b 0x6a0788
    *(uint16_t*)((s4) + 0xd48) = v1;                            // 0x006a0560: sh $v1, 0xd48($s4)
label_0x6a0564:
    goto label_0x6a0788;                                        // 0x006a0564: b 0x6a0788
    *(uint16_t*)((s4) + 0xd48) = 0;                             // 0x006a0568: sh $zero, 0xd48($s4)
label_0x6a056c:
    a0 = *(int8_t*)((s4) + 0xd69);                              // 0x006a056c: lb $a0, 0xd69($s4)
    v1 = -1;                                                    // 0x006a0570: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x6a05a0;                          // 0x006a0574: beq $a0, $v1, 0x6a05a0
    v1 = 1;                                                     // 0x006a0578: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6a058c;                          // 0x006a057c: beq $a0, $v1, 0x6a058c
    /* nop */                                                   // 0x006a0580: nop 
    goto label_0x6a05b4;                                        // 0x006a0584: b 0x6a05b4
    *(uint16_t*)((s4) + 0xd46) = 0;                             // 0x006a0588: sh $zero, 0xd46($s4)
label_0x6a058c:
    a0 = 0x1000;                                                // 0x006a058c: addiu $a0, $zero, 0x1000
    v1 = 0x2000;                                                // 0x006a0590: addiu $v1, $zero, 0x2000
    *(uint16_t*)((s4) + 0xd46) = a0;                            // 0x006a0594: sh $a0, 0xd46($s4)
    goto label_0x6a0788;                                        // 0x006a0598: b 0x6a0788
    *(uint16_t*)((s4) + 0xd48) = v1;                            // 0x006a059c: sh $v1, 0xd48($s4)
label_0x6a05a0:
    a0 = -0x400;                                                // 0x006a05a0: addiu $a0, $zero, -0x400
    v1 = 0x3000;                                                // 0x006a05a4: addiu $v1, $zero, 0x3000
    *(uint16_t*)((s4) + 0xd46) = a0;                            // 0x006a05a8: sh $a0, 0xd46($s4)
    goto label_0x6a0788;                                        // 0x006a05ac: b 0x6a0788
    *(uint16_t*)((s4) + 0xd48) = v1;                            // 0x006a05b0: sh $v1, 0xd48($s4)
label_0x6a05b4:
    goto label_0x6a0788;                                        // 0x006a05b4: b 0x6a0788
    *(uint16_t*)((s4) + 0xd48) = 0;                             // 0x006a05b8: sh $zero, 0xd48($s4)
label_0x6a05bc:
    a0 = *(int8_t*)((s4) + 0xd69);                              // 0x006a05bc: lb $a0, 0xd69($s4)
    v1 = -1;                                                    // 0x006a05c0: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x6a06ac;                          // 0x006a05c4: beq $a0, $v1, 0x6a06ac
    v1 = 1;                                                     // 0x006a05c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6a05dc;                          // 0x006a05cc: beq $a0, $v1, 0x6a05dc
    /* nop */                                                   // 0x006a05d0: nop 
    goto label_0x6a077c;                                        // 0x006a05d4: b 0x6a077c
    *(uint16_t*)((s4) + 0xd46) = 0;                             // 0x006a05d8: sh $zero, 0xd46($s4)
label_0x6a05dc:
    FPU_F1 = *(float*)((s4) + 0x1e4);  // Load float            // 0x006a05dc: lwc1 $f1, 0x1e4($s4)
    v1 = 0x4238 << 16;                                          // 0x006a05e0: lui $v1, 0x4238
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a05e4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a05e8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a05ec: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a0788;                          // 0x006a05f0: bc1t 0x6a0788
    /* nop */                                                   // 0x006a05f4: nop 
    a2 = *(int16_t*)((s4) + 0xd46);                             // 0x006a05f8: lh $a2, 0xd46($s4)
    if (a2 <= 0) goto label_0x6a0640;                           // 0x006a05fc: blez $a2, 0x6a0640
    /* nop */                                                   // 0x006a0600: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a0604: lbu $a0, -0x5f20($gp)
    a1 = 0x50;                                                  // 0x006a0608: addiu $a1, $zero, 0x50
    v1 = 0x1000;                                                // 0x006a060c: addiu $v1, $zero, 0x1000
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006a0610: div $zero, $a1, $a0
    /* nop */                                                   // 0x006a0614: nop 
    /* nop */                                                   // 0x006a0618: nop 
    a0 = lo;                                                    // 0x006a061c: mflo $a0
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006a0620: div $zero, $v1, $a0
    /* nop */                                                   // 0x006a0624: nop 
    /* nop */                                                   // 0x006a0628: nop 
    v1 = lo;                                                    // 0x006a062c: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a0630: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a0634: dsra32 $v1, $v1, 0x10
    v1 = a2 - v1;                                               // 0x006a0638: subu $v1, $a2, $v1
    *(uint16_t*)((s4) + 0xd46) = v1;                            // 0x006a063c: sh $v1, 0xd46($s4)
label_0x6a0640:
    v1 = *(int16_t*)((s4) + 0xd46);                             // 0x006a0640: lh $v1, 0xd46($s4)
    if (v1 >= 0) goto label_0x6a0650;                           // 0x006a0644: bgez $v1, 0x6a0650
    /* nop */                                                   // 0x006a0648: nop 
    *(uint16_t*)((s4) + 0xd46) = 0;                             // 0x006a064c: sh $zero, 0xd46($s4)
label_0x6a0650:
    a2 = *(int16_t*)((s4) + 0xd48);                             // 0x006a0650: lh $a2, 0xd48($s4)
    if (a2 <= 0) goto label_0x6a0698;                           // 0x006a0654: blez $a2, 0x6a0698
    /* nop */                                                   // 0x006a0658: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a065c: lbu $a0, -0x5f20($gp)
    a1 = 0x50;                                                  // 0x006a0660: addiu $a1, $zero, 0x50
    v1 = 0x2000;                                                // 0x006a0664: addiu $v1, $zero, 0x2000
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006a0668: div $zero, $a1, $a0
    /* nop */                                                   // 0x006a066c: nop 
    /* nop */                                                   // 0x006a0670: nop 
    a0 = lo;                                                    // 0x006a0674: mflo $a0
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006a0678: div $zero, $v1, $a0
    /* nop */                                                   // 0x006a067c: nop 
    /* nop */                                                   // 0x006a0680: nop 
    v1 = lo;                                                    // 0x006a0684: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a0688: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a068c: dsra32 $v1, $v1, 0x10
    v1 = a2 - v1;                                               // 0x006a0690: subu $v1, $a2, $v1
    *(uint16_t*)((s4) + 0xd48) = v1;                            // 0x006a0694: sh $v1, 0xd48($s4)
label_0x6a0698:
    v1 = *(int16_t*)((s4) + 0xd48);                             // 0x006a0698: lh $v1, 0xd48($s4)
    if (v1 >= 0) goto label_0x6a0788;                           // 0x006a069c: bgez $v1, 0x6a0788
    /* nop */                                                   // 0x006a06a0: nop 
    goto label_0x6a0788;                                        // 0x006a06a4: b 0x6a0788
    *(uint16_t*)((s4) + 0xd48) = 0;                             // 0x006a06a8: sh $zero, 0xd48($s4)
label_0x6a06ac:
    FPU_F1 = *(float*)((s4) + 0x1e4);  // Load float            // 0x006a06ac: lwc1 $f1, 0x1e4($s4)
    v1 = 0x4238 << 16;                                          // 0x006a06b0: lui $v1, 0x4238
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a06b4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a06b8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a06bc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a0788;                          // 0x006a06c0: bc1t 0x6a0788
    /* nop */                                                   // 0x006a06c4: nop 
    a2 = *(int16_t*)((s4) + 0xd46);                             // 0x006a06c8: lh $a2, 0xd46($s4)
    if (a2 >= 0) goto label_0x6a0710;                           // 0x006a06cc: bgez $a2, 0x6a0710
    /* nop */                                                   // 0x006a06d0: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a06d4: lbu $a0, -0x5f20($gp)
    a1 = 0x50;                                                  // 0x006a06d8: addiu $a1, $zero, 0x50
    v1 = 0 | 0xfc00;                                            // 0x006a06dc: ori $v1, $zero, 0xfc00
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006a06e0: div $zero, $a1, $a0
    /* nop */                                                   // 0x006a06e4: nop 
    /* nop */                                                   // 0x006a06e8: nop 
    a0 = lo;                                                    // 0x006a06ec: mflo $a0
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006a06f0: div $zero, $v1, $a0
    /* nop */                                                   // 0x006a06f4: nop 
    /* nop */                                                   // 0x006a06f8: nop 
    v1 = lo;                                                    // 0x006a06fc: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a0700: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a0704: dsra32 $v1, $v1, 0x10
    v1 = a2 + v1;                                               // 0x006a0708: addu $v1, $a2, $v1
    *(uint16_t*)((s4) + 0xd46) = v1;                            // 0x006a070c: sh $v1, 0xd46($s4)
label_0x6a0710:
    v1 = *(int16_t*)((s4) + 0xd46);                             // 0x006a0710: lh $v1, 0xd46($s4)
    if (v1 <= 0) goto label_0x6a0720;                           // 0x006a0714: blez $v1, 0x6a0720
    /* nop */                                                   // 0x006a0718: nop 
    *(uint16_t*)((s4) + 0xd46) = 0;                             // 0x006a071c: sh $zero, 0xd46($s4)
label_0x6a0720:
    a2 = *(int16_t*)((s4) + 0xd48);                             // 0x006a0720: lh $a2, 0xd48($s4)
    if (a2 <= 0) goto label_0x6a0768;                           // 0x006a0724: blez $a2, 0x6a0768
    /* nop */                                                   // 0x006a0728: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a072c: lbu $a0, -0x5f20($gp)
    a1 = 0x50;                                                  // 0x006a0730: addiu $a1, $zero, 0x50
    v1 = 0x3000;                                                // 0x006a0734: addiu $v1, $zero, 0x3000
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006a0738: div $zero, $a1, $a0
    /* nop */                                                   // 0x006a073c: nop 
    /* nop */                                                   // 0x006a0740: nop 
    a0 = lo;                                                    // 0x006a0744: mflo $a0
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006a0748: div $zero, $v1, $a0
    /* nop */                                                   // 0x006a074c: nop 
    /* nop */                                                   // 0x006a0750: nop 
    v1 = lo;                                                    // 0x006a0754: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a0758: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a075c: dsra32 $v1, $v1, 0x10
    v1 = a2 - v1;                                               // 0x006a0760: subu $v1, $a2, $v1
    *(uint16_t*)((s4) + 0xd48) = v1;                            // 0x006a0764: sh $v1, 0xd48($s4)
label_0x6a0768:
    v1 = *(int16_t*)((s4) + 0xd48);                             // 0x006a0768: lh $v1, 0xd48($s4)
    if (v1 >= 0) goto label_0x6a0788;                           // 0x006a076c: bgez $v1, 0x6a0788
    /* nop */                                                   // 0x006a0770: nop 
    goto label_0x6a0788;                                        // 0x006a0774: b 0x6a0788
    *(uint16_t*)((s4) + 0xd48) = 0;                             // 0x006a0778: sh $zero, 0xd48($s4)
label_0x6a077c:
    goto label_0x6a0788;                                        // 0x006a077c: b 0x6a0788
    *(uint16_t*)((s4) + 0xd48) = 0;                             // 0x006a0780: sh $zero, 0xd48($s4)
label_0x6a0784:
    *(uint16_t*)((s4) + 0xd48) = 0;                             // 0x006a0784: sh $zero, 0xd48($s4)
label_0x6a0788:
    FPU_F0 = s6;  // move to FPU (bit copy)                     // 0x006a0788: mtc1 $s6, $f0
    /* nop */                                                   // 0x006a078c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a0790: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x170) = FPU_F0;  // Store float           // 0x006a0794: swc1 $f0, 0x170($s4)
label_0x6a0798:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006a0798: ld $ra, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006a079c: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x006a07a0: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x006a07a4: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x006a07a8: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006a07ac: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006a07b0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006a07b4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006a07b8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006a07bc: lq $s0, 0x10($sp)
    return;                                                     // 0x006a07c0: jr $ra
    sp = sp + 0xd0;                                             // 0x006a07c4: addiu $sp, $sp, 0xd0
}