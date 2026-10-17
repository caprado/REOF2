void func_006df220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df220: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006df224: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df228: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x006df22c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006df230: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006df234: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006df238: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006df23c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006df240: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006df244: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006df248: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006df24c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006df250: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006df254: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006df258: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006df25c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6df284;                           // 0x006df260: bnez $v1, 0x6df284
    s0 = s1 + 0x60;                                             // 0x006df264: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x006df268: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006df26c: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6df284;                           // 0x006df270: bnez $v1, 0x6df284
    v1 = 0x800 << 16;                                           // 0x006df274: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006df278: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6df30c;                           // 0x006df27c: beqz $v1, 0x6df30c
    /* nop */                                                   // 0x006df280: nop 
label_0x6df284:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006df284: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6df294;                           // 0x006df288: bnez $v1, 0x6df294
    v1 = 6;                                                     // 0x006df28c: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df290: sb $v1, 4($s1)
label_0x6df294:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df294: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006df298: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6df2a8;                          // 0x006df29c: bne $a0, $v1, 0x6df2a8
    v1 = 6;                                                     // 0x006df2a0: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df2a4: sb $v1, 4($s1)
label_0x6df2a8:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df2a8: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006df2ac: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6df2bc;                          // 0x006df2b0: bne $a0, $v1, 0x6df2bc
    v1 = 6;                                                     // 0x006df2b4: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df2b8: sb $v1, 4($s1)
label_0x6df2bc:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df2bc: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x006df2c0: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6df2d0;                          // 0x006df2c4: bne $a0, $v1, 0x6df2d0
    v1 = 5;                                                     // 0x006df2c8: addiu $v1, $zero, 5
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df2cc: sb $v1, 4($s1)
label_0x6df2d0:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df2d0: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006df2d4: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6df2e4;                          // 0x006df2d8: bne $a0, $v1, 0x6df2e4
    v1 = 6;                                                     // 0x006df2dc: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df2e0: sb $v1, 4($s1)
label_0x6df2e4:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df2e4: lb $a0, 4($s1)
    v1 = 5;                                                     // 0x006df2e8: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x6df2f8;                          // 0x006df2ec: bne $a0, $v1, 0x6df2f8
    /* nop */                                                   // 0x006df2f0: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df2f4: sb $v1, 4($s1)
label_0x6df2f8:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df2f8: lb $a0, 4($s1)
    v1 = 6;                                                     // 0x006df2fc: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x6df30c;                          // 0x006df300: bne $a0, $v1, 0x6df30c
    /* nop */                                                   // 0x006df304: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df308: sb $v1, 4($s1)
label_0x6df30c:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006df30c: lw $a0, 0x64($s1)
    a1 = 0x49 << 16;                                            // 0x006df310: lui $a1, 0x49
    v1 = 1;                                                     // 0x006df314: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006df318: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006df31c: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006df320: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006df324: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006df328: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006df32c: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006df330: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006df334: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6df3c8;                           // 0x006df338: beqz $v1, 0x6df3c8
    /* nop */                                                   // 0x006df33c: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006df340: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6df350;                           // 0x006df344: bnez $v1, 0x6df350
    v1 = 6;                                                     // 0x006df348: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df34c: sb $v1, 4($s1)
label_0x6df350:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df350: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006df354: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6df364;                          // 0x006df358: bne $a0, $v1, 0x6df364
    v1 = 6;                                                     // 0x006df35c: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df360: sb $v1, 4($s1)
label_0x6df364:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df364: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006df368: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6df378;                          // 0x006df36c: bne $a0, $v1, 0x6df378
    v1 = 6;                                                     // 0x006df370: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df374: sb $v1, 4($s1)
label_0x6df378:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df378: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x006df37c: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6df38c;                          // 0x006df380: bne $a0, $v1, 0x6df38c
    v1 = 5;                                                     // 0x006df384: addiu $v1, $zero, 5
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df388: sb $v1, 4($s1)
label_0x6df38c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df38c: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006df390: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6df3a0;                          // 0x006df394: bne $a0, $v1, 0x6df3a0
    v1 = 6;                                                     // 0x006df398: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df39c: sb $v1, 4($s1)
