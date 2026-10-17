void func_005cf1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cf1e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cf1e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cf1e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cf1ec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cf1f0: move $s1, $a0
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x005cf1f4: lbu $a0, 1($a1)
    at = ((unsigned)a0 < (unsigned)6) ? 1 : 0;                  // 0x005cf1f8: sltiu $at, $a0, 6
    if (at == 0) goto label_0x5cf460;                           // 0x005cf1fc: beqz $at, 0x5cf460
    s0 = a1;                                                    // 0x005cf200: move $s0, $a1
    v1 = 0x60 << 16;                                            // 0x005cf204: lui $v1, 0x60
    v0 = a0 << 2;                                               // 0x005cf208: sll $v0, $a0, 2
    v1 = 0x005fd1c0;  // v1 + -0x2e40                           // 0x005cf20c: addiu $v1, $v1, -0x2e40
    v0 = v0 + v1;                                               // 0x005cf210: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cf214: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cf218: jr $v0
    /* nop */                                                   // 0x005cf21c: nop 
label_0x5cf220:
    v0 = a0 + 1;                                                // 0x005cf220: addiu $v0, $a0, 1
    v1 = 1;                                                     // 0x005cf224: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cf228: sb $v0, 1($s0)
    a0 = -0x78;                                                 // 0x005cf22c: addiu $a0, $zero, -0x78
    *(uint8_t*)((s1) + 0x43c) = v1;                             // 0x005cf230: sb $v1, 0x43c($s1)
    v0 = 0x10;                                                  // 0x005cf234: addiu $v0, $zero, 0x10
    *(uint8_t*)((s1) + 0x43f) = 0;                              // 0x005cf238: sb $zero, 0x43f($s1)
    a1 = s1 + 0x43c;                                            // 0x005cf23c: addiu $a1, $s1, 0x43c
    func_00550230();  // 550230                                 // 0x005cf240: jal 0x550230
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cf244: sh $v0, 4($s0)
    goto label_0x5cf464;                                        // 0x005cf248: b 0x5cf464
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cf24c: ld $ra, 0x20($sp)
label_0x5cf250:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cf250: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cf254: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cf258: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cf25c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cf260: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cf460;                            // 0x005cf264: bgtz $v0, 0x5cf460
    /* nop */                                                   // 0x005cf268: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cf26c: lbu $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005cf270: addiu $v0, $v0, 1
    goto label_0x5cf460;                                        // 0x005cf274: b 0x5cf460
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005cf278: sb $v0, 1($s0)
label_0x5cf27c:
    v0 = 4 << 16;                                               // 0x005cf27c: lui $v0, 4
    func_00548290();  // 548290                                 // 0x005cf280: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005cf284: ori $a0, $v0, 4
    if (v0 != 0) goto label_0x5cf2b8;                           // 0x005cf288: bnez $v0, 0x5cf2b8
    at = 0x63 << 16;                                            // 0x005cf28c: lui $at, 0x63
    v0 = 0x50;                                                  // 0x005cf290: addiu $v0, $zero, 0x50
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005cf294: lbu $v1, -0x2756($at)
    if (v1 == v0) goto label_0x5cf2b8;                          // 0x005cf298: beq $v1, $v0, 0x5cf2b8
    v0 = 0x2b;                                                  // 0x005cf29c: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x5cf2d4;                          // 0x005cf2a0: bne $v1, $v0, 0x5cf2d4
    at = 0x63 << 16;                                            // 0x005cf2a4: lui $at, 0x63
    v0 = g_0062d8ab;  // Global at 0x0062d8ab                   // 0x005cf2a8: lbu $v0, -0x2755($at)
    v0 = v0 & 0x22;                                             // 0x005cf2ac: andi $v0, $v0, 0x22
    if (v0 == 0) goto label_0x5cf2d8;                           // 0x005cf2b0: beqz $v0, 0x5cf2d8
    v0 = 8 << 16;                                               // 0x005cf2b4: lui $v0, 8
