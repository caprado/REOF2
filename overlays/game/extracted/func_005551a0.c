void func_005551a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005551a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005551a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005551a8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005551ac: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x5551d0;                           // 0x005551b0: bnez $v0, 0x5551d0
    s0 = a0;                                                    // 0x005551b4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x005551b8: jal 0x623e60
    /* nop */                                                   // 0x005551bc: nop 
    if (v0 == 0) goto label_0x5551d0;                           // 0x005551c0: beqz $v0, 0x5551d0
    /* nop */                                                   // 0x005551c4: nop 
    goto label_0x55572c;                                        // 0x005551c8: b 0x55572c
    v0 = 1;                                                     // 0x005551cc: addiu $v0, $zero, 1
label_0x5551d0:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x005551d0: lw $v0, 0xf90($s0)
    v0 = v0 & 0x440;                                            // 0x005551d4: andi $v0, $v0, 0x440
    if (v0 != 0) goto label_0x555204;                           // 0x005551d8: bnez $v0, 0x555204
    v1 = 2;                                                     // 0x005551dc: addiu $v1, $zero, 2
    v0 = 7;                                                     // 0x005551e0: addiu $v0, $zero, 7
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005551e4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005551e8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005551ec: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005551f0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005551f4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005551f8: sb $zero, 0xb($s0)
    goto label_0x55572c;                                        // 0x005551fc: b 0x55572c
    v0 = 1;                                                     // 0x00555200: addiu $v0, $zero, 1
label_0x555204:
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00555204: lbu $a1, 0xc8c($s0)
    if (a1 == 0) goto label_0x555248;                           // 0x00555208: beqz $a1, 0x555248
    a0 = s0;                                                    // 0x0055520c: move $a0, $s0
    a0 = a1 & 0xff;                                             // 0x00555210: andi $a0, $a1, 0xff
    v0 = 0x39 << 16;                                            // 0x00555214: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00555218: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0055521c: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x00555220: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00555224: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00555228: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0055522c: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x555244;                           // 0x00555230: bnez $v0, 0x555244
    a0 = s0;                                                    // 0x00555234: move $a0, $s0
    func_005c5d10();  // 5c5d10                                 // 0x00555238: jal 0x5c5d10
    /* nop */                                                   // 0x0055523c: nop 
    *(uint8_t*)((s0) + 0xc8c) = 0;                              // 0x00555240: sb $zero, 0xc8c($s0)
label_0x555244:
    a0 = s0;                                                    // 0x00555244: move $a0, $s0
label_0x555248:
    func_005c5b30();  // 5c5b30                                 // 0x00555248: jal 0x5c5b30
    /* nop */                                                   // 0x0055524c: nop 
    *(uint16_t*)((s0) + 0xcb8) = v0;                            // 0x00555250: sh $v0, 0xcb8($s0)
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00555254: lw $v0, 0xf88($s0)
    v0 = v0 & 0x20;                                             // 0x00555258: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x55527c;                           // 0x0055525c: beqz $v0, 0x55527c
    a0 = s0;                                                    // 0x00555260: move $a0, $s0
    func_00557160();  // 557160                                 // 0x00555264: jal 0x557160
    /* nop */                                                   // 0x00555268: nop 
    if (v0 == 0) goto label_0x55527c;                           // 0x0055526c: beqz $v0, 0x55527c
    /* nop */                                                   // 0x00555270: nop 
    goto label_0x55572c;                                        // 0x00555274: b 0x55572c
    v0 = 1;                                                     // 0x00555278: addiu $v0, $zero, 1
