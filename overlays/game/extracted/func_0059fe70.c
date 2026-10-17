void func_0059fe70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059fe70: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x0059fe74: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059fe78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059fe7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059fe80: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0059fe84: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0059fe88: move $s0, $a0
    v1 = v1 | 8;                                                // 0x0059fe8c: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0059fe90: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0059fe94: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059fe98: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x59fea8;                           // 0x0059fe9c: beqz $v0, 0x59fea8
    /* nop */                                                   // 0x0059fea0: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059fea4: sb $zero, 0xa($s0)
label_0x59fea8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059fea8: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x0059feac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a003c;                          // 0x0059feb0: beq $a0, $v1, 0x5a003c
    a1 = 1;                                                     // 0x0059feb4: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a0014;                          // 0x0059feb8: beq $a0, $a1, 0x5a0014
    /* nop */                                                   // 0x0059febc: nop 
    if (a0 == 0) goto label_0x59fed0;                           // 0x0059fec0: beqz $a0, 0x59fed0
    v1 = a0 + 1;                                                // 0x0059fec4: addiu $v1, $a0, 1
    goto label_0x5a0098;                                        // 0x0059fec8: b 0x5a0098
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059fecc: ld $ra, 0x20($sp)
label_0x59fed0:
    v0 = 0x90;                                                  // 0x0059fed0: addiu $v0, $zero, 0x90
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059fed4: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0059fed8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0059fedc: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0059fee0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0059fee4: sb $a1, 0xd14($s0)
    a1 = *(uint8_t*)((s0) + 0x149);                             // 0x0059fee8: lbu $a1, 0x149($s0)
    func_006372c0();  // 6372c0                                 // 0x0059feec: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x148);                             // 0x0059fef0: lbu $a0, 0x148($s0)
    if (v0 != 0) goto label_0x59ff54;                           // 0x0059fef4: bnez $v0, 0x59ff54
    a0 = s0 + 0x38;                                             // 0x0059fef8: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0059fefc: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0059ff00: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0059ff04: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0059ff08: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0059ff0c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0059ff10: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0059ff14: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0059ff18: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059ff1c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059ff20: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059ff24: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059ff28: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0059ff2c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0059ff30: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059ff34: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059ff38: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059ff3c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059ff40: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059ff44: jal 0x55efb0
    a0 = s0;                                                    // 0x0059ff48: move $a0, $s0
    goto label_0x5a0094;                                        // 0x0059ff4c: b 0x5a0094
    /* nop */                                                   // 0x0059ff50: nop 
label_0x59ff54:
    func_00349ed0();  // 349ed0                                 // 0x0059ff54: jal 0x349ed0
    a1 = v0 + 0x38;                                             // 0x0059ff58: addiu $a1, $v0, 0x38
    s1 = (int64_t)v0 << 0x30;                                   // 0x0059ff5c: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0059ff60: lh $v0, 0x92($s0)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0059ff64: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x0059ff68: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059ff6c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059ff70: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059ff74: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x0059ff78: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0059ff7c: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x0059ff80: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059ff84: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059ff88: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0059ff8c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x59ffb0;                         // 0x0059ff90: bc1f 0x59ffb0
    /* nop */                                                   // 0x0059ff94: nop 
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0059ff98: lbu $v0, 0xbb1($s0)
    v0 = v0 << 1;                                               // 0x0059ff9c: sll $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = s1;                             // 0x0059ffa0: sh $s1, 0x92($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059ffa4: dsll32 $v0, $v0, 0x10
    goto label_0x59ffd0;                                        // 0x0059ffa8: b 0x59ffd0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059ffac: dsra32 $v0, $v0, 0x10
label_0x59ffb0:
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0059ffb0: lbu $v1, 0xbb1($s0)
    v0 = s1 + 0x7fff;                                           // 0x0059ffb4: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x0059ffb8: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0059ffbc: sh $v0, 0x92($s0)
    v0 = v1 << 1;                                               // 0x0059ffc0: sll $v0, $v1, 1
    v0 = v0 + 1;                                                // 0x0059ffc4: addiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059ffc8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059ffcc: dsra32 $v0, $v0, 0x10
label_0x59ffd0:
    v1 = 0x4120 << 16;                                          // 0x0059ffd0: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059ffd4: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x0059ffd8: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059ffdc: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059ffe0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0059ffe4: move $a0, $s0
    v1 = v0 << 3;                                               // 0x0059ffe8: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x0059ffec: lui $v0, 0x72
    v0 = 0x00718f50;  // v0 + -0x70b0                           // 0x0059fff0: addiu $v0, $v0, -0x70b0
    func_005a4ff0();  // 5a4ff0                                 // 0x0059fff4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0059fff8: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x0059fffc: jal 0x1b8430
    a0 = s0;                                                    // 0x005a0000: move $a0, $s0
    func_00637370();  // 637370                                 // 0x005a0004: jal 0x637370
    a0 = s0;                                                    // 0x005a0008: move $a0, $s0
    goto label_0x5a0094;                                        // 0x005a000c: b 0x5a0094
    /* nop */                                                   // 0x005a0010: nop 
label_0x5a0014:
    v0 = 0x3f80 << 16;                                          // 0x005a0014: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a0018: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a001c: jal 0x55eb00
    a0 = s0;                                                    // 0x005a0020: move $a0, $s0
    if (v0 == 0) goto label_0x5a0094;                           // 0x005a0024: beqz $v0, 0x5a0094
    /* nop */                                                   // 0x005a0028: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a002c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005a0030: addiu $v1, $v1, 1
    goto label_0x5a0094;                                        // 0x005a0034: b 0x5a0094
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a0038: sb $v1, 0xa($s0)
label_0x5a003c:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a003c: lw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x005a0040: move $a0, $s0
    a1 = 0;                                                     // 0x005a0044: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x005a0048: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a004c: sw $v0, 0xbb8($s0)
    func_005ca1f0();  // 5ca1f0                                 // 0x005a0050: jal 0x5ca1f0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a0054: sh $zero, 0x540($s0)
    v1 = 0xa0;                                                  // 0x005a0058: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x005a005c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x005a0060: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x005a0064: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a0068: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005a006c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a0070: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a0074: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a0078: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x005a007c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x005a0080: jal 0x65d140
    a1 = 1;                                                     // 0x005a0084: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a0088: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a008c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a0090: sw $zero, 0x4ec($s0)
label_0x5a0094:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a0094: ld $ra, 0x20($sp)
label_0x5a0098:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a0098: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a009c: lq $s0, 0($sp)
    return;                                                     // 0x005a00a0: jr $ra
    sp = sp + 0x30;                                             // 0x005a00a4: addiu $sp, $sp, 0x30
}