void func_00652080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00652080: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00652084: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00652088: sq $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0065208c: move $s0, $a0
    func_0063b190();  // 63b190                                 // 0x00652090: jal 0x63b190
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00652094: swc1 $f20, 0($sp)
    if (v0 == 0) goto label_0x6520f8;                           // 0x00652098: beqz $v0, 0x6520f8
    /* nop */                                                   // 0x0065209c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006520a0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006520a4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006520a8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x006520ac: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006520b0: move $a0, $s0
    v1 = a1 & v1;                                               // 0x006520b4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006520b8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006520bc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006520c0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006520c4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006520c8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006520cc: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006520d0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006520d4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006520d8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006520dc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006520e0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006520e4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006520e8: jal 0x55efb0
    a0 = s0;                                                    // 0x006520ec: move $a0, $s0
    goto label_0x6526f0;                                        // 0x006520f0: b 0x6526f0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006520f4: ld $ra, 0x20($sp)
label_0x6520f8:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006520f8: lw $a0, 0xbb8($s0)
    v1 = 0x8000 << 16;                                          // 0x006520fc: lui $v1, 0x8000
    v1 = a0 & v1;                                               // 0x00652100: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6526ec;                           // 0x00652104: bnez $v1, 0x6526ec
    /* nop */                                                   // 0x00652108: nop 
    v0 = *(int16_t*)((s0) + 0xbe0);                             // 0x0065210c: lh $v0, 0xbe0($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00652110: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00652114: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00652118: cvt.s.w $f12, $f0
    v1 = 0x1555;                                                // 0x0065211c: addiu $v1, $zero, 0x1555
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00652120: mtc1 $v1, $f1
    /* nop */                                                   // 0x00652124: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00652128: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0065212c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x652140;                         // 0x00652130: bc1f 0x652140
    v1 = 1;                                                     // 0x00652134: addiu $v1, $zero, 1
    goto label_0x652158;                                        // 0x00652138: b 0x652158
    *(uint8_t*)((s0) + 0xbe5) = v1;                             // 0x0065213c: sb $v1, 0xbe5($s0)
label_0x652140:
    v1 = *(int16_t*)((s0) + 0xbe0);                             // 0x00652140: lh $v1, 0xbe0($s0)
    if (v1 <= 0) goto label_0x652154;                           // 0x00652144: blez $v1, 0x652154
    v1 = 2;                                                     // 0x00652148: addiu $v1, $zero, 2
    goto label_0x652158;                                        // 0x0065214c: b 0x652158
    *(uint8_t*)((s0) + 0xbe5) = 0;                              // 0x00652150: sb $zero, 0xbe5($s0)
label_0x652154:
    *(uint8_t*)((s0) + 0xbe5) = v1;                             // 0x00652154: sb $v1, 0xbe5($s0)