label_0x55527c:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x0055527c: lw $v0, 0xf88($s0)
    v0 = v0 & 0x10;                                             // 0x00555280: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x5552a4;                           // 0x00555284: beqz $v0, 0x5552a4
    a0 = s0;                                                    // 0x00555288: move $a0, $s0
    func_005579b0();  // 5579b0                                 // 0x0055528c: jal 0x5579b0
    /* nop */                                                   // 0x00555290: nop 
    if (v0 == 0) goto label_0x5552a4;                           // 0x00555294: beqz $v0, 0x5552a4
    /* nop */                                                   // 0x00555298: nop 
    goto label_0x55572c;                                        // 0x0055529c: b 0x55572c
    v0 = 1;                                                     // 0x005552a0: addiu $v0, $zero, 1
label_0x5552a4:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x005552a4: lw $v0, 0xf90($s0)
    v0 = v0 & 0x400;                                            // 0x005552a8: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x555304;                           // 0x005552ac: beqz $v0, 0x555304
    /* nop */                                                   // 0x005552b0: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x005552b4: lw $v0, 0xf88($s0)
    v0 = v0 & 0x800;                                            // 0x005552b8: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x555304;                           // 0x005552bc: beqz $v0, 0x555304
    a0 = s0;                                                    // 0x005552c0: move $a0, $s0
    func_00632760();  // 632760                                 // 0x005552c4: jal 0x632760
    /* nop */                                                   // 0x005552c8: nop 
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x005552cc: sw $v0, 0x24($s0)
    v1 = *(uint8_t*)((s0) + 0xce4);                             // 0x005552d0: lbu $v1, 0xce4($s0)
    v0 = 0xff;                                                  // 0x005552d4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x555304;                          // 0x005552d8: beq $v1, $v0, 0x555304
    v1 = 2;                                                     // 0x005552dc: addiu $v1, $zero, 2
    v0 = 0xa;                                                   // 0x005552e0: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005552e4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005552e8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005552ec: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005552f0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005552f4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005552f8: sb $zero, 0xb($s0)
    goto label_0x55572c;                                        // 0x005552fc: b 0x55572c
    v0 = 1;                                                     // 0x00555300: addiu $v0, $zero, 1
label_0x555304:
    a2 = *(int32_t*)((s0) + 0xf90);                             // 0x00555304: lw $a2, 0xf90($s0)
    v0 = a2 & 0x800;                                            // 0x00555308: andi $v0, $a2, 0x800
    if (v0 == 0) goto label_0x5554c0;                           // 0x0055530c: beqz $v0, 0x5554c0
    /* nop */                                                   // 0x00555310: nop 
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00555314: lhu $a1, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x00555318: lui $v1, 0x72
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x0055531c: addiu $v1, $v1, 0x6f95
    v0 = 0xc;                                                   // 0x00555320: addiu $v0, $zero, 0xc
    a0 = a1 << 4;                                               // 0x00555324: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00555328: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0055532c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00555330: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00555334: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x5554c0;                          // 0x00555338: beq $v1, $v0, 0x5554c0
    v0 = a2 & 0xf;                                              // 0x0055533c: andi $v0, $a2, 0xf
    if (v0 == 0) goto label_0x555374;                           // 0x00555340: beqz $v0, 0x555374
    v1 = 2;                                                     // 0x00555344: addiu $v1, $zero, 2
    v0 = 0x32;                                                  // 0x00555348: addiu $v0, $zero, 0x32
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055534c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555350: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00555354: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00555358: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055535c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555360: sb $zero, 0xb($s0)
    func_00556720();  // 556720                                 // 0x00555364: jal 0x556720
    a0 = s0;                                                    // 0x00555368: move $a0, $s0
    goto label_0x55572c;                                        // 0x0055536c: b 0x55572c
    v0 = 1;                                                     // 0x00555370: addiu $v0, $zero, 1
