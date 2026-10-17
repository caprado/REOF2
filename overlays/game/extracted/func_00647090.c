void func_00647090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00647090: addiu $sp, $sp, -0x30
    v1 = 1 << 16;                                               // 0x00647094: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00647098: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0064709c: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006470a0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006470a4: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x006470a8: move $s0, $a0
    a1 = a1 | 0x1d;                                             // 0x006470ac: ori $a1, $a1, 0x1d
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006470b0: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x006470b4: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x006470b8: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x006470bc: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x006470c0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006470c4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x6470d4;                           // 0x006470c8: beqz $v0, 0x6470d4
    /* nop */                                                   // 0x006470cc: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006470d0: sb $zero, 0xa($s0)
label_0x6470d4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006470d4: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x006470d8: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x647404;                          // 0x006470dc: beq $a0, $v1, 0x647404
    at = 0x31 << 16;                                            // 0x006470e0: lui $at, 0x31
    v1 = 3;                                                     // 0x006470e4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6473e0;                          // 0x006470e8: beq $a0, $v1, 0x6473e0
    v1 = 2;                                                     // 0x006470ec: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6473b0;                          // 0x006470f0: beq $a0, $v1, 0x6473b0
    /* nop */                                                   // 0x006470f4: nop 
    v1 = 1;                                                     // 0x006470f8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6472e0;                          // 0x006470fc: beq $a0, $v1, 0x6472e0
    /* nop */                                                   // 0x00647100: nop 
    if (a0 == 0) goto label_0x647114;                           // 0x00647104: beqz $a0, 0x647114
    /* nop */                                                   // 0x00647108: nop 
    goto label_0x647478;                                        // 0x0064710c: b 0x647478
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00647110: ld $ra, 0x10($sp)
label_0x647114:
    v0 = a0 + 1;                                                // 0x00647114: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x00647118: move $a0, $s0
    func_006332c0();  // 6332c0                                 // 0x0064711c: jal 0x6332c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00647120: sb $v0, 0xa($s0)
    v1 = 7;                                                     // 0x00647124: addiu $v1, $zero, 7
    v0 = 1;                                                     // 0x00647128: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064712c: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x00647130: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x00647134: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00647138: sb $v0, 0xd14($s0)
    at = 0x31 << 16;                                            // 0x0064713c: lui $at, 0x31
    a2 = 0xf;                                                   // 0x00647140: addiu $a2, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x00647144: lbu $v1, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x00647148: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x0064714c: move $a0, $s0
    a1 = 0;                                                     // 0x00647150: move $a1, $zero
    func_00639430();  // 639430                                 // 0x00647154: jal 0x639430
    if (v1 == 0) a2 = v0;                                       // 0x00647158: movz $a2, $v0, $v1
    v0 = 0x4040 << 16;                                          // 0x0064715c: lui $v0, 0x4040
    v1 = 0x3f80 << 16;                                          // 0x00647160: lui $v1, 0x3f80
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647164: mtc1 $v0, $f13
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00647168: sw $v1, 0xbc0($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064716c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00647170: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x00647174: jal 0x5a4bf0
    a1 = 0x2021;                                                // 0x00647178: addiu $a1, $zero, 0x2021
    func_0055efb0();  // 55efb0                                 // 0x0064717c: jal 0x55efb0
    a0 = s0;                                                    // 0x00647180: move $a0, $s0
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x00647184: sw $zero, 0x20($sp)
    v0 = 0x4780 << 16;                                          // 0x00647188: lui $v0, 0x4780
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x0064718c: sw $zero, 0x24($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00647190: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s0) + 0xacc);  // Load float            // 0x00647194: lwc1 $f1, 0xacc($s0)
    a0 = sp + 0x20;                                             // 0x00647198: addiu $a0, $sp, 0x20
    *(float*)((sp) + 0x28) = FPU_F1;  // Store float            // 0x0064719c: swc1 $f1, 0x28($sp)
    FPU_F1 = *(float*)((s0) + 0xacc);  // Load float            // 0x006471a0: lwc1 $f1, 0xacc($s0)
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x006471a4: swc1 $f1, 0xc58($s0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x006471a8: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x006471ac: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006471b0: mtc1 $v0, $f2
    /* nop */                                                   // 0x006471b4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006471b8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006471bc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006471c0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006471c4: nop 
    /* nop */                                                   // 0x006471c8: nop 
    func_00191970();  // 191970                                 // 0x006471cc: jal 0x191970
    /* nop */                                                   // 0x006471d0: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006471d4: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006471d8: lwc1 $f0, 0x20($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006471dc: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006471e0: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x006471e4: lwc1 $f1, 0x24($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006471e8: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006471ec: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006471f0: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((sp) + 0x28);  // Load float             // 0x006471f4: lwc1 $f1, 0x28($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006471f8: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006471fc: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00647200: swc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00647204: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00647208: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0064720c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00647210: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00647214: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00647218: swc1 $f0, 0x4c($s0)
    func_00191e50();  // 191e50                                 // 0x0064721c: jal 0x191e50
    FPU_F12 = *(float*)((s0) + 0x4ec);  // Load float           // 0x00647220: lwc1 $f12, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x00647224: lwc1 $f1, 0xc58($s0)
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x00647228: mtc1 $zero, $f2
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0064722c: sub.s $f1, $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x00647230: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x647274;                          // 0x00647234: bc1t 0x647274
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x00647238: swc1 $f1, 0xc58($s0)
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x0064723c: lw $a0, 0x34($s0)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x00647240: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)((v1) + 0x124);  // Load float            // 0x00647244: lwc1 $f0, 0x124($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00647248: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x0064724c: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x00647250: lw $v1, 0x828($a0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x00647254: lwc1 $f1, 0xc58($s0)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x00647258: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0064725c: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x00647260: swc1 $f0, 0x78($v1)
    *(float*)((s0) + 0x4e4) = FPU_F2;  // Store float           // 0x00647264: swc1 $f2, 0x4e4($s0)
    *(float*)((s0) + 0x4e8) = FPU_F2;  // Store float           // 0x00647268: swc1 $f2, 0x4e8($s0)
    goto label_0x647474;                                        // 0x0064726c: b 0x647474
    *(float*)((s0) + 0x4ec) = FPU_F2;  // Store float           // 0x00647270: swc1 $f2, 0x4ec($s0)
