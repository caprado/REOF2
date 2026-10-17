void func_006a8120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a8120: addiu $sp, $sp, -0x30
    v1 = 3;                                                     // 0x006a8124: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a8128: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x006a812c: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006a8130: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x006a8134: lw $a1, 0x24($a0)
    s0 = a0;                                                    // 0x006a8138: move $s0, $a0
    *(uint8_t*)((a0) + 0xbbb) = v1;                             // 0x006a813c: sb $v1, 0xbbb($a0)
    if (a1 == 0) goto label_0x6a841c;                           // 0x006a8140: beqz $a1, 0x6a841c
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x006a8144: sb $a2, 0xbbd($a0)
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a8148: lbu $a1, 0xa($s0)
    v1 = 2;                                                     // 0x006a814c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a829c;                          // 0x006a8150: beq $a1, $v1, 0x6a829c
    /* nop */                                                   // 0x006a8154: nop 
    if (a1 == a2) goto label_0x6a81a4;                          // 0x006a8158: beq $a1, $a2, 0x6a81a4
    /* nop */                                                   // 0x006a815c: nop 
    if (a1 == 0) goto label_0x6a8170;                           // 0x006a8160: beqz $a1, 0x6a8170
    /* nop */                                                   // 0x006a8164: nop 
    goto label_0x6a8420;                                        // 0x006a8168: b 0x6a8420
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a816c: ld $ra, 0x10($sp)
label_0x6a8170:
    v0 = a1 + 1;                                                // 0x006a8170: addiu $v0, $a1, 1
    v1 = 0xf;                                                   // 0x006a8174: addiu $v1, $zero, 0xf
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8178: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a817c: mtc1 $zero, $f12
    v0 = 0x4000 << 16;                                          // 0x006a8180: lui $v0, 0x4000
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a8184: sh $v1, 0xe($s0)
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006a8188: sw $v0, 0xd0($s0)
    func_006aa920();  // 6aa920                                 // 0x006a818c: jal 0x6aa920
    a1 = 8;                                                     // 0x006a8190: addiu $a1, $zero, 8
    func_0055efb0();  // 55efb0                                 // 0x006a8194: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8198: move $a0, $s0
    goto label_0x6a841c;                                        // 0x006a819c: b 0x6a841c
    /* nop */                                                   // 0x006a81a0: nop 
label_0x6a81a4:
    v0 = 0x3f80 << 16;                                          // 0x006a81a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a81a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a81ac: jal 0x55eb00
    /* nop */                                                   // 0x006a81b0: nop 
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006a81b4: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a81b8: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a81bc: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a81c0: swc1 $f0, 0x3c($s0)
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x006a81c4: lh $a0, 0xbf4($s0)
    func_006115b0();  // 6115b0                                 // 0x006a81c8: jal 0x6115b0
    a1 = 0x800;                                                 // 0x006a81cc: addiu $a1, $zero, 0x800
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006a81d0: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006a81d4: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006a81d8: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a81dc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a81e0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a81e4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a81e8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a81ec: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a841c;                            // 0x006a81f0: bgtz $v1, 0x6a841c
    /* nop */                                                   // 0x006a81f4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a81f8: lbu $v1, 0xa($s0)
    v0 = 0x28;                                                  // 0x006a81fc: addiu $v0, $zero, 0x28
    v1 = v1 + 1;                                                // 0x006a8200: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a8204: sb $v1, 0xa($s0)
    *(uint32_t*)((s0) + 0xd48) = 0;                             // 0x006a8208: sw $zero, 0xd48($s0)
    *(uint32_t*)((s0) + 0xd4c) = 0;                             // 0x006a820c: sw $zero, 0xd4c($s0)
    *(uint32_t*)((s0) + 0xd50) = 0;                             // 0x006a8210: sw $zero, 0xd50($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x006a8214: sw $zero, 0xcc($s0)
    FPU_F0 = *(float*)((gp) + -0x7e3c);  // Load float          // 0x006a8218: lwc1 $f0, -0x7e3c($gp)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x006a821c: swc1 $f0, 0xd0($s0)
    FPU_F0 = *(float*)((gp) + -0x7f58);  // Load float          // 0x006a8220: lwc1 $f0, -0x7f58($gp)
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x006a8224: swc1 $f0, 0xd4($s0)
    *(uint16_t*)((s0) + 0xd70) = v0;                            // 0x006a8228: sh $v0, 0xd70($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006a822c: sh $v0, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xd70);                             // 0x006a8230: lh $v1, 0xd70($s0)
    if (v1 >= 0) goto label_0x6a8244;                           // 0x006a8234: bgez $v1, 0x6a8244
    v0 = v1 >> 1;                                               // 0x006a8238: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x006a823c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x006a8240: sra $v0, $v0, 1