label_0x5cf2b8:
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x005cf2b8: lb $v0, 0x43c($s1)
    if (v0 == 0) goto label_0x5cf2cc;                           // 0x005cf2bc: beqz $v0, 0x5cf2cc
    a0 = 0;                                                     // 0x005cf2c0: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005cf2c4: jal 0x1b8010
    /* nop */                                                   // 0x005cf2c8: nop 
label_0x5cf2cc:
    goto label_0x5cf460;                                        // 0x005cf2cc: b 0x5cf460
    *(uint8_t*)((s1) + 0x43c) = 0;                              // 0x005cf2d0: sb $zero, 0x43c($s1)
label_0x5cf2d4:
    v0 = 8 << 16;                                               // 0x005cf2d4: lui $v0, 8
label_0x5cf2d8:
    func_00548290();  // 548290                                 // 0x005cf2d8: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005cf2dc: ori $a0, $v0, 8
    if (v0 != 0) goto label_0x5cf300;                           // 0x005cf2e0: bnez $v0, 0x5cf300
    at = 0x63 << 16;                                            // 0x005cf2e4: lui $at, 0x63
    v0 = 0x4f;                                                  // 0x005cf2e8: addiu $v0, $zero, 0x4f
    v1 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005cf2ec: lbu $v1, -0x2756($at)
    if (v1 == v0) goto label_0x5cf300;                          // 0x005cf2f0: beq $v1, $v0, 0x5cf300
    v0 = 0x2b;                                                  // 0x005cf2f4: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x5cf320;                          // 0x005cf2f8: bne $v1, $v0, 0x5cf320
    /* nop */                                                   // 0x005cf2fc: nop 
label_0x5cf300:
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x005cf300: lb $v0, 0x43c($s1)
    if (v0 != 0) goto label_0x5cf318;                           // 0x005cf304: bnez $v0, 0x5cf318
    v0 = 1;                                                     // 0x005cf308: addiu $v0, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005cf30c: jal 0x1b8010
    a0 = 0;                                                     // 0x005cf310: move $a0, $zero
    v0 = 1;                                                     // 0x005cf314: addiu $v0, $zero, 1
label_0x5cf318:
    goto label_0x5cf460;                                        // 0x005cf318: b 0x5cf460
    *(uint8_t*)((s1) + 0x43c) = v0;                             // 0x005cf31c: sb $v0, 0x43c($s1)
label_0x5cf320:
    func_00548200();  // 548200                                 // 0x005cf320: jal 0x548200
    /* nop */                                                   // 0x005cf324: nop 
    if (v0 == 0) goto label_0x5cf358;                           // 0x005cf328: beqz $v0, 0x5cf358
    /* nop */                                                   // 0x005cf32c: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cf330: lbu $v1, 1($s0)
    a0 = 1;                                                     // 0x005cf334: addiu $a0, $zero, 1
    v0 = 8;                                                     // 0x005cf338: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x005cf33c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cf340: sb $v1, 1($s0)
    *(uint8_t*)((s1) + 0x43f) = a0;                             // 0x005cf344: sb $a0, 0x43f($s1)
    func_001b8010();  // 1b8010                                 // 0x005cf348: jal 0x1b8010
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cf34c: sh $v0, 4($s0)
    goto label_0x5cf460;                                        // 0x005cf350: b 0x5cf460
    /* nop */                                                   // 0x005cf354: nop 
label_0x5cf358:
    func_00548240();  // 548240                                 // 0x005cf358: jal 0x548240
    /* nop */                                                   // 0x005cf35c: nop 
    if (v0 == 0) goto label_0x5cf460;                           // 0x005cf360: beqz $v0, 0x5cf460
    /* nop */                                                   // 0x005cf364: nop 
    v0 = 1;                                                     // 0x005cf368: addiu $v0, $zero, 1
    a0 = 2;                                                     // 0x005cf36c: addiu $a0, $zero, 2
    *(uint8_t*)(s0) = v0;                                       // 0x005cf370: sb $v0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005cf374: jal 0x1b8010
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cf378: sb $zero, 1($s0)
    func_00550570();  // 550570                                 // 0x005cf37c: jal 0x550570
    a0 = 0x4c;                                                  // 0x005cf380: addiu $a0, $zero, 0x4c
    goto label_0x5cf460;                                        // 0x005cf384: b 0x5cf460
    /* nop */                                                   // 0x005cf388: nop 
