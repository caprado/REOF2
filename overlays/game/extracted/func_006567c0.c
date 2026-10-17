void func_006567c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006567c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006567c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006567c8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006567cc: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006567d0: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x656bd4;                           // 0x006567d4: beqz $s0, 0x656bd4
    s1 = a0;                                                    // 0x006567d8: move $s1, $a0
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006567dc: lbu $v1, 0xa($s1)
    at = (v1 < 2) ? 1 : 0;                                      // 0x006567e0: slti $at, $v1, 2
    if (at == 0) goto label_0x65680c;                           // 0x006567e4: beqz $at, 0x65680c
    a1 = 1;                                                     // 0x006567e8: addiu $a1, $zero, 1
    a0 = *(uint16_t*)((s1) + 0x546);                            // 0x006567ec: lhu $a0, 0x546($s1)
    v1 = 0xff;                                                  // 0x006567f0: addiu $v1, $zero, 0xff
    a0 = a0 | 5;                                                // 0x006567f4: ori $a0, $a0, 5
    *(uint16_t*)((s1) + 0x546) = a0;                            // 0x006567f8: sh $a0, 0x546($s1)
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x006567fc: lw $a0, 0xcb0($s1)
    a0 = a0 | 0x201;                                            // 0x00656800: ori $a0, $a0, 0x201
    *(uint32_t*)((s1) + 0xcb0) = a0;                            // 0x00656804: sw $a0, 0xcb0($s1)
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x00656808: sb $v1, 0x32($s1)
label_0x65680c:
    v1 = 3;                                                     // 0x0065680c: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 0xbbd) = a1;                             // 0x00656810: sb $a1, 0xbbd($s1)
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00656814: lbu $a0, 0xa($s1)
    if (a0 == v1) goto label_0x656b20;                          // 0x00656818: beq $a0, $v1, 0x656b20
    v1 = 2;                                                     // 0x0065681c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6569e0;                          // 0x00656820: beq $a0, $v1, 0x6569e0
    /* nop */                                                   // 0x00656824: nop 
    if (a0 == a1) goto label_0x6568ac;                          // 0x00656828: beq $a0, $a1, 0x6568ac
    /* nop */                                                   // 0x0065682c: nop 
    if (a0 == 0) goto label_0x656840;                           // 0x00656830: beqz $a0, 0x656840
    /* nop */                                                   // 0x00656834: nop 
    goto label_0x656bd8;                                        // 0x00656838: b 0x656bd8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065683c: ld $ra, 0x20($sp)
label_0x656840:
    v0 = a0 + 1;                                                // 0x00656840: addiu $v0, $a0, 1
    a1 = 0x17;                                                  // 0x00656844: addiu $a1, $zero, 0x17
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00656848: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0065684c: move $a0, $s1
    func_00659ea0();  // 659ea0                                 // 0x00656850: jal 0x659ea0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00656854: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x00656858: jal 0x55efb0
    a0 = s1;                                                    // 0x0065685c: move $a0, $s1
    v1 = 8;                                                     // 0x00656860: addiu $v1, $zero, 8
    v0 = 0x3c;                                                  // 0x00656864: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00656868: sh $v1, 0xe($s1)
    a0 = s1;                                                    // 0x0065686c: move $a0, $s1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00656870: sh $v0, 0xc($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x00656874: lbu $v0, 0xb($s1)
    v0 = v0 >> 4;                                               // 0x00656878: sra $v0, $v0, 4
    v0 = v0 & 0xf;                                              // 0x0065687c: andi $v0, $v0, 0xf
    *(uint8_t*)((s1) + 0xd24) = v0;                             // 0x00656880: sb $v0, 0xd24($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x00656884: lbu $v0, 0xb($s1)
    v0 = v0 & 0xf;                                              // 0x00656888: andi $v0, $v0, 0xf
    func_0065a2b0();  // 65a2b0                                 // 0x0065688c: jal 0x65a2b0
    *(uint8_t*)((s1) + 0xd25) = v0;                             // 0x00656890: sb $v0, 0xd25($s1)
    v1 = (int64_t)v0 << 0x38;                                   // 0x00656894: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00656898: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x656bd4;                           // 0x0065689c: bnez $v1, 0x656bd4
    v1 = 2;                                                     // 0x006568a0: addiu $v1, $zero, 2
    goto label_0x656bd4;                                        // 0x006568a4: b 0x656bd4
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006568a8: sb $v1, 0xa($s1)
label_0x6568ac:
    a0 = s1;                                                    // 0x006568ac: move $a0, $s1
    func_0065a490();  // 65a490                                 // 0x006568b0: jal 0x65a490
    a1 = s0;                                                    // 0x006568b4: move $a1, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x006568b8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006568bc: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x6568d4;                           // 0x006568c0: bnez $v0, 0x6568d4
    /* nop */                                                   // 0x006568c4: nop 
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x006568c8: lh $v0, 0xc($s1)
    if (v0 >= 0) goto label_0x6568e4;                           // 0x006568cc: bgez $v0, 0x6568e4
    v0 = 0x3f80 << 16;                                          // 0x006568d0: lui $v0, 0x3f80
