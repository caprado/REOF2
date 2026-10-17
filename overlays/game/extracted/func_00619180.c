void func_00619180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00619180: addiu $sp, $sp, -0x60
    v0 = 0xff;                                                  // 0x00619184: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00619188: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061918c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00619190: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00619194: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00619198: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061919c: move $s1, $zero
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006191a0: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x006191a4: lbu $s0, 0xa($a0)
    v1 = v1 | 0xb;                                              // 0x006191a8: ori $v1, $v1, 0xb
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006191ac: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x006191b0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006191b4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x619218;                           // 0x006191b8: beqz $v0, 0x619218
    /* nop */                                                   // 0x006191bc: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x006191c0: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x006191c4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x006191c8: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x006191cc: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x006191d0: move $a0, $s2
    v1 = a1 & v1;                                               // 0x006191d4: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x006191d8: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006191dc: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x006191e0: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006191e4: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x006191e8: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x006191ec: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x006191f0: lui $v0, 0x4120
    a0 = s2;                                                    // 0x006191f4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006191f8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006191fc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00619200: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00619204: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00619208: jal 0x55efb0
    a0 = s2;                                                    // 0x0061920c: move $a0, $s2
    goto label_0x619c30;                                        // 0x00619210: b 0x619c30
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00619214: ld $ra, 0x30($sp)
label_0x619218:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x00619218: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x619380;                           // 0x0061921c: beqz $v1, 0x619380
    /* nop */                                                   // 0x00619220: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x00619224: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x00619228: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x0061922c: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x00619230: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x00619234: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x00619238: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x0061923c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00619240: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00619244: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00619248: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0061924c: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00619250: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x00619254: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x61926c;                           // 0x00619258: bnez $s1, 0x61926c
    a0 = s1;                                                    // 0x0061925c: move $a0, $s1
    v0 = 0xff;                                                  // 0x00619260: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00619264: sb $v0, 0xa($s2)
    a0 = s1;                                                    // 0x00619268: move $a0, $s1
label_0x61926c:
    func_00614dd0();  // 614dd0                                 // 0x0061926c: jal 0x614dd0
    /* nop */                                                   // 0x00619270: nop 
    if (v0 == 0) goto label_0x61928c;                           // 0x00619274: beqz $v0, 0x61928c
    /* nop */                                                   // 0x00619278: nop 
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061927c: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x00619280: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x619308;                          // 0x00619284: bne $a0, $v1, 0x619308
    /* nop */                                                   // 0x00619288: nop 
label_0x61928c:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061928c: lbu $a0, 0xa($s2)
    v1 = 0x32;                                                  // 0x00619290: addiu $v1, $zero, 0x32
    if (a0 == v1) goto label_0x619308;                          // 0x00619294: beq $a0, $v1, 0x619308
    /* nop */                                                   // 0x00619298: nop 
    v1 = 0x1f;                                                  // 0x0061929c: addiu $v1, $zero, 0x1f
    if (a0 == v1) goto label_0x619308;                          // 0x006192a0: beq $a0, $v1, 0x619308
    /* nop */                                                   // 0x006192a4: nop 
    v1 = 0x1e;                                                  // 0x006192a8: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x619308;                          // 0x006192ac: beq $a0, $v1, 0x619308
    /* nop */                                                   // 0x006192b0: nop 
    v1 = 0xb;                                                   // 0x006192b4: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x619308;                          // 0x006192b8: beq $a0, $v1, 0x619308
    /* nop */                                                   // 0x006192bc: nop 
    v1 = 0xa;                                                   // 0x006192c0: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x619308;                          // 0x006192c4: beq $a0, $v1, 0x619308
    /* nop */                                                   // 0x006192c8: nop 
    v1 = 1;                                                     // 0x006192cc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6192e0;                          // 0x006192d0: beq $a0, $v1, 0x6192e0
    /* nop */                                                   // 0x006192d4: nop 
    goto label_0x619304;                                        // 0x006192d8: b 0x619304
    v1 = 0xff;                                                  // 0x006192dc: addiu $v1, $zero, 0xff
label_0x6192e0:
    func_001afb10();  // 1afb10                                 // 0x006192e0: jal 0x1afb10
    /* nop */                                                   // 0x006192e4: nop 
    v1 = 1;                                                     // 0x006192e8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x619308;                          // 0x006192ec: bne $v0, $v1, 0x619308
    /* nop */                                                   // 0x006192f0: nop 
    v1 = 0xff;                                                  // 0x006192f4: addiu $v1, $zero, 0xff
    goto label_0x619308;                                        // 0x006192f8: b 0x619308
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006192fc: sb $v1, 0xa($s2)
    v1 = 0xff;                                                  // 0x00619300: addiu $v1, $zero, 0xff
