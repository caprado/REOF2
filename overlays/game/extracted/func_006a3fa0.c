void func_006a3fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006a3fa0: addiu $sp, $sp, -0x40
    v1 = 0xff;                                                  // 0x006a3fa4: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a3fa8: sd $ra, 0x20($sp)
    v0 = 1 << 16;                                               // 0x006a3fac: lui $v0, 1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006a3fb0: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006a3fb4: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006a3fb8: move $s0, $a0
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006a3fbc: lhu $a1, 0x546($a0)
    a1 = a1 | 0x1d;                                             // 0x006a3fc0: ori $a1, $a1, 0x1d
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006a3fc4: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006a3fc8: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x006a3fcc: lw $v1, 0xbbc($a0)
    v0 = v1 | v0;                                               // 0x006a3fd0: or $v0, $v1, $v0
    func_0063b190();  // 63b190                                 // 0x006a3fd4: jal 0x63b190
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x006a3fd8: sw $v0, 0xbbc($a0)
    if (v0 == 0) goto label_0x6a4034;                           // 0x006a3fdc: beqz $v0, 0x6a4034
    /* nop */                                                   // 0x006a3fe0: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006a3fe4: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006a3fe8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006a3fec: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x006a3ff0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006a3ff4: move $a0, $s0
    v1 = a1 & v1;                                               // 0x006a3ff8: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006a3ffc: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006a4000: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a4004: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a4008: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006a400c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a4010: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006a4014: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006a4018: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a401c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006a4020: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006a4024: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006a4028: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006a402c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a4030: move $a0, $s0
label_0x6a4034:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a4034: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x006a4038: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6a4434;                          // 0x006a403c: beq $v1, $v0, 0x6a4434
    a0 = s0;                                                    // 0x006a4040: move $a0, $s0
    v0 = 8;                                                     // 0x006a4044: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x6a4434;                          // 0x006a4048: beq $v1, $v0, 0x6a4434
    a1 = 7;                                                     // 0x006a404c: addiu $a1, $zero, 7
    if (v1 == a1) goto label_0x6a440c;                          // 0x006a4050: beq $v1, $a1, 0x6a440c
    v0 = 0x3f80 << 16;                                          // 0x006a4054: lui $v0, 0x3f80
    v0 = 6;                                                     // 0x006a4058: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6a43dc;                          // 0x006a405c: beq $v1, $v0, 0x6a43dc
    v0 = v1 + 1;                                                // 0x006a4060: addiu $v0, $v1, 1
    v0 = 5;                                                     // 0x006a4064: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x6a43b0;                          // 0x006a4068: beq $v1, $v0, 0x6a43b0
    v0 = 0x3f80 << 16;                                          // 0x006a406c: lui $v0, 0x3f80
    v0 = 4;                                                     // 0x006a4070: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6a4370;                          // 0x006a4074: beq $v1, $v0, 0x6a4370
    v0 = 0x3f80 << 16;                                          // 0x006a4078: lui $v0, 0x3f80
    v0 = 3;                                                     // 0x006a407c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x6a4330;                          // 0x006a4080: beq $v1, $v0, 0x6a4330
    v0 = v1 + 1;                                                // 0x006a4084: addiu $v0, $v1, 1
    v0 = 2;                                                     // 0x006a4088: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6a4254;                          // 0x006a408c: beq $v1, $v0, 0x6a4254
    v0 = 1;                                                     // 0x006a4090: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6a4140;                          // 0x006a4094: beq $v1, $v0, 0x6a4140
    /* nop */                                                   // 0x006a4098: nop 
    if (v1 == 0) goto label_0x6a40ac;                           // 0x006a409c: beqz $v1, 0x6a40ac
    /* nop */                                                   // 0x006a40a0: nop 
    goto label_0x6a4128;                                        // 0x006a40a4: b 0x6a4128
    a0 = s0;                                                    // 0x006a40a8: move $a0, $s0
