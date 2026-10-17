void func_0070ae60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0070ae60: addiu $sp, $sp, -0xa0
    v1 = 2;                                                     // 0x0070ae64: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0070ae68: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0070ae6c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0070ae70: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0070ae74: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0070ae78: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0070ae7c: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070ae80: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070ae84: sq $s1, 0x10($sp)
    s2 = 0x47 << 16;                                            // 0x0070ae88: lui $s2, 0x47
    *(vec128_t*)(sp) = s0;                                      // 0x0070ae8c: sq $s0, 0($sp)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x0070ae90: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x70b0f8;                          // 0x0070ae94: beq $a0, $v1, 0x70b0f8
    s2 = 0x004747e0;  // s2 + 0x47e0                            // 0x0070ae98: addiu $s2, $s2, 0x47e0
    v1 = 1;                                                     // 0x0070ae9c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x70af20;                          // 0x0070aea0: beq $a0, $v1, 0x70af20
    s3 = 0;                                                     // 0x0070aea4: move $s3, $zero
    if (a0 == 0) goto label_0x70aeb8;                           // 0x0070aea8: beqz $a0, 0x70aeb8
    /* nop */                                                   // 0x0070aeac: nop 
    goto label_0x70b144;                                        // 0x0070aeb0: b 0x70b144
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0070aeb4: ld $ra, 0x70($sp)
label_0x70aeb8:
    v0 = a0 + 1;                                                // 0x0070aeb8: addiu $v0, $a0, 1
    a1 = s4 + 0x30;                                             // 0x0070aebc: addiu $a1, $s4, 0x30
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x0070aec0: sb $v0, 8($s4)
    a0 = 8;                                                     // 0x0070aec4: addiu $a0, $zero, 8
    *(uint16_t*)((s4) + 0xc) = 0;                               // 0x0070aec8: sh $zero, 0xc($s4)
    *(uint16_t*)((s4) + 0xe) = 0;                               // 0x0070aecc: sh $zero, 0xe($s4)
    v0 = *(uint8_t*)((s4) + 6);                                 // 0x0070aed0: lbu $v0, 6($s4)
    v0 = v0 << 6;                                               // 0x0070aed4: sll $v0, $v0, 6
    v0 = v0 + s2;                                               // 0x0070aed8: addu $v0, $v0, $s2
    a2 = v0 + 0xb20;                                            // 0x0070aedc: addiu $a2, $v0, 0xb20
label_0x70aee0:
    v1 = *(int32_t*)(a2);                                       // 0x0070aee0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0070aee4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0070aee8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0070aeec: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0070aef0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0070aef4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x70aee0;                            // 0x0070aef8: bgtz $a0, 0x70aee0
    a1 = a1 + 8;                                                // 0x0070aefc: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s4) + 6);                                 // 0x0070af00: lbu $a0, 6($s4)
    func_005a8e50();  // 5a8e50                                 // 0x0070af04: jal 0x5a8e50
    a1 = s4 + 0x30;                                             // 0x0070af08: addiu $a1, $s4, 0x30
    a0 = 0;                                                     // 0x0070af0c: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x0070af10: jal 0x1b8170
    a1 = 0x70;                                                  // 0x0070af14: addiu $a1, $zero, 0x70
    goto label_0x70b140;                                        // 0x0070af18: b 0x70b140
    /* nop */                                                   // 0x0070af1c: nop 
label_0x70af20:
    s1 = sp + 0x94;                                             // 0x0070af20: addiu $s1, $sp, 0x94
    s0 = sp + 0x98;                                             // 0x0070af24: addiu $s0, $sp, 0x98
    s5 = sp + 0x84;                                             // 0x0070af28: addiu $s5, $sp, 0x84
    goto label_0x70b0d0;                                        // 0x0070af2c: b 0x70b0d0
    s6 = sp + 0x88;                                             // 0x0070af30: addiu $s6, $sp, 0x88
