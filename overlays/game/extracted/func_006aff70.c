void func_006aff70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006aff70: addiu $sp, $sp, -0x80
    v1 = 0xc;                                                   // 0x006aff74: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006aff78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006aff7c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006aff80: move $s1, $a0
    a0 = sp + 0x30;                                             // 0x006aff84: addiu $a0, $sp, 0x30
    if (a0 == 0) goto label_0x6affac;                           // 0x006aff88: beqz $a0, 0x6affac
    *(vec128_t*)(sp) = s0;                                      // 0x006aff8c: sq $s0, 0($sp)
label_0x6aff90:
    *(uint8_t*)(a0) = 0;                                        // 0x006aff90: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x006aff94: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x006aff98: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006aff9c: nop 
    /* nop */                                                   // 0x006affa0: nop 
    if (v1 != 0) goto label_0x6aff90;                           // 0x006affa4: bnez $v1, 0x6aff90
    /* nop */                                                   // 0x006affa8: nop 
label_0x6affac:
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x006affac: lbu $v1, 4($s1)
    if (v1 != 0) goto label_0x6b01dc;                           // 0x006affb0: bnez $v1, 0x6b01dc
    a0 = s1 + 0xc0;                                             // 0x006affb4: addiu $a0, $s1, 0xc0
    func_00191a70();  // 191a70                                 // 0x006affb8: jal 0x191a70
    /* nop */                                                   // 0x006affbc: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006affc0: mtc1 $zero, $f1
    /* nop */                                                   // 0x006affc4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006affc8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6b01dc;                          // 0x006affcc: bc1t 0x6b01dc
    /* nop */                                                   // 0x006affd0: nop 
    v0 = 0x4302 << 16;                                          // 0x006affd4: lui $v0, 0x4302
    a0 = sp + 0x40;                                             // 0x006affd8: addiu $a0, $sp, 0x40
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006affdc: mtc1 $v0, $f1
    a1 = s1 + 0xc0;                                             // 0x006affe0: addiu $a1, $s1, 0xc0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006affe4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006affe8: nop 
    /* nop */                                                   // 0x006affec: nop 
    func_003435d0();  // 3435d0                                 // 0x006afff0: jal 0x3435d0
    /* nop */                                                   // 0x006afff4: nop 
    a0 = sp + 0x50;                                             // 0x006afff8: addiu $a0, $sp, 0x50
    a1 = sp + 0x40;                                             // 0x006afffc: addiu $a1, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x006b0000: jal 0x3434f0
    a2 = s1 + 0x38;                                             // 0x006b0004: addiu $a2, $s1, 0x38
    a0 = s1 + 0x38;                                             // 0x006b0008: addiu $a0, $s1, 0x38
    a1 = sp + 0x50;                                             // 0x006b000c: addiu $a1, $sp, 0x50
    a2 = sp + 0x70;                                             // 0x006b0010: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x006b0014: addiu $a3, $sp, 0x60
    t0 = -1;                                                    // 0x006b0018: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x006b001c: move $t1, $zero
    func_00549660();  // 549660                                 // 0x006b0020: jal 0x549660
    t2 = sp + 0x7c;                                             // 0x006b0024: addiu $t2, $sp, 0x7c
    if (v0 == 0) goto label_0x6b01dc;                           // 0x006b0028: beqz $v0, 0x6b01dc
    a0 = s1;                                                    // 0x006b002c: move $a0, $s1
    func_006b1530();  // 6b1530                                 // 0x006b0030: jal 0x6b1530
    a1 = sp + 0x70;                                             // 0x006b0034: addiu $a1, $sp, 0x70
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006b0038: lh $v1, 0x92($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x006b003c: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006b0040: dsra32 $a0, $a0, 0x10
    a1 = *(int32_t*)((sp) + 0x7c);                              // 0x006b0044: lw $a1, 0x7c($sp)
    v1 = a0 - v1;                                               // 0x006b0048: subu $v1, $a0, $v1
    a0 = (int64_t)v1 << 0x30;                                   // 0x006b004c: dsll32 $a0, $v1, 0x10
    v1 = a1 & 1;                                                // 0x006b0050: andi $v1, $a1, 1
    if (v1 == 0) goto label_0x6b01dc;                           // 0x006b0054: beqz $v1, 0x6b01dc
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006b0058: dsra32 $a0, $a0, 0x10
    v1 = 0x10 << 16;                                            // 0x006b005c: lui $v1, 0x10
    v1 = a1 & v1;                                               // 0x006b0060: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6b01dc;                           // 0x006b0064: beqz $v1, 0x6b01dc
    v1 = (int64_t)a0 << 0x30;                                   // 0x006b0068: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b006c: dsra32 $v1, $v1, 0x10
    at = (v1 < -0xfff) ? 1 : 0;                                 // 0x006b0070: slti $at, $v1, -0xfff
    if (at != 0) goto label_0x6b01dc;                           // 0x006b0074: bnez $at, 0x6b01dc
    at = (v1 < 0x1000) ? 1 : 0;                                 // 0x006b0078: slti $at, $v1, 0x1000
    if (at == 0) goto label_0x6b01dc;                           // 0x006b007c: beqz $at, 0x6b01dc
    /* nop */                                                   // 0x006b0080: nop 
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006b0084: lbu $v1, 8($s1)
    v0 = 7;                                                     // 0x006b0088: addiu $v0, $zero, 7
    *(uint8_t*)((s1) + 0xbfc) = v1;                             // 0x006b008c: sb $v1, 0xbfc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006b0090: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v1;                             // 0x006b0094: sb $v1, 0xbfd($s1)
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x006b0098: lh $v1, 0x520($s1)
    *(uint16_t*)((s1) + 0xd48) = v1;                            // 0x006b009c: sh $v1, 0xd48($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006b00a0: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x006b00a4: sb $v1, 0xb($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006b00a8: sb $v0, 9($s1)
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006b00ac: lbu $v0, 0xbbb($s1)
    if (v0 != 0) goto label_0x6b00c4;                           // 0x006b00b0: bnez $v0, 0x6b00c4
    s0 = 0;                                                     // 0x006b00b4: move $s0, $zero
    v0 = 2;                                                     // 0x006b00b8: addiu $v0, $zero, 2
    goto label_0x6b00cc;                                        // 0x006b00bc: b 0x6b00cc
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006b00c0: sb $v0, 0xa($s1)
label_0x6b00c4:
    v0 = 3;                                                     // 0x006b00c4: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006b00c8: sb $v0, 0xa($s1)
label_0x6b00cc:
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006b00cc: lbu $v1, 0xbbb($s1)
    v0 = 2;                                                     // 0x006b00d0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6b0124;                          // 0x006b00d4: bne $v1, $v0, 0x6b0124
    a0 = sp + 0x60;                                             // 0x006b00d8: addiu $a0, $sp, 0x60
    a0 = s1 + 0xd18;                                            // 0x006b00dc: addiu $a0, $s1, 0xd18
    func_00191ba0();  // 191ba0                                 // 0x006b00e0: jal 0x191ba0
    a1 = sp + 0x60;                                             // 0x006b00e4: addiu $a1, $sp, 0x60
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006b00e8: mtc1 $zero, $f1
    /* nop */                                                   // 0x006b00ec: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x006b00f0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x6b0114;                         // 0x006b00f4: bc1f 0x6b0114
    a0 = sp + 0x30;                                             // 0x006b00f8: addiu $a0, $sp, 0x30
    a0 = sp + 0x60;                                             // 0x006b00fc: addiu $a0, $sp, 0x60
    func_00349ed0();  // 349ed0                                 // 0x006b0100: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x006b0104: addiu $a1, $sp, 0x30
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006b0108: sh $v0, 0x92($s1)
    goto label_0x6b0130;                                        // 0x006b010c: b 0x6b0130
    s0 = 1;                                                     // 0x006b0110: addiu $s0, $zero, 1
label_0x6b0114:
    func_00349ed0();  // 349ed0                                 // 0x006b0114: jal 0x349ed0
    a1 = sp + 0x60;                                             // 0x006b0118: addiu $a1, $sp, 0x60
    goto label_0x6b0130;                                        // 0x006b011c: b 0x6b0130
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006b0120: sh $v0, 0x92($s1)
label_0x6b0124:
    func_00349ed0();  // 349ed0                                 // 0x006b0124: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x006b0128: addiu $a1, $sp, 0x30
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006b012c: sh $v0, 0x92($s1)
label_0x6b0130:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x006b0130: lhu $v1, 0x546($s1)
    v0 = 0x4303 << 16;                                          // 0x006b0134: lui $v0, 0x4303
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006b0138: mtc1 $v0, $f2
    a0 = s1;                                                    // 0x006b013c: move $a0, $s1
    v0 = v1 | 1;                                                // 0x006b0140: ori $v0, $v1, 1
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x006b0144: sh $v0, 0x546($s1)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x006b0148: lwc1 $f0, 0x60($sp)
    FPU_F1 = *(float*)((sp) + 0x70);  // Load float             // 0x006b014c: lwc1 $f1, 0x70($sp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006b0150: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b0154: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006b0158: swc1 $f0, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x64);  // Load float             // 0x006b015c: lwc1 $f0, 0x64($sp)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x006b0160: lwc1 $f1, 0x74($sp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006b0164: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b0168: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006b016c: swc1 $f0, 0x3c($s1)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x006b0170: lwc1 $f0, 0x68($sp)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x006b0174: lwc1 $f1, 0x78($sp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006b0178: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006b017c: add.s $f0, $f1, $f0
    func_006afe70();  // 6afe70                                 // 0x006b0180: jal 0x6afe70
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006b0184: swc1 $f0, 0x40($s1)
    if (s0 == 0) goto label_0x6b01a0;                           // 0x006b0188: beqz $s0, 0x6b01a0
    v1 = 7;                                                     // 0x006b018c: addiu $v1, $zero, 7
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006b0190: lh $v1, 0x92($s1)
    v1 = v1 + -0x8000;                                          // 0x006b0194: addiu $v1, $v1, -0x8000
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x006b0198: sh $v1, 0x92($s1)
    v1 = 7;                                                     // 0x006b019c: addiu $v1, $zero, 7
label_0x6b01a0:
    a0 = sp + 0x70;                                             // 0x006b01a0: addiu $a0, $sp, 0x70
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x006b01a4: sb $v1, 0xc54($s1)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x006b01a8: lwc1 $f2, 0($a0)
    v1 = sp + 0x60;                                             // 0x006b01ac: addiu $v1, $sp, 0x60
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x006b01b0: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006b01b4: lwc1 $f0, 8($a0)
    *(float*)((s1) + 0xd24) = FPU_F2;  // Store float           // 0x006b01b8: swc1 $f2, 0xd24($s1)
    *(float*)((s1) + 0xd28) = FPU_F1;  // Store float           // 0x006b01bc: swc1 $f1, 0xd28($s1)
    *(float*)((s1) + 0xd2c) = FPU_F0;  // Store float           // 0x006b01c0: swc1 $f0, 0xd2c($s1)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006b01c4: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006b01c8: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006b01cc: lwc1 $f0, 8($v1)
    *(float*)((s1) + 0xd18) = FPU_F2;  // Store float           // 0x006b01d0: swc1 $f2, 0xd18($s1)
    *(float*)((s1) + 0xd1c) = FPU_F1;  // Store float           // 0x006b01d4: swc1 $f1, 0xd1c($s1)
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x006b01d8: swc1 $f0, 0xd20($s1)
label_0x6b01dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b01dc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b01e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b01e4: lq $s0, 0($sp)
    return;                                                     // 0x006b01e8: jr $ra
    sp = sp + 0x80;                                             // 0x006b01ec: addiu $sp, $sp, 0x80
}