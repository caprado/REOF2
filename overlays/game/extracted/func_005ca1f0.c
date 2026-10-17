void func_005ca1f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ca1f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005ca1f4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ca1f8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ca1fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ca200: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005ca204: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x5ca218;                           // 0x005ca208: beqz $v0, 0x5ca218
    s1 = a0;                                                    // 0x005ca20c: move $s1, $a0
    goto label_0x5ca3a4;                                        // 0x005ca210: b 0x5ca3a4
    v0 = -1;                                                    // 0x005ca214: addiu $v0, $zero, -1
label_0x5ca218:
    s0 = a1 & 0xff;                                             // 0x005ca218: andi $s0, $a1, 0xff
    v0 = 1;                                                     // 0x005ca21c: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x5ca260;                          // 0x005ca220: beq $s0, $v0, 0x5ca260
    at = 0x49 << 16;                                            // 0x005ca224: lui $at, 0x49
    if (s0 == 0) goto label_0x5ca238;                           // 0x005ca228: beqz $s0, 0x5ca238
    at = 0x49 << 16;                                            // 0x005ca22c: lui $at, 0x49
    goto label_0x5ca27c;                                        // 0x005ca230: b 0x5ca27c
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x005ca234: lbu $a0, 0xc8c($s1)
label_0x5ca238:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x005ca238: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005ca23c: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5ca250;                          // 0x005ca240: beq $v1, $v0, 0x5ca250
    v0 = -1;                                                    // 0x005ca244: addiu $v0, $zero, -1
    goto label_0x5ca3a8;                                        // 0x005ca248: b 0x5ca3a8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005ca24c: ld $ra, 0x30($sp)
label_0x5ca250:
    func_00631ce0();  // 631ce0                                 // 0x005ca250: jal 0x631ce0
    /* nop */                                                   // 0x005ca254: nop 
    goto label_0x5ca278;                                        // 0x005ca258: b 0x5ca278
    /* nop */                                                   // 0x005ca25c: nop 
label_0x5ca260:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x005ca260: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005ca264: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5ca278;                          // 0x005ca268: bne $v1, $v0, 0x5ca278
    v0 = -1;                                                    // 0x005ca26c: addiu $v0, $zero, -1
    goto label_0x5ca3a4;                                        // 0x005ca270: b 0x5ca3a4
    /* nop */                                                   // 0x005ca274: nop 
label_0x5ca278:
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x005ca278: lbu $a0, 0xc8c($s1)
label_0x5ca27c:
    if (a0 == 0) goto label_0x5ca294;                           // 0x005ca27c: beqz $a0, 0x5ca294
    /* nop */                                                   // 0x005ca280: nop 
    func_00586060();  // 586060                                 // 0x005ca284: jal 0x586060
    /* nop */                                                   // 0x005ca288: nop 
    *(uint8_t*)((s1) + 0xc8c) = 0;                              // 0x005ca28c: sb $zero, 0xc8c($s1)
    *(uint16_t*)((s1) + 0xcb8) = 0;                             // 0x005ca290: sh $zero, 0xcb8($s1)
label_0x5ca294:
    a0 = *(int32_t*)((s1) + 0xbbc);                             // 0x005ca294: lw $a0, 0xbbc($s1)
    v1 = 0x200 << 16;                                           // 0x005ca298: lui $v1, 0x200
    v0 = a0 & v1;                                               // 0x005ca29c: and $v0, $a0, $v1
    if (v0 == 0) goto label_0x5ca2b0;                           // 0x005ca2a0: beqz $v0, 0x5ca2b0
    v0 = a0 | v1;                                               // 0x005ca2a4: or $v0, $a0, $v1
    goto label_0x5ca3a4;                                        // 0x005ca2a8: b 0x5ca3a4
    v0 = -1;                                                    // 0x005ca2ac: addiu $v0, $zero, -1
label_0x5ca2b0:
    *(uint32_t*)((s1) + 0xbbc) = v0;                            // 0x005ca2b0: sw $v0, 0xbbc($s1)
    v0 = *(uint8_t*)((s1) + 0xc94);                             // 0x005ca2b4: lbu $v0, 0xc94($s1)
    if (v0 != 0) goto label_0x5ca2d4;                           // 0x005ca2b8: bnez $v0, 0x5ca2d4
    /* nop */                                                   // 0x005ca2bc: nop 
    v0 = *(uint8_t*)((s1) + 0xc98);                             // 0x005ca2c0: lbu $v0, 0xc98($s1)
    if (v0 != 0) goto label_0x5ca2d4;                           // 0x005ca2c4: bnez $v0, 0x5ca2d4
    v0 = -1;                                                    // 0x005ca2c8: addiu $v0, $zero, -1
    goto label_0x5ca3a4;                                        // 0x005ca2cc: b 0x5ca3a4
    /* nop */                                                   // 0x005ca2d0: nop 
