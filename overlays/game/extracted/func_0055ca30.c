void func_0055ca30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055ca30: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x0055ca34: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055ca38: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055ca3c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055ca40: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0055ca44: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055ca48: lhu $v1, 0x546($a0)
    v1 = v1 | 0x1f;                                             // 0x0055ca4c: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055ca50: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0055ca54: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055ca58: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x55cabc;                           // 0x0055ca5c: beqz $v0, 0x55cabc
    /* nop */                                                   // 0x0055ca60: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055ca64: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055ca68: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055ca6c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055ca70: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055ca74: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055ca78: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055ca7c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055ca80: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055ca84: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055ca88: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055ca8c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055ca90: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055ca94: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055ca98: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055ca9c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055caa0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055caa4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055caa8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055caac: jal 0x55efb0
    a0 = s0;                                                    // 0x0055cab0: move $a0, $s0
    goto label_0x55cd54;                                        // 0x0055cab4: b 0x55cd54
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055cab8: ld $ra, 0x20($sp)
label_0x55cabc:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055cabc: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0055cac0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x55ccf8;                          // 0x0055cac4: beq $a0, $v1, 0x55ccf8
    v1 = 2;                                                     // 0x0055cac8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55cc20;                          // 0x0055cacc: beq $a0, $v1, 0x55cc20
    a1 = 1;                                                     // 0x0055cad0: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x55cb30;                          // 0x0055cad4: beq $a0, $a1, 0x55cb30
    /* nop */                                                   // 0x0055cad8: nop 
    if (a0 == 0) goto label_0x55caec;                           // 0x0055cadc: beqz $a0, 0x55caec
    v1 = a0 + 1;                                                // 0x0055cae0: addiu $v1, $a0, 1
    goto label_0x55cd50;                                        // 0x0055cae4: b 0x55cd50
    /* nop */                                                   // 0x0055cae8: nop 
