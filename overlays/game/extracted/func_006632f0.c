void func_006632f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006632f0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006632f4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006632f8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006632fc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00663300: sq $s6, 0x60($sp)
    s7 = a3;                                                    // 0x00663304: move $s7, $a3
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00663308: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0066330c: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00663310: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x00663314: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00663318: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x0066331c: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00663320: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x00663324: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00663328: sq $s1, 0x10($sp)
    goto label_0x663478;                                        // 0x0066332c: b 0x663478
    *(vec128_t*)(sp) = s0;                                      // 0x00663330: sq $s0, 0($sp)
label_0x663334:
    v0 = 0x36 << 16;                                            // 0x00663334: lui $v0, 0x36
    v1 = a0 << 4;                                               // 0x00663338: sll $v1, $a0, 4
    v0 = 0x00362c70;  // v0 + 0x2c70                            // 0x0066333c: addiu $v0, $v0, 0x2c70
    v1 = v1 - a0;                                               // 0x00663340: subu $v1, $v1, $a0
    s0 = v1 << 3;                                               // 0x00663344: sll $s0, $v1, 3
    s1 = v0 + s0;                                               // 0x00663348: addu $s1, $v0, $s0
    v0 = *(int8_t*)((s1) + 0x1f);                               // 0x0066334c: lb $v0, 0x1f($s1)
    if (v0 == 0) goto label_0x663380;                           // 0x00663350: beqz $v0, 0x663380
    s2 = 1;                                                     // 0x00663354: addiu $s2, $zero, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x00663358: dsll32 $v0, $v0, 0x18
    a0 = 2;                                                     // 0x0066335c: addiu $a0, $zero, 2
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00663360: dsra32 $v0, $v0, 0x18
    func_001ae5c0();  // 1ae5c0                                 // 0x00663364: jal 0x1ae5c0
    fp = v0 + -1;                                               // 0x00663368: addiu $fp, $v0, -1
    v0 = v0 & 0xffff;                                           // 0x0066336c: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x00663370: andi $v0, $v0, 3
    if (fp == v0) goto label_0x663380;                          // 0x00663374: beq $fp, $v0, 0x663380
    /* nop */                                                   // 0x00663378: nop 
    s2 = 0;                                                     // 0x0066337c: move $s2, $zero
