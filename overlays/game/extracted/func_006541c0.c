void func_006541c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006541c0: addiu $sp, $sp, -0x30
    v1 = 0x10;                                                  // 0x006541c4: addiu $v1, $zero, 0x10
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006541c8: sd $ra, 0x20($sp)
    v0 = -0x105;                                                // 0x006541cc: addiu $v0, $zero, -0x105
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006541d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006541d4: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006541d8: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006541dc: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006541e0: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x006541e4: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x006541e8: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x006541ec: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x006541f0: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x006541f4: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x006541f8: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x006541fc: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x00654200: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x00654204: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x00654208: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x0065420c: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00654210: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x00654214: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x00654218: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x0065421c: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00654220: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00654224: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x00654228: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x0065422c: sw $v0, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x00654230: lw $a1, 0x24($a0)
    func_0057e430();  // 57e430                                 // 0x00654234: jal 0x57e430
    s0 = a0;                                                    // 0x00654238: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x0065423c: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x65427c;                           // 0x00654240: beqz $v0, 0x65427c
    a0 = s0;                                                    // 0x00654244: move $a0, $s0
    func_006594c0();  // 6594c0                                 // 0x00654248: jal 0x6594c0
    /* nop */                                                   // 0x0065424c: nop 
    v1 = v0 & 0xff;                                             // 0x00654250: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x65427c;                           // 0x00654254: beqz $v1, 0x65427c
    /* nop */                                                   // 0x00654258: nop 
    v0 = 1;                                                     // 0x0065425c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x654274;                          // 0x00654260: bne $v1, $v0, 0x654274
    a0 = s0;                                                    // 0x00654264: move $a0, $s0
    func_00659200();  // 659200                                 // 0x00654268: jal 0x659200
    a0 = s0;                                                    // 0x0065426c: move $a0, $s0
    a0 = s0;                                                    // 0x00654270: move $a0, $s0
label_0x654274:
    func_0057b350();  // 57b350                                 // 0x00654274: jal 0x57b350
    a1 = 2;                                                     // 0x00654278: addiu $a1, $zero, 2
label_0x65427c:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0065427c: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x654298;                            // 0x00654280: bgtz $v0, 0x654298
    /* nop */                                                   // 0x00654284: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00654288: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x0065428c: ori $v0, $v0, 0x201
    goto label_0x6542a8;                                        // 0x00654290: b 0x6542a8
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00654294: sw $v0, 0xcb0($s0)
label_0x654298:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00654298: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x0065429c: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x006542a0: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006542a4: sw $v0, 0xcb0($s0)
label_0x6542a8:
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006542a8: lbu $v0, 0xbbb($s0)
    *(uint8_t*)((s0) + 0xc46) = v0;                             // 0x006542ac: sb $v0, 0xc46($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006542b0: lbu $v0, 8($s0)
    if (v0 == 0) goto label_0x654308;                           // 0x006542b4: beqz $v0, 0x654308
    at = 0x49 << 16;                                            // 0x006542b8: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x006542bc: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x006542c0: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006542c4: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x654308;                          // 0x006542c8: bne $s1, $v0, 0x654308
    /* nop */                                                   // 0x006542cc: nop 
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x006542d0: lbu $v1, 5($s0)
    v0 = 2;                                                     // 0x006542d4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x654308;                          // 0x006542d8: bne $v1, $v0, 0x654308
    /* nop */                                                   // 0x006542dc: nop 
    v0 = *(int16_t*)((s0) + 0xd26);                             // 0x006542e0: lh $v0, 0xd26($s0)
    if (v0 <= 0) goto label_0x6542f4;                           // 0x006542e4: blez $v0, 0x6542f4
    /* nop */                                                   // 0x006542e8: nop 
    v0 = v0 + -1;                                               // 0x006542ec: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd26) = v0;                            // 0x006542f0: sh $v0, 0xd26($s0)
label_0x6542f4:
    v0 = *(int16_t*)((s0) + 0xd28);                             // 0x006542f4: lh $v0, 0xd28($s0)
    if (v0 <= 0) goto label_0x654308;                           // 0x006542f8: blez $v0, 0x654308
    /* nop */                                                   // 0x006542fc: nop 
    v0 = v0 + -1;                                               // 0x00654300: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd28) = v0;                            // 0x00654304: sh $v0, 0xd28($s0)
label_0x654308:
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00654308: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x654338;                           // 0x0065430c: bnez $v0, 0x654338
    /* nop */                                                   // 0x00654310: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00654314: lbu $v1, 4($s0)
    v0 = 1;                                                     // 0x00654318: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x654338;                          // 0x0065431c: bne $v1, $v0, 0x654338
    /* nop */                                                   // 0x00654320: nop 
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x00654324: sb $zero, 0xbbb($s0)
    v0 = 0xff;                                                  // 0x00654328: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x0065432c: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x00654330: sb $v0, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x00654334: sb $v0, 0xce4($s0)