label_0x6568d4:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006568d4: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x006568d8: addiu $v0, $v0, 1
    goto label_0x6569b4;                                        // 0x006568dc: b 0x6569b4
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006568e0: sb $v0, 0xa($s1)
label_0x6568e4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006568e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006568e8: jal 0x55eb00
    a0 = s1;                                                    // 0x006568ec: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x006568f0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006568f4: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006568f8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6569b8;                          // 0x006568fc: bne $v1, $v0, 0x6569b8
    a0 = s0;                                                    // 0x00656900: move $a0, $s0
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00656904: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x00656908: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0065690c: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00656910: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00656914: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x656930;                           // 0x00656918: bgez $v0, 0x656930
    /* nop */                                                   // 0x0065691c: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00656920: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00656924: addiu $v0, $v0, 1
    goto label_0x6569b4;                                        // 0x00656928: b 0x6569b4
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0065692c: sb $v0, 0xa($s1)
label_0x656930:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00656930: lh $v0, 0xe($s1)
    v0 = v0 & 1;                                                // 0x00656934: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6569b4;                           // 0x00656938: bnez $v0, 0x6569b4
    /* nop */                                                   // 0x0065693c: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x00656940: lbu $v0, 0x115($s1)
    a2 = 1;                                                     // 0x00656944: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x00656948: andi $v0, $v0, 0xfe
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x0065694c: sb $v0, 0x115($s1)
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x00656950: lbu $v0, 4($s1)
    if (v0 != a2) goto label_0x656970;                          // 0x00656954: bne $v0, $a2, 0x656970
    a0 = s1;                                                    // 0x00656958: move $a0, $s1
    a0 = s1;                                                    // 0x0065695c: move $a0, $s1
    func_005abda0();  // 5abda0                                 // 0x00656960: jal 0x5abda0
    a1 = 0x37;                                                  // 0x00656964: addiu $a1, $zero, 0x37
    goto label_0x65697c;                                        // 0x00656968: b 0x65697c
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x0065696c: lbu $v0, 0xbbb($s1)
label_0x656970:
    func_005abda0();  // 5abda0                                 // 0x00656970: jal 0x5abda0
    a1 = 9;                                                     // 0x00656974: addiu $a1, $zero, 9
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x00656978: lbu $v0, 0xbbb($s1)
label_0x65697c:
    v0 = v0 + 1;                                                // 0x0065697c: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xbbb) = v0;                             // 0x00656980: sb $v0, 0xbbb($s1)
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x00656984: lbu $v0, 4($s1)
    if (v0 != 0) goto label_0x6569b4;                           // 0x00656988: bnez $v0, 0x6569b4
    /* nop */                                                   // 0x0065698c: nop 
    v0 = *(uint8_t*)((s1) + 0xbc4);                             // 0x00656990: lbu $v0, 0xbc4($s1)
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x00656994: lbu $v1, 0xbbb($s1)
    v0 = v0 + 1;                                                // 0x00656998: addiu $v0, $v0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0065699c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x6569b4;                           // 0x006569a0: bnez $v0, 0x6569b4
    /* nop */                                                   // 0x006569a4: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006569a8: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x006569ac: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006569b0: sb $v0, 0xa($s1)
label_0x6569b4:
    a0 = s0;                                                    // 0x006569b4: move $a0, $s0
label_0x6569b8:
    func_006368c0();  // 6368c0                                 // 0x006569b8: jal 0x6368c0
    /* nop */                                                   // 0x006569bc: nop 
    v1 = v0 & 0xff;                                             // 0x006569c0: andi $v1, $v0, 0xff
    a0 = s1;                                                    // 0x006569c4: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x006569c8: lh $v0, 0xc($s1)
    v0 = v0 - v1;                                               // 0x006569cc: subu $v0, $v0, $v1
    func_0065a2b0();  // 65a2b0                                 // 0x006569d0: jal 0x65a2b0
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x006569d4: sh $v0, 0xc($s1)
    goto label_0x656bd4;                                        // 0x006569d8: b 0x656bd4
    /* nop */                                                   // 0x006569dc: nop 
