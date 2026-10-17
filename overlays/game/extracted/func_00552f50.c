void func_00552f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00552f50: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00552f54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552f58: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00552f5c: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x00552f60: jal 0x18fba0
    a0 = sp + 0x20;                                             // 0x00552f64: addiu $a0, $sp, 0x20
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00552f68: lbu $v1, 8($s0)
    a1 = 3;                                                     // 0x00552f6c: addiu $a1, $zero, 3
    if (v1 == a1) goto label_0x5533e4;                          // 0x00552f70: beq $v1, $a1, 0x5533e4
    a0 = s0;                                                    // 0x00552f74: move $a0, $s0
    a0 = 2;                                                     // 0x00552f78: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x5533ac;                          // 0x00552f7c: beq $v1, $a0, 0x5533ac
    a2 = 1;                                                     // 0x00552f80: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x553208;                          // 0x00552f84: beq $v1, $a2, 0x553208
    /* nop */                                                   // 0x00552f88: nop 
    if (v1 == 0) goto label_0x552f9c;                           // 0x00552f8c: beqz $v1, 0x552f9c
    /* nop */                                                   // 0x00552f90: nop 
    goto label_0x5533f0;                                        // 0x00552f94: b 0x5533f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552f98: ld $ra, 0x10($sp)
label_0x552f9c:
    v1 = v1 + 1;                                                // 0x00552f9c: addiu $v1, $v1, 1
    v0 = 0xff;                                                  // 0x00552fa0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00552fa4: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00552fa8: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00552fac: lbu $v1, 5($s0)
    if (v1 == v0) goto label_0x5530bc;                          // 0x00552fb0: beq $v1, $v0, 0x5530bc
    v0 = v1 & 3;                                                // 0x00552fb4: andi $v0, $v1, 3
    if (v1 >= 0) goto label_0x552fcc;                           // 0x00552fb8: bgez $v1, 0x552fcc
    /* nop */                                                   // 0x00552fbc: nop 
    if (v0 == 0) goto label_0x552fd0;                           // 0x00552fc0: beqz $v0, 0x552fd0
    v1 = v0 << 2;                                               // 0x00552fc4: sll $v1, $v0, 2
    v0 = v0 + -4;                                               // 0x00552fc8: addiu $v0, $v0, -4
label_0x552fcc:
    v1 = v0 << 2;                                               // 0x00552fcc: sll $v1, $v0, 2