label_0x6a40ac:
    *(uint8_t*)((s0) + 0x54b) = a1;                             // 0x006a40ac: sb $a1, 0x54b($s0)
    a0 = s0;                                                    // 0x006a40b0: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x006a40b4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x006a40b8: sb $v0, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006a40bc: sw $zero, 0x4e4($s0)
    a0 = s0 + 0xc44;                                            // 0x006a40c0: addiu $a0, $s0, 0xc44
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006a40c4: sw $zero, 0x4e8($s0)
    a1 = s0 + 0x38;                                             // 0x006a40c8: addiu $a1, $s0, 0x38
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006a40cc: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x006a40d0: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x006a40d4: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x006a40d8: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x006a40dc: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a40e0: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x006a40e4: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x006a40e8: lw $v0, 0xac8($s0)
    func_00191ac0();  // 191ac0                                 // 0x006a40ec: jal 0x191ac0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x006a40f0: sh $v0, 0xc5c($s0)
    v1 = 0x4220 << 16;                                          // 0x006a40f4: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a40f8: mtc1 $v1, $f1
    /* nop */                                                   // 0x006a40fc: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006a4100: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6a4118;                         // 0x006a4104: bc1f 0x6a4118
    a0 = s0;                                                    // 0x006a4108: move $a0, $s0
    v1 = 1;                                                     // 0x006a410c: addiu $v1, $zero, 1
    goto label_0x6a448c;                                        // 0x006a4110: b 0x6a448c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a4114: sb $v1, 0xa($s0)
label_0x6a4118:
    func_00642cf0();  // 642cf0                                 // 0x006a4118: jal 0x642cf0
    a1 = 0;                                                     // 0x006a411c: move $a1, $zero
    goto label_0x6a4490;                                        // 0x006a4120: b 0x6a4490
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a4124: ld $ra, 0x20($sp)
label_0x6a4128:
    func_00642cf0();  // 642cf0                                 // 0x006a4128: jal 0x642cf0
    a1 = 0;                                                     // 0x006a412c: move $a1, $zero
    if (v0 == 0) goto label_0x6a448c;                           // 0x006a4130: beqz $v0, 0x6a448c
    v1 = 1;                                                     // 0x006a4134: addiu $v1, $zero, 1
    goto label_0x6a448c;                                        // 0x006a4138: b 0x6a448c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a413c: sb $v1, 0xa($s0)
label_0x6a4140:
    v1 = v1 + 1;                                                // 0x006a4140: addiu $v1, $v1, 1
    v0 = 0x3f80 << 16;                                          // 0x006a4144: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a4148: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x006a414c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = a1;                             // 0x006a4150: sb $a1, 0x54b($s0)
    func_0055eff0();  // 55eff0                                 // 0x006a4154: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x006a4158: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x006a415c: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a4160: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x006a4164: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6a4180;                          // 0x006a4168: bne $v1, $v0, 0x6a4180
    v0 = 0xc100 << 16;                                          // 0x006a416c: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x006a4170: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006a4174: mtc1 $v0, $f13
    goto label_0x6a4184;                                        // 0x006a4178: b 0x6a4184
    /* nop */                                                   // 0x006a417c: nop 