label_0x647274:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00647274: lbu $a0, 9($s0)
    v1 = 0x66;                                                  // 0x00647278: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x6472a8;                          // 0x0064727c: beq $a0, $v1, 0x6472a8
    v1 = 1;                                                     // 0x00647280: addiu $v1, $zero, 1
    v1 = 0x43;                                                  // 0x00647284: addiu $v1, $zero, 0x43
    if (a0 == v1) goto label_0x647298;                          // 0x00647288: beq $a0, $v1, 0x647298
    /* nop */                                                   // 0x0064728c: nop 
    goto label_0x6472d4;                                        // 0x00647290: b 0x6472d4
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00647294: sw $zero, 0x4e4($s0)
label_0x647298:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00647298: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0064729c: addiu $v1, $v1, 1
    goto label_0x6472d0;                                        // 0x006472a0: b 0x6472d0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006472a4: sb $v1, 0xa($s0)
label_0x6472a8:
    v0 = 0x74;                                                  // 0x006472a8: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006472ac: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006472b0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006472b4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006472b8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006472bc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006472c0: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x006472c4: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x006472c8: jal 0x65d140
    a1 = 1;                                                     // 0x006472cc: addiu $a1, $zero, 1
label_0x6472d0:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006472d0: sw $zero, 0x4e4($s0)
label_0x6472d4:
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006472d4: sw $zero, 0x4e8($s0)
    goto label_0x647474;                                        // 0x006472d8: b 0x647474
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006472dc: sw $zero, 0x4ec($s0)
label_0x6472e0:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006472e0: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006472e4: jal 0x55eb00
    a0 = s0;                                                    // 0x006472e8: move $a0, $s0
    func_00191e50();  // 191e50                                 // 0x006472ec: jal 0x191e50
    FPU_F12 = *(float*)((s0) + 0x4ec);  // Load float           // 0x006472f0: lwc1 $f12, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x006472f4: lwc1 $f1, 0xc58($s0)
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x006472f8: mtc1 $zero, $f2
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006472fc: sub.s $f1, $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x00647300: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x647344;                          // 0x00647304: bc1t 0x647344
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x00647308: swc1 $f1, 0xc58($s0)
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x0064730c: lw $a0, 0x34($s0)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x00647310: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)((v1) + 0x124);  // Load float            // 0x00647314: lwc1 $f0, 0x124($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00647318: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x0064731c: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x00647320: lw $v1, 0x828($a0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x00647324: lwc1 $f1, 0xc58($s0)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x00647328: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0064732c: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x00647330: swc1 $f0, 0x78($v1)
    *(float*)((s0) + 0x4e4) = FPU_F2;  // Store float           // 0x00647334: swc1 $f2, 0x4e4($s0)
    *(float*)((s0) + 0x4e8) = FPU_F2;  // Store float           // 0x00647338: swc1 $f2, 0x4e8($s0)
    goto label_0x647474;                                        // 0x0064733c: b 0x647474
    *(float*)((s0) + 0x4ec) = FPU_F2;  // Store float           // 0x00647340: swc1 $f2, 0x4ec($s0)