label_0x652158:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00652158: lbu $v1, 0xa($s0)
    if (v1 <= 0) goto label_0x652254;                           // 0x0065215c: blez $v1, 0x652254
    at = (v1 < 0xd) ? 1 : 0;                                    // 0x00652160: slti $at, $v1, 0xd
    if (at == 0) goto label_0x652254;                           // 0x00652164: beqz $at, 0x652254
    /* nop */                                                   // 0x00652168: nop 
    a1 = *(uint8_t*)((s0) + 0x116);                             // 0x0065216c: lbu $a1, 0x116($s0)
    if (a1 == 0) goto label_0x652254;                           // 0x00652170: beqz $a1, 0x652254
    /* nop */                                                   // 0x00652174: nop 
    *(uint8_t*)((s0) + 0x116) = 0;                              // 0x00652178: sb $zero, 0x116($s0)
    a0 = 0xff;                                                  // 0x0065217c: addiu $a0, $zero, 0xff
    v1 = *(uint8_t*)((s0) + 0x117);                             // 0x00652180: lbu $v1, 0x117($s0)
    if (v1 != a0) goto label_0x652220;                          // 0x00652184: bne $v1, $a0, 0x652220
    /* nop */                                                   // 0x00652188: nop 
    v1 = *(uint8_t*)((s0) + 0x118);                             // 0x0065218c: lbu $v1, 0x118($s0)
    if (v1 != a0) goto label_0x652220;                          // 0x00652190: bne $v1, $a0, 0x652220
    /* nop */                                                   // 0x00652194: nop 
    v1 = *(uint8_t*)((s0) + 0x119);                             // 0x00652198: lbu $v1, 0x119($s0)
    if (v1 != a0) goto label_0x652220;                          // 0x0065219c: bne $v1, $a0, 0x652220
    /* nop */                                                   // 0x006521a0: nop 
    v1 = *(uint8_t*)((s0) + 0x11a);                             // 0x006521a4: lbu $v1, 0x11a($s0)
    if (v1 != a0) goto label_0x652220;                          // 0x006521a8: bne $v1, $a0, 0x652220
    /* nop */                                                   // 0x006521ac: nop 
    a0 = a1 & 0xff;                                             // 0x006521b0: andi $a0, $a1, 0xff
    v1 = 2;                                                     // 0x006521b4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x652254;                          // 0x006521b8: beq $a0, $v1, 0x652254
    v1 = 1;                                                     // 0x006521bc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6521d0;                          // 0x006521c0: beq $a0, $v1, 0x6521d0
    /* nop */                                                   // 0x006521c4: nop 
    goto label_0x652258;                                        // 0x006521c8: b 0x652258
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006521cc: lbu $a0, 0xa($s0)
label_0x6521d0:
    v1 = 0x14;                                                  // 0x006521d0: addiu $v1, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006521d4: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006521d8: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006521dc: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006521e0: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006521e4: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x652254;                           // 0x006521e8: bnez $v1, 0x652254
    at = 0x49 << 16;                                            // 0x006521ec: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006521f0: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006521f4: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x652254;                          // 0x006521f8: bne $a0, $v1, 0x652254
    /* nop */                                                   // 0x006521fc: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00652200: lw $v1, 0xbb8($s0)
    v0 = 0x8000 << 16;                                          // 0x00652204: lui $v0, 0x8000
    a0 = s0;                                                    // 0x00652208: move $a0, $s0
    v0 = v1 | v0;                                               // 0x0065220c: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x00652210: jal 0x631c50
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00652214: sw $v0, 0xbb8($s0)
    goto label_0x652254;                                        // 0x00652218: b 0x652254
    /* nop */                                                   // 0x0065221c: nop 
label_0x652220:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00652220: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x652254;                           // 0x00652224: bnez $v1, 0x652254
    at = 0x49 << 16;                                            // 0x00652228: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0065222c: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00652230: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x652254;                          // 0x00652234: bne $a0, $v1, 0x652254
    /* nop */                                                   // 0x00652238: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0065223c: lw $v1, 0xbb8($s0)
    v0 = 0x8000 << 16;                                          // 0x00652240: lui $v0, 0x8000
    a0 = s0;                                                    // 0x00652244: move $a0, $s0
    v0 = v1 | v0;                                               // 0x00652248: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x0065224c: jal 0x631c50
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00652250: sw $v0, 0xbb8($s0)
label_0x652254:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00652254: lbu $a0, 0xa($s0)
label_0x652258:
    v1 = 0x15;                                                  // 0x00652258: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x6526c4;                          // 0x0065225c: beq $a0, $v1, 0x6526c4
    v1 = 0x14;                                                  // 0x00652260: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x652690;                          // 0x00652264: beq $a0, $v1, 0x652690
    /* nop */                                                   // 0x00652268: nop 
    v1 = 0xb;                                                   // 0x0065226c: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x652590;                          // 0x00652270: beq $a0, $v1, 0x652590
    v1 = 0xa;                                                   // 0x00652274: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x652590;                          // 0x00652278: beq $a0, $v1, 0x652590
    /* nop */                                                   // 0x0065227c: nop 
    v1 = 6;                                                     // 0x00652280: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x65253c;                          // 0x00652284: beq $a0, $v1, 0x65253c
    v1 = 4;                                                     // 0x00652288: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6524ac;                          // 0x0065228c: beq $a0, $v1, 0x6524ac
    /* nop */                                                   // 0x00652290: nop 
    v1 = 3;                                                     // 0x00652294: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x652458;                          // 0x00652298: beq $a0, $v1, 0x652458
    v1 = 0xc;                                                   // 0x0065229c: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x65241c;                          // 0x006522a0: beq $a0, $v1, 0x65241c
    /* nop */                                                   // 0x006522a4: nop 
    v1 = 5;                                                     // 0x006522a8: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x65241c;                          // 0x006522ac: beq $a0, $v1, 0x65241c
    v1 = 2;                                                     // 0x006522b0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x65241c;                          // 0x006522b4: beq $a0, $v1, 0x65241c
    /* nop */                                                   // 0x006522b8: nop 
    v1 = 1;                                                     // 0x006522bc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x65230c;                          // 0x006522c0: beq $a0, $v1, 0x65230c
    /* nop */                                                   // 0x006522c4: nop 
    if (a0 == 0) goto label_0x6522d8;                           // 0x006522c8: beqz $a0, 0x6522d8
    /* nop */                                                   // 0x006522cc: nop 
    goto label_0x6526ec;                                        // 0x006522d0: b 0x6526ec
    /* nop */                                                   // 0x006522d4: nop 
