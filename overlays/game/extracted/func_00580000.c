void func_00580000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00580000: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00580004: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00580008: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058000c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00580010: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x580344;                           // 0x00580014: beqz $s0, 0x580344
label_0x580018:
    s1 = a0;                                                    // 0x00580018: move $s1, $a0
    a1 = *(uint16_t*)((s1) + 0x546);                            // 0x0058001c: lhu $a1, 0x546($s1)
    a2 = 1;                                                     // 0x00580020: addiu $a2, $zero, 1
    v1 = 3;                                                     // 0x00580024: addiu $v1, $zero, 3
    a1 = a1 | 0xc;                                              // 0x00580028: ori $a1, $a1, 0xc
    *(uint16_t*)((s1) + 0x546) = a1;                            // 0x0058002c: sh $a1, 0x546($s1)
    *(uint8_t*)((s1) + 0xbbd) = a2;                             // 0x00580030: sb $a2, 0xbbd($s1)
    a1 = *(int32_t*)((s1) + 0xcb0);                             // 0x00580034: lw $a1, 0xcb0($s1)
    a1 = a1 | 0x2000;                                           // 0x00580038: ori $a1, $a1, 0x2000
    *(uint32_t*)((s1) + 0xcb0) = a1;                            // 0x0058003c: sw $a1, 0xcb0($s1)
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x00580040: lbu $a1, 0xa($s1)
    if (a1 == v1) goto label_0x5802cc;                          // 0x00580044: beq $a1, $v1, 0x5802cc
    v1 = 2;                                                     // 0x00580048: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5801d0;                          // 0x0058004c: beq $a1, $v1, 0x5801d0
    /* nop */                                                   // 0x00580050: nop 
    if (a1 == a2) goto label_0x58015c;                          // 0x00580054: beq $a1, $a2, 0x58015c
label_0x580058:
    /* nop */                                                   // 0x00580058: nop 
    if (a1 == 0) goto label_0x58006c;                           // 0x0058005c: beqz $a1, 0x58006c
    /* nop */                                                   // 0x00580060: nop 
    goto label_0x580348;                                        // 0x00580064: b 0x580348
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00580068: ld $ra, 0x20($sp)
label_0x58006c:
    v0 = 0x4190 << 16;                                          // 0x0058006c: lui $v0, 0x4190
    v1 = a1 + 1;                                                // 0x00580070: addiu $v1, $a1, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00580074: mtc1 $v0, $f12
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00580078: sb $v1, 0xa($s1)
    func_00582bf0();  // 582bf0                                 // 0x0058007c: jal 0x582bf0
    a1 = 0x11;                                                  // 0x00580080: addiu $a1, $zero, 0x11
    a0 = s1 + 0x38;                                             // 0x00580084: addiu $a0, $s1, 0x38
    a1 = s0 + 0x38;                                             // 0x00580088: addiu $a1, $s0, 0x38
    a2 = sp + 0x70;                                             // 0x0058008c: addiu $a2, $sp, 0x70