label_0x555374:
    v0 = a2 & 0x400;                                            // 0x00555374: andi $v0, $a2, 0x400
    if (v0 != 0) goto label_0x555388;                           // 0x00555378: bnez $v0, 0x555388
    v0 = 0;                                                     // 0x0055537c: move $v0, $zero
    goto label_0x555730;                                        // 0x00555380: b 0x555730
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00555384: ld $ra, 0x10($sp)
label_0x555388:
    v1 = *(uint8_t*)((s0) + 0xce4);                             // 0x00555388: lbu $v1, 0xce4($s0)
    v0 = 0xff;                                                  // 0x0055538c: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x5553a8;                          // 0x00555390: bne $v1, $v0, 0x5553a8
    a0 = s0;                                                    // 0x00555394: move $a0, $s0
    func_00632760();  // 632760                                 // 0x00555398: jal 0x632760
    a0 = s0;                                                    // 0x0055539c: move $a0, $s0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x005553a0: sw $v0, 0x24($s0)
    a0 = s0;                                                    // 0x005553a4: move $a0, $s0
label_0x5553a8:
    func_00557ec0();  // 557ec0                                 // 0x005553a8: jal 0x557ec0
    /* nop */                                                   // 0x005553ac: nop 
    if (v0 == 0) goto label_0x5553c0;                           // 0x005553b0: beqz $v0, 0x5553c0
    /* nop */                                                   // 0x005553b4: nop 
    v0 = 0xff;                                                  // 0x005553b8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005553bc: sb $v0, 0xce4($s0)
label_0x5553c0:
    a0 = *(uint8_t*)((s0) + 0xce4);                             // 0x005553c0: lbu $a0, 0xce4($s0)
    v0 = 0xff;                                                  // 0x005553c4: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x55546c;                          // 0x005553c8: beq $a0, $v0, 0x55546c
    /* nop */                                                   // 0x005553cc: nop 
    func_0063e0d0();  // 63e0d0                                 // 0x005553d0: jal 0x63e0d0
    /* nop */                                                   // 0x005553d4: nop 
    v1 = *(int32_t*)((v0) + 0x34);                              // 0x005553d8: lw $v1, 0x34($v0)
    if (v1 == 0) goto label_0x5553f0;                           // 0x005553dc: beqz $v1, 0x5553f0
    a0 = v1 + 0x820;                                            // 0x005553e0: addiu $a0, $v1, 0x820
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x005553e4: lw $v1, 0x820($v1)
    if (v1 != 0) goto label_0x555410;                           // 0x005553e8: bnez $v1, 0x555410
    /* nop */                                                   // 0x005553ec: nop 