label_0x6a8244:
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a8244: sh $v0, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xd70);                             // 0x006a8248: lh $v1, 0xd70($s0)
    if (v1 >= 0) goto label_0x6a825c;                           // 0x006a824c: bgez $v1, 0x6a825c
    v0 = v1 >> 2;                                               // 0x006a8250: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x006a8254: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x006a8258: sra $v0, $v0, 2
label_0x6a825c:
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006a825c: sh $v0, 0x10($s0)
    a0 = s0;                                                    // 0x006a8260: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006a8264: lbu $v0, 0x115($s0)
    a1 = 0x81;                                                  // 0x006a8268: addiu $a1, $zero, 0x81
    a2 = 1;                                                     // 0x006a826c: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x006a8270: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x006a8274: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006a8278: sb $v0, 0x115($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a827c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a8280: move $a0, $s0
    func_006aa920();  // 6aa920                                 // 0x006a8284: jal 0x6aa920
    a1 = 0x18;                                                  // 0x006a8288: addiu $a1, $zero, 0x18
    func_0055efb0();  // 55efb0                                 // 0x006a828c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8290: move $a0, $s0
    goto label_0x6a841c;                                        // 0x006a8294: b 0x6a841c
    /* nop */                                                   // 0x006a8298: nop 
label_0x6a829c:
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006a829c: lhu $v1, 0x546($s0)
    v0 = 0x3f80 << 16;                                          // 0x006a82a0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a82a4: mtc1 $v0, $f12
    v0 = v1 | 4;                                                // 0x006a82a8: ori $v0, $v1, 4
    func_0055eb00();  // 55eb00                                 // 0x006a82ac: jal 0x55eb00
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006a82b0: sh $v0, 0x546($s0)
    a0 = s0 + 0xd48;                                            // 0x006a82b4: addiu $a0, $s0, 0xd48
    a2 = s0 + 0xcc;                                             // 0x006a82b8: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006a82bc: jal 0x3434f0
    a1 = a0;                                                    // 0x006a82c0: move $a1, $a0
    at = 0x74 << 16;                                            // 0x006a82c4: lui $at, 0x74
    FPU_F1 = *(float*)((at) + -0x3330);  // Load float          // 0x006a82c8: lwc1 $f1, -0x3330($at)
    FPU_F0 = *(float*)((s0) + 0xd50);  // Load float            // 0x006a82cc: lwc1 $f0, 0xd50($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006a82d0: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6a82e0;                         // 0x006a82d4: bc1f 0x6a82e0
    /* nop */                                                   // 0x006a82d8: nop 
    *(float*)((s0) + 0xd50) = FPU_F1;  // Store float           // 0x006a82dc: swc1 $f1, 0xd50($s0)