label_0x6569e0:
    v0 = a0 + 1;                                                // 0x006569e0: addiu $v0, $a0, 1
    a1 = 0x18;                                                  // 0x006569e4: addiu $a1, $zero, 0x18
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006569e8: sb $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006569ec: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006569f0: move $a0, $s1
    func_00659ea0();  // 659ea0                                 // 0x006569f4: jal 0x659ea0
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x006569f8: sh $zero, 0x90($s1)
    a1 = *(uint8_t*)((s1) + 0x115);                             // 0x006569fc: lbu $a1, 0x115($s1)
    v0 = 0x4780 << 16;                                          // 0x00656a00: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00656a04: mtc1 $v0, $f0
    v1 = 0x72 << 16;                                            // 0x00656a08: lui $v1, 0x72
    v1 = 0x00720228;  // v1 + 0x228                             // 0x00656a0c: addiu $v1, $v1, 0x228
    a0 = sp + 0x30;                                             // 0x00656a10: addiu $a0, $sp, 0x30
    v0 = a1 | 1;                                                // 0x00656a14: ori $v0, $a1, 1
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x00656a18: sb $v0, 0x115($s1)
    v0 = g_00720228;  // Global at 0x00720228                   // 0x00656a1c: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x00656a20: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x00656a24: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00656a28: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00656a2c: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00656a30: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00656a34: mtc1 $v0, $f2
    /* nop */                                                   // 0x00656a38: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00656a3c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00656a40: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00656a44: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00656a48: nop 
    /* nop */                                                   // 0x00656a4c: nop 
    func_00191970();  // 191970                                 // 0x00656a50: jal 0x191970
    /* nop */                                                   // 0x00656a54: nop 
    v0 = sp + 0x30;                                             // 0x00656a58: addiu $v0, $sp, 0x30
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00656a5c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00656a60: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x00656a64: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0xd18) = FPU_F2;  // Store float           // 0x00656a68: swc1 $f2, 0xd18($s1)
    *(float*)((s1) + 0xd1c) = FPU_F1;  // Store float           // 0x00656a6c: swc1 $f1, 0xd1c($s1)
    *(float*)((s1) + 0xd20) = FPU_F0;  // Store float           // 0x00656a70: swc1 $f0, 0xd20($s1)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x00656a74: lwc1 $f2, 0x3c($s1)
    FPU_F1 = *(float*)((s1) + 0x170);  // Load float            // 0x00656a78: lwc1 $f1, 0x170($s1)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x00656a7c: lwc1 $f0, -0x7e5c($gp)
    FPU_F12 = FPU_F2 - FPU_F1;                                  // 0x00656a80: sub.s $f12, $f2, $f1
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x00656a84: c.le.s $f12, $f0
    if (!FPU_cond) goto label_0x656a94;                         // 0x00656a88: bc1f 0x656a94
    /* nop */                                                   // 0x00656a8c: nop 
    FPU_F12 = FPU_F0;                                           // 0x00656a90: mov.s $f12, $f0
label_0x656a94:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00656a94: mtc1 $zero, $f13
    func_0065a050();  // 65a050                                 // 0x00656a98: jal 0x65a050
    a0 = s1;                                                    // 0x00656a9c: move $a0, $s1
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x00656aa0: lh $a1, 0xe($s1)
    if (a1 <= 0) goto label_0x656b10;                           // 0x00656aa4: blez $a1, 0x656b10
    v1 = 0x3f80 << 16;                                          // 0x00656aa8: lui $v1, 0x3f80
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00656aac: lbu $v1, -0x5f20($gp)
    a0 = 0x4160 << 16;                                          // 0x00656ab0: lui $a0, 0x4160
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00656ab4: mtc1 $a0, $f1
    if (v1 < 0) goto label_0x656acc;                            // 0x00656ab8: bltz $v1, 0x656acc
    a0 = (unsigned)v1 >> 1;                                     // 0x00656abc: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00656ac0: mtc1 $v1, $f0
    goto label_0x656ae4;                                        // 0x00656ac4: b 0x656ae4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00656ac8: cvt.s.w $f0, $f0
label_0x656acc:
    v1 = v1 & 1;                                                // 0x00656acc: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x00656ad0: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00656ad4: mtc1 $a0, $f0
    /* nop */                                                   // 0x00656ad8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00656adc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00656ae0: add.s $f0, $f0, $f0
label_0x656ae4:
    /* nop */                                                   // 0x00656ae4: nop 
    /* nop */                                                   // 0x00656ae8: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x00656aec: div.s $f1, $f1, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00656af0: mtc1 $a1, $f0
    /* nop */                                                   // 0x00656af4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00656af8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00656afc: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00656b00: nop 
    /* nop */                                                   // 0x00656b04: nop 
    goto label_0x656b14;                                        // 0x00656b08: b 0x656b14
    *(float*)((s1) + 0xc5c) = FPU_F0;  // Store float           // 0x00656b0c: swc1 $f0, 0xc5c($s1)