label_0x619304:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00619304: sb $v1, 0xa($s2)
label_0x619308:
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x00619308: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x619380;                           // 0x0061930c: bnez $v1, 0x619380
    /* nop */                                                   // 0x00619310: nop 
    a0 = *(uint8_t*)((s1) + 0xc43);                             // 0x00619314: lbu $a0, 0xc43($s1)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x00619318: lbu $v1, 3($s2)
    if (a0 == v1) goto label_0x619380;                          // 0x0061931c: beq $a0, $v1, 0x619380
    /* nop */                                                   // 0x00619320: nop 
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x00619324: lbu $a0, 0xa($s2)
    v1 = 0x32;                                                  // 0x00619328: addiu $v1, $zero, 0x32
    if (a0 == v1) goto label_0x619380;                          // 0x0061932c: beq $a0, $v1, 0x619380
    /* nop */                                                   // 0x00619330: nop 
    v1 = 0x1f;                                                  // 0x00619334: addiu $v1, $zero, 0x1f
    if (a0 == v1) goto label_0x619380;                          // 0x00619338: beq $a0, $v1, 0x619380
    /* nop */                                                   // 0x0061933c: nop 
    v1 = 0x1e;                                                  // 0x00619340: addiu $v1, $zero, 0x1e
    if (a0 == v1) goto label_0x619380;                          // 0x00619344: beq $a0, $v1, 0x619380
    /* nop */                                                   // 0x00619348: nop 
    v1 = 0xb;                                                   // 0x0061934c: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x619380;                          // 0x00619350: beq $a0, $v1, 0x619380
    /* nop */                                                   // 0x00619354: nop 
    v1 = 0xa;                                                   // 0x00619358: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x619380;                          // 0x0061935c: beq $a0, $v1, 0x619380
    /* nop */                                                   // 0x00619360: nop 
    v1 = 1;                                                     // 0x00619364: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x619380;                          // 0x00619368: beq $a0, $v1, 0x619380
    /* nop */                                                   // 0x0061936c: nop 
    if (a0 == 0) goto label_0x619380;                           // 0x00619370: beqz $a0, 0x619380
    /* nop */                                                   // 0x00619374: nop 
    v1 = 0xff;                                                  // 0x00619378: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061937c: sb $v1, 0xa($s2)
label_0x619380:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x00619380: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x00619384: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61939c;                          // 0x00619388: beq $a0, $v1, 0x61939c
    /* nop */                                                   // 0x0061938c: nop 
    a0 = s2;                                                    // 0x00619390: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x00619394: jal 0x65d140
    a1 = 1;                                                     // 0x00619398: addiu $a1, $zero, 1
label_0x61939c:
    a2 = *(uint8_t*)((s2) + 0xa);                               // 0x0061939c: lbu $a2, 0xa($s2)
    a0 = 0xff;                                                  // 0x006193a0: addiu $a0, $zero, 0xff
    if (a2 == a0) goto label_0x619bc4;                          // 0x006193a4: beq $a2, $a0, 0x619bc4
    /* nop */                                                   // 0x006193a8: nop 
    v1 = 0x32;                                                  // 0x006193ac: addiu $v1, $zero, 0x32
    if (a2 == v1) goto label_0x619b58;                          // 0x006193b0: beq $a2, $v1, 0x619b58
    /* nop */                                                   // 0x006193b4: nop 
    v1 = 0x1f;                                                  // 0x006193b8: addiu $v1, $zero, 0x1f
    if (a2 == v1) goto label_0x619b14;                          // 0x006193bc: beq $a2, $v1, 0x619b14
    /* nop */                                                   // 0x006193c0: nop 
    v1 = 0x1e;                                                  // 0x006193c4: addiu $v1, $zero, 0x1e
    if (a2 == v1) goto label_0x6199b8;                          // 0x006193c8: beq $a2, $v1, 0x6199b8
    /* nop */                                                   // 0x006193cc: nop 
    v1 = 0xb;                                                   // 0x006193d0: addiu $v1, $zero, 0xb
    if (a2 == v1) goto label_0x619980;                          // 0x006193d4: beq $a2, $v1, 0x619980
    /* nop */                                                   // 0x006193d8: nop 
    v1 = 0xa;                                                   // 0x006193dc: addiu $v1, $zero, 0xa
    if (a2 == v1) goto label_0x6198e8;                          // 0x006193e0: beq $a2, $v1, 0x6198e8
    v1 = a2 + 1;                                                // 0x006193e4: addiu $v1, $a2, 1
    v1 = 3;                                                     // 0x006193e8: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x619838;                          // 0x006193ec: beq $a2, $v1, 0x619838
    /* nop */                                                   // 0x006193f0: nop 
    v1 = 2;                                                     // 0x006193f4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x6196d8;                          // 0x006193f8: beq $a2, $v1, 0x6196d8
    /* nop */                                                   // 0x006193fc: nop 
    a1 = 1;                                                     // 0x00619400: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x619560;                          // 0x00619404: beq $a2, $a1, 0x619560
    /* nop */                                                   // 0x00619408: nop 
    if (a2 == 0) goto label_0x619420;                           // 0x0061940c: beqz $a2, 0x619420
    v1 = a2 + 1;                                                // 0x00619410: addiu $v1, $a2, 1
    goto label_0x619c2c;                                        // 0x00619414: b 0x619c2c
    /* nop */                                                   // 0x00619418: nop 
    v1 = a2 + 1;                                                // 0x0061941c: addiu $v1, $a2, 1
label_0x619420:
    v0 = 0xb0;                                                  // 0x00619420: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00619424: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x00619428: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061942c: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x00619430: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x00619434: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x00619438: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061943c: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x00619440: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x00619444: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x00619448: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061944c: lbu $a0, 0x148($s2)
    s0 = v0;                                                    // 0x00619450: move $s0, $v0
    if (s0 != 0) goto label_0x6194b4;                           // 0x00619454: bnez $s0, 0x6194b4
    /* nop */                                                   // 0x00619458: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061945c: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x00619460: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x00619464: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x00619468: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061946c: move $a0, $s2
    v1 = a1 & v1;                                               // 0x00619470: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00619474: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00619478: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061947c: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00619480: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00619484: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00619488: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061948c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x00619490: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00619494: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619498: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061949c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006194a0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006194a4: jal 0x55efb0
    a0 = s2;                                                    // 0x006194a8: move $a0, $s2
    goto label_0x619c2c;                                        // 0x006194ac: b 0x619c2c
    /* nop */                                                   // 0x006194b0: nop 