label_0x6a82e0:
    FPU_F3 = *(float*)((s0) + 0xd48);  // Load float            // 0x006a82e0: lwc1 $f3, 0xd48($s0)
    v0 = 0x4780 << 16;                                          // 0x006a82e4: lui $v0, 0x4780
    FPU_F2 = *(float*)((s0) + 0xd4c);  // Load float            // 0x006a82e8: lwc1 $f2, 0xd4c($s0)
    a0 = sp + 0x20;                                             // 0x006a82ec: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0xd50);  // Load float            // 0x006a82f0: lwc1 $f1, 0xd50($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a82f4: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006a82f8: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006a82fc: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006a8300: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x006a8304: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006a8308: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006a830c: mtc1 $v0, $f2
    /* nop */                                                   // 0x006a8310: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006a8314: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006a8318: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006a831c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006a8320: nop 
    /* nop */                                                   // 0x006a8324: nop 
    func_00191970();  // 191970                                 // 0x006a8328: jal 0x191970
    /* nop */                                                   // 0x006a832c: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006a8330: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006a8334: lwc1 $f0, 0x20($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a8338: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006a833c: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a8340: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x006a8344: lwc1 $f0, 0x24($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a8348: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a834c: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006a8350: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x006a8354: lwc1 $f0, 0x28($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a8358: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006a835c: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a8360: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a8364: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a8368: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a836c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a8370: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a83ac;                            // 0x006a8374: bgtz $v1, 0x6a83ac
    /* nop */                                                   // 0x006a8378: nop 
    a0 = *(int16_t*)((s0) + 0xd70);                             // 0x006a837c: lh $a0, 0xd70($s0)
    if (a0 >= 0) goto label_0x6a8390;                           // 0x006a8380: bgez $a0, 0x6a8390
    v1 = a0 >> 1;                                               // 0x006a8384: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x006a8388: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x006a838c: sra $v1, $v1, 1
label_0x6a8390:
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a8390: sh $v1, 0xe($s0)
    FPU_F0 = *(float*)((s0) + 0xcc);  // Load float             // 0x006a8394: lwc1 $f0, 0xcc($s0)
    FPU_F0 = -FPU_F0;                                           // 0x006a8398: neg.s $f0, $f0
    *(float*)((s0) + 0xcc) = FPU_F0;  // Store float            // 0x006a839c: swc1 $f0, 0xcc($s0)
    FPU_F0 = *(float*)((s0) + 0xd4);  // Load float             // 0x006a83a0: lwc1 $f0, 0xd4($s0)
    FPU_F0 = -FPU_F0;                                           // 0x006a83a4: neg.s $f0, $f0
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x006a83a8: swc1 $f0, 0xd4($s0)
label_0x6a83ac:
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006a83ac: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x006a83b0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006a83b4: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a83b8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a83bc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a83ec;                            // 0x006a83c0: bgtz $v1, 0x6a83ec
    /* nop */                                                   // 0x006a83c4: nop 
    a0 = *(int16_t*)((s0) + 0xd70);                             // 0x006a83c8: lh $a0, 0xd70($s0)
    if (a0 >= 0) goto label_0x6a83dc;                           // 0x006a83cc: bgez $a0, 0x6a83dc
    v1 = a0 >> 1;                                               // 0x006a83d0: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x006a83d4: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x006a83d8: sra $v1, $v1, 1
label_0x6a83dc:
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006a83dc: sh $v1, 0x10($s0)
    FPU_F0 = *(float*)((s0) + 0xd0);  // Load float             // 0x006a83e0: lwc1 $f0, 0xd0($s0)
    FPU_F0 = -FPU_F0;                                           // 0x006a83e4: neg.s $f0, $f0
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x006a83e8: swc1 $f0, 0xd0($s0)
label_0x6a83ec:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006a83ec: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006a83f0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006a83f4: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a83f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a83fc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a841c;                            // 0x006a8400: bgtz $v1, 0x6a841c
    /* nop */                                                   // 0x006a8404: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006a8408: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x006a840c: move $a0, $s0
    v0 = v0 | 1;                                                // 0x006a8410: ori $v0, $v0, 1
    func_006abe00();  // 6abe00                                 // 0x006a8414: jal 0x6abe00
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006a8418: sb $v0, 0x115($s0)
label_0x6a841c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a841c: ld $ra, 0x10($sp)
label_0x6a8420:
    s0 = *(vec128_t*)(sp);                                      // 0x006a8420: lq $s0, 0($sp)
    return;                                                     // 0x006a8424: jr $ra
    sp = sp + 0x30;                                             // 0x006a8428: addiu $sp, $sp, 0x30
}