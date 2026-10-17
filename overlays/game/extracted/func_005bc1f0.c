void func_005bc1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bc1f0: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x005bc1f4: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bc1f8: sd $ra, 0x10($sp)
    v1 = 2;                                                     // 0x005bc1fc: addiu $v1, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x005bc200: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x005bc204: sb $a2, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005bc208: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5bc3ac;                          // 0x005bc20c: beq $a1, $v1, 0x5bc3ac
    s0 = a0;                                                    // 0x005bc210: move $s0, $a0
    if (a1 == a2) goto label_0x5bc330;                          // 0x005bc214: beq $a1, $a2, 0x5bc330
    /* nop */                                                   // 0x005bc218: nop 
    if (a1 == 0) goto label_0x5bc22c;                           // 0x005bc21c: beqz $a1, 0x5bc22c
    /* nop */                                                   // 0x005bc220: nop 
    goto label_0x5bc408;                                        // 0x005bc224: b 0x5bc408
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc228: ld $ra, 0x10($sp)
label_0x5bc22c:
    v0 = a1 + 1;                                                // 0x005bc22c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005bc230: sb $v0, 0xa($s0)
    a1 = 8;                                                     // 0x005bc234: addiu $a1, $zero, 8
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x005bc238: sb $a2, 1($s0)
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x005bc23c: lh $v0, 0x542($s0)
    func_0057b350();  // 57b350                                 // 0x005bc240: jal 0x57b350
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x005bc244: sh $v0, 0x540($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005bc248: sh $zero, 0xc4c($s0)
    v0 = 0x76 << 16;                                            // 0x005bc24c: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005bc250: lbu $a2, 0xbb0($s0)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005bc254: addiu $v0, $v0, 0x675
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bc258: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005bc25c: move $a0, $s0
    a1 = 0xf;                                                   // 0x005bc260: addiu $a1, $zero, 0xf
    v1 = a2 << 1;                                               // 0x005bc264: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005bc268: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005bc26c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005bc270: addu $v0, $v0, $v1
    func_005bcc30();  // 5bcc30                                 // 0x005bc274: jal 0x5bcc30
    *(uint8_t*)(v0) = 0;                                        // 0x005bc278: sb $zero, 0($v0)
    *(uint32_t*)((s0) + 0xd20) = 0;                             // 0x005bc27c: sw $zero, 0xd20($s0)
    *(uint32_t*)((s0) + 0xd18) = 0;                             // 0x005bc280: sw $zero, 0xd18($s0)
    FPU_F2 = *(float*)((s0) + 0x170);  // Load float            // 0x005bc284: lwc1 $f2, 0x170($s0)
    FPU_F1 = *(float*)((gp) + -0x7e48);  // Load float          // 0x005bc288: lwc1 $f1, -0x7e48($gp)
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x005bc28c: lwc1 $f3, 0x3c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x005bc290: lwc1 $f0, -0x7e5c($gp)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005bc294: add.s $f1, $f1, $f2
    FPU_F12 = FPU_F3 - FPU_F1;                                  // 0x005bc298: sub.s $f12, $f3, $f1
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x005bc29c: c.le.s $f12, $f0
    if (!FPU_cond) goto label_0x5bc2ac;                         // 0x005bc2a0: bc1f 0x5bc2ac
    v0 = 0x3f80 << 16;                                          // 0x005bc2a4: lui $v0, 0x3f80
    FPU_F12 = FPU_F0;                                           // 0x005bc2a8: mov.s $f12, $f0
label_0x5bc2ac:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005bc2ac: mtc1 $v0, $f13
    func_005bce90();  // 5bce90                                 // 0x005bc2b0: jal 0x5bce90
    a0 = s0;                                                    // 0x005bc2b4: move $a0, $s0
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x005bc2b8: lh $a1, 0xe($s0)
    if (a1 <= 0) goto label_0x5bc328;                           // 0x005bc2bc: blez $a1, 0x5bc328
    v1 = 0x3f80 << 16;                                          // 0x005bc2c0: lui $v1, 0x3f80
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005bc2c4: lbu $v1, -0x5f20($gp)
    a0 = 0x4180 << 16;                                          // 0x005bc2c8: lui $a0, 0x4180
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005bc2cc: mtc1 $a0, $f1
    if (v1 < 0) goto label_0x5bc2e4;                            // 0x005bc2d0: bltz $v1, 0x5bc2e4
    a0 = (unsigned)v1 >> 1;                                     // 0x005bc2d4: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005bc2d8: mtc1 $v1, $f0
    goto label_0x5bc2fc;                                        // 0x005bc2dc: b 0x5bc2fc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bc2e0: cvt.s.w $f0, $f0
label_0x5bc2e4:
    v1 = v1 & 1;                                                // 0x005bc2e4: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x005bc2e8: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005bc2ec: mtc1 $a0, $f0
    /* nop */                                                   // 0x005bc2f0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bc2f4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005bc2f8: add.s $f0, $f0, $f0
label_0x5bc2fc:
    /* nop */                                                   // 0x005bc2fc: nop 
    /* nop */                                                   // 0x005bc300: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005bc304: div.s $f1, $f1, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005bc308: mtc1 $a1, $f0
    /* nop */                                                   // 0x005bc30c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005bc310: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005bc314: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x005bc318: nop 
    /* nop */                                                   // 0x005bc31c: nop 
    goto label_0x5bc404;                                        // 0x005bc320: b 0x5bc404
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005bc324: swc1 $f0, 0xc5c($s0)
label_0x5bc328:
    goto label_0x5bc404;                                        // 0x005bc328: b 0x5bc404
    *(uint32_t*)((s0) + 0xc5c) = v1;                            // 0x005bc32c: sw $v1, 0xc5c($s0)
label_0x5bc330:
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005bc330: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x005bc334: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x005bc338: lwc1 $f0, 0xd1c($s0)
    a1 = a0;                                                    // 0x005bc33c: move $a1, $a0
    a2 = s0 + 0xd18;                                            // 0x005bc340: addiu $a2, $s0, 0xd18
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005bc344: sub.s $f0, $f0, $f1
    func_003434f0();  // 3434f0                                 // 0x005bc348: jal 0x3434f0
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x005bc34c: swc1 $f0, 0xd1c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005bc350: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005bc354: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005bc358: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005bc35c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005bc360: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5bc398;                           // 0x005bc364: bgez $v0, 0x5bc398
    /* nop */                                                   // 0x005bc368: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005bc36c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005bc370: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005bc374: move $a0, $s0
    a1 = 0x10;                                                  // 0x005bc378: addiu $a1, $zero, 0x10
    v0 = v0 + 1;                                                // 0x005bc37c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005bc380: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005bc384: lwc1 $f0, 0x170($s0)
    func_005bcc30();  // 5bcc30                                 // 0x005bc388: jal 0x5bcc30
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005bc38c: swc1 $f0, 0x3c($s0)
    goto label_0x5bc404;                                        // 0x005bc390: b 0x5bc404
    /* nop */                                                   // 0x005bc394: nop 
label_0x5bc398:
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005bc398: lwc1 $f12, 0xc5c($s0)
    func_0055eb00();  // 55eb00                                 // 0x005bc39c: jal 0x55eb00
    a0 = s0;                                                    // 0x005bc3a0: move $a0, $s0
    goto label_0x5bc404;                                        // 0x005bc3a4: b 0x5bc404
    /* nop */                                                   // 0x005bc3a8: nop 
label_0x5bc3ac:
    v0 = 0x3f80 << 16;                                          // 0x005bc3ac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bc3b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005bc3b4: jal 0x55eb00
    /* nop */                                                   // 0x005bc3b8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005bc3bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bc3c0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5bc404;                           // 0x005bc3c4: blez $v1, 0x5bc404
    /* nop */                                                   // 0x005bc3c8: nop 
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005bc3cc: sb $zero, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x005bc3d0: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005bc3d4: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005bc3d8: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x005bc3dc: move $a0, $s0
    a1 = 0x32;                                                  // 0x005bc3e0: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005bc3e4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005bc3e8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005bc3ec: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005bc3f0: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005bc3f4: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x005bc3f8: sb $zero, 0($v0)
    func_005bc460();  // 5bc460                                 // 0x005bc3fc: jal 0x5bc460
    a0 = s0;                                                    // 0x005bc400: move $a0, $s0
label_0x5bc404:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc404: ld $ra, 0x10($sp)
label_0x5bc408:
    s0 = *(vec128_t*)(sp);                                      // 0x005bc408: lq $s0, 0($sp)
    return;                                                     // 0x005bc40c: jr $ra
    sp = sp + 0x20;                                             // 0x005bc410: addiu $sp, $sp, 0x20
}