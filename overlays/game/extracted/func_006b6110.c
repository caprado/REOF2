void func_006b6110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b6110: addiu $sp, $sp, -0x70
    at = 0x76 << 16;                                            // 0x006b6114: lui $at, 0x76
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006b6118: sd $ra, 0x60($sp)
    v0 = 0x400;                                                 // 0x006b611c: addiu $v0, $zero, 0x400
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006b6120: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b6124: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b6128: sq $s3, 0x30($sp)
    s4 = 0x76 << 16;                                            // 0x006b612c: lui $s4, 0x76
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b6130: sq $s2, 0x20($sp)
    s4 = 0x00767110;  // s4 + 0x7110                            // 0x006b6134: addiu $s4, $s4, 0x7110
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b6138: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b613c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a3) + 0x35);                              // 0x006b6140: lbu $v1, 0x35($a3)
    s0 = a3;                                                    // 0x006b6144: move $s0, $a3
    g_0076717c = v1;  // Global at 0x0076717c                   // 0x006b6148: sw $v1, 0x717c($at)
    v1 = *(uint8_t*)((a3) + 0x34);                              // 0x006b614c: lbu $v1, 0x34($a3)
    at = 0x76 << 16;                                            // 0x006b6150: lui $at, 0x76
    g_00767180 = v1;  // Global at 0x00767180                   // 0x006b6154: sw $v1, 0x7180($at)
    v1 = *(int32_t*)((a3) + 0x38);                              // 0x006b6158: lw $v1, 0x38($a3)
    at = 0x76 << 16;                                            // 0x006b615c: lui $at, 0x76
    g_00767184 = v1;  // Global at 0x00767184                   // 0x006b6160: sw $v1, 0x7184($at)
    v1 = *(int32_t*)((a3) + 0x3c);                              // 0x006b6164: lw $v1, 0x3c($a3)
    at = 0x76 << 16;                                            // 0x006b6168: lui $at, 0x76
    g_00767188 = v1;  // Global at 0x00767188                   // 0x006b616c: sw $v1, 0x7188($at)
    v1 = *(uint16_t*)((a3) + 0x40);                             // 0x006b6170: lhu $v1, 0x40($a3)
    at = 0x76 << 16;                                            // 0x006b6174: lui $at, 0x76
    v1 = v1 << 8;                                               // 0x006b6178: sll $v1, $v1, 8
    g_00767114 = v1;  // Global at 0x00767114                   // 0x006b617c: sw $v1, 0x7114($at)
    at = 0x76 << 16;                                            // 0x006b6180: lui $at, 0x76
    a0 = *(uint16_t*)((a3) + 0x42);                             // 0x006b6184: lhu $a0, 0x42($a3)
    v1 = g_00767114;  // Global at 0x00767114                   // 0x006b6188: lw $v1, 0x7114($at)
    a0 = a0 << 8;                                               // 0x006b618c: sll $a0, $a0, 8
    at = 0x76 << 16;                                            // 0x006b6190: lui $at, 0x76
    if (v1 == v0) goto label_0x6b61e0;                          // 0x006b6194: beq $v1, $v0, 0x6b61e0
    g_00767118 = a0;  // Global at 0x00767118                   // 0x006b6198: sw $a0, 0x7118($at)
    v0 = 0x300;                                                 // 0x006b619c: addiu $v0, $zero, 0x300
    if (v1 == v0) goto label_0x6b61d8;                          // 0x006b61a0: beq $v1, $v0, 0x6b61d8
    v0 = 0xa;                                                   // 0x006b61a4: addiu $v0, $zero, 0xa
    v0 = 0x200;                                                 // 0x006b61a8: addiu $v0, $zero, 0x200
    if (v1 == v0) goto label_0x6b61d0;                          // 0x006b61ac: beq $v1, $v0, 0x6b61d0
    v0 = 9;                                                     // 0x006b61b0: addiu $v0, $zero, 9
    v0 = 0x100;                                                 // 0x006b61b4: addiu $v0, $zero, 0x100
    if (v1 == v0) goto label_0x6b61c8;                          // 0x006b61b8: beq $v1, $v0, 0x6b61c8
    v0 = 8;                                                     // 0x006b61bc: addiu $v0, $zero, 8
    goto label_0x6b61ec;                                        // 0x006b61c0: b 0x6b61ec
    v0 = 8;                                                     // 0x006b61c4: addiu $v0, $zero, 8
label_0x6b61c8:
    goto label_0x6b61f0;                                        // 0x006b61c8: b 0x6b61f0
    g_00767194 = v0;  // Global at 0x00767194                   // 0x006b61cc: sw $v0, 0x84($s4)