label_0x647344:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00647344: lbu $a0, 9($s0)
    v1 = 0x66;                                                  // 0x00647348: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x647378;                          // 0x0064734c: beq $a0, $v1, 0x647378
    v1 = 1;                                                     // 0x00647350: addiu $v1, $zero, 1
    v1 = 0x43;                                                  // 0x00647354: addiu $v1, $zero, 0x43
    if (a0 == v1) goto label_0x647368;                          // 0x00647358: beq $a0, $v1, 0x647368
    /* nop */                                                   // 0x0064735c: nop 
    goto label_0x6473a4;                                        // 0x00647360: b 0x6473a4
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00647364: sw $zero, 0x4e4($s0)
label_0x647368:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00647368: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0064736c: addiu $v1, $v1, 1
    goto label_0x6473a0;                                        // 0x00647370: b 0x6473a0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00647374: sb $v1, 0xa($s0)
label_0x647378:
    v0 = 0x74;                                                  // 0x00647378: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064737c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00647380: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00647384: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00647388: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064738c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00647390: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x00647394: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00647398: jal 0x65d140
    a1 = 1;                                                     // 0x0064739c: addiu $a1, $zero, 1
label_0x6473a0:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006473a0: sw $zero, 0x4e4($s0)
label_0x6473a4:
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006473a4: sw $zero, 0x4e8($s0)
    goto label_0x647474;                                        // 0x006473a8: b 0x647474
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006473ac: sw $zero, 0x4ec($s0)
label_0x6473b0:
    v1 = a0 + 1;                                                // 0x006473b0: addiu $v1, $a0, 1
    v0 = 0x3f80 << 16;                                          // 0x006473b4: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006473b8: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006473bc: mtc1 $zero, $f12
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x006473c0: sw $v0, 0xbc0($s0)
    a0 = s0;                                                    // 0x006473c4: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x006473c8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006473cc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006473d0: jal 0x5a4bf0
    a1 = 0x2024;                                                // 0x006473d4: addiu $a1, $zero, 0x2024
    goto label_0x647474;                                        // 0x006473d8: b 0x647474
    /* nop */                                                   // 0x006473dc: nop 
label_0x6473e0:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006473e0: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006473e4: jal 0x55eb00
    a0 = s0;                                                    // 0x006473e8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006473ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006473f0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x647474;                           // 0x006473f4: blez $v1, 0x647474
    v1 = 0xff;                                                  // 0x006473f8: addiu $v1, $zero, 0xff
    goto label_0x647474;                                        // 0x006473fc: b 0x647474
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00647400: sb $v1, 0xa($s0)
label_0x647404:
    a2 = 0x1e;                                                  // 0x00647404: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x00647408: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0064740c: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x00647410: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00647414: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00647418: move $a0, $s0
    if (a3 == 0) a2 = a1;                                       // 0x0064741c: movz $a2, $a1, $a3
    *(uint8_t*)((s0) + 0x32) = a2;                              // 0x00647420: sb $a2, 0x32($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00647424: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00647428: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064742c: sw $zero, 0x4ec($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00647430: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00647434: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x00647438: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064743c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00647440: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00647444: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00647448: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064744c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00647450: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00647454: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00647458: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064745c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647460: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00647464: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00647468: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064746c: jal 0x55efb0
    a0 = s0;                                                    // 0x00647470: move $a0, $s0
label_0x647474:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00647474: ld $ra, 0x10($sp)
label_0x647478:
    s0 = *(vec128_t*)(sp);                                      // 0x00647478: lq $s0, 0($sp)
    return;                                                     // 0x0064747c: jr $ra
    sp = sp + 0x30;                                             // 0x00647480: addiu $sp, $sp, 0x30
}