label_0x6df3a0:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df3a0: lb $a0, 4($s1)
    v1 = 5;                                                     // 0x006df3a4: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x6df3b4;                          // 0x006df3a8: bne $a0, $v1, 0x6df3b4
    /* nop */                                                   // 0x006df3ac: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df3b0: sb $v1, 4($s1)
label_0x6df3b4:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006df3b4: lb $a0, 4($s1)
    v1 = 6;                                                     // 0x006df3b8: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x6df3c8;                          // 0x006df3bc: bne $a0, $v1, 0x6df3c8
    /* nop */                                                   // 0x006df3c0: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df3c4: sb $v1, 4($s1)
label_0x6df3c8:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006df3c8: lb $v1, 4($s1)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x006df3cc: sltiu $at, $v1, 7
    if (at == 0) goto label_0x6df658;                           // 0x006df3d0: beqz $at, 0x6df658
    a0 = 0x75 << 16;                                            // 0x006df3d4: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x006df3d8: sll $v1, $v1, 2
    a0 = 0x007553b0;  // a0 + 0x53b0                            // 0x006df3dc: addiu $a0, $a0, 0x53b0
    v1 = v1 + a0;                                               // 0x006df3e0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006df3e4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006df3e8: jr $v1
    /* nop */                                                   // 0x006df3ec: nop 
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006df3f0: lw $v1, 0x68($s1)
    v0 = 0xff;                                                  // 0x006df3f4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6df410;                          // 0x006df3f8: beq $v1, $v0, 0x6df410
    a0 = s1;                                                    // 0x006df3fc: move $a0, $s1
    a0 = v1 & 0xff;                                             // 0x006df400: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006df404: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006df408: ori $a1, $zero, 0xffff
    a0 = s1;                                                    // 0x006df40c: move $a0, $s1
label_0x6df410:
    func_005792d0();  // 5792d0                                 // 0x006df410: jal 0x5792d0
    a1 = 1;                                                     // 0x006df414: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006df418: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006df41c: jal 0x579010
    a1 = 1;                                                     // 0x006df420: addiu $a1, $zero, 1
    at = 0x49 << 16;                                            // 0x006df424: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006df428: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006df42c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006df430: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006df434: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006df438: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006df43c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006df440: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006df444: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006df448: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006df44c: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006df450: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006df454: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x006df458: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x006df45c: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x006df460: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006df464: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006df468: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006df46c: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x006df470: sb $a2, 0($v1)
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006df474: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006df478: addiu $v1, $v1, 1
    goto label_0x6df658;                                        // 0x006df47c: b 0x6df658
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df480: sb $v1, 4($s1)
    a0 = s1;                                                    // 0x006df484: move $a0, $s1
    a1 = 2;                                                     // 0x006df488: addiu $a1, $zero, 2
    func_00579330();  // 579330                                 // 0x006df48c: jal 0x579330
    a2 = 6;                                                     // 0x006df490: addiu $a2, $zero, 6
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006df494: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006df498: jal 0x579010
    a1 = 1;                                                     // 0x006df49c: addiu $a1, $zero, 1
    goto label_0x6df65c;                                        // 0x006df4a0: b 0x6df65c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df4a4: ld $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x006df4a8: lui $at, 0x49
    v0 = g_0048fe70;  // Global at 0x0048fe70                   // 0x006df4ac: lw $v0, -0x190($at)
    v0 = v0 & 0x10;                                             // 0x006df4b0: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6df4e8;                           // 0x006df4b4: beqz $v0, 0x6df4e8
    /* nop */                                                   // 0x006df4b8: nop 
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006df4bc: lbu $a2, 0x100($s1)
    a0 = 5;                                                     // 0x006df4c0: addiu $a0, $zero, 5
    func_00543620();  // 543620                                 // 0x006df4c4: jal 0x543620
    a1 = 1;                                                     // 0x006df4c8: addiu $a1, $zero, 1
    v0 = 3;                                                     // 0x006df4cc: addiu $v0, $zero, 3
    a0 = 0;                                                     // 0x006df4d0: move $a0, $zero
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006df4d4: sb $v0, 4($s1)
    func_001b8170();  // 1b8170                                 // 0x006df4d8: jal 0x1b8170
    a1 = 5;                                                     // 0x006df4dc: addiu $a1, $zero, 5
    goto label_0x6df504;                                        // 0x006df4e0: b 0x6df504
    v1 = 0x3c;                                                  // 0x006df4e4: addiu $v1, $zero, 0x3c
