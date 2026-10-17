void func_006582f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006582f0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006582f4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006582f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006582fc: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00658300: lhu $a1, 0x546($a0)
    a1 = a1 | 5;                                                // 0x00658304: ori $a1, $a1, 5
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00658308: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0065830c: lw $a1, 0xcb0($a0)
    a1 = a1 | 4;                                                // 0x00658310: ori $a1, $a1, 4
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00658314: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00658318: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6584cc;                          // 0x0065831c: beq $a1, $v1, 0x6584cc
    s0 = a0;                                                    // 0x00658320: move $s0, $a0
    v1 = 2;                                                     // 0x00658324: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x658478;                          // 0x00658328: beq $a1, $v1, 0x658478
    v1 = 1;                                                     // 0x0065832c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x65840c;                          // 0x00658330: beq $a1, $v1, 0x65840c
    /* nop */                                                   // 0x00658334: nop 
    if (a1 == 0) goto label_0x658348;                           // 0x00658338: beqz $a1, 0x658348
    /* nop */                                                   // 0x0065833c: nop 
    goto label_0x658528;                                        // 0x00658340: b 0x658528
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00658344: lwc1 $f0, 0x38($s0)
label_0x658348:
    v0 = a1 + 1;                                                // 0x00658348: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0065834c: sb $v0, 0xa($s0)
    a1 = 8;                                                     // 0x00658350: addiu $a1, $zero, 8
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00658354: sb $v1, 1($s0)
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x00658358: lh $v0, 0x542($s0)
    func_0057b350();  // 57b350                                 // 0x0065835c: jal 0x57b350
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x00658360: sh $v0, 0x540($s0)
    a0 = s0;                                                    // 0x00658364: move $a0, $s0
    func_0065a670();  // 65a670                                 // 0x00658368: jal 0x65a670
    a1 = 0;                                                     // 0x0065836c: move $a1, $zero
    a0 = s0;                                                    // 0x00658370: move $a0, $s0
    func_0065a7e0();  // 65a7e0                                 // 0x00658374: jal 0x65a7e0
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x00658378: sb $zero, 0xbbb($s0)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0065837c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00658380: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x6583d4;                           // 0x00658384: beqz $v0, 0x6583d4
    /* nop */                                                   // 0x00658388: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0065838c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00658390: move $a0, $s0
    func_00659ea0();  // 659ea0                                 // 0x00658394: jal 0x659ea0
    a1 = 0xa;                                                   // 0x00658398: addiu $a1, $zero, 0xa
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x0065839c: sb $zero, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x006583a0: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006583a4: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x006583a8: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x006583ac: move $a0, $s0
    a1 = 0x32;                                                  // 0x006583b0: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x006583b4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x006583b8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x006583bc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006583c0: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x006583c4: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x006583c8: sb $zero, 0($v0)
    goto label_0x6583e0;                                        // 0x006583cc: b 0x6583e0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006583d0: lbu $a1, 0xbb0($s0)
label_0x6583d4:
    v0 = 0xff;                                                  // 0x006583d4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006583d8: sb $v0, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006583dc: lbu $a1, 0xbb0($s0)
label_0x6583e0:
    v0 = 0x76 << 16;                                            // 0x006583e0: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006583e4: addiu $v0, $v0, 0x675
    a0 = s0;                                                    // 0x006583e8: move $a0, $s0
    v1 = a1 << 1;                                               // 0x006583ec: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006583f0: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x006583f4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006583f8: addu $v0, $v0, $v1
    func_00613780();  // 613780                                 // 0x006583fc: jal 0x613780
    *(uint8_t*)(v0) = 0;                                        // 0x00658400: sb $zero, 0($v0)
    goto label_0x658524;                                        // 0x00658404: b 0x658524
    /* nop */                                                   // 0x00658408: nop 