label_0x6522d8:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006522d8: sb $v1, 0xa($s0)
    v0 = 0x80;                                                  // 0x006522dc: addiu $v0, $zero, 0x80
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006522e0: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x006522e4: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x006522e8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x006522ec: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x006522f0: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x006522f4: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x006522f8: sw $v0, 0xbc0($s0)
    v0 = 6;                                                     // 0x006522fc: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xd36) = v1;                             // 0x00652300: sb $v1, 0xd36($s0)
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00652304: sb $v0, 0xb($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00652308: sh $zero, 0xc($s0)
label_0x65230c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0065230c: lbu $v1, 0xa($s0)
    v0 = 2;                                                     // 0x00652310: addiu $v0, $zero, 2
    v1 = v1 + 1;                                                // 0x00652314: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00652318: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0065231c: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x00652320: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x00652324: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 0xbe5);                             // 0x00652328: lbu $v1, 0xbe5($s0)
    if (v1 == v0) goto label_0x65234c;                          // 0x0065232c: beq $v1, $v0, 0x65234c
    v0 = 1;                                                     // 0x00652330: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x65234c;                          // 0x00652334: beq $v1, $v0, 0x65234c
    /* nop */                                                   // 0x00652338: nop 
    if (v1 == 0) goto label_0x65234c;                           // 0x0065233c: beqz $v1, 0x65234c
    /* nop */                                                   // 0x00652340: nop 
    goto label_0x6523ec;                                        // 0x00652344: b 0x6523ec
    a0 = s0;                                                    // 0x00652348: move $a0, $s0
label_0x65234c:
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0065234c: lbu $v1, 0xb($s0)
    v0 = 6;                                                     // 0x00652350: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x652380;                          // 0x00652354: beq $v1, $v0, 0x652380
    v1 = 0x4160 << 16;                                          // 0x00652358: lui $v1, 0x4160
    v0 = 0x4120 << 16;                                          // 0x0065235c: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x00652360: lui $a1, 0x72
    a0 = s0;                                                    // 0x00652364: move $a0, $s0
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00652368: mtc1 $v1, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0065236c: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00652370: jal 0x5a4ff0
    a1 = 0x0071dfe8;  // a1 + -0x2018                           // 0x00652374: addiu $a1, $a1, -0x2018
    goto label_0x6523e8;                                        // 0x00652378: b 0x6523e8
    /* nop */                                                   // 0x0065237c: nop 
label_0x652380:
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00652380: lhu $a1, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x00652384: lui $v1, 0x72
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x00652388: addiu $v1, $v1, 0x6f95
    v0 = 4;                                                     // 0x0065238c: addiu $v0, $zero, 4
    a0 = a1 << 4;                                               // 0x00652390: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00652394: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00652398: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0065239c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006523a0: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x6523d0;                          // 0x006523a4: bne $v1, $v0, 0x6523d0
    v0 = 0x4120 << 16;                                          // 0x006523a8: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x006523ac: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x006523b0: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006523b4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006523b8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006523bc: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x006523c0: jal 0x5a4ff0
    a1 = 0x0071dfe8;  // a1 + -0x2018                           // 0x006523c4: addiu $a1, $a1, -0x2018
    goto label_0x6523e8;                                        // 0x006523c8: b 0x6523e8
    /* nop */                                                   // 0x006523cc: nop 
label_0x6523d0:
    a1 = 0x72 << 16;                                            // 0x006523d0: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006523d4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006523d8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006523dc: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x006523e0: jal 0x5a4ff0
    a1 = 0x0071e008;  // a1 + -0x1ff8                           // 0x006523e4: addiu $a1, $a1, -0x1ff8
label_0x6523e8:
    a0 = s0;                                                    // 0x006523e8: move $a0, $s0
label_0x6523ec:
    func_001afb80();  // 1afb80                                 // 0x006523ec: jal 0x1afb80
    /* nop */                                                   // 0x006523f0: nop 
    v1 = 1;                                                     // 0x006523f4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6526ec;                          // 0x006523f8: bne $v0, $v1, 0x6526ec
    at = 0x39 << 16;                                            // 0x006523fc: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x00652400: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x00652404: lui $at, 0x39
    v1 = g_0038add8;  // Global at 0x0038add8                   // 0x00652408: lw $v1, -0x5228($at)
    v1 = v1 + 1;                                                // 0x0065240c: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x00652410: lui $at, 0x39
    goto label_0x6526ec;                                        // 0x00652414: b 0x6526ec
    g_0038add8 = v1;  // Global at 0x0038add8                   // 0x00652418: sw $v1, -0x5228($at)
label_0x65241c:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0065241c: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00652420: jal 0x55eb00
    a0 = s0;                                                    // 0x00652424: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00652428: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0065242c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00652430: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6526ec;                          // 0x00652434: bne $a0, $v1, 0x6526ec
    /* nop */                                                   // 0x00652438: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0065243c: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00652440: move $a0, $s0
    v0 = v0 | 1;                                                // 0x00652444: ori $v0, $v0, 1
    func_00557680();  // 557680                                 // 0x00652448: jal 0x557680
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0065244c: sb $v0, 0x115($s0)
    goto label_0x6526ec;                                        // 0x00652450: b 0x6526ec
    /* nop */                                                   // 0x00652454: nop 
label_0x652458:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00652458: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0065245c: jal 0x55eb00
    a0 = s0;                                                    // 0x00652460: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00652464: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4220 << 16;                                          // 0x00652468: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065246c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00652470: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00652474: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6526ec;                          // 0x00652478: bc1t 0x6526ec
    /* nop */                                                   // 0x0065247c: nop 
    v0 = 4;                                                     // 0x00652480: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00652484: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00652488: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x65249c;                           // 0x0065248c: beqz $v0, 0x65249c
    a0 = s0;                                                    // 0x00652490: move $a0, $s0
    v0 = v0 + -1;                                               // 0x00652494: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00652498: sb $v0, 0xb($s0)
label_0x65249c:
    func_0065d140();  // 65d140                                 // 0x0065249c: jal 0x65d140
    a1 = 1;                                                     // 0x006524a0: addiu $a1, $zero, 1
    goto label_0x6526ec;                                        // 0x006524a4: b 0x6526ec
    /* nop */                                                   // 0x006524a8: nop 
label_0x6524ac:
    v1 = a0 + 1;                                                // 0x006524ac: addiu $v1, $a0, 1
    v0 = 2;                                                     // 0x006524b0: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006524b4: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006524b8: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006524bc: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006524c0: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 0xbe5);                             // 0x006524c4: lbu $v1, 0xbe5($s0)
    if (v1 == v0) goto label_0x6524f0;                          // 0x006524c8: beq $v1, $v0, 0x6524f0
    v0 = 0x4120 << 16;                                          // 0x006524cc: lui $v0, 0x4120
    v0 = 1;                                                     // 0x006524d0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6524ec;                          // 0x006524d4: beq $v1, $v0, 0x6524ec
    /* nop */                                                   // 0x006524d8: nop 
    if (v1 == 0) goto label_0x6524ec;                           // 0x006524dc: beqz $v1, 0x6524ec
    /* nop */                                                   // 0x006524e0: nop 
    goto label_0x65250c;                                        // 0x006524e4: b 0x65250c
    a0 = s0;                                                    // 0x006524e8: move $a0, $s0
label_0x6524ec:
    v0 = 0x4120 << 16;                                          // 0x006524ec: lui $v0, 0x4120
label_0x6524f0:
    a1 = 0x72 << 16;                                            // 0x006524f0: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006524f4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006524f8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006524fc: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00652500: jal 0x5a4ff0
    a1 = 0x0071dff0;  // a1 + -0x2010                           // 0x00652504: addiu $a1, $a1, -0x2010
    a0 = s0;                                                    // 0x00652508: move $a0, $s0
label_0x65250c:
    func_001afb80();  // 1afb80                                 // 0x0065250c: jal 0x1afb80
    /* nop */                                                   // 0x00652510: nop 
    v1 = 1;                                                     // 0x00652514: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6526ec;                          // 0x00652518: bne $v0, $v1, 0x6526ec
    at = 0x39 << 16;                                            // 0x0065251c: lui $at, 0x39
    g_0038ae15 = v1;  // Global at 0x0038ae15                   // 0x00652520: sb $v1, -0x51eb($at)
    at = 0x39 << 16;                                            // 0x00652524: lui $at, 0x39
    v1 = g_0038add8;  // Global at 0x0038add8                   // 0x00652528: lw $v1, -0x5228($at)
    v1 = v1 + 1;                                                // 0x0065252c: addiu $v1, $v1, 1
    at = 0x39 << 16;                                            // 0x00652530: lui $at, 0x39
    goto label_0x6526ec;                                        // 0x00652534: b 0x6526ec
    g_0038add8 = v1;  // Global at 0x0038add8                   // 0x00652538: sw $v1, -0x5228($at)
label_0x65253c:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0065253c: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00652540: jal 0x55eb00
    a0 = s0;                                                    // 0x00652544: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00652548: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41e0 << 16;                                          // 0x0065254c: lui $v1, 0x41e0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00652550: mtc1 $v1, $f0
    /* nop */                                                   // 0x00652554: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00652558: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6526ec;                          // 0x0065255c: bc1t 0x6526ec
    /* nop */                                                   // 0x00652560: nop 
    v0 = 1;                                                     // 0x00652564: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00652568: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0065256c: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x652580;                           // 0x00652570: beqz $v0, 0x652580
    a0 = s0;                                                    // 0x00652574: move $a0, $s0
    v0 = v0 + -1;                                               // 0x00652578: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0065257c: sb $v0, 0xb($s0)
label_0x652580:
    func_0065d140();  // 65d140                                 // 0x00652580: jal 0x65d140
    a1 = 1;                                                     // 0x00652584: addiu $a1, $zero, 1
    goto label_0x6526ec;                                        // 0x00652588: b 0x6526ec
    /* nop */                                                   // 0x0065258c: nop 
label_0x652590:
    v0 = 0xb;                                                   // 0x00652590: addiu $v0, $zero, 0xb
    if (a0 == v0) goto label_0x652614;                          // 0x00652594: beq $a0, $v0, 0x652614
    v0 = 0x41e0 << 16;                                          // 0x00652598: lui $v0, 0x41e0
    v0 = 0xa;                                                   // 0x0065259c: addiu $v0, $zero, 0xa
    if (a0 == v0) goto label_0x6525b0;                          // 0x006525a0: beq $a0, $v0, 0x6525b0
    /* nop */                                                   // 0x006525a4: nop 
    goto label_0x652610;                                        // 0x006525a8: b 0x652610
    /* nop */                                                   // 0x006525ac: nop 
label_0x6525b0:
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x006525b0: lhu $a1, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x006525b4: lui $v1, 0x72
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x006525b8: addiu $v1, $v1, 0x6f95
    v0 = 5;                                                     // 0x006525bc: addiu $v0, $zero, 5
    a0 = a1 << 4;                                               // 0x006525c0: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006525c4: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006525c8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006525cc: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006525d0: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x652604;                          // 0x006525d4: bne $v1, $v0, 0x652604
    v0 = 0x4220 << 16;                                          // 0x006525d8: lui $v0, 0x4220
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x006525dc: lbu $v1, 0xb($s0)
    v0 = 6;                                                     // 0x006525e0: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6525f4;                          // 0x006525e4: beq $v1, $v0, 0x6525f4
    v0 = 0x4284 << 16;                                          // 0x006525e8: lui $v0, 0x4284
    goto label_0x652600;                                        // 0x006525ec: b 0x652600
    /* nop */                                                   // 0x006525f0: nop 
label_0x6525f4:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x006525f4: mtc1 $v0, $f20
    goto label_0x652608;                                        // 0x006525f8: b 0x652608
    /* nop */                                                   // 0x006525fc: nop 
label_0x652600:
    v0 = 0x4220 << 16;                                          // 0x00652600: lui $v0, 0x4220
label_0x652604:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00652604: mtc1 $v0, $f20
label_0x652608:
    goto label_0x65261c;                                        // 0x00652608: b 0x65261c
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0065260c: lwc1 $f12, 0xbc0($s0)
label_0x652610:
    v0 = 0x41e0 << 16;                                          // 0x00652610: lui $v0, 0x41e0
label_0x652614:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00652614: mtc1 $v0, $f20
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00652618: lwc1 $f12, 0xbc0($s0)
label_0x65261c:
    func_0055eb00();  // 55eb00                                 // 0x0065261c: jal 0x55eb00
    a0 = s0;                                                    // 0x00652620: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00652624: lwc1 $f0, 0x1e4($s0)
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x00652628: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x6526ec;                          // 0x0065262c: bc1t 0x6526ec
    a0 = 0xc;                                                   // 0x00652630: addiu $a0, $zero, 0xc
    v1 = 2;                                                     // 0x00652634: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00652638: sb $a0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x0065263c: lbu $a0, 0x115($s0)
    a0 = a0 | 1;                                                // 0x00652640: ori $a0, $a0, 1
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x00652644: sb $a0, 0x115($s0)
    a0 = *(uint8_t*)((s0) + 0xbe5);                             // 0x00652648: lbu $a0, 0xbe5($s0)
    if (a0 == v1) goto label_0x65266c;                          // 0x0065264c: beq $a0, $v1, 0x65266c
    v1 = 1;                                                     // 0x00652650: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x65266c;                          // 0x00652654: beq $a0, $v1, 0x65266c
    /* nop */                                                   // 0x00652658: nop 
    if (a0 == 0) goto label_0x65266c;                           // 0x0065265c: beqz $a0, 0x65266c
    /* nop */                                                   // 0x00652660: nop 
    goto label_0x6526ec;                                        // 0x00652664: b 0x6526ec
    /* nop */                                                   // 0x00652668: nop 
label_0x65266c:
    v0 = 0xc1a0 << 16;                                          // 0x0065266c: lui $v0, 0xc1a0
    a1 = 0x72 << 16;                                            // 0x00652670: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00652674: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00652678: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0065267c: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x00652680: jal 0x5a4ff0
    a1 = 0x0071dff8;  // a1 + -0x2008                           // 0x00652684: addiu $a1, $a1, -0x2008
    goto label_0x6526ec;                                        // 0x00652688: b 0x6526ec
    /* nop */                                                   // 0x0065268c: nop 
label_0x652690:
    v0 = 0x40c0 << 16;                                          // 0x00652690: lui $v0, 0x40c0
    v1 = a0 + 1;                                                // 0x00652694: addiu $v1, $a0, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00652698: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0065269c: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006526a0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006526a4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006526a8: lbu $v0, 0x115($s0)
    a1 = 0x302f;                                                // 0x006526ac: addiu $a1, $zero, 0x302f
    v0 = v0 | 1;                                                // 0x006526b0: ori $v0, $v0, 1
    func_005a4bf0();  // 5a4bf0                                 // 0x006526b4: jal 0x5a4bf0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006526b8: sb $v0, 0x115($s0)
    goto label_0x6526ec;                                        // 0x006526bc: b 0x6526ec
    /* nop */                                                   // 0x006526c0: nop 
label_0x6526c4:
    v0 = 0x3f80 << 16;                                          // 0x006526c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006526c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006526cc: jal 0x55eb00
    a0 = s0;                                                    // 0x006526d0: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006526d4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006526d8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6526ec;                           // 0x006526dc: blez $v1, 0x6526ec
    a0 = s0;                                                    // 0x006526e0: move $a0, $s0
    func_00557680();  // 557680                                 // 0x006526e4: jal 0x557680
    /* nop */                                                   // 0x006526e8: nop 
label_0x6526ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006526ec: ld $ra, 0x20($sp)
label_0x6526f0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006526f0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006526f4: lq $s0, 0x10($sp)
    return;                                                     // 0x006526f8: jr $ra
    sp = sp + 0x30;                                             // 0x006526fc: addiu $sp, $sp, 0x30
}