label_0x6194b4:
    *(uint32_t*)((s2) + 0xb3c) = s0;                            // 0x006194b4: sw $s0, 0xb3c($s2)
    v0 = 1;                                                     // 0x006194b8: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006194bc: lbu $v1, 0xbb0($s0)
    a0 = s2;                                                    // 0x006194c0: move $a0, $s2
    a1 = s0;                                                    // 0x006194c4: move $a1, $s0
    a2 = 0;                                                     // 0x006194c8: move $a2, $zero
    *(uint8_t*)((s2) + 0xb35) = v1;                             // 0x006194cc: sb $v1, 0xb35($s2)
    *(uint8_t*)((s0) + 0xb34) = v0;                             // 0x006194d0: sb $v0, 0xb34($s0)
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x006194d4: sb $v0, 0xb36($s0)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x006194d8: lbu $v0, 3($s2)
    *(uint8_t*)((s0) + 0xb35) = v0;                             // 0x006194dc: sb $v0, 0xb35($s0)
    *(uint32_t*)((s0) + 0xb3c) = s2;                            // 0x006194e0: sw $s2, 0xb3c($s0)
    *(uint32_t*)((s0) + 0xb40) = 0;                             // 0x006194e4: sw $zero, 0xb40($s0)
    *(uint32_t*)((s0) + 0xb44) = 0;                             // 0x006194e8: sw $zero, 0xb44($s0)
    func_00632c30();  // 632c30                                 // 0x006194ec: jal 0x632c30
    *(uint32_t*)((s0) + 0xb48) = 0;                             // 0x006194f0: sw $zero, 0xb48($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006194f4: sltu $v0, $zero, $v0
    a1 = 0xd;                                                   // 0x006194f8: addiu $a1, $zero, 0xd
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x006194fc: sb $v0, 0xb($s2)
    at = 0x31 << 16;                                            // 0x00619500: lui $at, 0x31
    a2 = *(uint8_t*)((s2) + 0xb);                               // 0x00619504: lbu $a2, 0xb($s2)
    v1 = 0x1e;                                                  // 0x00619508: addiu $v1, $zero, 0x1e
    v0 = 0x3c;                                                  // 0x0061950c: addiu $v0, $zero, 0x3c
    a0 = s2;                                                    // 0x00619510: move $a0, $s2
    *(uint8_t*)((s0) + 0xb37) = a2;                             // 0x00619514: sb $a2, 0xb37($s0)
    *(uint8_t*)((s0) + 0xb38) = a1;                             // 0x00619518: sb $a1, 0xb38($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0061951c: lbu $a1, 0x37ac($at)
    if (a1 == 0) v1 = v0;                                       // 0x00619520: movz $v1, $v0, $a1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x00619524: sh $v1, 0xc($s2)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x00619528: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061952c: sw $zero, 0x4e8($s2)
    func_0055eff0();  // 55eff0                                 // 0x00619530: jal 0x55eff0
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x00619534: sw $zero, 0x4ec($s2)
    v0 = 0x4120 << 16;                                          // 0x00619538: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061953c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00619540: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619544: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00619548: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0061954c: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x00619550: jal 0x55efb0
    a0 = s2;                                                    // 0x00619554: move $a0, $s2
    goto label_0x619c2c;                                        // 0x00619558: b 0x619c2c
    /* nop */                                                   // 0x0061955c: nop 
label_0x619560:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00619560: lh $v1, 0xc($s2)
    if (v1 != 0) goto label_0x619574;                           // 0x00619564: bnez $v1, 0x619574
    /* nop */                                                   // 0x00619568: nop 
    goto label_0x619c2c;                                        // 0x0061956c: b 0x619c2c
    *(uint8_t*)((s2) + 0xa) = a0;                               // 0x00619570: sb $a0, 0xa($s2)