label_0x65840c:
    v0 = 0x3f80 << 16;                                          // 0x0065840c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00658410: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00658414: jal 0x55eb00
    /* nop */                                                   // 0x00658418: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0065841c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00658420: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x658524;                           // 0x00658424: blez $v1, 0x658524
    /* nop */                                                   // 0x00658428: nop 
    v0 = 0xc316 << 16;                                          // 0x0065842c: lui $v0, 0xc316
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00658430: lbu $v1, 0xa($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00658434: mtc1 $v0, $f2
    a0 = s0;                                                    // 0x00658438: move $a0, $s0
    a1 = 2;                                                     // 0x0065843c: addiu $a1, $zero, 2
    v0 = 0x4120 << 16;                                          // 0x00658440: lui $v0, 0x4120
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00658444: mtc1 $v0, $f12
    v0 = v1 + 1;                                                // 0x00658448: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0065844c: sb $v0, 0xa($s0)
    FPU_F1 = *(float*)((s0) + 0xbc);  // Load float             // 0x00658450: lwc1 $f1, 0xbc($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00658454: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00658458: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0065845c: add.s $f0, $f0, $f1
    func_00659ea0();  // 659ea0                                 // 0x00658460: jal 0x659ea0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00658464: swc1 $f0, 0x3c($s0)
    func_0055efb0();  // 55efb0                                 // 0x00658468: jal 0x55efb0
    a0 = s0;                                                    // 0x0065846c: move $a0, $s0
    goto label_0x658524;                                        // 0x00658470: b 0x658524
    /* nop */                                                   // 0x00658474: nop 
label_0x658478:
    FPU_F1 = *(float*)((s0) + 0xbc);  // Load float             // 0x00658478: lwc1 $f1, 0xbc($s0)
    v0 = 0x42e8 << 16;                                          // 0x0065847c: lui $v0, 0x42e8
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00658480: mtc1 $v0, $f2
    FPU_F3 = *(float*)((s0) + 0x170);  // Load float            // 0x00658484: lwc1 $f3, 0x170($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00658488: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0065848c: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F3 + FPU_F1;                                   // 0x00658490: add.s $f1, $f3, $f1
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00658494: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6584b8;                         // 0x00658498: bc1f 0x6584b8
    v0 = 0x3f80 << 16;                                          // 0x0065849c: lui $v0, 0x3f80
    v0 = a1 + 1;                                                // 0x006584a0: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006584a4: mtc1 $zero, $f12
    a1 = 0xb;                                                   // 0x006584a8: addiu $a1, $zero, 0xb
    func_00659ea0();  // 659ea0                                 // 0x006584ac: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006584b0: sb $v0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x006584b4: lui $v0, 0x3f80
label_0x6584b8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006584b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006584bc: jal 0x55eb00
    a0 = s0;                                                    // 0x006584c0: move $a0, $s0
    goto label_0x658524;                                        // 0x006584c4: b 0x658524
    /* nop */                                                   // 0x006584c8: nop 
label_0x6584cc:
    v0 = 0x3f80 << 16;                                          // 0x006584cc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006584d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006584d4: jal 0x55eb00
    /* nop */                                                   // 0x006584d8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006584dc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006584e0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x658524;                           // 0x006584e4: blez $v1, 0x658524
    /* nop */                                                   // 0x006584e8: nop 
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x006584ec: sb $zero, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x006584f0: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006584f4: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x006584f8: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x006584fc: move $a0, $s0
    a1 = 0x32;                                                  // 0x00658500: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x00658504: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00658508: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0065850c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00658510: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x00658514: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x00658518: sb $zero, 0($v0)
    func_00658a80();  // 658a80                                 // 0x0065851c: jal 0x658a80
    a0 = s0;                                                    // 0x00658520: move $a0, $s0
label_0x658524:
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00658524: lwc1 $f0, 0x38($s0)
label_0x658528:
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x00658528: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0065852c: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x00658530: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00658534: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x00658538: swc1 $f0, 0x88($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065853c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00658540: lq $s0, 0($sp)
    return;                                                     // 0x00658544: jr $ra
    sp = sp + 0x20;                                             // 0x00658548: addiu $sp, $sp, 0x20
}