label_0x6df4e8:
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006df4e8: lbu $a2, 0x100($s1)
    a0 = 6;                                                     // 0x006df4ec: addiu $a0, $zero, 6
    func_00543620();  // 543620                                 // 0x006df4f0: jal 0x543620
    a1 = 1;                                                     // 0x006df4f4: addiu $a1, $zero, 1
    v1 = 4;                                                     // 0x006df4f8: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df4fc: sb $v1, 4($s1)
    v1 = 0x3c;                                                  // 0x006df500: addiu $v1, $zero, 0x3c
label_0x6df504:
    goto label_0x6df658;                                        // 0x006df504: b 0x6df658
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006df508: sh $v1, 0x18($s0)
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006df50c: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006df510: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006df514: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006df518: andi $v1, $v1, 0xffff
    if (v1 > 0) goto label_0x6df658;                            // 0x006df51c: bgtz $v1, 0x6df658
    v1 = 5;                                                     // 0x006df520: addiu $v1, $zero, 5
    goto label_0x6df658;                                        // 0x006df524: b 0x6df658
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df528: sb $v1, 4($s1)
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006df52c: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006df530: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006df534: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006df538: andi $v1, $v1, 0xffff
    if (v1 > 0) goto label_0x6df658;                            // 0x006df53c: bgtz $v1, 0x6df658
    v1 = 6;                                                     // 0x006df540: addiu $v1, $zero, 6
    goto label_0x6df658;                                        // 0x006df544: b 0x6df658
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006df548: sb $v1, 4($s1)
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006df54c: lw $a0, 0x64($s1)
    func_005433f0();  // 5433f0                                 // 0x006df550: jal 0x5433f0
    a1 = 1;                                                     // 0x006df554: addiu $a1, $zero, 1
    at = 0x3b << 16;                                            // 0x006df558: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006df55c: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006df560: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6df59c;                          // 0x006df564: bne $v1, $v0, 0x6df59c
    a0 = s1;                                                    // 0x006df568: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006df56c: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006df570: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006df574: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006df578: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006df57c: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006df580: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006df584: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006df588: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006df58c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006df590: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006df594: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006df598: move $a0, $s1
label_0x6df59c:
    func_0058e1a0();  // 58e1a0                                 // 0x006df59c: jal 0x58e1a0
    /* nop */                                                   // 0x006df5a0: nop 
    at = 0x49 << 16;                                            // 0x006df5a4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006df5a8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006df5ac: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006df5b0: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006df5b4: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006df5b8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006df5bc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006df5c0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006df5c4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006df5c8: addu $a0, $v0, $v1
    goto label_0x6df658;                                        // 0x006df5cc: b 0x6df658
    /* nop */                                                   // 0x006df5d0: nop 
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006df5d4: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006df5d8: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006df5dc: jal 0x543620
    a1 = 0;                                                     // 0x006df5e0: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006df5e4: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006df5e8: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006df5ec: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6df628;                          // 0x006df5f0: bne $v1, $v0, 0x6df628
    a0 = s1;                                                    // 0x006df5f4: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006df5f8: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006df5fc: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006df600: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006df604: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006df608: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006df60c: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006df610: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006df614: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006df618: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006df61c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006df620: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006df624: move $a0, $s1
label_0x6df628:
    func_0058e1a0();  // 58e1a0                                 // 0x006df628: jal 0x58e1a0
    /* nop */                                                   // 0x006df62c: nop 
    at = 0x49 << 16;                                            // 0x006df630: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006df634: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006df638: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006df63c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006df640: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006df644: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006df648: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006df64c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006df650: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006df654: addu $a0, $v0, $v1
label_0x6df658:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df658: ld $ra, 0x20($sp)
label_0x6df65c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006df65c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006df660: lq $s0, 0($sp)
    return;                                                     // 0x006df664: jr $ra
    sp = sp + 0x30;                                             // 0x006df668: addiu $sp, $sp, 0x30
}