label_0x70af34:
    v1 = *(int16_t*)((s4) + 0xe);                               // 0x0070af34: lh $v1, 0xe($s4)
    v0 = g_0024a5ec;  // Global at 0x0024a5ec (gp-0x6b04)       // 0x0070af38: lw $v0, -0x6b04($gp)
    a0 = *(int16_t*)((s4) + 0xc);                               // 0x0070af3c: lh $a0, 0xc($s4)
    v1 = v1 << 3;                                               // 0x0070af40: sll $v1, $v1, 3
    a2 = v0 + v1;                                               // 0x0070af44: addu $a2, $v0, $v1
    a1 = *(int32_t*)((a2) + 4);                                 // 0x0070af48: lw $a1, 4($a2)
    v0 = a0 + 1;                                                // 0x0070af4c: addiu $v0, $a0, 1
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x0070af50: lwc1 $f2, 0($a2)
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x0070af54: lw $v1, 0xc($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x0070af58: lwc1 $f1, 8($a2)
    a0 = a0 - a1;                                               // 0x0070af5c: subu $a0, $a0, $a1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0070af60: mtc1 $a0, $f0
    *(uint16_t*)((s4) + 0xc) = v0;                              // 0x0070af64: sh $v0, 0xc($s4)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0070af68: sub.s $f1, $f1, $f2
    a0 = v1 - a1;                                               // 0x0070af6c: subu $a0, $v1, $a1
    v0 = *(int16_t*)((s4) + 0xc);                               // 0x0070af70: lh $v0, 0xc($s4)
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x0070af74: lw $v1, 0xc($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070af78: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0070af7c: mul.s $f1, $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0070af80: mtc1 $a0, $f0
    /* nop */                                                   // 0x0070af84: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070af88: cvt.s.w $f0, $f0
    FPU_F3 = FPU_F1 / FPU_F0;                                   // 0x0070af8c: div.s $f3, $f1, $f0
    /* nop */                                                   // 0x0070af90: nop 
    at = (v0 < v1) ? 1 : 0;                                     // 0x0070af94: slt $at, $v0, $v1
    if (at != 0) goto label_0x70afb0;                           // 0x0070af98: bnez $at, 0x70afb0
    FPU_F3 = FPU_F3 + FPU_F2;                                   // 0x0070af9c: add.s $f3, $f3, $f2
    v0 = *(int16_t*)((s4) + 0xe);                               // 0x0070afa0: lh $v0, 0xe($s4)
    a2 = a2 + 8;                                                // 0x0070afa4: addiu $a2, $a2, 8
    v0 = v0 + 1;                                                // 0x0070afa8: addiu $v0, $v0, 1
    *(uint16_t*)((s4) + 0xe) = v0;                              // 0x0070afac: sh $v0, 0xe($s4)
label_0x70afb0:
    v0 = *(int32_t*)((a2) + 0xc);                               // 0x0070afb0: lw $v0, 0xc($a2)
    if (v0 >= 0) goto label_0x70afc8;                           // 0x0070afb4: bgez $v0, 0x70afc8
    /* nop */                                                   // 0x0070afb8: nop 
    v0 = *(uint8_t*)((s4) + 8);                                 // 0x0070afbc: lbu $v0, 8($s4)
    v0 = v0 + 1;                                                // 0x0070afc0: addiu $v0, $v0, 1
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x0070afc4: sb $v0, 8($s4)
label_0x70afc8:
    v1 = *(int16_t*)((s4) + 0x12);                              // 0x0070afc8: lh $v1, 0x12($s4)
    v0 = g_0024a5e8;  // Global at 0x0024a5e8 (gp-0x6b08)       // 0x0070afcc: lw $v0, -0x6b08($gp)
    a0 = *(int16_t*)((s4) + 0x10);                              // 0x0070afd0: lh $a0, 0x10($s4)
    v1 = v1 << 3;                                               // 0x0070afd4: sll $v1, $v1, 3
    a1 = v0 + v1;                                               // 0x0070afd8: addu $a1, $v0, $v1
    a2 = *(int32_t*)((a1) + 4);                                 // 0x0070afdc: lw $a2, 4($a1)
    v0 = a0 + 1;                                                // 0x0070afe0: addiu $v0, $a0, 1
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x0070afe4: lwc1 $f2, 0($a1)
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x0070afe8: lw $v1, 0xc($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0070afec: lwc1 $f1, 8($a1)
    a0 = a0 - a2;                                               // 0x0070aff0: subu $a0, $a0, $a2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0070aff4: mtc1 $a0, $f0
    *(uint16_t*)((s4) + 0x10) = v0;                             // 0x0070aff8: sh $v0, 0x10($s4)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0070affc: sub.s $f1, $f1, $f2
    a0 = v1 - a2;                                               // 0x0070b000: subu $a0, $v1, $a2
    v0 = *(int16_t*)((s4) + 0x10);                              // 0x0070b004: lh $v0, 0x10($s4)
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x0070b008: lw $v1, 0xc($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070b00c: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0070b010: mul.s $f1, $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0070b014: mtc1 $a0, $f0
    /* nop */                                                   // 0x0070b018: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070b01c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0070b020: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0070b024: nop 
    at = (v0 < v1) ? 1 : 0;                                     // 0x0070b028: slt $at, $v0, $v1
    if (at != 0) goto label_0x70b040;                           // 0x0070b02c: bnez $at, 0x70b040
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0070b030: add.s $f0, $f0, $f2
    v0 = *(int16_t*)((s4) + 0x12);                              // 0x0070b034: lh $v0, 0x12($s4)
    v0 = v0 + 1;                                                // 0x0070b038: addiu $v0, $v0, 1
    *(uint16_t*)((s4) + 0x12) = v0;                             // 0x0070b03c: sh $v0, 0x12($s4)
label_0x70b040:
    *(float*)((sp) + 0x90) = FPU_F3;  // Store float            // 0x0070b040: swc1 $f3, 0x90($sp)
    a0 = sp + 0x80;                                             // 0x0070b044: addiu $a0, $sp, 0x80
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0070b048: swc1 $f0, 0($s1)
    a1 = sp + 0x90;                                             // 0x0070b04c: addiu $a1, $sp, 0x90
    a2 = s4 + 0x30;                                             // 0x0070b050: addiu $a2, $s4, 0x30
    func_00191780();  // 191780                                 // 0x0070b054: jal 0x191780
    *(uint32_t*)(s0) = 0;                                       // 0x0070b058: sw $zero, 0($s0)
    a0 = *(uint8_t*)((s4) + 6);                                 // 0x0070b05c: lbu $a0, 6($s4)
    v1 = s3 + 1;                                                // 0x0070b060: addiu $v1, $s3, 1
    s3 = (int64_t)v1 << 0x38;                                   // 0x0070b064: dsll32 $s3, $v1, 0x18
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x0070b068: lwc1 $f0, 0x80($sp)
    s3 = (int64_t)s3 >> 0x38;                                   // 0x0070b06c: dsra32 $s3, $s3, 0x18
    v1 = a0 << 6;                                               // 0x0070b070: sll $v1, $a0, 6
    v1 = s2 + v1;                                               // 0x0070b074: addu $v1, $s2, $v1
    FPU_F1 = *(float*)((v1) + 0xb50);  // Load float            // 0x0070b078: lwc1 $f1, 0xb50($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0070b07c: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x60) = FPU_F0;  // Store float            // 0x0070b080: swc1 $f0, 0x60($s4)
    v1 = *(uint8_t*)((s4) + 6);                                 // 0x0070b084: lbu $v1, 6($s4)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x0070b088: lwc1 $f0, 0($s5)
    v1 = v1 << 6;                                               // 0x0070b08c: sll $v1, $v1, 6
    v1 = s2 + v1;                                               // 0x0070b090: addu $v1, $s2, $v1
    FPU_F1 = *(float*)((v1) + 0xb54);  // Load float            // 0x0070b094: lwc1 $f1, 0xb54($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0070b098: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x64) = FPU_F0;  // Store float            // 0x0070b09c: swc1 $f0, 0x64($s4)
    v1 = *(uint8_t*)((s4) + 6);                                 // 0x0070b0a0: lbu $v1, 6($s4)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x0070b0a4: lwc1 $f0, 0($s6)
    v1 = v1 << 6;                                               // 0x0070b0a8: sll $v1, $v1, 6
    v1 = s2 + v1;                                               // 0x0070b0ac: addu $v1, $s2, $v1
    FPU_F1 = *(float*)((v1) + 0xb58);  // Load float            // 0x0070b0b0: lwc1 $f1, 0xb58($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0070b0b4: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x68) = FPU_F0;  // Store float            // 0x0070b0b8: swc1 $f0, 0x68($s4)
    v1 = *(uint8_t*)((s4) + 6);                                 // 0x0070b0bc: lbu $v1, 6($s4)
    v1 = v1 << 6;                                               // 0x0070b0c0: sll $v1, $v1, 6
    v1 = s2 + v1;                                               // 0x0070b0c4: addu $v1, $s2, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x0070b0c8: lwc1 $f0, 0xb5c($v1)
    *(float*)((s4) + 0x6c) = FPU_F0;  // Store float            // 0x0070b0cc: swc1 $f0, 0x6c($s4)
label_0x70b0d0:
    at = 0x31 << 16;                                            // 0x0070b0d0: lui $at, 0x31
    a0 = (int64_t)s3 << 0x38;                                   // 0x0070b0d4: dsll32 $a0, $s3, 0x18
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0070b0d8: lbu $v1, 0x37ac($at)
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0070b0dc: dsra32 $a0, $a0, 0x18
    v1 = v1 + 1;                                                // 0x0070b0e0: addiu $v1, $v1, 1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x0070b0e4: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x70af34;                           // 0x0070b0e8: bnez $v1, 0x70af34
    /* nop */                                                   // 0x0070b0ec: nop 
    goto label_0x70b140;                                        // 0x0070b0f0: b 0x70b140
    /* nop */                                                   // 0x0070b0f4: nop 
label_0x70b0f8:
    func_005a8ed0();  // 5a8ed0                                 // 0x0070b0f8: jal 0x5a8ed0
    a0 = *(uint8_t*)((s4) + 6);                                 // 0x0070b0fc: lbu $a0, 6($s4)
    v0 = *(uint8_t*)((s4) + 6);                                 // 0x0070b100: lbu $v0, 6($s4)
    a2 = s4 + 0x30;                                             // 0x0070b104: addiu $a2, $s4, 0x30
    a0 = 8;                                                     // 0x0070b108: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x0070b10c: sll $v0, $v0, 6
    v0 = v0 + s2;                                               // 0x0070b110: addu $v0, $v0, $s2
    a1 = v0 + 0xb20;                                            // 0x0070b114: addiu $a1, $v0, 0xb20
label_0x70b118:
    v1 = *(int32_t*)(a2);                                       // 0x0070b118: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0070b11c: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0070b120: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0070b124: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0070b128: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0070b12c: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x70b118;                            // 0x0070b130: bgtz $a0, 0x70b118
    a1 = a1 + 8;                                                // 0x0070b134: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x0070b138: jal 0x545800
    a0 = s4;                                                    // 0x0070b13c: move $a0, $s4
label_0x70b140:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0070b140: ld $ra, 0x70($sp)
label_0x70b144:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0070b144: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0070b148: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0070b14c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0070b150: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0070b154: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070b158: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070b15c: lq $s0, 0($sp)
    return;                                                     // 0x0070b160: jr $ra
    sp = sp + 0xa0;                                             // 0x0070b164: addiu $sp, $sp, 0xa0
}