label_0x619574:
    v1 = v1 + -1;                                               // 0x00619574: addiu $v1, $v1, -1
    v0 = 0x62;                                                  // 0x00619578: addiu $v0, $zero, 0x62
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0061957c: sh $v1, 0xc($s2)
    v1 = *(uint8_t*)((s2) + 0xb36);                             // 0x00619580: lbu $v1, 0xb36($s2)
    if (v1 != v0) goto label_0x6196bc;                          // 0x00619584: bne $v1, $v0, 0x6196bc
    v0 = 0x3f80 << 16;                                          // 0x00619588: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061958c: lbu $v0, 0xa($s2)
    v0 = v0 + 1;                                                // 0x00619590: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00619594: sb $v0, 0xa($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x00619598: sb $zero, 0xb36($s2)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x0061959c: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x6195d4;                           // 0x006195a0: bnez $v0, 0x6195d4
    /* nop */                                                   // 0x006195a4: nop 
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x006195a8: lbu $v1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006195ac: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x006195b0: lui $v0, 0x72
    a0 = s2;                                                    // 0x006195b4: move $a0, $s2
    v0 = 0x0071e6d0;  // v0 + -0x1930                           // 0x006195b8: addiu $v0, $v0, -0x1930
    FPU_F13 = FPU_F12;                                          // 0x006195bc: mov.s $f13, $f12
    v1 = v1 << 5;                                               // 0x006195c0: sll $v1, $v1, 5
    func_005a4ff0();  // 5a4ff0                                 // 0x006195c4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006195c8: addu $a1, $v0, $v1
    goto label_0x6195fc;                                        // 0x006195cc: b 0x6195fc
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x006195d0: sw $zero, 0x4e4($s2)
label_0x6195d4:
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x006195d4: lbu $v1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006195d8: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x006195dc: lui $v0, 0x72
    a0 = s2;                                                    // 0x006195e0: move $a0, $s2
    v0 = 0x0071e710;  // v0 + -0x18f0                           // 0x006195e4: addiu $v0, $v0, -0x18f0
    FPU_F13 = FPU_F12;                                          // 0x006195e8: mov.s $f13, $f12
    v1 = v1 << 5;                                               // 0x006195ec: sll $v1, $v1, 5
    func_005a4ff0();  // 5a4ff0                                 // 0x006195f0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006195f4: addu $a1, $v0, $v1
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x006195f8: sw $zero, 0x4e4($s2)
label_0x6195fc:
    v0 = 0x4780 << 16;                                          // 0x006195fc: lui $v0, 0x4780
    v1 = 0x72 << 16;                                            // 0x00619600: lui $v1, 0x72
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x00619604: sw $zero, 0x4e8($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00619608: mtc1 $v0, $f0
    v1 = 0x0071ea80;  // v1 + -0x1580                           // 0x0061960c: addiu $v1, $v1, -0x1580
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x00619610: sw $zero, 0x4ec($s2)
    a0 = sp + 0x50;                                             // 0x00619614: addiu $a0, $sp, 0x50
    v0 = g_0071ea80;  // Global at 0x0071ea80                   // 0x00619618: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x0061961c: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x00619620: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00619624: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00619628: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0061962c: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00619630: mtc1 $v0, $f2
    /* nop */                                                   // 0x00619634: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00619638: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0061963c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00619640: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00619644: nop 
    /* nop */                                                   // 0x00619648: nop 
    func_00191970();  // 191970                                 // 0x0061964c: jal 0x191970
    /* nop */                                                   // 0x00619650: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x00619654: lwc1 $f1, 0x38($s1)
    at = 0x31 << 16;                                            // 0x00619658: lui $at, 0x31
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0061965c: lwc1 $f0, 0x50($sp)
    a0 = 8;                                                     // 0x00619660: addiu $a0, $zero, 8
    v1 = 0x10;                                                  // 0x00619664: addiu $v1, $zero, 0x10
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00619668: add.s $f0, $f1, $f0
    *(float*)((s2) + 0xc44) = FPU_F0;  // Store float           // 0x0061966c: swc1 $f0, 0xc44($s2)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00619670: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x00619674: lwc1 $f0, 0x54($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00619678: add.s $f0, $f1, $f0
    *(float*)((s2) + 0xc48) = FPU_F0;  // Store float           // 0x0061967c: swc1 $f0, 0xc48($s2)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x00619680: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x00619684: lwc1 $f0, 0x58($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00619688: add.s $f0, $f1, $f0
    *(float*)((s2) + 0xc4c) = FPU_F0;  // Store float           // 0x0061968c: swc1 $f0, 0xc4c($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x00619690: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x00619694: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00619698: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0xc50) = FPU_F2;  // Store float           // 0x0061969c: swc1 $f2, 0xc50($s2)
    *(float*)((s2) + 0xc54) = FPU_F1;  // Store float           // 0x006196a0: swc1 $f1, 0xc54($s2)
    *(float*)((s2) + 0xc58) = FPU_F0;  // Store float           // 0x006196a4: swc1 $f0, 0xc58($s2)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x006196a8: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x006196ac: movz $a0, $v1, $a1
    goto label_0x619c2c;                                        // 0x006196b0: b 0x619c2c
    *(uint16_t*)((s2) + 0x10) = a0;                             // 0x006196b4: sh $a0, 0x10($s2)
    v0 = 0x3f80 << 16;                                          // 0x006196b8: lui $v0, 0x3f80
label_0x6196bc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006196bc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006196c0: jal 0x55eb00
    a0 = s2;                                                    // 0x006196c4: move $a0, $s2
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x006196c8: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x006196cc: sw $zero, 0x4e8($s2)
    goto label_0x619c2c;                                        // 0x006196d0: b 0x619c2c
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x006196d4: sw $zero, 0x4ec($s2)
label_0x6196d8:
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x006196d8: lh $v0, 0x10($s2)
    if (v0 == 0) goto label_0x619734;                           // 0x006196dc: beqz $v0, 0x619734
    /* nop */                                                   // 0x006196e0: nop 
    v0 = v0 + -1;                                               // 0x006196e4: addiu $v0, $v0, -1
    t1 = 8;                                                     // 0x006196e8: addiu $t1, $zero, 8
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x006196ec: sh $v0, 0x10($s2)
    at = 0x31 << 16;                                            // 0x006196f0: lui $at, 0x31
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x006196f4: lbu $t0, 0x37ac($at)
    a3 = 0x10;                                                  // 0x006196f8: addiu $a3, $zero, 0x10
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x006196fc: lh $v0, 0x10($s2)
    v1 = t1;                                                    // 0x00619700: move $v1, $t1
    a0 = s2 + 0x38;                                             // 0x00619704: addiu $a0, $s2, 0x38
    a1 = s2 + 0xc50;                                            // 0x00619708: addiu $a1, $s2, 0xc50
    a2 = s2 + 0xc44;                                            // 0x0061970c: addiu $a2, $s2, 0xc44
    if (t0 == 0) v1 = a3;                                       // 0x00619710: movz $v1, $a3, $t0
    if (t0 == 0) t1 = a3;                                       // 0x00619714: movz $t1, $a3, $t0
    v0 = v1 - v0;                                               // 0x00619718: subu $v0, $v1, $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061971c: mtc1 $v0, $f1
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x00619720: mtc1 $t1, $f0
    /* nop */                                                   // 0x00619724: nop 
    FPU_F12 = (float)(int32_t)FPU_F1;  // int -> float          // 0x00619728: cvt.s.w $f12, $f1
    func_00639b90();  // 639b90                                 // 0x0061972c: jal 0x639b90
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00619730: cvt.s.w $f13, $f0
label_0x619734:
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x00619734: lbu $v0, 0xb($s2)
    if (v0 == 0) goto label_0x619748;                           // 0x00619738: beqz $v0, 0x619748
    /* nop */                                                   // 0x0061973c: nop 
    goto label_0x619754;                                        // 0x00619740: b 0x619754
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00619744: lh $v0, 0x92($s1)
label_0x619748:
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00619748: lh $v0, 0x92($s1)
    v0 = v0 + 0x7fff;                                           // 0x0061974c: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x00619750: addiu $v0, $v0, 1
label_0x619754:
    *(uint16_t*)((sp) + 0x5e) = v0;                             // 0x00619754: sh $v0, 0x5e($sp)
    a0 = s2 + 0x92;                                             // 0x00619758: addiu $a0, $s2, 0x92
    v0 = 0x3f80 << 16;                                          // 0x0061975c: lui $v0, 0x3f80
    a1 = a0;                                                    // 0x00619760: move $a1, $a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00619764: mtc1 $v0, $f12
    v0 = 0x4000 << 16;                                          // 0x00619768: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061976c: mtc1 $v0, $f13
    func_00639e50();  // 639e50                                 // 0x00619770: jal 0x639e50
    a2 = sp + 0x5e;                                             // 0x00619774: addiu $a2, $sp, 0x5e
    v0 = 0x3f80 << 16;                                          // 0x00619778: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061977c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00619780: jal 0x55eb00
    a0 = s2;                                                    // 0x00619784: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x00619788: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061978c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x619828;                           // 0x00619790: blez $v1, 0x619828
    /* nop */                                                   // 0x00619794: nop 
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x00619798: lbu $v0, 0xa($s2)
    v0 = v0 + 1;                                                // 0x0061979c: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006197a0: sb $v0, 0xa($s2)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x006197a4: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x6197e4;                           // 0x006197a8: bnez $v0, 0x6197e4
    /* nop */                                                   // 0x006197ac: nop 
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x006197b0: lbu $v1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006197b4: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x006197b8: lui $v0, 0x72
    a0 = s2;                                                    // 0x006197bc: move $a0, $s2
    v0 = 0x0071e6d0;  // v0 + -0x1930                           // 0x006197c0: addiu $v0, $v0, -0x1930
    FPU_F13 = FPU_F12;                                          // 0x006197c4: mov.s $f13, $f12
    v1 = v1 << 2;                                               // 0x006197c8: sll $v1, $v1, 2
    v1 = v1 + 1;                                                // 0x006197cc: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x006197d0: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x006197d4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x006197d8: addu $a1, $v0, $v1
    goto label_0x619814;                                        // 0x006197dc: b 0x619814
    a0 = s2;                                                    // 0x006197e0: move $a0, $s2
label_0x6197e4:
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x006197e4: lbu $v1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006197e8: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x006197ec: lui $v0, 0x72
    a0 = s2;                                                    // 0x006197f0: move $a0, $s2
    v0 = 0x0071e710;  // v0 + -0x18f0                           // 0x006197f4: addiu $v0, $v0, -0x18f0
    FPU_F13 = FPU_F12;                                          // 0x006197f8: mov.s $f13, $f12
    v1 = v1 << 2;                                               // 0x006197fc: sll $v1, $v1, 2
    v1 = v1 + 1;                                                // 0x00619800: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x00619804: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00619808: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061980c: addu $a1, $v0, $v1
    a0 = s2;                                                    // 0x00619810: move $a0, $s2
label_0x619814:
    func_0055efb0();  // 55efb0                                 // 0x00619814: jal 0x55efb0
    /* nop */                                                   // 0x00619818: nop 
    a0 = s2;                                                    // 0x0061981c: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x00619820: jal 0x63bef0
    a1 = 0xa;                                                   // 0x00619824: addiu $a1, $zero, 0xa
label_0x619828:
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x00619828: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061982c: sw $zero, 0x4e8($s2)
    goto label_0x619c2c;                                        // 0x00619830: b 0x619c2c
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x00619834: sw $zero, 0x4ec($s2)
label_0x619838:
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x00619838: lbu $v0, 0xb($s2)
    if (v0 == 0) goto label_0x61984c;                           // 0x0061983c: beqz $v0, 0x61984c
    /* nop */                                                   // 0x00619840: nop 
    goto label_0x619858;                                        // 0x00619844: b 0x619858
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00619848: lh $v0, 0x92($s1)
label_0x61984c:
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0061984c: lh $v0, 0x92($s1)
    v0 = v0 + 0x7fff;                                           // 0x00619850: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x00619854: addiu $v0, $v0, 1
label_0x619858:
    *(uint16_t*)((sp) + 0x5e) = v0;                             // 0x00619858: sh $v0, 0x5e($sp)
    a0 = s2 + 0x92;                                             // 0x0061985c: addiu $a0, $s2, 0x92
    v0 = 0x3f80 << 16;                                          // 0x00619860: lui $v0, 0x3f80
    a1 = a0;                                                    // 0x00619864: move $a1, $a0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00619868: mtc1 $v0, $f12
    v0 = 0x4000 << 16;                                          // 0x0061986c: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619870: mtc1 $v0, $f13
    func_00639e50();  // 639e50                                 // 0x00619874: jal 0x639e50
    a2 = sp + 0x5e;                                             // 0x00619878: addiu $a2, $sp, 0x5e
    v0 = 0x3f80 << 16;                                          // 0x0061987c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00619880: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00619884: jal 0x55eb00
    a0 = s2;                                                    // 0x00619888: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061988c: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00619890: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00619894: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6198ac;                          // 0x00619898: bne $a0, $v1, 0x6198ac
    /* nop */                                                   // 0x0061989c: nop 
    a0 = s2;                                                    // 0x006198a0: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x006198a4: jal 0x63bef0
    a1 = 0xb;                                                   // 0x006198a8: addiu $a1, $zero, 0xb
label_0x6198ac:
    v1 = *(int16_t*)((s2) + 0x540);                             // 0x006198ac: lh $v1, 0x540($s2)
    at = (v1 < 2) ? 1 : 0;                                      // 0x006198b0: slti $at, $v1, 2
    if (at == 0) goto label_0x6198c4;                           // 0x006198b4: beqz $at, 0x6198c4
    /* nop */                                                   // 0x006198b8: nop 
    v1 = 0x1e;                                                  // 0x006198bc: addiu $v1, $zero, 0x1e
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006198c0: sb $v1, 0xa($s2)
label_0x6198c4:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x006198c4: lbu $a0, 0xb36($s2)
    v1 = 0x63;                                                  // 0x006198c8: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x619c2c;                          // 0x006198cc: bne $a0, $v1, 0x619c2c
    /* nop */                                                   // 0x006198d0: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x006198d4: sb $zero, 0xb36($s2)
    v1 = 0x1e;                                                  // 0x006198d8: addiu $v1, $zero, 0x1e
    goto label_0x619c2c;                                        // 0x006198dc: b 0x619c2c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006198e0: sb $v1, 0xa($s2)
    v1 = a2 + 1;                                                // 0x006198e4: addiu $v1, $a2, 1
label_0x6198e8:
    v0 = 4;                                                     // 0x006198e8: addiu $v0, $zero, 4
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006198ec: sb $v1, 0xa($s2)
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x006198f0: sb $v0, 0xb36($s1)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x006198f4: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x619940;                           // 0x006198f8: bnez $v0, 0x619940
    v1 = 0x4210 << 16;                                          // 0x006198fc: lui $v1, 0x4210
    v1 = 0x4210 << 16;                                          // 0x00619900: lui $v1, 0x4210
    v0 = 0x4120 << 16;                                          // 0x00619904: lui $v0, 0x4120
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00619908: mtc1 $v1, $f12
    a0 = s2;                                                    // 0x0061990c: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619910: mtc1 $v0, $f13
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00619914: lbu $v1, 0xbb1($s2)
    v0 = 0x72 << 16;                                            // 0x00619918: lui $v0, 0x72
    v0 = 0x0071e6d0;  // v0 + -0x1930                           // 0x0061991c: addiu $v0, $v0, -0x1930
    v1 = v1 << 2;                                               // 0x00619920: sll $v1, $v1, 2
    v1 = v1 + 2;                                                // 0x00619924: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x00619928: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061992c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00619930: addu $a1, $v0, $v1
    goto label_0x619974;                                        // 0x00619934: b 0x619974
    v1 = *(uint16_t*)((s2) + 0x546);                            // 0x00619938: lhu $v1, 0x546($s2)
    v1 = 0x4210 << 16;                                          // 0x0061993c: lui $v1, 0x4210
label_0x619940:
    v0 = 0x4120 << 16;                                          // 0x00619940: lui $v0, 0x4120
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00619944: mtc1 $v1, $f12
    a0 = s2;                                                    // 0x00619948: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061994c: mtc1 $v0, $f13
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00619950: lbu $v1, 0xbb1($s2)
    v0 = 0x72 << 16;                                            // 0x00619954: lui $v0, 0x72
    v0 = 0x0071e710;  // v0 + -0x18f0                           // 0x00619958: addiu $v0, $v0, -0x18f0
    v1 = v1 << 2;                                               // 0x0061995c: sll $v1, $v1, 2
    v1 = v1 + 2;                                                // 0x00619960: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x00619964: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00619968: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061996c: addu $a1, $v0, $v1
    v1 = *(uint16_t*)((s2) + 0x546);                            // 0x00619970: lhu $v1, 0x546($s2)
label_0x619974:
    v1 = v1 & 0xfffe;                                           // 0x00619974: andi $v1, $v1, 0xfffe
    goto label_0x619c2c;                                        // 0x00619978: b 0x619c2c
    *(uint16_t*)((s2) + 0x546) = v1;                            // 0x0061997c: sh $v1, 0x546($s2)
label_0x619980:
    v1 = *(uint16_t*)((s2) + 0x546);                            // 0x00619980: lhu $v1, 0x546($s2)
    v0 = 0x3f80 << 16;                                          // 0x00619984: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00619988: mtc1 $v0, $f12
    a0 = s2;                                                    // 0x0061998c: move $a0, $s2
    v0 = v1 & 0xfffe;                                           // 0x00619990: andi $v0, $v1, 0xfffe
    func_0055eb00();  // 55eb00                                 // 0x00619994: jal 0x55eb00
    *(uint16_t*)((s2) + 0x546) = v0;                            // 0x00619998: sh $v0, 0x546($s2)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061999c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006199a0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x619c2c;                           // 0x006199a4: blez $v1, 0x619c2c
    /* nop */                                                   // 0x006199a8: nop 
    v1 = 0xff;                                                  // 0x006199ac: addiu $v1, $zero, 0xff
    goto label_0x619c2c;                                        // 0x006199b0: b 0x619c2c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006199b4: sb $v1, 0xa($s2)
label_0x6199b8:
    v0 = a2 + 1;                                                // 0x006199b8: addiu $v0, $a2, 1
    v1 = 0x72 << 16;                                            // 0x006199bc: lui $v1, 0x72
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006199c0: sb $v0, 0xa($s2)
    a2 = 0x10 << 16;                                            // 0x006199c4: lui $a2, 0x10
    a3 = *(int32_t*)((s2) + 0xbb8);                             // 0x006199c8: lw $a3, 0xbb8($s2)
    v0 = 0x4780 << 16;                                          // 0x006199cc: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006199d0: mtc1 $v0, $f0
    a1 = 3;                                                     // 0x006199d4: addiu $a1, $zero, 3
    v1 = 0x0071ea90;  // v1 + -0x1570                           // 0x006199d8: addiu $v1, $v1, -0x1570
    a0 = sp + 0x40;                                             // 0x006199dc: addiu $a0, $sp, 0x40
    v0 = a3 | a2;                                               // 0x006199e0: or $v0, $a3, $a2
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x006199e4: sw $v0, 0xbb8($s2)
    *(uint8_t*)((s1) + 0xb36) = a1;                             // 0x006199e8: sb $a1, 0xb36($s1)
    v0 = g_0071ea90;  // Global at 0x0071ea90                   // 0x006199ec: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006199f0: lwc1 $f1, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x006199f4: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006199f8: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x006199fc: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x00619a00: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00619a04: mtc1 $v0, $f2
    /* nop */                                                   // 0x00619a08: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00619a0c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00619a10: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00619a14: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00619a18: nop 
    /* nop */                                                   // 0x00619a1c: nop 
    func_00191970();  // 191970                                 // 0x00619a20: jal 0x191970
    /* nop */                                                   // 0x00619a24: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x00619a28: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x00619a2c: lwc1 $f0, 0x40($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00619a30: add.s $f0, $f1, $f0
    *(float*)((s2) + 0xc44) = FPU_F0;  // Store float           // 0x00619a34: swc1 $f0, 0xc44($s2)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x00619a38: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x00619a3c: lwc1 $f0, 0x44($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00619a40: add.s $f0, $f1, $f0
    *(float*)((s2) + 0xc48) = FPU_F0;  // Store float           // 0x00619a44: swc1 $f0, 0xc48($s2)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x00619a48: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x00619a4c: lwc1 $f0, 0x48($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00619a50: add.s $f0, $f1, $f0
    *(float*)((s2) + 0xc4c) = FPU_F0;  // Store float           // 0x00619a54: swc1 $f0, 0xc4c($s2)
    FPU_F2 = *(float*)((s2) + 0xc44);  // Load float            // 0x00619a58: lwc1 $f2, 0xc44($s2)
    FPU_F1 = *(float*)((s2) + 0xc48);  // Load float            // 0x00619a5c: lwc1 $f1, 0xc48($s2)
    FPU_F0 = *(float*)((s2) + 0xc4c);  // Load float            // 0x00619a60: lwc1 $f0, 0xc4c($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x00619a64: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x00619a68: swc1 $f1, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00619a6c: swc1 $f0, 0x40($s2)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x00619a70: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x619a90;                           // 0x00619a74: bnez $v0, 0x619a90
    /* nop */                                                   // 0x00619a78: nop 
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00619a7c: lh $v0, 0x92($s1)
    v0 = v0 + 0x7fff;                                           // 0x00619a80: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x00619a84: addiu $v0, $v0, 1
    goto label_0x619a98;                                        // 0x00619a88: b 0x619a98
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x00619a8c: sh $v0, 0x92($s2)
label_0x619a90:
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x00619a90: lh $v0, 0x92($s1)
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x00619a94: sh $v0, 0x92($s2)
label_0x619a98:
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x00619a98: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x619adc;                           // 0x00619a9c: bnez $v0, 0x619adc
    /* nop */                                                   // 0x00619aa0: nop 
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00619aa4: lbu $v1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x00619aa8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619aac: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x00619ab0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00619ab4: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00619ab8: lui $v0, 0x72
    v0 = 0x0071e6d0;  // v0 + -0x1930                           // 0x00619abc: addiu $v0, $v0, -0x1930
    v1 = v1 << 2;                                               // 0x00619ac0: sll $v1, $v1, 2
    v1 = v1 + 3;                                                // 0x00619ac4: addiu $v1, $v1, 3
    v1 = v1 << 3;                                               // 0x00619ac8: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00619acc: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00619ad0: addu $a1, $v0, $v1
    goto label_0x619c2c;                                        // 0x00619ad4: b 0x619c2c
    /* nop */                                                   // 0x00619ad8: nop 
label_0x619adc:
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x00619adc: lbu $v1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x00619ae0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619ae4: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x00619ae8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00619aec: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x00619af0: lui $v0, 0x72
    v0 = 0x0071e710;  // v0 + -0x18f0                           // 0x00619af4: addiu $v0, $v0, -0x18f0
    v1 = v1 << 2;                                               // 0x00619af8: sll $v1, $v1, 2
    v1 = v1 + 3;                                                // 0x00619afc: addiu $v1, $v1, 3
    v1 = v1 << 3;                                               // 0x00619b00: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00619b04: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00619b08: addu $a1, $v0, $v1
    goto label_0x619c2c;                                        // 0x00619b0c: b 0x619c2c
    /* nop */                                                   // 0x00619b10: nop 
label_0x619b14:
    v0 = 0x3f80 << 16;                                          // 0x00619b14: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00619b18: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00619b1c: jal 0x55eb00
    a0 = s2;                                                    // 0x00619b20: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x00619b24: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00619b28: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x619b44;                            // 0x00619b2c: bgtz $v1, 0x619b44
    /* nop */                                                   // 0x00619b30: nop 
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x00619b34: lbu $a0, 0xb36($s2)
    v1 = 2;                                                     // 0x00619b38: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x619c2c;                          // 0x00619b3c: bne $a0, $v1, 0x619c2c
    /* nop */                                                   // 0x00619b40: nop 
label_0x619b44:
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x00619b44: sb $zero, 0xb36($s2)
    v1 = 0x32;                                                  // 0x00619b48: addiu $v1, $zero, 0x32
    *(uint16_t*)((s2) + 0x540) = 0;                             // 0x00619b4c: sh $zero, 0x540($s2)
    goto label_0x619c2c;                                        // 0x00619b50: b 0x619c2c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00619b54: sb $v1, 0xa($s2)
label_0x619b58:
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x00619b58: lw $v0, 0xbb8($s2)
    a0 = s2;                                                    // 0x00619b5c: move $a0, $s2
    a1 = 0;                                                     // 0x00619b60: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x00619b64: ori $v0, $v0, 0x140
    func_005ca1f0();  // 5ca1f0                                 // 0x00619b68: jal 0x5ca1f0
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x00619b6c: sw $v0, 0xbb8($s2)
    v0 = 0xa0;                                                  // 0x00619b70: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x00619b74: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x00619b78: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x00619b7c: move $a0, $s2
    v0 = 6;                                                     // 0x00619b80: addiu $v0, $zero, 6
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x00619b84: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x00619b88: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x00619b8c: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00619b90: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00619b94: sb $zero, 0xb($s2)
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x00619b98: lw $v1, 0xbb8($s2)
    v0 = 0x40 << 16;                                            // 0x00619b9c: lui $v0, 0x40
    a0 = s2;                                                    // 0x00619ba0: move $a0, $s2
    a1 = 1;                                                     // 0x00619ba4: addiu $a1, $zero, 1
    v0 = v1 | v0;                                               // 0x00619ba8: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x00619bac: jal 0x65d140
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x00619bb0: sw $v0, 0xbb8($s2)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x00619bb4: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x00619bb8: sw $zero, 0x4e8($s2)
    goto label_0x619c2c;                                        // 0x00619bbc: b 0x619c2c
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x00619bc0: sw $zero, 0x4ec($s2)
label_0x619bc4:
    at = 0x31 << 16;                                            // 0x00619bc4: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x00619bc8: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x00619bcc: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x00619bd0: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x00619bd4: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00619bd8: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x00619bdc: move $a0, $s2
    if (a3 == 0) a2 = a1;                                       // 0x00619be0: movz $a2, $a1, $a3
    *(uint8_t*)((s2) + 0x32) = a2;                              // 0x00619be4: sb $a2, 0x32($s2)
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x00619be8: sb $zero, 0x54b($s2)
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x00619bec: lh $a1, 0x544($s2)
    v1 = a1 & v1;                                               // 0x00619bf0: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x00619bf4: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00619bf8: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x00619bfc: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x00619c00: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x00619c04: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x00619c08: sb $zero, 0xb($s2)
    v0 = 0x4170 << 16;                                          // 0x00619c0c: lui $v0, 0x4170
    a0 = s2;                                                    // 0x00619c10: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00619c14: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00619c18: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00619c1c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00619c20: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00619c24: jal 0x55efb0
    a0 = s2;                                                    // 0x00619c28: move $a0, $s2
label_0x619c2c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00619c2c: ld $ra, 0x30($sp)
label_0x619c30:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00619c30: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00619c34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00619c38: lq $s0, 0($sp)
    return;                                                     // 0x00619c3c: jr $ra
    sp = sp + 0x60;                                             // 0x00619c40: addiu $sp, $sp, 0x60
}