label_0x6b61d0:
    goto label_0x6b61f0;                                        // 0x006b61d0: b 0x6b61f0
    g_00767194 = v0;  // Global at 0x00767194                   // 0x006b61d4: sw $v0, 0x84($s4)
label_0x6b61d8:
    goto label_0x6b61f0;                                        // 0x006b61d8: b 0x6b61f0
    g_00767194 = v0;  // Global at 0x00767194                   // 0x006b61dc: sw $v0, 0x84($s4)
label_0x6b61e0:
    v0 = 0xa;                                                   // 0x006b61e0: addiu $v0, $zero, 0xa
    goto label_0x6b61f0;                                        // 0x006b61e4: b 0x6b61f0
    g_00767194 = v0;  // Global at 0x00767194                   // 0x006b61e8: sw $v0, 0x84($s4)
label_0x6b61ec:
    g_00767194 = v0;  // Global at 0x00767194                   // 0x006b61ec: sw $v0, 0x84($s4)
label_0x6b61f0:
    v1 = g_00767118;  // Global at 0x00767118                   // 0x006b61f0: lw $v1, 8($s4)
    v0 = 0x400;                                                 // 0x006b61f4: addiu $v0, $zero, 0x400
    if (v1 == v0) goto label_0x6b6244;                          // 0x006b61f8: beq $v1, $v0, 0x6b6244
    v0 = 0xa;                                                   // 0x006b61fc: addiu $v0, $zero, 0xa
    v0 = 0x300;                                                 // 0x006b6200: addiu $v0, $zero, 0x300
    if (v1 == v0) goto label_0x6b623c;                          // 0x006b6204: beq $v1, $v0, 0x6b623c
    v0 = 0xa;                                                   // 0x006b6208: addiu $v0, $zero, 0xa
    v0 = 0x200;                                                 // 0x006b620c: addiu $v0, $zero, 0x200
    if (v1 == v0) goto label_0x6b6234;                          // 0x006b6210: beq $v1, $v0, 0x6b6234
    v0 = 9;                                                     // 0x006b6214: addiu $v0, $zero, 9
    v0 = 0x100;                                                 // 0x006b6218: addiu $v0, $zero, 0x100
    if (v1 == v0) goto label_0x6b622c;                          // 0x006b621c: beq $v1, $v0, 0x6b622c
    v0 = 8;                                                     // 0x006b6220: addiu $v0, $zero, 8
    goto label_0x6b624c;                                        // 0x006b6224: b 0x6b624c
    v0 = 8;                                                     // 0x006b6228: addiu $v0, $zero, 8
label_0x6b622c:
    goto label_0x6b6250;                                        // 0x006b622c: b 0x6b6250
    g_00767198 = v0;  // Global at 0x00767198                   // 0x006b6230: sw $v0, 0x88($s4)
label_0x6b6234:
    goto label_0x6b6250;                                        // 0x006b6234: b 0x6b6250
    g_00767198 = v0;  // Global at 0x00767198                   // 0x006b6238: sw $v0, 0x88($s4)
label_0x6b623c:
    goto label_0x6b6250;                                        // 0x006b623c: b 0x6b6250
    g_00767198 = v0;  // Global at 0x00767198                   // 0x006b6240: sw $v0, 0x88($s4)
label_0x6b6244:
    goto label_0x6b6250;                                        // 0x006b6244: b 0x6b6250
    g_00767198 = v0;  // Global at 0x00767198                   // 0x006b6248: sw $v0, 0x88($s4)
label_0x6b624c:
    g_00767198 = v0;  // Global at 0x00767198                   // 0x006b624c: sw $v0, 0x88($s4)