label_0x5cf38c:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cf38c: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cf390: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cf394: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cf398: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cf39c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5cf460;                           // 0x005cf3a0: bgez $v0, 0x5cf460
    /* nop */                                                   // 0x005cf3a4: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cf3a8: lbu $v1, 1($s0)
    v0 = 6;                                                     // 0x005cf3ac: addiu $v0, $zero, 6
    a0 = 0x4c;                                                  // 0x005cf3b0: addiu $a0, $zero, 0x4c
    v1 = v1 + 1;                                                // 0x005cf3b4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cf3b8: sb $v1, 1($s0)
    *(uint8_t*)((s1) + 0x43f) = 0;                              // 0x005cf3bc: sb $zero, 0x43f($s1)
    func_00550570();  // 550570                                 // 0x005cf3c0: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cf3c4: sh $v0, 4($s0)
    goto label_0x5cf460;                                        // 0x005cf3c8: b 0x5cf460
    /* nop */                                                   // 0x005cf3cc: nop 
label_0x5cf3d0:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005cf3d0: lh $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x005cf3d4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cf3d8: sh $v0, 4($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cf3dc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cf3e0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5cf460;                           // 0x005cf3e4: bgez $v0, 0x5cf460
    /* nop */                                                   // 0x005cf3e8: nop 
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x005cf3ec: lb $v0, 0x43c($s1)
    if (v0 == 0) goto label_0x5cf408;                           // 0x005cf3f0: beqz $v0, 0x5cf408
    v0 = 1;                                                     // 0x005cf3f4: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005cf3f8: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cf3fc: sb $zero, 1($s0)
    goto label_0x5cf460;                                        // 0x005cf400: b 0x5cf460
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cf404: sb $zero, 2($s0)
label_0x5cf408:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005cf408: lbu $v1, 1($s0)
    v0 = 0x10;                                                  // 0x005cf40c: addiu $v0, $zero, 0x10
    v1 = v1 + 1;                                                // 0x005cf410: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005cf414: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cf418: sb $zero, 2($s0)
    *(uint16_t*)((s0) + 6) = 0;                                 // 0x005cf41c: sh $zero, 6($s0)
    goto label_0x5cf460;                                        // 0x005cf420: b 0x5cf460
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cf424: sh $v0, 4($s0)
label_0x5cf428:
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cf428: lh $v1, 0xa($s0)
    a1 = 0;                                                     // 0x005cf42c: move $a1, $zero
    a2 = 0x1d;                                                  // 0x005cf430: addiu $a2, $zero, 0x1d
    v0 = v1 << 3;                                               // 0x005cf434: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005cf438: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005cf43c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005cf440: addu $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x005cf444: addu $v0, $s1, $v0
    func_00107c70();  // 107c70                                 // 0x005cf448: jal 0x107c70
    a0 = v0 + 0xfec;                                            // 0x005cf44c: addiu $a0, $v0, 0xfec
    v0 = 1;                                                     // 0x005cf450: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005cf454: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cf458: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cf45c: sb $zero, 2($s0)
label_0x5cf460:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cf460: ld $ra, 0x20($sp)
label_0x5cf464:
    v0 = 0;                                                     // 0x005cf464: move $v0, $zero
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cf468: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cf46c: lq $s0, 0($sp)
    return;                                                     // 0x005cf470: jr $ra
    sp = sp + 0x30;                                             // 0x005cf474: addiu $sp, $sp, 0x30
}