label_0x654338:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00654338: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x0065433c: lui $v0, 0x72
    v0 = 0x00720110;  // v0 + 0x110                             // 0x00654340: addiu $v0, $v0, 0x110
    v1 = v1 << 2;                                               // 0x00654344: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00654348: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0065434c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00654350: jalr $v0
    a0 = s0;                                                    // 0x00654354: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x00654358: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x654374;                           // 0x0065435c: bnez $v0, 0x654374
    a0 = s0 + 0xc0;                                             // 0x00654360: addiu $a0, $s0, 0xc0
    func_00659c90();  // 659c90                                 // 0x00654364: jal 0x659c90
    a0 = s0;                                                    // 0x00654368: move $a0, $s0
    goto label_0x654384;                                        // 0x0065436c: b 0x654384
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00654370: lbu $v1, 5($s0)
label_0x654374:
    a1 = 0;                                                     // 0x00654374: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00654378: jal 0x107c70
    a2 = 0xc;                                                   // 0x0065437c: addiu $a2, $zero, 0xc
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00654380: lbu $v1, 5($s0)
label_0x654384:
    v0 = 1;                                                     // 0x00654384: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x654468;                          // 0x00654388: bne $v1, $v0, 0x654468
    a0 = s0;                                                    // 0x0065438c: move $a0, $s0
    at = 0x31 << 16;                                            // 0x00654390: lui $at, 0x31
    v0 = 0xa;                                                   // 0x00654394: addiu $v0, $zero, 0xa
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00654398: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x654424;                          // 0x0065439c: bne $v1, $v0, 0x654424
    /* nop */                                                   // 0x006543a0: nop 
    v0 = *(uint8_t*)((s0) + 0xbbd);                             // 0x006543a4: lbu $v0, 0xbbd($s0)
    if (v0 == 0) goto label_0x6543dc;                           // 0x006543a8: beqz $v0, 0x6543dc
    at = 0x72 << 16;                                            // 0x006543ac: lui $at, 0x72
    at = 0x72 << 16;                                            // 0x006543b0: lui $at, 0x72
    v0 = g_00720a4c;  // Global at 0x00720a4c                   // 0x006543b4: lw $v0, 0xa4c($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006543b8: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006543bc: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006543c0: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006543c4: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006543c8: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006543cc: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006543d0: swc1 $f1, 0xc94($s0)
    goto label_0x654400;                                        // 0x006543d4: b 0x654400
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006543d8: swc1 $f0, 0xc98($s0)
label_0x6543dc:
    v0 = g_00720a44;  // Global at 0x00720a44                   // 0x006543dc: lw $v0, 0xa44($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x006543e0: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x006543e4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006543e8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x006543ec: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x006543f0: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x006543f4: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x006543f8: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x006543fc: swc1 $f0, 0xc98($s0)
label_0x654400:
    at = 0x31 << 16;                                            // 0x00654400: lui $at, 0x31
    v0 = 0x1d;                                                  // 0x00654404: addiu $v0, $zero, 0x1d
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00654408: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x654424;                          // 0x0065440c: bne $v1, $v0, 0x654424
    /* nop */                                                   // 0x00654410: nop 
    v0 = *(uint8_t*)((s0) + 0xbbd);                             // 0x00654414: lbu $v0, 0xbbd($s0)
    if (v0 == 0) goto label_0x654424;                           // 0x00654418: beqz $v0, 0x654424
    v0 = 0x4248 << 16;                                          // 0x0065441c: lui $v0, 0x4248
    *(uint32_t*)((s0) + 0xc98) = v0;                            // 0x00654420: sw $v0, 0xc98($s0)
label_0x654424:
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x00654424: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x00654428: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x0065442c: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x00654430: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x00654434: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x00654438: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x0065443c: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x00654440: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x00654444: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x00654448: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x0065444c: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x00654450: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x00654454: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x00654458: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x0065445c: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x00654460: swc1 $f0, 0x1c8($s0)
    a0 = s0;                                                    // 0x00654464: move $a0, $s0
label_0x654468:
    func_0065acf0();  // 65acf0                                 // 0x00654468: jal 0x65acf0
    /* nop */                                                   // 0x0065446c: nop 
    func_0065b4e0();  // 65b4e0                                 // 0x00654470: jal 0x65b4e0
    a0 = s0;                                                    // 0x00654474: move $a0, $s0
    func_00611280();  // 611280                                 // 0x00654478: jal 0x611280
    a0 = s0;                                                    // 0x0065447c: move $a0, $s0
    a1 = 0x72 << 16;                                            // 0x00654480: lui $a1, 0x72
    a0 = s0;                                                    // 0x00654484: move $a0, $s0
    a1 = 0x007201e8;  // a1 + 0x1e8                             // 0x00654488: addiu $a1, $a1, 0x1e8
    func_0057c370();  // 57c370                                 // 0x0065448c: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x00654490: addiu $a2, $s0, 0xcf0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x00654494: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x00654498: jal 0x57b350
    a0 = s0;                                                    // 0x0065449c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006544a0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006544a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006544a8: lq $s0, 0($sp)
    return;                                                     // 0x006544ac: jr $ra
    sp = sp + 0x30;                                             // 0x006544b0: addiu $sp, $sp, 0x30
}