label_0x6b6250:
    t3 = *(int32_t*)((s0) + 0x44);                              // 0x006b6250: lw $t3, 0x44($s0)
    a0 = 3;                                                     // 0x006b6254: addiu $a0, $zero, 3
    v0 = 0x80;                                                  // 0x006b6258: addiu $v0, $zero, 0x80
    at = 0x77 << 16;                                            // 0x006b625c: lui $at, 0x77
    v1 = 0;                                                     // 0x006b6260: move $v1, $zero
    a3 = 0xff00 << 16;                                          // 0x006b6264: lui $a3, 0xff00
    a1 = 0xff << 16;                                            // 0x006b6268: lui $a1, 0xff
    t1 = 7;                                                     // 0x006b626c: addiu $t1, $zero, 7
    t0 = 0x15;                                                  // 0x006b6270: addiu $t0, $zero, 0x15
    g_00767128 = t3;  // Global at 0x00767128                   // 0x006b6274: sw $t3, 0x18($s4)
    g_00767124 = a0;  // Global at 0x00767124                   // 0x006b6278: sw $a0, 0x14($s4)
    g_00767154 = v0;  // Global at 0x00767154                   // 0x006b627c: sw $v0, 0x44($s4)
    s1 = g_0076a714;  // Global at 0x0076a714                   // 0x006b6280: lw $s1, -0x58ec($at)
    g_0076712c = s1;  // Global at 0x0076712c                   // 0x006b6284: sw $s1, 0x1c($s4)
    v0 = g_0076712c;  // Global at 0x0076712c                   // 0x006b6288: lw $v0, 0x1c($s4)
    goto label_0x6b6330;                                        // 0x006b628c: b 0x6b6330
    t2 = 1;                                                     // 0x006b6290: addiu $t2, $zero, 1
label_0x6b6294:
    t3 = 0x74 << 16;                                            // 0x006b6294: lui $t3, 0x74
    t4 = 0;                                                     // 0x006b6298: move $t4, $zero
    t3 = 0x00740450;  // t3 + 0x450                             // 0x006b629c: addiu $t3, $t3, 0x450
label_0x6b62a0:
    if (t4 != t2) goto label_0x6b62e0;                          // 0x006b62a0: bne $t4, $t2, 0x6b62e0
    /* nop */                                                   // 0x006b62a4: nop 
    if (v1 == 0) goto label_0x6b62e0;                           // 0x006b62a8: beqz $v1, 0x6b62e0
    /* nop */                                                   // 0x006b62ac: nop 
    if (v1 != t2) goto label_0x6b62cc;                          // 0x006b62b0: bne $v1, $t2, 0x6b62cc
    /* nop */                                                   // 0x006b62b4: nop 
    *(uint8_t*)((v0) + 3) = t1;                                 // 0x006b62b8: sb $t1, 3($v0)
    *(uint8_t*)(v0) = 0;                                        // 0x006b62bc: sb $zero, 0($v0)
    *(uint8_t*)((v0) + 1) = t0;                                 // 0x006b62c0: sb $t0, 1($v0)
    goto label_0x6b6318;                                        // 0x006b62c4: b 0x6b6318
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x006b62c8: sb $zero, 2($v0)
label_0x6b62cc:
    *(uint8_t*)((v0) + 3) = t1;                                 // 0x006b62cc: sb $t1, 3($v0)
    *(uint8_t*)(v0) = t0;                                       // 0x006b62d0: sb $t0, 0($v0)
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x006b62d4: sb $zero, 1($v0)
    goto label_0x6b6318;                                        // 0x006b62d8: b 0x6b6318
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x006b62dc: sb $zero, 2($v0)
label_0x6b62e0:
    a0 = *(int32_t*)(t3);                                       // 0x006b62e0: lw $a0, 0($t3)
    a0 = a0 & a3;                                               // 0x006b62e4: and $a0, $a0, $a3
    a0 = (unsigned)a0 >> 0x18;                                  // 0x006b62e8: srl $a0, $a0, 0x18
    *(uint8_t*)((v0) + 3) = a0;                                 // 0x006b62ec: sb $a0, 3($v0)
    a0 = *(int32_t*)(t3);                                       // 0x006b62f0: lw $a0, 0($t3)
    a0 = a0 & a1;                                               // 0x006b62f4: and $a0, $a0, $a1
    a0 = (unsigned)a0 >> 0x10;                                  // 0x006b62f8: srl $a0, $a0, 0x10
    *(uint8_t*)((v0) + 2) = a0;                                 // 0x006b62fc: sb $a0, 2($v0)
    a0 = *(int32_t*)(t3);                                       // 0x006b6300: lw $a0, 0($t3)
    a0 = a0 & 0xff00;                                           // 0x006b6304: andi $a0, $a0, 0xff00
    a0 = (unsigned)a0 >> 8;                                     // 0x006b6308: srl $a0, $a0, 8
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x006b630c: sb $a0, 1($v0)
    a0 = *(int32_t*)(t3);                                       // 0x006b6310: lw $a0, 0($t3)
    *(uint8_t*)(v0) = a0;                                       // 0x006b6314: sb $a0, 0($v0)