label_0x656b10:
    *(uint32_t*)((s1) + 0xc5c) = v1;                            // 0x00656b10: sw $v1, 0xc5c($s1)
label_0x656b14:
    *(uint8_t*)((s1) + 0xd24) = 0;                              // 0x00656b14: sb $zero, 0xd24($s1)
    goto label_0x656bd4;                                        // 0x00656b18: b 0x656bd4
    *(uint8_t*)((s1) + 0xd25) = 0;                              // 0x00656b1c: sb $zero, 0xd25($s1)
label_0x656b20:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x00656b20: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4160 << 16;                                          // 0x00656b24: lui $v0, 0x4160
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00656b28: mtc1 $v0, $f0
    /* nop */                                                   // 0x00656b2c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00656b30: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x656b50;                          // 0x00656b34: bc1t 0x656b50
    v0 = 0x3f80 << 16;                                          // 0x00656b38: lui $v0, 0x3f80
    *(uint32_t*)((s1) + 0xc5c) = v0;                            // 0x00656b3c: sw $v0, 0xc5c($s1)
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x00656b40: lwc1 $f0, 0x170($s1)
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x00656b44: swc1 $f0, 0x3c($s1)
    goto label_0x656b84;                                        // 0x00656b48: b 0x656b84
    *(float*)((s1) + 0x48) = FPU_F0;  // Store float            // 0x00656b4c: swc1 $f0, 0x48($s1)
label_0x656b50:
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00656b50: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x170);  // Load float            // 0x00656b54: lwc1 $f0, 0x170($s1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00656b58: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x656b84;                          // 0x00656b5c: bc1t 0x656b84
    /* nop */                                                   // 0x00656b60: nop 
    FPU_F1 = *(float*)((s1) + 0xd0);  // Load float             // 0x00656b64: lwc1 $f1, 0xd0($s1)
    a0 = s1 + 0x38;                                             // 0x00656b68: addiu $a0, $s1, 0x38
    FPU_F0 = *(float*)((s1) + 0xd1c);  // Load float            // 0x00656b6c: lwc1 $f0, 0xd1c($s1)
    a1 = a0;                                                    // 0x00656b70: move $a1, $a0
    a2 = s1 + 0xd18;                                            // 0x00656b74: addiu $a2, $s1, 0xd18
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00656b78: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x00656b7c: jal 0x3434f0
    *(float*)((s1) + 0xd1c) = FPU_F0;  // Store float           // 0x00656b80: swc1 $f0, 0xd1c($s1)
label_0x656b84:
    FPU_F12 = *(float*)((s1) + 0xc5c);  // Load float           // 0x00656b84: lwc1 $f12, 0xc5c($s1)
    func_0055eb00();  // 55eb00                                 // 0x00656b88: jal 0x55eb00
    a0 = s1;                                                    // 0x00656b8c: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00656b90: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00656b94: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x656bd4;                           // 0x00656b98: blez $v1, 0x656bd4
    /* nop */                                                   // 0x00656b9c: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x00656ba0: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x656bc8;                           // 0x00656ba4: blez $v0, 0x656bc8
    a0 = s1;                                                    // 0x00656ba8: move $a0, $s1
    a0 = s1;                                                    // 0x00656bac: move $a0, $s1
    a1 = 4;                                                     // 0x00656bb0: addiu $a1, $zero, 4
    func_006590a0();  // 6590a0                                 // 0x00656bb4: jal 0x6590a0
    a2 = 1;                                                     // 0x00656bb8: addiu $a2, $zero, 1
    v1 = 0xa;                                                   // 0x00656bbc: addiu $v1, $zero, 0xa
    goto label_0x656bd4;                                        // 0x00656bc0: b 0x656bd4
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00656bc4: sb $v1, 0xa($s1)
label_0x656bc8:
    a1 = 4;                                                     // 0x00656bc8: addiu $a1, $zero, 4
    func_006590a0();  // 6590a0                                 // 0x00656bcc: jal 0x6590a0
    a2 = 2;                                                     // 0x00656bd0: addiu $a2, $zero, 2
label_0x656bd4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00656bd4: ld $ra, 0x20($sp)
label_0x656bd8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00656bd8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00656bdc: lq $s0, 0($sp)
    return;                                                     // 0x00656be0: jr $ra
    sp = sp + 0x40;                                             // 0x00656be4: addiu $sp, $sp, 0x40
}