label_0x663380:
    v0 = *(uint16_t*)((s1) + 4);                                // 0x00663380: lhu $v0, 4($s1)
    if (s6 != v0) goto label_0x663474;                          // 0x00663384: bne $s6, $v0, 0x663474
    v0 = s3 + 1;                                                // 0x00663388: addiu $v0, $s3, 1
    if (s2 == 0) goto label_0x663474;                           // 0x0066338c: beqz $s2, 0x663474
    /* nop */                                                   // 0x00663390: nop 
    v0 = 0x36 << 16;                                            // 0x00663394: lui $v0, 0x36
    v1 = 0x36 << 16;                                            // 0x00663398: lui $v1, 0x36
    v0 = 0x00362ca8;  // v0 + 0x2ca8                            // 0x0066339c: addiu $v0, $v0, 0x2ca8
    v1 = 0x00362c77;  // v1 + 0x2c77                            // 0x006633a0: addiu $v1, $v1, 0x2c77
    t0 = v0 + s0;                                               // 0x006633a4: addu $t0, $v0, $s0
    t2 = v1 + s0;                                               // 0x006633a8: addu $t2, $v1, $s0
    v0 = 0x36 << 16;                                            // 0x006633ac: lui $v0, 0x36
    t1 = *(uint8_t*)(t2);                                       // 0x006633b0: lbu $t1, 0($t2)
    v0 = 0x00362cac;  // v0 + 0x2cac                            // 0x006633b4: addiu $v0, $v0, 0x2cac
    a3 = v0 + s0;                                               // 0x006633b8: addu $a3, $v0, $s0
    v0 = 0x36 << 16;                                            // 0x006633bc: lui $v0, 0x36
    v0 = 0x00362cb0;  // v0 + 0x2cb0                            // 0x006633c0: addiu $v0, $v0, 0x2cb0
    a2 = v0 + s0;                                               // 0x006633c4: addu $a2, $v0, $s0
    v0 = 0x36 << 16;                                            // 0x006633c8: lui $v0, 0x36
    t1 = t1 | 1;                                                // 0x006633cc: ori $t1, $t1, 1
    v0 = 0x00362c8e;  // v0 + 0x2c8e                            // 0x006633d0: addiu $v0, $v0, 0x2c8e
    *(uint8_t*)(t2) = t1;                                       // 0x006633d4: sb $t1, 0($t2)
    a1 = v0 + s0;                                               // 0x006633d8: addu $a1, $v0, $s0
    *(uint32_t*)(t0) = s5;                                      // 0x006633dc: sw $s5, 0($t0)
    v0 = 0x36 << 16;                                            // 0x006633e0: lui $v0, 0x36
    *(uint32_t*)(a3) = s4;                                      // 0x006633e4: sw $s4, 0($a3)
    v0 = 0x00362c98;  // v0 + 0x2c98                            // 0x006633e8: addiu $v0, $v0, 0x2c98
    *(uint32_t*)(a2) = s7;                                      // 0x006633ec: sw $s7, 0($a2)
    a0 = v0 + s0;                                               // 0x006633f0: addu $a0, $v0, $s0
    *(uint8_t*)(a1) = 0;                                        // 0x006633f4: sb $zero, 0($a1)
    v0 = 0x36 << 16;                                            // 0x006633f8: lui $v0, 0x36
    *(uint32_t*)(a0) = 0;                                       // 0x006633fc: sw $zero, 0($a0)
    v0 = 0x00362c74;  // v0 + 0x2c74                            // 0x00663400: addiu $v0, $v0, 0x2c74
    v1 = v0 + s0;                                               // 0x00663404: addu $v1, $v0, $s0
    v1 = *(uint16_t*)(v1);                                      // 0x00663408: lhu $v1, 0($v1)
    v0 = 0x64;                                                  // 0x0066340c: addiu $v0, $zero, 0x64
    if (v1 != v0) goto label_0x663450;                          // 0x00663410: bne $v1, $v0, 0x663450
    v0 = 0x36 << 16;                                            // 0x00663414: lui $v0, 0x36
    at = 0x31 << 16;                                            // 0x00663418: lui $at, 0x31
    a0 = 1;                                                     // 0x0066341c: addiu $a0, $zero, 1
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x00663420: lhu $v0, 0x37ba($at)
    if (v0 == a0) goto label_0x663488;                          // 0x00663424: beq $v0, $a0, 0x663488
    v0 = 0x36 << 16;                                            // 0x00663428: lui $v0, 0x36
    v0 = 0x00362c76;  // v0 + 0x2c76                            // 0x0066342c: addiu $v0, $v0, 0x2c76
    v0 = v0 + s0;                                               // 0x00663430: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x00663434: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x663488;                           // 0x00663438: beqz $v0, 0x663488
    a1 = s3 & 0xff;                                             // 0x0066343c: andi $a1, $s3, 0xff
    func_006605c0();  // 6605c0                                 // 0x00663440: jal 0x6605c0
    /* nop */                                                   // 0x00663444: nop 
    goto label_0x66348c;                                        // 0x00663448: b 0x66348c
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0066344c: ld $ra, 0x90($sp)
label_0x663450:
    v0 = 0x00362c76;  // v0 + 0x2c76                            // 0x00663450: addiu $v0, $v0, 0x2c76
    v0 = v0 + s0;                                               // 0x00663454: addu $v0, $v0, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x00663458: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x663488;                           // 0x0066345c: beqz $v0, 0x663488
    a1 = s3 & 0xff;                                             // 0x00663460: andi $a1, $s3, 0xff
    func_006605c0();  // 6605c0                                 // 0x00663464: jal 0x6605c0
    a0 = 1;                                                     // 0x00663468: addiu $a0, $zero, 1
    goto label_0x663488;                                        // 0x0066346c: b 0x663488
    /* nop */                                                   // 0x00663470: nop 
label_0x663474:
    s3 = v0 & 0xff;                                             // 0x00663474: andi $s3, $v0, 0xff
label_0x663478:
    v0 = s3 & 0xff;                                             // 0x00663478: andi $v0, $s3, 0xff
    v0 = (v0 < 0x40) ? 1 : 0;                                   // 0x0066347c: slti $v0, $v0, 0x40
    if (v0 != 0) goto label_0x663334;                           // 0x00663480: bnez $v0, 0x663334
    a0 = s3 & 0xff;                                             // 0x00663484: andi $a0, $s3, 0xff
label_0x663488:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00663488: ld $ra, 0x90($sp)
label_0x66348c:
    v0 = 0;                                                     // 0x0066348c: move $v0, $zero
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00663490: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00663494: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00663498: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0066349c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006634a0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006634a4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006634a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006634ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006634b0: lq $s0, 0($sp)
    return;                                                     // 0x006634b4: jr $ra
    sp = sp + 0xa0;                                             // 0x006634b8: addiu $sp, $sp, 0xa0
}