label_0x6b6318:
    t4 = t4 + 1;                                                // 0x006b6318: addiu $t4, $t4, 1
    t3 = t3 + 4;                                                // 0x006b631c: addiu $t3, $t3, 4
    a0 = (t4 < 0x10) ? 1 : 0;                                   // 0x006b6320: slti $a0, $t4, 0x10
    if (a0 != 0) goto label_0x6b62a0;                           // 0x006b6324: bnez $a0, 0x6b62a0
    v0 = v0 + 4;                                                // 0x006b6328: addiu $v0, $v0, 4
    v1 = v1 + 1;                                                // 0x006b632c: addiu $v1, $v1, 1
label_0x6b6330:
    t3 = *(int32_t*)((s4) + 0x14);                              // 0x006b6330: lw $t3, 0x14($s4)
    a0 = ((unsigned)v1 < (unsigned)t3) ? 1 : 0;                 // 0x006b6334: sltu $a0, $v1, $t3
    if (a0 != 0) goto label_0x6b6294;                           // 0x006b6338: bnez $a0, 0x6b6294
    /* nop */                                                   // 0x006b633c: nop 
    a1 = *(int32_t*)((s4) + 0x44);                              // 0x006b6340: lw $a1, 0x44($s4)
    v0 = t3 << 3;                                               // 0x006b6344: sll $v0, $t3, 3
    v0 = v0 + t3;                                               // 0x006b6348: addu $v0, $v0, $t3
    v1 = t3 << 6;                                               // 0x006b634c: sll $v1, $t3, 6
    v0 = v0 << 4;                                               // 0x006b6350: sll $v0, $v0, 4
    s1 = s1 + v1;                                               // 0x006b6354: addu $s1, $s1, $v1
    a3 = v0 + 0x11f;                                            // 0x006b6358: addiu $a3, $v0, 0x11f
    v1 = -0x40;                                                 // 0x006b635c: addiu $v1, $zero, -0x40
    v0 = a2 + 0x600;                                            // 0x006b6360: addiu $v0, $a2, 0x600
    s2 = 0;                                                     // 0x006b6364: move $s2, $zero
    *(uint32_t*)((s4) + 0x38) = a2;                             // 0x006b6368: sw $a2, 0x38($s4)
    a0 = a1 << 3;                                               // 0x006b636c: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x006b6370: addu $a0, $a0, $a1
    *(uint32_t*)((s4) + 0x3c) = v0;                             // 0x006b6374: sw $v0, 0x3c($s4)
    v0 = a0 << 4;                                               // 0x006b6378: sll $v0, $a0, 4
    v0 = a3 + v0;                                               // 0x006b637c: addu $v0, $a3, $v0
    s5 = v0 & v1;                                               // 0x006b6380: and $s5, $v0, $v1