label_0x5ca2d4:
    a0 = *(int8_t*)((s1) + 3);                                  // 0x005ca2d4: lb $a0, 3($s1)
    a1 = s1 + 0xc94;                                            // 0x005ca2d8: addiu $a1, $s1, 0xc94
    func_0058acc0();  // 58acc0                                 // 0x005ca2dc: jal 0x58acc0
    a2 = 4;                                                     // 0x005ca2e0: addiu $a2, $zero, 4
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005ca2e4: lbu $v1, 0xbb0($s1)
    s2 = (int64_t)v0 << 0x38;                                   // 0x005ca2e8: dsll32 $s2, $v0, 0x18
    v0 = 6;                                                     // 0x005ca2ec: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x5ca314;                          // 0x005ca2f0: bne $v1, $v0, 0x5ca314
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005ca2f4: dsra32 $s2, $s2, 0x18
    a0 = *(int8_t*)((s1) + 3);                                  // 0x005ca2f8: lb $a0, 3($s1)
    a1 = s1 + 0xc98;                                            // 0x005ca2fc: addiu $a1, $s1, 0xc98
    func_0058acc0();  // 58acc0                                 // 0x005ca300: jal 0x58acc0
    a2 = 0x20;                                                  // 0x005ca304: addiu $a2, $zero, 0x20
    v0 = s2 + v0;                                               // 0x005ca308: addu $v0, $s2, $v0
    s2 = (int64_t)v0 << 0x38;                                   // 0x005ca30c: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005ca310: dsra32 $s2, $s2, 0x18
label_0x5ca314:
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x005ca314: lbu $v0, 0xbb4($s1)
    if (v0 == 0) goto label_0x5ca364;                           // 0x005ca318: beqz $v0, 0x5ca364
    a0 = s1 + 0xc94;                                            // 0x005ca31c: addiu $a0, $s1, 0xc94
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x005ca320: lbu $a1, 3($s1)
    func_00585be0();  // 585be0                                 // 0x005ca324: jal 0x585be0
    a0 = *(uint8_t*)((s1) + 0x10ac);                            // 0x005ca328: lbu $a0, 0x10ac($s1)
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x005ca32c: lbu $a1, 3($s1)
    func_00585be0();  // 585be0                                 // 0x005ca330: jal 0x585be0
    a0 = *(uint8_t*)((s1) + 0x10ad);                            // 0x005ca334: lbu $a0, 0x10ad($s1)
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x005ca338: lbu $a1, 3($s1)
    func_00585be0();  // 585be0                                 // 0x005ca33c: jal 0x585be0
    a0 = *(uint8_t*)((s1) + 0x10ae);                            // 0x005ca340: lbu $a0, 0x10ae($s1)
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x005ca344: lbu $a1, 3($s1)
    func_00585be0();  // 585be0                                 // 0x005ca348: jal 0x585be0
    a0 = *(uint8_t*)((s1) + 0x10b6);                            // 0x005ca34c: lbu $a0, 0x10b6($s1)
    *(uint8_t*)((s1) + 0x10ac) = 0;                             // 0x005ca350: sb $zero, 0x10ac($s1)
    *(uint8_t*)((s1) + 0x10ad) = 0;                             // 0x005ca354: sb $zero, 0x10ad($s1)
    *(uint8_t*)((s1) + 0x10ae) = 0;                             // 0x005ca358: sb $zero, 0x10ae($s1)
    *(uint8_t*)((s1) + 0x10b6) = 0;                             // 0x005ca35c: sb $zero, 0x10b6($s1)
    a0 = s1 + 0xc94;                                            // 0x005ca360: addiu $a0, $s1, 0xc94
label_0x5ca364:
    a1 = 0;                                                     // 0x005ca364: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ca368: jal 0x107c70
    a2 = 4;                                                     // 0x005ca36c: addiu $a2, $zero, 4
    a0 = s1 + 0xc98;                                            // 0x005ca370: addiu $a0, $s1, 0xc98
    a1 = 0;                                                     // 0x005ca374: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005ca378: jal 0x107c70
    a2 = 0x20;                                                  // 0x005ca37c: addiu $a2, $zero, 0x20
    v0 = 1;                                                     // 0x005ca380: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x5ca394;                          // 0x005ca384: bne $s0, $v0, 0x5ca394
    v0 = s2;                                                    // 0x005ca388: move $v0, $s2
    goto label_0x5ca3a4;                                        // 0x005ca38c: b 0x5ca3a4
    /* nop */                                                   // 0x005ca390: nop 
label_0x5ca394:
    v1 = *(uint16_t*)((s1) + 0xd96);                            // 0x005ca394: lhu $v1, 0xd96($s1)
    v0 = s2;                                                    // 0x005ca398: move $v0, $s2
    v1 = v1 | 0x2000;                                           // 0x005ca39c: ori $v1, $v1, 0x2000
    *(uint16_t*)((s1) + 0xd96) = v1;                            // 0x005ca3a0: sh $v1, 0xd96($s1)
label_0x5ca3a4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005ca3a4: ld $ra, 0x30($sp)
label_0x5ca3a8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ca3a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ca3ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca3b0: lq $s0, 0($sp)
    return;                                                     // 0x005ca3b4: jr $ra
    sp = sp + 0x40;                                             // 0x005ca3b8: addiu $sp, $sp, 0x40
}