label_0x5553f0:
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x005553f0: lwc1 $f2, 0x38($v0)
    v1 = sp + 0x20;                                             // 0x005553f4: addiu $v1, $sp, 0x20
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x005553f8: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x005553fc: lwc1 $f0, 0x40($v0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x00555400: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x00555404: swc1 $f1, 4($v1)
    goto label_0x55543c;                                        // 0x00555408: b 0x55543c
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0055540c: swc1 $f0, 8($v1)
label_0x555410:
    v1 = *(uint8_t*)((v0) + 0x54d);                             // 0x00555410: lbu $v1, 0x54d($v0)
    v1 = v1 << 2;                                               // 0x00555414: sll $v1, $v1, 2
    v0 = sp + 0x20;                                             // 0x00555418: addiu $v0, $sp, 0x20
    v1 = a0 + v1;                                               // 0x0055541c: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00555420: lw $v1, 0($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x00555424: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00555428: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x0055542c: lwc1 $f0, 0x38($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00555430: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00555434: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00555438: swc1 $f0, 8($v0)
label_0x55543c:
    a0 = s0 + 0x38;                                             // 0x0055543c: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00555440: jal 0x349ed0
    a1 = sp + 0x20;                                             // 0x00555444: addiu $a1, $sp, 0x20
    *(uint16_t*)((sp) + 0x2e) = v0;                             // 0x00555448: sh $v0, 0x2e($sp)
    a0 = s0 + 0x92;                                             // 0x0055544c: addiu $a0, $s0, 0x92
    v0 = 0x3f80 << 16;                                          // 0x00555450: lui $v0, 0x3f80
    a1 = a0;                                                    // 0x00555454: move $a1, $a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00555458: mtc1 $v0, $f12
    v0 = 0x4080 << 16;                                          // 0x0055545c: lui $v0, 0x4080
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00555460: mtc1 $v0, $f13
    func_00639e50();  // 639e50                                 // 0x00555464: jal 0x639e50
    a2 = sp + 0x2e;                                             // 0x00555468: addiu $a2, $sp, 0x2e
label_0x55546c:
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x0055546c: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x00555470: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00555474: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x00555478: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055547c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00555480: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00555484: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00555488: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x0055548c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5554ac;                           // 0x00555490: beqz $v0, 0x5554ac
    a0 = s0;                                                    // 0x00555494: move $a0, $s0
    a0 = s0;                                                    // 0x00555498: move $a0, $s0
    func_00557b30();  // 557b30                                 // 0x0055549c: jal 0x557b30
    a1 = 1;                                                     // 0x005554a0: addiu $a1, $zero, 1
    goto label_0x5554b8;                                        // 0x005554a4: b 0x5554b8
    v0 = 0;                                                     // 0x005554a8: move $v0, $zero
label_0x5554ac:
    func_00557b30();  // 557b30                                 // 0x005554ac: jal 0x557b30
    a1 = 0;                                                     // 0x005554b0: move $a1, $zero
    v0 = 0;                                                     // 0x005554b4: move $v0, $zero
label_0x5554b8:
    goto label_0x55572c;                                        // 0x005554b8: b 0x55572c
    /* nop */                                                   // 0x005554bc: nop 
label_0x5554c0:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005554c0: lbu $v0, 9($s0)
    v1 = 1;                                                     // 0x005554c4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x555658;                          // 0x005554c8: bne $v0, $v1, 0x555658
    /* nop */                                                   // 0x005554cc: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005554d0: lbu $a0, 0xbb0($s0)
    v0 = 5;                                                     // 0x005554d4: addiu $v0, $zero, 5
    if (a0 == v0) goto label_0x5554f8;                          // 0x005554d8: beq $a0, $v0, 0x5554f8
    /* nop */                                                   // 0x005554dc: nop 
    if (a0 == v1) goto label_0x5554f8;                          // 0x005554e0: beq $a0, $v1, 0x5554f8
    /* nop */                                                   // 0x005554e4: nop 
    if (a0 == 0) goto label_0x5554f8;                           // 0x005554e8: beqz $a0, 0x5554f8
    /* nop */                                                   // 0x005554ec: nop 
    goto label_0x55565c;                                        // 0x005554f0: b 0x55565c
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x005554f4: lw $v1, 0xf90($s0)
label_0x5554f8:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005554f8: lbu $v1, 0xa($s0)
    v0 = 0xd;                                                   // 0x005554fc: addiu $v0, $zero, 0xd
    if (v1 == v0) goto label_0x555588;                          // 0x00555500: beq $v1, $v0, 0x555588
    v0 = 0xb;                                                   // 0x00555504: addiu $v0, $zero, 0xb
    if (v1 == v0) goto label_0x555588;                          // 0x00555508: beq $v1, $v0, 0x555588
    /* nop */                                                   // 0x0055550c: nop 
    if (v1 == 0) goto label_0x555520;                           // 0x00555510: beqz $v1, 0x555520
    at = 0x31 << 16;                                            // 0x00555514: lui $at, 0x31
    goto label_0x555658;                                        // 0x00555518: b 0x555658
    /* nop */                                                   // 0x0055551c: nop 
label_0x555520:
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00555520: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x555564;                           // 0x00555524: beqz $v0, 0x555564
    v1 = a0 & 0xff;                                             // 0x00555528: andi $v1, $a0, 0xff
    v0 = a0 & 0xff;                                             // 0x0055552c: andi $v0, $a0, 0xff
    v1 = 0x71 << 16;                                            // 0x00555530: lui $v1, 0x71
    a0 = v0 << 2;                                               // 0x00555534: sll $a0, $v0, 2
    v1 = 0x00717600;  // v1 + 0x7600                            // 0x00555538: addiu $v1, $v1, 0x7600
    v1 = v1 + a0;                                               // 0x0055553c: addu $v1, $v1, $a0
    v0 = 0x4000 << 16;                                          // 0x00555540: lui $v0, 0x4000
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x00555544: lwc1 $f0, 0($v1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00555548: mtc1 $v0, $f1
    /* nop */                                                   // 0x0055554c: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00555550: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00555554: nop 
    /* nop */                                                   // 0x00555558: nop 
    goto label_0x555578;                                        // 0x0055555c: b 0x555578
    /* nop */                                                   // 0x00555560: nop 
label_0x555564:
    v0 = 0x71 << 16;                                            // 0x00555564: lui $v0, 0x71
    v0 = 0x00717600;  // v0 + 0x7600                            // 0x00555568: addiu $v0, $v0, 0x7600
    v1 = v1 << 2;                                               // 0x0055556c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00555570: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00555574: lwc1 $f0, 0($v0)
label_0x555578:
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00555578: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055557c: mfc1 $v0, $f0
    goto label_0x555658;                                        // 0x00555580: b 0x555658
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00555584: sh $v0, 0x10($s0)
label_0x555588:
    v1 = 1;                                                     // 0x00555588: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5555cc;                          // 0x0055558c: bne $a0, $v1, 0x5555cc
    /* nop */                                                   // 0x00555590: nop 
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00555594: lhu $a1, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x00555598: lui $v1, 0x72
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x0055559c: addiu $v1, $v1, 0x6f90
    v0 = 1 << 16;                                               // 0x005555a0: lui $v0, 1
    a0 = a1 << 4;                                               // 0x005555a4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x005555a8: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005555ac: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005555b0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005555b4: lw $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x005555b8: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x55562c;                           // 0x005555bc: bnez $v0, 0x55562c
    /* nop */                                                   // 0x005555c0: nop 
    goto label_0x555658;                                        // 0x005555c4: b 0x555658
    /* nop */                                                   // 0x005555c8: nop 
label_0x5555cc:
    v0 = *(uint8_t*)((s0) + 0xbe5);                             // 0x005555cc: lbu $v0, 0xbe5($s0)
    if (v0 != v1) goto label_0x555658;                          // 0x005555d0: bne $v0, $v1, 0x555658
    /* nop */                                                   // 0x005555d4: nop 
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x005555d8: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x005555dc: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x005555e0: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x005555e4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005555e8: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005555ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005555f0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005555f4: lw $v0, 0($v0)
    v0 = v0 & 0x800;                                            // 0x005555f8: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x555658;                           // 0x005555fc: beqz $v0, 0x555658
    /* nop */                                                   // 0x00555600: nop 
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00555604: lbu $a0, 0xc8c($s0)
    v0 = 0x39 << 16;                                            // 0x00555608: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x0055560c: addiu $v0, $v0, 0x7b64
    v1 = a0 << 4;                                               // 0x00555610: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00555614: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00555618: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0055561c: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x00555620: lh $v0, 0($v0)
    if (v0 == 0) goto label_0x555658;                           // 0x00555624: beqz $v0, 0x555658
    /* nop */                                                   // 0x00555628: nop 
label_0x55562c:
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x0055562c: lh $v0, 0x10($s0)
    if (v0 > 0) goto label_0x555650;                            // 0x00555630: bgtz $v0, 0x555650
    /* nop */                                                   // 0x00555634: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00555638: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x800;                                            // 0x0055563c: andi $v0, $v0, 0x800
    if (v0 != 0) goto label_0x555658;                           // 0x00555640: bnez $v0, 0x555658
    v0 = 0xe;                                                   // 0x00555644: addiu $v0, $zero, 0xe
    goto label_0x555658;                                        // 0x00555648: b 0x555658
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055564c: sb $v0, 0xa($s0)
label_0x555650:
    v0 = v0 + -1;                                               // 0x00555650: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00555654: sh $v0, 0x10($s0)
label_0x555658:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x00555658: lw $v1, 0xf90($s0)
label_0x55565c:
    v0 = v1 & 8;                                                // 0x0055565c: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x555690;                           // 0x00555660: beqz $v0, 0x555690
    v0 = v1 & 4;                                                // 0x00555664: andi $v0, $v1, 4
    v1 = 2;                                                     // 0x00555668: addiu $v1, $zero, 2
    v0 = 5;                                                     // 0x0055566c: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00555670: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00555674: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00555678: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055567c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00555680: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555684: sb $zero, 0xb($s0)
    goto label_0x55572c;                                        // 0x00555688: b 0x55572c
    v0 = 1;                                                     // 0x0055568c: addiu $v0, $zero, 1
label_0x555690:
    if (v0 == 0) goto label_0x5556bc;                           // 0x00555690: beqz $v0, 0x5556bc
    v1 = 2;                                                     // 0x00555694: addiu $v1, $zero, 2
    v0 = 6;                                                     // 0x00555698: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055569c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005556a0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005556a4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005556a8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005556ac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005556b0: sb $zero, 0xb($s0)
    goto label_0x55572c;                                        // 0x005556b4: b 0x55572c
    v0 = 1;                                                     // 0x005556b8: addiu $v0, $zero, 1
label_0x5556bc:
    a1 = *(uint16_t*)((s0) + 0xcb8);                            // 0x005556bc: lhu $a1, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x005556c0: lui $v1, 0x72
    v1 = 0x00726f95;  // v1 + 0x6f95                            // 0x005556c4: addiu $v1, $v1, 0x6f95
    v0 = 0xc;                                                   // 0x005556c8: addiu $v0, $zero, 0xc
    a0 = a1 << 4;                                               // 0x005556cc: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x005556d0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005556d4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005556d8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005556dc: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5556f0;                          // 0x005556e0: bne $v1, $v0, 0x5556f0
    v0 = 0x72 << 16;                                            // 0x005556e4: lui $v0, 0x72
    goto label_0x55572c;                                        // 0x005556e8: b 0x55572c
    v0 = 0;                                                     // 0x005556ec: move $v0, $zero
label_0x5556f0:
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x005556f0: addiu $v0, $v0, 0x6f90
    v0 = v0 + a0;                                               // 0x005556f4: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x005556f8: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x005556fc: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x55571c;                           // 0x00555700: beqz $v0, 0x55571c
    /* nop */                                                   // 0x00555704: nop 
    a0 = s0;                                                    // 0x00555708: move $a0, $s0
    func_00557b30();  // 557b30                                 // 0x0055570c: jal 0x557b30
    a1 = 1;                                                     // 0x00555710: addiu $a1, $zero, 1
    goto label_0x55572c;                                        // 0x00555714: b 0x55572c
    v0 = 0;                                                     // 0x00555718: move $v0, $zero
label_0x55571c:
    a0 = s0;                                                    // 0x0055571c: move $a0, $s0
    func_00557b30();  // 557b30                                 // 0x00555720: jal 0x557b30
    a1 = 0;                                                     // 0x00555724: move $a1, $zero
    v0 = 0;                                                     // 0x00555728: move $v0, $zero
label_0x55572c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055572c: ld $ra, 0x10($sp)
label_0x555730:
    s0 = *(vec128_t*)(sp);                                      // 0x00555730: lq $s0, 0($sp)
    return;                                                     // 0x00555734: jr $ra
    sp = sp + 0x30;                                             // 0x00555738: addiu $sp, $sp, 0x30
}