label_0x580090:
    a3 = sp + 0x60;                                             // 0x00580090: addiu $a3, $sp, 0x60
    t0 = -1;                                                    // 0x00580094: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x00580098: move $t1, $zero
    func_00549660();  // 549660                                 // 0x0058009c: jal 0x549660
    t2 = sp + 0x7c;                                             // 0x005800a0: addiu $t2, $sp, 0x7c
    if (v0 == 0) goto label_0x580344;                           // 0x005800a4: beqz $v0, 0x580344
    /* nop */                                                   // 0x005800a8: nop 
    v0 = 0x4348 << 16;                                          // 0x005800ac: lui $v0, 0x4348
    a0 = sp + 0x50;                                             // 0x005800b0: addiu $a0, $sp, 0x50
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005800b4: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x005800b8: jal 0x3435d0
    a1 = sp + 0x60;                                             // 0x005800bc: addiu $a1, $sp, 0x60
    a0 = sp + 0x50;                                             // 0x005800c0: addiu $a0, $sp, 0x50
    a2 = s0 + 0x38;                                             // 0x005800c4: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x005800c8: jal 0x3434f0
    a1 = a0;                                                    // 0x005800cc: move $a1, $a0
    a0 = s0 + 0x38;                                             // 0x005800d0: addiu $a0, $s0, 0x38
    a1 = sp + 0x50;                                             // 0x005800d4: addiu $a1, $sp, 0x50
    a2 = sp + 0x70;                                             // 0x005800d8: addiu $a2, $sp, 0x70
    a3 = sp + 0x40;                                             // 0x005800dc: addiu $a3, $sp, 0x40
    t0 = -1;                                                    // 0x005800e0: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x005800e4: move $t1, $zero
    func_00549660();  // 549660                                 // 0x005800e8: jal 0x549660
    t2 = sp + 0x7c;                                             // 0x005800ec: addiu $t2, $sp, 0x7c
    if (v0 == 0) goto label_0x580344;                           // 0x005800f0: beqz $v0, 0x580344
    /* nop */                                                   // 0x005800f4: nop 
    v0 = 0x4248 << 16;                                          // 0x005800f8: lui $v0, 0x4248
    a0 = sp + 0x50;                                             // 0x005800fc: addiu $a0, $sp, 0x50
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00580100: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x00580104: jal 0x3435d0
label_0x580108:
    a1 = sp + 0x60;                                             // 0x00580108: addiu $a1, $sp, 0x60
    FPU_F2 = *(float*)((sp) + 0x70);  // Load float             // 0x0058010c: lwc1 $f2, 0x70($sp)
    v1 = 0x40a0 << 16;                                          // 0x00580110: lui $v1, 0x40a0
    FPU_F1 = *(float*)((sp) + 0x50);  // Load float             // 0x00580114: lwc1 $f1, 0x50($sp)
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00580118: mtc1 $v1, $f3
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x0058011c: lwc1 $f0, 0x38($s1)
    v1 = 5;                                                     // 0x00580120: addiu $v1, $zero, 5
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00580124: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00580128: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 / FPU_F3;                                   // 0x0058012c: div.s $f0, $f0, $f3
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x00580130: swc1 $f0, 0xd1c($s1)
    FPU_F2 = *(float*)((sp) + 0x78);  // Load float             // 0x00580134: lwc1 $f2, 0x78($sp)
    FPU_F1 = *(float*)((sp) + 0x58);  // Load float             // 0x00580138: lwc1 $f1, 0x58($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0058013c: lwc1 $f0, 0x40($s1)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00580140: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00580144: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 / FPU_F3;                                   // 0x00580148: div.s $f0, $f0, $f3
    /* nop */                                                   // 0x0058014c: nop 
    *(float*)((s1) + 0xd24) = FPU_F0;  // Store float           // 0x00580150: swc1 $f0, 0xd24($s1)
    goto label_0x580344;                                        // 0x00580154: b 0x580344
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00580158: sh $v1, 0xe($s1)
label_0x58015c:
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x0058015c: lhu $v0, 0x546($s1)
    v0 = v0 | 1;                                                // 0x00580160: ori $v0, $v0, 1
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x00580164: sh $v0, 0x546($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00580168: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x0058016c: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00580170: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00580174: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00580178: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5801a4;                            // 0x0058017c: bltz $v0, 0x5801a4
    v0 = 0x3f80 << 16;                                          // 0x00580180: lui $v0, 0x3f80
    FPU_F1 = *(float*)((s1) + 0xd1c);  // Load float            // 0x00580184: lwc1 $f1, 0xd1c($s1)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x00580188: lwc1 $f0, 0x38($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0058018c: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x00580190: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0xd24);  // Load float            // 0x00580194: lwc1 $f1, 0xd24($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00580198: lwc1 $f0, 0x40($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0058019c: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x005801a0: swc1 $f0, 0x40($s1)
label_0x5801a4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005801a4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005801a8: jal 0x55eb00
    a0 = s1;                                                    // 0x005801ac: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x005801b0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005801b4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x580344;                           // 0x005801b8: blez $v1, 0x580344
    /* nop */                                                   // 0x005801bc: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005801c0: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005801c4: addiu $v1, $v1, 1
    goto label_0x580344;                                        // 0x005801c8: b 0x580344
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005801cc: sb $v1, 0xa($s1)
label_0x5801d0:
    v0 = a1 + 1;                                                // 0x005801d0: addiu $v0, $a1, 1
    v1 = 0x72 << 16;                                            // 0x005801d4: lui $v1, 0x72
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005801d8: sb $v0, 0xa($s1)
    a2 = 0x10;                                                  // 0x005801dc: addiu $a2, $zero, 0x10
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005801e0: lbu $a1, -0x5f20($gp)
    v0 = 0x4780 << 16;                                          // 0x005801e4: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005801e8: mtc1 $v0, $f0
    v1 = 0x00718520;  // v1 + -0x7ae0                           // 0x005801ec: addiu $v1, $v1, -0x7ae0
    a0 = sp + 0x30;                                             // 0x005801f0: addiu $a0, $sp, 0x30
    lo = a2 / a1; hi = a2 % a1;                                 // 0x005801f4: div $zero, $a2, $a1
label_0x5801f8:
    /* nop */                                                   // 0x005801f8: nop 
    /* nop */                                                   // 0x005801fc: nop 
    v0 = lo;                                                    // 0x00580200: mflo $v0
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00580204: sh $v0, 0xe($s1)
    v0 = g_00718520;  // Global at 0x00718520                   // 0x00580208: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x0058020c: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x00580210: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00580214: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00580218: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0058021c: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00580220: mtc1 $v0, $f2
    /* nop */                                                   // 0x00580224: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00580228: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0058022c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00580230: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00580234: nop 
    /* nop */                                                   // 0x00580238: nop 
    func_00191970();  // 191970                                 // 0x0058023c: jal 0x191970
    /* nop */                                                   // 0x00580240: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00580244: lh $v1, 0xe($s1)
    v0 = 0x4307 << 16;                                          // 0x00580248: lui $v0, 0x4307
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0058024c: lwc1 $f0, 0x30($sp)
    a0 = s1;                                                    // 0x00580250: move $a0, $s1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00580254: mtc1 $v0, $f1
    a1 = 0x12;                                                  // 0x00580258: addiu $a1, $zero, 0x12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058025c: mtc1 $zero, $f12
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00580260: mtc1 $v1, $f2
    /* nop */                                                   // 0x00580264: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00580268: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0058026c: div.s $f0, $f0, $f2
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x00580270: swc1 $f0, 0xd1c($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00580274: lh $v0, 0xe($s1)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x00580278: lwc1 $f0, 0x38($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0058027c: mtc1 $v0, $f2
    /* nop */                                                   // 0x00580280: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00580284: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00580288: div.s $f0, $f0, $f2
    *(float*)((s1) + 0xd24) = FPU_F0;  // Store float           // 0x0058028c: swc1 $f0, 0xd24($s1)
    FPU_F2 = *(float*)((s1) + 0x184);  // Load float            // 0x00580290: lwc1 $f2, 0x184($s1)
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00580294: lh $v0, 0xe($s1)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00580298: lwc1 $f0, 0x3c($s1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0058029c: sub.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005802a0: sub.s $f1, $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005802a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005802a8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005802ac: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005802b0: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x005802b4: nop 
    /* nop */                                                   // 0x005802b8: nop 
    func_00582bf0();  // 582bf0                                 // 0x005802bc: jal 0x582bf0
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x005802c0: swc1 $f0, 0xd20($s1)
    goto label_0x580344;                                        // 0x005802c4: b 0x580344
    /* nop */                                                   // 0x005802c8: nop 
label_0x5802cc:
    v0 = 0x3f80 << 16;                                          // 0x005802cc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005802d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005802d4: jal 0x55eb00
    /* nop */                                                   // 0x005802d8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005802dc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005802e0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58031c;                           // 0x005802e4: blez $v1, 0x58031c
    /* nop */                                                   // 0x005802e8: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x005802ec: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x580310;                           // 0x005802f0: blez $v0, 0x580310
    a0 = s1;                                                    // 0x005802f4: move $a0, $s1
    a0 = s1;                                                    // 0x005802f8: move $a0, $s1
    a1 = 1;                                                     // 0x005802fc: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x00580300: jal 0x582310
    a2 = 3;                                                     // 0x00580304: addiu $a2, $zero, 3
    goto label_0x580320;                                        // 0x00580308: b 0x580320
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0058030c: lh $v1, 0xe($s1)
label_0x580310:
    a1 = 3;                                                     // 0x00580310: addiu $a1, $zero, 3
    func_00582310();  // 582310                                 // 0x00580314: jal 0x582310
    a2 = 2;                                                     // 0x00580318: addiu $a2, $zero, 2
label_0x58031c:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0058031c: lh $v1, 0xe($s1)
label_0x580320:
    v1 = v1 + -1;                                               // 0x00580320: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00580324: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00580328: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058032c: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x580344;                            // 0x00580330: bltz $v1, 0x580344
    a0 = s1 + 0x38;                                             // 0x00580334: addiu $a0, $s1, 0x38
    a2 = s1 + 0xd1c;                                            // 0x00580338: addiu $a2, $s1, 0xd1c
    func_003434f0();  // 3434f0                                 // 0x0058033c: jal 0x3434f0
    a1 = a0;                                                    // 0x00580340: move $a1, $a0
label_0x580344:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00580344: ld $ra, 0x20($sp)
label_0x580348:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00580348: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058034c: lq $s0, 0($sp)
    return;                                                     // 0x00580350: jr $ra
    sp = sp + 0x80;                                             // 0x00580354: addiu $sp, $sp, 0x80
}