label_0x55caec:
    v0 = 0x30;                                                  // 0x0055caec: addiu $v0, $zero, 0x30
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055caf0: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0055caf4: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055caf8: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055cafc: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0055cb00: sb $a1, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055cb04: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055cb08: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055cb0c: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0055cb10: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0055cb14: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0055cb18: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0055cb1c: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0055cb20: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0055cb24: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0055cb28: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0055cb2c: sh $v0, 0xc5c($s0)
label_0x55cb30:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055cb30: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055cb34: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055cb38: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055cb3c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055cb40: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0055cb44: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x0055cb48: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055cb4c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055cb50: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055cb54: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055cb58: jal 0x5a4ff0
    a1 = 0x00717970;  // a1 + 0x7970                            // 0x0055cb5c: addiu $a1, $a1, 0x7970
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0055cb60: lwc1 $f2, 0x38($s0)
    v0 = 0x41a0 << 16;                                          // 0x0055cb64: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0055cb68: lwc1 $f1, 0x3c($s0)
    at = 0x31 << 16;                                            // 0x0055cb6c: lui $at, 0x31
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0055cb70: lwc1 $f0, 0x40($s0)
    a1 = 0xa;                                                   // 0x0055cb74: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055cb78: mtc1 $v0, $f13
    v1 = 0x14;                                                  // 0x0055cb7c: addiu $v1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055cb80: mtc1 $zero, $f12
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x0055cb84: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x0055cb88: swc1 $f1, 0xc54($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0055cb8c: swc1 $f0, 0xc58($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0055cb90: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x0055cb94: sh $v0, 0xc5e($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055cb98: lbu $v0, 0x37ac($at)
    if (v0 == 0) a1 = v1;                                       // 0x0055cb9c: movz $a1, $v1, $v0
    *(uint16_t*)((s0) + 0x12) = a1;                             // 0x0055cba0: sh $a1, 0x12($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0055cba4: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x824);                             // 0x0055cba8: lw $a1, 0x824($v0)
    func_00192370();  // 192370                                 // 0x0055cbac: jal 0x192370
    a0 = sp + 0x30;                                             // 0x0055cbb0: addiu $a0, $sp, 0x30
    v1 = *(uint16_t*)((s0) + 0xc5c);                            // 0x0055cbb4: lhu $v1, 0xc5c($s0)
    v0 = 0x4780 << 16;                                          // 0x0055cbb8: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0055cbbc: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x30;                                             // 0x0055cbc0: addiu $a0, $sp, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055cbc4: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0055cbc8: mtc1 $v1, $f2
    /* nop */                                                   // 0x0055cbcc: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0055cbd0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0055cbd4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0055cbd8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0055cbdc: nop 
    /* nop */                                                   // 0x0055cbe0: nop 
    func_00191970();  // 191970                                 // 0x0055cbe4: jal 0x191970
    /* nop */                                                   // 0x0055cbe8: nop 
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x0055cbec: lwc1 $f1, 0xc44($s0)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0055cbf0: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055cbf4: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0055cbf8: swc1 $f0, 0xc44($s0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x0055cbfc: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 0xc48);  // Load float            // 0x0055cc00: lwc1 $f0, 0xc48($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055cc04: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0055cc08: swc1 $f0, 0xc48($s0)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x0055cc0c: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0055cc10: lwc1 $f0, 0xc4c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055cc14: add.s $f0, $f0, $f1
    goto label_0x55cd50;                                        // 0x0055cc18: b 0x55cd50
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0055cc1c: swc1 $f0, 0xc4c($s0)
label_0x55cc20:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055cc20: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x55ccd0;                           // 0x0055cc24: beqz $v0, 0x55ccd0
    at = 0x31 << 16;                                            // 0x0055cc28: lui $at, 0x31
    a3 = 0xa;                                                   // 0x0055cc2c: addiu $a3, $zero, 0xa
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055cc30: lbu $t0, 0x37ac($at)
    v1 = 0x14;                                                  // 0x0055cc34: addiu $v1, $zero, 0x14
    v0 = v0 + -1;                                               // 0x0055cc38: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x0055cc3c: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x0055cc40: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x0055cc44: addiu $a2, $s0, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x0055cc48: movz $a3, $v1, $t0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0055cc4c: sh $v0, 0x12($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0055cc50: mtc1 $a3, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055cc54: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0055cc58: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055cc5c: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x0055cc60: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055cc64: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x0055cc68: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0055cc6c: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055cc70: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x0055cc74: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x0055cc78: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x0055cc7c: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x0055cc80: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055cc84: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055cc88: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055cc8c: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x0055cc90: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0055cc94: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055cc98: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055cc9c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055cca0: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055cca4: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x55ccd4;                           // 0x0055cca8: bnez $v0, 0x55ccd4
    v0 = 0x3f80 << 16;                                          // 0x0055ccac: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0055ccb0: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0055ccb4: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0055ccb8: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0055ccbc: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0055ccc0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0055ccc4: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0055ccc8: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0055cccc: sh $v0, 0x92($s0)
label_0x55ccd0:
    v0 = 0x3f80 << 16;                                          // 0x0055ccd0: lui $v0, 0x3f80
label_0x55ccd4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055ccd4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055ccd8: jal 0x55eb00
    a0 = s0;                                                    // 0x0055ccdc: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0055cce0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0055cce4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x55cd50;                           // 0x0055cce8: blez $v1, 0x55cd50
    v1 = 0xff;                                                  // 0x0055ccec: addiu $v1, $zero, 0xff
    goto label_0x55cd50;                                        // 0x0055ccf0: b 0x55cd50
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055ccf4: sb $v1, 0xa($s0)
label_0x55ccf8:
    func_00590380();  // 590380                                 // 0x0055ccf8: jal 0x590380
    a0 = s0;                                                    // 0x0055ccfc: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055cd00: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055cd04: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055cd08: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055cd0c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055cd10: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055cd14: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055cd18: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055cd1c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055cd20: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055cd24: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055cd28: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055cd2c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055cd30: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055cd34: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055cd38: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055cd3c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055cd40: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055cd44: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055cd48: jal 0x55efb0
    a0 = s0;                                                    // 0x0055cd4c: move $a0, $s0
label_0x55cd50:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055cd50: ld $ra, 0x20($sp)
label_0x55cd54:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055cd54: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055cd58: lq $s0, 0x10($sp)
    return;                                                     // 0x0055cd5c: jr $ra
    sp = sp + 0x40;                                             // 0x0055cd60: addiu $sp, $sp, 0x40
}