label_0x6b6384:
    v0 = s2 << 2;                                               // 0x006b6384: sll $v0, $s2, 2
    a2 = s1;                                                    // 0x006b6388: move $a2, $s1
    s3 = s4 + v0;                                               // 0x006b638c: addu $s3, $s4, $v0
    a1 = a2 + 0x40;                                             // 0x006b6390: addiu $a1, $a2, 0x40
    v0 = 0x1000 << 16;                                          // 0x006b6394: lui $v0, 0x1000
    *(uint32_t*)((s3) + 0x20) = s1;                             // 0x006b6398: sw $s1, 0x20($s3)
    v1 = 0x10000003;  // v0 | 3                                 // 0x006b639c: ori $v1, $v0, 3
    s1 = s1 + s5;                                               // 0x006b63a0: addu $s1, $s1, $s5
    *(uint32_t*)(a2) = v1;                                      // 0x006b63a4: sw $v1, 0($a2)
    v1 = (int64_t)v0 << 0x20;                                   // 0x006b63a8: dsll32 $v1, $v0, 0
    *(uint32_t*)((a2) + 4) = 0;                                 // 0x006b63ac: sw $zero, 4($a2)
    v0 = 0x5100 << 16;                                          // 0x006b63b0: lui $v0, 0x5100
    *(uint32_t*)((a2) + 8) = 0;                                 // 0x006b63b4: sw $zero, 8($a2)
    a0 = 0x51000003;  // v0 | 3                                 // 0x006b63b8: ori $a0, $v0, 3
    v0 = 2;                                                     // 0x006b63bc: addiu $v0, $zero, 2
    *(uint32_t*)((a2) + 0xc) = a0;                              // 0x006b63c0: sw $a0, 0xc($a2)
    v0 = v0 | v1;                                               // 0x006b63c4: or $v0, $v0, $v1
    a0 = s4;                                                    // 0x006b63c8: move $a0, $s4
    *(uint64_t*)((a2) + 0x10) = v0;                             // 0x006b63cc: sd $v0, 0x10($a2)
    v0 = 0xe;                                                   // 0x006b63d0: addiu $v0, $zero, 0xe
    *(uint64_t*)((a2) + 0x18) = v0;                             // 0x006b63d4: sd $v0, 0x18($a2)
    v0 = 0x80;                                                  // 0x006b63d8: addiu $v0, $zero, 0x80
    v1 = (int64_t)v0 << 0x20;                                   // 0x006b63dc: dsll32 $v1, $v0, 0
    v0 = 0x68;                                                  // 0x006b63e0: addiu $v0, $zero, 0x68
    v1 = v0 | v1;                                               // 0x006b63e4: or $v1, $v0, $v1
    *(uint64_t*)((a2) + 0x20) = v1;                             // 0x006b63e8: sd $v1, 0x20($a2)
    v0 = 0x42;                                                  // 0x006b63ec: addiu $v0, $zero, 0x42
    *(uint64_t*)((a2) + 0x28) = v0;                             // 0x006b63f0: sd $v0, 0x28($a2)
    v1 = 5;                                                     // 0x006b63f4: addiu $v1, $zero, 5
    v0 = 8;                                                     // 0x006b63f8: addiu $v0, $zero, 8
    *(uint64_t*)((a2) + 0x30) = v1;                             // 0x006b63fc: sd $v1, 0x30($a2)
    func_006b8e50();  // 6b8e50                                 // 0x006b6400: jal 0x6b8e50
    *(uint64_t*)((a2) + 0x38) = v0;                             // 0x006b6404: sd $v0, 0x38($a2)
    a0 = s4;                                                    // 0x006b6408: move $a0, $s4
    func_006b8ed0();  // 6b8ed0                                 // 0x006b640c: jal 0x6b8ed0
    a1 = v0;                                                    // 0x006b6410: move $a1, $v0
    *(uint32_t*)((s3) + 0x28) = v0;                             // 0x006b6414: sw $v0, 0x28($s3)
    s2 = s2 + 1;                                                // 0x006b6418: addiu $s2, $s2, 1
    v0 = (s2 < 2) ? 1 : 0;                                      // 0x006b641c: slti $v0, $s2, 2
    if (v0 != 0) goto label_0x6b6384;                           // 0x006b6420: bnez $v0, 0x6b6384
    /* nop */                                                   // 0x006b6424: nop 
    *(uint32_t*)((s4) + 0x30) = 0;                              // 0x006b6428: sw $zero, 0x30($s4)
    v0 = 0x8080 << 16;                                          // 0x006b642c: lui $v0, 0x8080
    a2 = *(int32_t*)((s4) + 0x28);                              // 0x006b6430: lw $a2, 0x28($s4)
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x006b6434: ori $a0, $v0, 0x8080
    v1 = s1 + 0x3f;                                             // 0x006b6438: addiu $v1, $s1, 0x3f
    v0 = -0x40;                                                 // 0x006b643c: addiu $v0, $zero, -0x40
    v0 = v1 & v0;                                               // 0x006b6440: and $v0, $v1, $v0
    a1 = -2;                                                    // 0x006b6444: addiu $a1, $zero, -2
    *(uint32_t*)((s4) + 0x34) = a2;                             // 0x006b6448: sw $a2, 0x34($s4)
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x006b644c: lw $v1, 0x30($s0)
    v1 = s1 - v1;                                               // 0x006b6450: subu $v1, $s1, $v1
    *(uint32_t*)((s4) + 0x40) = v1;                             // 0x006b6454: sw $v1, 0x40($s4)
    *(uint32_t*)((s4) + 0x58) = 0;                              // 0x006b6458: sw $zero, 0x58($s4)
    *(uint32_t*)((s4) + 0x5c) = 0;                              // 0x006b645c: sw $zero, 0x5c($s4)
    *(uint32_t*)((s4) + 0x60) = a1;                             // 0x006b6460: sw $a1, 0x60($s4)
    *(uint32_t*)((s4) + 0x64) = 0;                              // 0x006b6464: sw $zero, 0x64($s4)
    *(uint32_t*)((s4) + 0x68) = a0;                             // 0x006b6468: sw $a0, 0x68($s4)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b646c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006b6470: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b6474: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b6478: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b647c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b6480: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b6484: lq $s0, 0($sp)
    return;                                                     // 0x006b6488: jr $ra
    sp = sp + 0x70;                                             // 0x006b648c: addiu $sp, $sp, 0x70
}