label_0x552fd0:
    v0 = 0x71 << 16;                                            // 0x00552fd0: lui $v0, 0x71
    v0 = 0x00717430;  // v0 + 0x7430                            // 0x00552fd4: addiu $v0, $v0, 0x7430
    v0 = v0 + v1;                                               // 0x00552fd8: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00552fdc: lwc1 $f0, 0($v0)
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x00552fe0: swc1 $f0, 0xc0($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00552fe4: lbu $v1, 5($s0)
    if (v1 >= 0) goto label_0x552ffc;                           // 0x00552fe8: bgez $v1, 0x552ffc
    v0 = v1 & 3;                                                // 0x00552fec: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x553000;                           // 0x00552ff0: beqz $v0, 0x553000
    v1 = v0 << 2;                                               // 0x00552ff4: sll $v1, $v0, 2
    v0 = v0 + -4;                                               // 0x00552ff8: addiu $v0, $v0, -4
label_0x552ffc:
    v1 = v0 << 2;                                               // 0x00552ffc: sll $v1, $v0, 2
label_0x553000:
    t0 = 0x71 << 16;                                            // 0x00553000: lui $t0, 0x71
    v0 = 0x71 << 16;                                            // 0x00553004: lui $v0, 0x71
    t2 = 6;                                                     // 0x00553008: addiu $t2, $zero, 6
    v0 = 0x00717450;  // v0 + 0x7450                            // 0x0055300c: addiu $v0, $v0, 0x7450
    t0 = 0x00717470;  // t0 + 0x7470                            // 0x00553010: addiu $t0, $t0, 0x7470
    v0 = v0 + v1;                                               // 0x00553014: addu $v0, $v0, $v1
    a3 = 5;                                                     // 0x00553018: addiu $a3, $zero, 5
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0055301c: lwc1 $f0, 0($v0)
    v1 = 0x71 << 16;                                            // 0x00553020: lui $v1, 0x71
    v1 = 0x007174a0;  // v1 + 0x74a0                            // 0x00553024: addiu $v1, $v1, 0x74a0
    a0 = s0;                                                    // 0x00553028: move $a0, $s0
    a1 = 0x50;                                                  // 0x0055302c: addiu $a1, $zero, 0x50
    a2 = 1;                                                     // 0x00553030: addiu $a2, $zero, 1
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00553034: swc1 $f0, 0xc4($s0)
    v0 = 0x71 << 16;                                            // 0x00553038: lui $v0, 0x71
    t1 = *(uint8_t*)((s0) + 5);                                 // 0x0055303c: lbu $t1, 5($s0)
    v0 = 0x007174d0;  // v0 + 0x74d0                            // 0x00553040: addiu $v0, $v0, 0x74d0
    lo = t1 / t2; hi = t1 % t2;                                 // 0x00553044: div $zero, $t1, $t2
    /* nop */                                                   // 0x00553048: nop 
    /* nop */                                                   // 0x0055304c: nop 
    t1 = hi;                                                    // 0x00553050: mfhi $t1
    t1 = t1 << 2;                                               // 0x00553054: sll $t1, $t1, 2
    t0 = t0 + t1;                                               // 0x00553058: addu $t0, $t0, $t1
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x0055305c: lwc1 $f0, 0($t0)
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00553060: swc1 $f0, 0xc8($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x00553064: sw $zero, 0xcc($s0)
    t0 = *(uint8_t*)((s0) + 5);                                 // 0x00553068: lbu $t0, 5($s0)
    lo = t0 / a3; hi = t0 % a3;                                 // 0x0055306c: div $zero, $t0, $a3
    /* nop */                                                   // 0x00553070: nop 
    /* nop */                                                   // 0x00553074: nop 
    a3 = hi;                                                    // 0x00553078: mfhi $a3
    a3 = a3 << 2;                                               // 0x0055307c: sll $a3, $a3, 2
    v1 = v1 + a3;                                               // 0x00553080: addu $v1, $v1, $a3
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00553084: lwc1 $f0, 0($v1)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x00553088: swc1 $f0, 0xd0($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x0055308c: lbu $v1, 5($s0)
    lo = v1 / t2; hi = v1 % t2;                                 // 0x00553090: div $zero, $v1, $t2
    /* nop */                                                   // 0x00553094: nop 
    /* nop */                                                   // 0x00553098: nop 
    v1 = hi;                                                    // 0x0055309c: mfhi $v1
    v1 = v1 << 2;                                               // 0x005530a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005530a4: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005530a8: lwc1 $f0, 0($v0)
    func_005abda0();  // 5abda0                                 // 0x005530ac: jal 0x5abda0
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x005530b0: swc1 $f0, 0xd4($s0)
    goto label_0x553184;                                        // 0x005530b4: b 0x553184
    *(uint16_t*)((s0) + 0x92) = 0;                              // 0x005530b8: sh $zero, 0x92($s0)
label_0x5530bc:
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x005530bc: lw $v0, 0x28($s0)
    t0 = *(uint8_t*)((v0) + 0xd0a);                             // 0x005530c0: lbu $t0, 0xd0a($v0)
    if (t0 >= 0) goto label_0x5530d8;                           // 0x005530c4: bgez $t0, 0x5530d8
    v0 = t0 & 3;                                                // 0x005530c8: andi $v0, $t0, 3
    if (v0 == 0) goto label_0x5530dc;                           // 0x005530cc: beqz $v0, 0x5530dc
    a0 = v0 << 2;                                               // 0x005530d0: sll $a0, $v0, 2
    v0 = v0 + -4;                                               // 0x005530d4: addiu $v0, $v0, -4
label_0x5530d8:
    a0 = v0 << 2;                                               // 0x005530d8: sll $a0, $v0, 2
label_0x5530dc:
    a2 = 0x71 << 16;                                            // 0x005530dc: lui $a2, 0x71
    v0 = 0x71 << 16;                                            // 0x005530e0: lui $v0, 0x71
    a1 = 5;                                                     // 0x005530e4: addiu $a1, $zero, 5
    v0 = 0x00717440;  // v0 + 0x7440                            // 0x005530e8: addiu $v0, $v0, 0x7440
    a2 = 0x00717488;  // a2 + 0x7488                            // 0x005530ec: addiu $a2, $a2, 0x7488
    v1 = v0 + a0;                                               // 0x005530f0: addu $v1, $v0, $a0
    v0 = 0x71 << 16;                                            // 0x005530f4: lui $v0, 0x71
    v0 = 0x00717460;  // v0 + 0x7460                            // 0x005530f8: addiu $v0, $v0, 0x7460
    a3 = v0 + a0;                                               // 0x005530fc: addu $a3, $v0, $a0
    v0 = 6;                                                     // 0x00553100: addiu $v0, $zero, 6
    a0 = 0x71 << 16;                                            // 0x00553104: lui $a0, 0x71
    lo = t0 / v0; hi = t0 % v0;                                 // 0x00553108: div $zero, $t0, $v0
    a0 = 0x007174b4;  // a0 + 0x74b4                            // 0x0055310c: addiu $a0, $a0, 0x74b4
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00553110: lwc1 $f0, 0($v1)
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x00553114: swc1 $f0, 0xc0($s0)
    v1 = 0x1e;                                                  // 0x00553118: addiu $v1, $zero, 0x1e
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x0055311c: lwc1 $f0, 0($a3)
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00553120: swc1 $f0, 0xc4($s0)
    a3 = hi;                                                    // 0x00553124: mfhi $a3
    v0 = 0x71 << 16;                                            // 0x00553128: lui $v0, 0x71
    v0 = 0x007174e8;  // v0 + 0x74e8                            // 0x0055312c: addiu $v0, $v0, 0x74e8
    lo = t0 / a1; hi = t0 % a1;                                 // 0x00553130: div $zero, $t0, $a1
    a3 = a3 << 2;                                               // 0x00553134: sll $a3, $a3, 2
    v0 = v0 + a3;                                               // 0x00553138: addu $v0, $v0, $a3
    a1 = a2 + a3;                                               // 0x0055313c: addu $a1, $a2, $a3
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x00553140: lwc1 $f0, 0($a1)
    a1 = hi;                                                    // 0x00553144: mfhi $a1
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00553148: swc1 $f0, 0xc8($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x0055314c: sw $zero, 0xcc($s0)
    a1 = a1 << 2;                                               // 0x00553150: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00553154: addu $a0, $a0, $a1
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00553158: lwc1 $f0, 0($a0)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0055315c: swc1 $f0, 0xd0($s0)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00553160: lwc1 $f0, 0($v0)
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x00553164: swc1 $f0, 0xd4($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00553168: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0055316c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00553170: nop 
    /* nop */                                                   // 0x00553174: nop 
    v0 = lo;                                                    // 0x00553178: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0055317c: sh $v0, 0xc($s0)
    *(uint16_t*)((s0) + 0x92) = 0;                              // 0x00553180: sh $zero, 0x92($s0)
label_0x553184:
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x00553184: sh $zero, 0x90($s0)
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x00553188: sh $zero, 0x94($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x0055318c: lbu $v1, 5($s0)
    if (v1 == 0) goto label_0x5531a0;                           // 0x00553190: beqz $v1, 0x5531a0
    v0 = 0xff;                                                  // 0x00553194: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x5531b8;                          // 0x00553198: bne $v1, $v0, 0x5531b8
    /* nop */                                                   // 0x0055319c: nop 
label_0x5531a0:
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x005531a0: lw $a0, 0x28($s0)
    a1 = s0;                                                    // 0x005531a4: move $a1, $s0
    a2 = 0;                                                     // 0x005531a8: move $a2, $zero
    a3 = 0;                                                     // 0x005531ac: move $a3, $zero
    func_00547ee0();  // 547ee0                                 // 0x005531b0: jal 0x547ee0
    t0 = 0;                                                     // 0x005531b4: move $t0, $zero
label_0x5531b8:
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x005531b8: lw $a0, 0x28($s0)
    a1 = s0;                                                    // 0x005531bc: move $a1, $s0
    a2 = 1;                                                     // 0x005531c0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005531c4: move $a3, $zero
    func_00547ee0();  // 547ee0                                 // 0x005531c8: jal 0x547ee0
    t0 = 0;                                                     // 0x005531cc: move $t0, $zero
    v1 = 0x4248 << 16;                                          // 0x005531d0: lui $v1, 0x4248
    *(uint32_t*)((s0) + 0x1b8) = v1;                            // 0x005531d4: sw $v1, 0x1b8($s0)
    *(uint32_t*)((s0) + 0x1ac) = 0;                             // 0x005531d8: sw $zero, 0x1ac($s0)
    *(uint32_t*)((s0) + 0x1b0) = 0;                             // 0x005531dc: sw $zero, 0x1b0($s0)
    *(uint32_t*)((s0) + 0x1b4) = 0;                             // 0x005531e0: sw $zero, 0x1b4($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005531e4: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005531e8: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005531ec: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005531f0: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005531f4: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005531f8: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005531fc: swc1 $f1, 0x1c4($s0)
    goto label_0x5533ec;                                        // 0x00553200: b 0x5533ec
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00553204: swc1 $f0, 0x1c8($s0)
label_0x553208:
    v1 = *(uint8_t*)((s0) + 0x116);                             // 0x00553208: lbu $v1, 0x116($s0)
    if (v1 == 0) goto label_0x55322c;                           // 0x0055320c: beqz $v1, 0x55322c
    /* nop */                                                   // 0x00553210: nop 
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x00553214: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x00553218: sb $a0, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0055321c: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x00553220: ori $v1, $v1, 1
    goto label_0x5533ec;                                        // 0x00553224: b 0x5533ec
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x00553228: sb $v1, 0x115($s0)
label_0x55322c:
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x0055322c: lbu $v1, 5($s0)
    v0 = 0xff;                                                  // 0x00553230: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x553268;                          // 0x00553234: bne $v1, $v0, 0x553268
    a0 = s0;                                                    // 0x00553238: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0055323c: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x00553240: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00553244: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00553248: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0055324c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x553264;                            // 0x00553250: bgtz $v0, 0x553264
    a0 = s0;                                                    // 0x00553254: move $a0, $s0
    func_005abda0();  // 5abda0                                 // 0x00553258: jal 0x5abda0
    a1 = 0x50;                                                  // 0x0055325c: addiu $a1, $zero, 0x50
    *(uint8_t*)((s0) + 5) = 0;                                  // 0x00553260: sb $zero, 5($s0)
label_0x553264:
    a0 = s0;                                                    // 0x00553264: move $a0, $s0
label_0x553268:
    func_00552be0();  // 552be0                                 // 0x00553268: jal 0x552be0
    /* nop */                                                   // 0x0055326c: nop 
    FPU_F2 = *(float*)((s0) + 0xcc);  // Load float             // 0x00553270: lwc1 $f2, 0xcc($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x00553274: lwc1 $f1, 0xc0($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00553278: mtc1 $zero, $f0
    /* nop */                                                   // 0x0055327c: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00553280: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xc0) = FPU_F1;  // Store float            // 0x00553284: swc1 $f1, 0xc0($s0)
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x00553288: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x0055328c: lwc1 $f1, 0xc4($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00553290: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xc4) = FPU_F1;  // Store float            // 0x00553294: swc1 $f1, 0xc4($s0)
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x00553298: lwc1 $f2, 0xd4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x0055329c: lwc1 $f1, 0xc8($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005532a0: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xc8) = FPU_F1;  // Store float            // 0x005532a4: swc1 $f1, 0xc8($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x005532a8: lwc1 $f1, 0xc4($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005532ac: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5533ec;                         // 0x005532b0: bc1f 0x5533ec
    /* nop */                                                   // 0x005532b4: nop 
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x005532b8: lwc1 $f3, 0x38($s0)
    v0 = 0x4348 << 16;                                          // 0x005532bc: lui $v0, 0x4348
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005532c0: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x60;                                             // 0x005532c4: addiu $a0, $sp, 0x60
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005532c8: lwc1 $f1, 0x40($s0)
    a1 = sp + 0x6f;                                             // 0x005532cc: addiu $a1, $sp, 0x6f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005532d0: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x005532d4: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005532d8: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005532dc: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005532e0: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x64);  // Load float             // 0x005532e4: lwc1 $f1, 0x64($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005532e8: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005532ec: jal 0x5f2b60
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x005532f0: swc1 $f0, 0x64($sp)
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x005532f4: swc1 $f0, 0x170($s0)
    v1 = 0x81;                                                  // 0x005532f8: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x6f);                              // 0x005532fc: lbu $a0, 0x6f($sp)
    if (a0 == v1) goto label_0x553318;                          // 0x00553300: beq $a0, $v1, 0x553318
    a0 = sp + 0x60;                                             // 0x00553304: addiu $a0, $sp, 0x60
    a1 = sp + 0x6f;                                             // 0x00553308: addiu $a1, $sp, 0x6f
    func_005f2b60();  // 5f2b60                                 // 0x0055330c: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x00553310: addiu $a2, $zero, 0xff
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x00553314: swc1 $f0, 0x170($s0)
label_0x553318:
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00553318: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x0055331c: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00553320: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5533ec;                         // 0x00553324: bc1f 0x5533ec
    /* nop */                                                   // 0x00553328: nop 
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x0055332c: lbu $v0, 8($s0)
    v1 = 0xb4;                                                  // 0x00553330: addiu $v1, $zero, 0xb4
    a1 = s0;                                                    // 0x00553334: move $a1, $s0
    a2 = 2;                                                     // 0x00553338: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0055333c: move $a3, $zero
    v0 = v0 + 1;                                                // 0x00553340: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00553344: sb $v0, 8($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00553348: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0055334c: swc1 $f0, 0x3c($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00553350: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00553354: div $zero, $v1, $v0
    /* nop */                                                   // 0x00553358: nop 
    /* nop */                                                   // 0x0055335c: nop 
    v0 = lo;                                                    // 0x00553360: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00553364: sh $v0, 0xc($s0)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00553368: lw $a0, 0x28($s0)
    func_00547ee0();  // 547ee0                                 // 0x0055336c: jal 0x547ee0
    t0 = 0;                                                     // 0x00553370: move $t0, $zero
    a0 = *(uint8_t*)((sp) + 0x6f);                              // 0x00553374: lbu $a0, 0x6f($sp)
    v1 = 0x81;                                                  // 0x00553378: addiu $v1, $zero, 0x81
    if (a0 != v1) goto label_0x5533ec;                          // 0x0055337c: bne $a0, $v1, 0x5533ec
    /* nop */                                                   // 0x00553380: nop 
    v0 = 1;                                                     // 0x00553384: addiu $v0, $zero, 1
    a1 = s0;                                                    // 0x00553388: move $a1, $s0
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0055338c: sb $v0, 0xb($s0)
    a2 = 3;                                                     // 0x00553390: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00553394: lw $a0, 0x28($s0)
    a3 = 0;                                                     // 0x00553398: move $a3, $zero
    func_00547ee0();  // 547ee0                                 // 0x0055339c: jal 0x547ee0
    t0 = 0;                                                     // 0x005533a0: move $t0, $zero
    goto label_0x5533ec;                                        // 0x005533a4: b 0x5533ec
    /* nop */                                                   // 0x005533a8: nop 
label_0x5533ac:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005533ac: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x005533b0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005533b4: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005533b8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005533bc: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5533ec;                           // 0x005533c0: bgez $v1, 0x5533ec
    /* nop */                                                   // 0x005533c4: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005533c8: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005533cc: move $a0, $s0
    v0 = v0 | 1;                                                // 0x005533d0: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x005533d4: jal 0x5525f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005533d8: sb $v0, 0x115($s0)
    goto label_0x5533ec;                                        // 0x005533dc: b 0x5533ec
    /* nop */                                                   // 0x005533e0: nop 
label_0x5533e4:
    func_005525f0();  // 5525f0                                 // 0x005533e4: jal 0x5525f0
    /* nop */                                                   // 0x005533e8: nop 
label_0x5533ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005533ec: ld $ra, 0x10($sp)
label_0x5533f0:
    s0 = *(vec128_t*)(sp);                                      // 0x005533f0: lq $s0, 0($sp)
    return;                                                     // 0x005533f4: jr $ra
    sp = sp + 0x70;                                             // 0x005533f8: addiu $sp, $sp, 0x70
}