label_0x6a4180:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006a4180: mtc1 $v0, $f13
label_0x6a4184:
    a1 = 0x74 << 16;                                            // 0x006a4184: lui $a1, 0x74
    a0 = s0;                                                    // 0x006a4188: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x006a418c: jal 0x5a4ff0
    a1 = 0x0073cbb0;  // a1 + -0x3450                           // 0x006a4190: addiu $a1, $a1, -0x3450
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006a4194: lwc1 $f2, 0x38($s0)
    v0 = 0x41a0 << 16;                                          // 0x006a4198: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a419c: lwc1 $f1, 0x3c($s0)
    at = 0x31 << 16;                                            // 0x006a41a0: lui $at, 0x31
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006a41a4: lwc1 $f0, 0x40($s0)
    a1 = 0xa;                                                   // 0x006a41a8: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006a41ac: mtc1 $v0, $f13
    v1 = 0x14;                                                  // 0x006a41b0: addiu $v1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a41b4: mtc1 $zero, $f12
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x006a41b8: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x006a41bc: swc1 $f1, 0xc54($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x006a41c0: swc1 $f0, 0xc58($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006a41c4: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x006a41c8: sh $v0, 0xc5e($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x006a41cc: lbu $v0, 0x37ac($at)
    if (v0 == 0) a1 = v1;                                       // 0x006a41d0: movz $a1, $v1, $v0
    *(uint16_t*)((s0) + 0x12) = a1;                             // 0x006a41d4: sh $a1, 0x12($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006a41d8: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x824);                             // 0x006a41dc: lw $a1, 0x824($v0)
    func_00192370();  // 192370                                 // 0x006a41e0: jal 0x192370
    a0 = sp + 0x30;                                             // 0x006a41e4: addiu $a0, $sp, 0x30
    v1 = *(uint16_t*)((s0) + 0xc5c);                            // 0x006a41e8: lhu $v1, 0xc5c($s0)
    v0 = 0x4780 << 16;                                          // 0x006a41ec: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x006a41f0: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x30;                                             // 0x006a41f4: addiu $a0, $sp, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a41f8: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006a41fc: mtc1 $v1, $f2
    /* nop */                                                   // 0x006a4200: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006a4204: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006a4208: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006a420c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006a4210: nop 
    /* nop */                                                   // 0x006a4214: nop 
    func_00191970();  // 191970                                 // 0x006a4218: jal 0x191970
    /* nop */                                                   // 0x006a421c: nop 
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x006a4220: lwc1 $f1, 0xc44($s0)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x006a4224: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a4228: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x006a422c: swc1 $f0, 0xc44($s0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x006a4230: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 0xc48);  // Load float            // 0x006a4234: lwc1 $f0, 0xc48($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a4238: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x006a423c: swc1 $f0, 0xc48($s0)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x006a4240: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x006a4244: lwc1 $f0, 0xc4c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a4248: add.s $f0, $f0, $f1
    goto label_0x6a448c;                                        // 0x006a424c: b 0x6a448c
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x006a4250: swc1 $f0, 0xc4c($s0)
label_0x6a4254:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006a4254: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6a4304;                           // 0x006a4258: beqz $v0, 0x6a4304
    at = 0x31 << 16;                                            // 0x006a425c: lui $at, 0x31
    a3 = 0xa;                                                   // 0x006a4260: addiu $a3, $zero, 0xa
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x006a4264: lbu $t0, 0x37ac($at)
    v1 = 0x14;                                                  // 0x006a4268: addiu $v1, $zero, 0x14
    v0 = v0 + -1;                                               // 0x006a426c: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x006a4270: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x006a4274: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x006a4278: addiu $a2, $s0, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x006a427c: movz $a3, $v1, $t0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006a4280: sh $v0, 0x12($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x006a4284: mtc1 $a3, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006a4288: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006a428c: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a4290: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x006a4294: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a4298: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x006a429c: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x006a42a0: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006a42a4: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x006a42a8: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x006a42ac: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x006a42b0: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x006a42b4: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a42b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006a42bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006a42c0: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x006a42c4: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x006a42c8: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006a42cc: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006a42d0: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006a42d4: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006a42d8: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x6a4304;                           // 0x006a42dc: bnez $v0, 0x6a4304
    /* nop */                                                   // 0x006a42e0: nop 
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x006a42e4: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x006a42e8: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x006a42ec: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006a42f0: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006a42f4: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006a42f8: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x006a42fc: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006a4300: sh $v0, 0x92($s0)
label_0x6a4304:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006a4304: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006a4308: jal 0x55eb00
    a0 = s0;                                                    // 0x006a430c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a4310: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a4314: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a448c;                           // 0x006a4318: blez $v1, 0x6a448c
    /* nop */                                                   // 0x006a431c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a4320: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006a4324: addiu $v1, $v1, 1
    goto label_0x6a448c;                                        // 0x006a4328: b 0x6a448c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a432c: sb $v1, 0xa($s0)
label_0x6a4330:
    a0 = s0;                                                    // 0x006a4330: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x006a4334: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a4338: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006a433c: lui $v0, 0x4120
    a1 = 0x74 << 16;                                            // 0x006a4340: lui $a1, 0x74
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a4344: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a4348: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006a434c: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x006a4350: jal 0x5a4ff0
    a1 = 0x0073cbb8;  // a1 + -0x3448                           // 0x006a4354: addiu $a1, $a1, -0x3448
    func_0055efb0();  // 55efb0                                 // 0x006a4358: jal 0x55efb0
    a0 = s0;                                                    // 0x006a435c: move $a0, $s0
    func_00191e50();  // 191e50                                 // 0x006a4360: jal 0x191e50
    FPU_F12 = *(float*)((s0) + 0xacc);  // Load float           // 0x006a4364: lwc1 $f12, 0xacc($s0)
    goto label_0x6a448c;                                        // 0x006a4368: b 0x6a448c
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x006a436c: swc1 $f0, 0xc58($s0)
label_0x6a4370:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a4370: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a4374: jal 0x55eb00
    a0 = s0;                                                    // 0x006a4378: move $a0, $s0
    func_00191e50();  // 191e50                                 // 0x006a437c: jal 0x191e50
    FPU_F12 = *(float*)((s0) + 0x4ec);  // Load float           // 0x006a4380: lwc1 $f12, 0x4ec($s0)
    FPU_F2 = *(float*)((s0) + 0xc58);  // Load float            // 0x006a4384: lwc1 $f2, 0xc58($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006a4388: mtc1 $zero, $f1
    /* nop */                                                   // 0x006a438c: nop 
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x006a4390: sub.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006a4394: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6a448c;                         // 0x006a4398: bc1f 0x6a448c
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x006a439c: swc1 $f0, 0xc58($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a43a0: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006a43a4: addiu $v1, $v1, 1
    goto label_0x6a448c;                                        // 0x006a43a8: b 0x6a448c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a43ac: sb $v1, 0xa($s0)
label_0x6a43b0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a43b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a43b4: jal 0x55eb00
    a0 = s0;                                                    // 0x006a43b8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a43bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a43c0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a448c;                           // 0x006a43c4: blez $v1, 0x6a448c
    /* nop */                                                   // 0x006a43c8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a43cc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006a43d0: addiu $v1, $v1, 1
    goto label_0x6a448c;                                        // 0x006a43d4: b 0x6a448c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a43d8: sb $v1, 0xa($s0)
label_0x6a43dc:
    a0 = s0;                                                    // 0x006a43dc: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x006a43e0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a43e4: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006a43e8: lui $v0, 0x4120
    a1 = 0x74 << 16;                                            // 0x006a43ec: lui $a1, 0x74
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006a43f0: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006a43f4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a43f8: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x006a43fc: jal 0x5a4ff0
    a1 = 0x0073cbc0;  // a1 + -0x3440                           // 0x006a4400: addiu $a1, $a1, -0x3440
    goto label_0x6a448c;                                        // 0x006a4404: b 0x6a448c
    /* nop */                                                   // 0x006a4408: nop 
label_0x6a440c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a440c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a4410: jal 0x55eb00
    a0 = s0;                                                    // 0x006a4414: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x006a4418: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006a441c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006a4420: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6a448c;                          // 0x006a4424: bne $a0, $v1, 0x6a448c
    v1 = 0xff;                                                  // 0x006a4428: addiu $v1, $zero, 0xff
    goto label_0x6a448c;                                        // 0x006a442c: b 0x6a448c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a4430: sb $v1, 0xa($s0)
label_0x6a4434:
    func_00590640();  // 590640                                 // 0x006a4434: jal 0x590640
    /* nop */                                                   // 0x006a4438: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006a443c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006a4440: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006a4444: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x006a4448: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006a444c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x006a4450: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006a4454: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006a4458: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a445c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a4460: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006a4464: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a4468: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006a446c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006a4470: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a4474: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006a4478: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006a447c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006a4480: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006a4484: jal 0x55efb0
    a0 = s0;                                                    // 0x006a4488: move $a0, $s0
label_0x6a448c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a448c: ld $ra, 0x20($sp)
label_0x6a4490:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006a4490: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006a4494: lq $s0, 0x10($sp)
    return;                                                     // 0x006a4498: jr $ra
    sp = sp + 0x40;                                             // 0x006a449c: addiu $sp, $sp, 0x40
}