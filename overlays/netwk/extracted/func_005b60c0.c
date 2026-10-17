void func_005b60c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b60c0: addiu $sp, $sp, -0x20
    at = 0x69 << 16;                                            // 0x005b60c4: lui $at, 0x69
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b60c8: sd $ra, 0x10($sp)
    a0 = 6;                                                     // 0x005b60cc: addiu $a0, $zero, 6
    *(vec128_t*)(sp) = s0;                                      // 0x005b60d0: sq $s0, 0($sp)
    a1 = g_00696de0;  // Global at 0x00696de0                   // 0x005b60d4: lb $a1, 0x6de0($at)
    s0 = 0x69 << 16;                                            // 0x005b60d8: lui $s0, 0x69
    if (a1 == a0) goto label_0x5b63d4;                          // 0x005b60dc: beq $a1, $a0, 0x5b63d4
    s0 = 0x00696de0;  // s0 + 0x6de0                            // 0x005b60e0: addiu $s0, $s0, 0x6de0
    v1 = 5;                                                     // 0x005b60e4: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x5b63cc;                          // 0x005b60e8: beq $a1, $v1, 0x5b63cc
    v1 = 4;                                                     // 0x005b60ec: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x5b63b8;                          // 0x005b60f0: beq $a1, $v1, 0x5b63b8
    /* nop */                                                   // 0x005b60f4: nop 
    v1 = 3;                                                     // 0x005b60f8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5b63a0;                          // 0x005b60fc: beq $a1, $v1, 0x5b63a0
    v1 = 0x63;                                                  // 0x005b6100: addiu $v1, $zero, 0x63
    if (a1 == v1) goto label_0x5b6344;                          // 0x005b6104: beq $a1, $v1, 0x5b6344
    /* nop */                                                   // 0x005b6108: nop 
    v1 = 2;                                                     // 0x005b610c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5b6264;                          // 0x005b6110: beq $a1, $v1, 0x5b6264
    v1 = 1;                                                     // 0x005b6114: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b615c;                          // 0x005b6118: beq $a1, $v1, 0x5b615c
    /* nop */                                                   // 0x005b611c: nop 
    if (a1 == 0) goto label_0x5b6130;                           // 0x005b6120: beqz $a1, 0x5b6130
    /* nop */                                                   // 0x005b6124: nop 
    goto label_0x5b63f4;                                        // 0x005b6128: b 0x5b63f4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b612c: ld $ra, 0x10($sp)
label_0x5b6130:
    v0 = g_00696de0;  // Global at 0x00696de0                   // 0x005b6130: lb $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x005b6134: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x005b6138: jal 0x549240
    g_00696de0 = v0;  // Global at 0x00696de0                   // 0x005b613c: sb $v0, 0($s0)
    func_0034e300();  // 34e300                                 // 0x005b6140: jal 0x34e300
    /* nop */                                                   // 0x005b6144: nop 
    func_00546120();  // 546120                                 // 0x005b6148: jal 0x546120
    /* nop */                                                   // 0x005b614c: nop 
    at = 0x63 << 16;                                            // 0x005b6150: lui $at, 0x63
    goto label_0x5b63f0;                                        // 0x005b6154: b 0x5b63f0
    g_0062e237 = 0;  // Global at 0x0062e237                    // 0x005b6158: sb $zero, -0x1dc9($at)
label_0x5b615c:
    v0 = g_00696de0;  // Global at 0x00696de0                   // 0x005b615c: lb $v0, 0($s0)
    a0 = 0;                                                     // 0x005b6160: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005b6164: addiu $v0, $v0, 1
    func_00114560();  // 114560                                 // 0x005b6168: jal 0x114560
    g_00696de0 = v0;  // Global at 0x00696de0                   // 0x005b616c: sb $v0, 0($s0)
    a0 = 0x67 << 16;                                            // 0x005b6170: lui $a0, 0x67
    a1 = 0;                                                     // 0x005b6174: move $a1, $zero
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005b6178: addiu $a0, $a0, 0x2790
    func_00107c70();  // 107c70                                 // 0x005b617c: jal 0x107c70
    a2 = 0x100;                                                 // 0x005b6180: addiu $a2, $zero, 0x100
    v1 = g_0024aef8;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005b6184: lbu $v1, -0x61f8($gp)
    v0 = 2;                                                     // 0x005b6188: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5b61e4;                          // 0x005b618c: beq $v1, $v0, 0x5b61e4
    at = 0x31 << 16;                                            // 0x005b6190: lui $at, 0x31
    v0 = 1;                                                     // 0x005b6194: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5b61a8;                          // 0x005b6198: beq $v1, $v0, 0x5b61a8
    at = 0x31 << 16;                                            // 0x005b619c: lui $at, 0x31
    goto label_0x5b6224;                                        // 0x005b61a0: b 0x5b6224
    at = 0x31 << 16;                                            // 0x005b61a4: lui $at, 0x31
label_0x5b61a8:
    v0 = 0x2f << 16;                                            // 0x005b61a8: lui $v0, 0x2f
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005b61ac: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005b61b0: ori $v0, $v0, 0xf000
    func_00575c40();  // 575c40                                 // 0x005b61b4: jal 0x575c40
    a0 = v1 + v0;                                               // 0x005b61b8: addu $a0, $v1, $v0
    a0 = 0x67 << 16;                                            // 0x005b61bc: lui $a0, 0x67
    a1 = 0x86 << 16;                                            // 0x005b61c0: lui $a1, 0x86
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005b61c4: addiu $a0, $a0, 0x2790
    func_0010ac68();  // 10ac68                                 // 0x005b61c8: jal 0x10ac68
    a1 = 0x00867e4c;  // a1 + 0x7e4c                            // 0x005b61cc: addiu $a1, $a1, 0x7e4c
    a0 = 0;                                                     // 0x005b61d0: move $a0, $zero
    func_00560e40();  // 560e40                                 // 0x005b61d4: jal 0x560e40
    g_0024b394 = 0;  // Global at 0x0024b394 (gp-0x5d5c)        // 0x005b61d8: sb $zero, -0x5d5c($gp)
    goto label_0x5b63f0;                                        // 0x005b61dc: b 0x5b63f0
    /* nop */                                                   // 0x005b61e0: nop 
label_0x5b61e4:
    v0 = 0x2f << 16;                                            // 0x005b61e4: lui $v0, 0x2f
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005b61e8: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005b61ec: ori $v0, $v0, 0xf000
    func_00575c40();  // 575c40                                 // 0x005b61f0: jal 0x575c40
    a0 = v1 + v0;                                               // 0x005b61f4: addu $a0, $v1, $v0
    v0 = 1;                                                     // 0x005b61f8: addiu $v0, $zero, 1
    a0 = 0x67 << 16;                                            // 0x005b61fc: lui $a0, 0x67
    a1 = 0x86 << 16;                                            // 0x005b6200: lui $a1, 0x86
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005b6204: addiu $a0, $a0, 0x2790
    g_0024b394 = v0;  // Global at 0x0024b394 (gp-0x5d5c)       // 0x005b6208: sb $v0, -0x5d5c($gp)
    func_0010ac68();  // 10ac68                                 // 0x005b620c: jal 0x10ac68
    a1 = 0x00867f4d;  // a1 + 0x7f4d                            // 0x005b6210: addiu $a1, $a1, 0x7f4d
    func_00560e40();  // 560e40                                 // 0x005b6214: jal 0x560e40
    a0 = 0;                                                     // 0x005b6218: move $a0, $zero
    goto label_0x5b63f0;                                        // 0x005b621c: b 0x5b63f0
    /* nop */                                                   // 0x005b6220: nop 
label_0x5b6224:
    v0 = 0x2f << 16;                                            // 0x005b6224: lui $v0, 0x2f
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005b6228: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005b622c: ori $v0, $v0, 0xf000
    func_00575c40();  // 575c40                                 // 0x005b6230: jal 0x575c40
    a0 = v1 + v0;                                               // 0x005b6234: addu $a0, $v1, $v0
    a0 = 0x67 << 16;                                            // 0x005b6238: lui $a0, 0x67
    a1 = 0x60 << 16;                                            // 0x005b623c: lui $a1, 0x60
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005b6240: addiu $a0, $a0, 0x2790
    a1 = 0x005f92a0;  // a1 + -0x6d60                           // 0x005b6244: addiu $a1, $a1, -0x6d60
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005b6248: sb $zero, -0x61f8($gp)
    func_0010ac68();  // 10ac68                                 // 0x005b624c: jal 0x10ac68
    g_0024b394 = 0;  // Global at 0x0024b394 (gp-0x5d5c)        // 0x005b6250: sb $zero, -0x5d5c($gp)
    func_00560e40();  // 560e40                                 // 0x005b6254: jal 0x560e40
    a0 = 0;                                                     // 0x005b6258: move $a0, $zero
    goto label_0x5b63f0;                                        // 0x005b625c: b 0x5b63f0
    /* nop */                                                   // 0x005b6260: nop 
label_0x5b6264:
    func_005614e0();  // 5614e0                                 // 0x005b6264: jal 0x5614e0
    /* nop */                                                   // 0x005b6268: nop 
    v1 = -0x64;                                                 // 0x005b626c: addiu $v1, $zero, -0x64
    if (v0 == v1) goto label_0x5b632c;                          // 0x005b6270: beq $v0, $v1, 0x5b632c
    v1 = -1;                                                    // 0x005b6274: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5b630c;                          // 0x005b6278: beq $v0, $v1, 0x5b630c
    a0 = 2;                                                     // 0x005b627c: addiu $a0, $zero, 2
    if (v0 == a0) goto label_0x5b62f4;                          // 0x005b6280: beq $v0, $a0, 0x5b62f4
    v1 = 1;                                                     // 0x005b6284: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5b62a0;                          // 0x005b6288: beq $v0, $v1, 0x5b62a0
    /* nop */                                                   // 0x005b628c: nop 
    if (v0 == 0) goto label_0x5b63f0;                           // 0x005b6290: beqz $v0, 0x5b63f0
    /* nop */                                                   // 0x005b6294: nop 
    goto label_0x5b63f0;                                        // 0x005b6298: b 0x5b63f0
    /* nop */                                                   // 0x005b629c: nop 
label_0x5b62a0:
    v1 = g_0024aef8;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005b62a0: lbu $v1, -0x61f8($gp)
    if (v1 == a0) goto label_0x5b62c4;                          // 0x005b62a4: beq $v1, $a0, 0x5b62c4
    /* nop */                                                   // 0x005b62a8: nop 
    if (v1 == a0) goto label_0x5b62dc;                          // 0x005b62ac: beq $v1, $a0, 0x5b62dc
    /* nop */                                                   // 0x005b62b0: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005b62b4: lw $v1, -0x5d94($gp)
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x005b62b8: lbu $v1, 0x2e($v1)
    if (v1 != 0) goto label_0x5b62dc;                           // 0x005b62bc: bnez $v1, 0x5b62dc
    /* nop */                                                   // 0x005b62c0: nop 
label_0x5b62c4:
    func_00543080();  // 543080                                 // 0x005b62c4: jal 0x543080
    /* nop */                                                   // 0x005b62c8: nop 
    func_005b4640();  // 5b4640                                 // 0x005b62cc: jal 0x5b4640
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005b62d0: sb $zero, -0x61f8($gp)
    goto label_0x5b63f0;                                        // 0x005b62d4: b 0x5b63f0
    /* nop */                                                   // 0x005b62d8: nop 
label_0x5b62dc:
    a0 = g_00696de0;  // Global at 0x00696de0                   // 0x005b62dc: lb $a0, 0($s0)
    v1 = 1;                                                     // 0x005b62e0: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x005b62e4: addiu $a0, $a0, 1
    g_00696de0 = a0;  // Global at 0x00696de0                   // 0x005b62e8: sb $a0, 0($s0)
    goto label_0x5b63f0;                                        // 0x005b62ec: b 0x5b63f0
    g_0024aef8 = v1;  // Global at 0x0024aef8 (gp-0x61f8)       // 0x005b62f0: sb $v1, -0x61f8($gp)
label_0x5b62f4:
    func_00543080();  // 543080                                 // 0x005b62f4: jal 0x543080
    /* nop */                                                   // 0x005b62f8: nop 
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005b62fc: sb $zero, -0x61f8($gp)
    v1 = 0x63;                                                  // 0x005b6300: addiu $v1, $zero, 0x63
    goto label_0x5b63f0;                                        // 0x005b6304: b 0x5b63f0
    g_00696de0 = v1;  // Global at 0x00696de0                   // 0x005b6308: sb $v1, 0($s0)
label_0x5b630c:
    func_00543080();  // 543080                                 // 0x005b630c: jal 0x543080
    /* nop */                                                   // 0x005b6310: nop 
    v0 = -0x7b;                                                 // 0x005b6314: addiu $v0, $zero, -0x7b
    g_0024aef8 = 0;  // Global at 0x0024aef8 (gp-0x61f8)        // 0x005b6318: sb $zero, -0x61f8($gp)
    func_005b4640();  // 5b4640                                 // 0x005b631c: jal 0x5b4640
    g_0024b4a0 = v0;  // Global at 0x0024b4a0 (gp-0x5c50)       // 0x005b6320: sb $v0, -0x5c50($gp)
    goto label_0x5b63f0;                                        // 0x005b6324: b 0x5b63f0
    /* nop */                                                   // 0x005b6328: nop 
label_0x5b632c:
    func_00543080();  // 543080                                 // 0x005b632c: jal 0x543080
    /* nop */                                                   // 0x005b6330: nop 
    func_005b6620();  // 5b6620                                 // 0x005b6334: jal 0x5b6620
    /* nop */                                                   // 0x005b6338: nop 
    goto label_0x5b63f0;                                        // 0x005b633c: b 0x5b63f0
    /* nop */                                                   // 0x005b6340: nop 
label_0x5b6344:
    v1 = 2;                                                     // 0x005b6344: addiu $v1, $zero, 2
    v0 = 0x2f << 16;                                            // 0x005b6348: lui $v0, 0x2f
    g_00696de0 = v1;  // Global at 0x00696de0                   // 0x005b634c: sb $v1, 0($s0)
    at = 0x31 << 16;                                            // 0x005b6350: lui $at, 0x31
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005b6354: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005b6358: ori $v0, $v0, 0xf000
    func_00575c40();  // 575c40                                 // 0x005b635c: jal 0x575c40
    a0 = v1 + v0;                                               // 0x005b6360: addu $a0, $v1, $v0
    a0 = 0x67 << 16;                                            // 0x005b6364: lui $a0, 0x67
    a1 = 0;                                                     // 0x005b6368: move $a1, $zero
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005b636c: addiu $a0, $a0, 0x2790
    func_00107c70();  // 107c70                                 // 0x005b6370: jal 0x107c70
    a2 = 0x100;                                                 // 0x005b6374: addiu $a2, $zero, 0x100
    a0 = 0x67 << 16;                                            // 0x005b6378: lui $a0, 0x67
    a1 = 0x60 << 16;                                            // 0x005b637c: lui $a1, 0x60
    a0 = 0x00672790;  // a0 + 0x2790                            // 0x005b6380: addiu $a0, $a0, 0x2790
    func_0010ac68();  // 10ac68                                 // 0x005b6384: jal 0x10ac68
    a1 = 0x005f92a0;  // a1 + -0x6d60                           // 0x005b6388: addiu $a1, $a1, -0x6d60
    a0 = 0;                                                     // 0x005b638c: move $a0, $zero
    func_00560e40();  // 560e40                                 // 0x005b6390: jal 0x560e40
    g_0024b394 = 0;  // Global at 0x0024b394 (gp-0x5d5c)        // 0x005b6394: sb $zero, -0x5d5c($gp)
    goto label_0x5b63f0;                                        // 0x005b6398: b 0x5b63f0
    /* nop */                                                   // 0x005b639c: nop 
label_0x5b63a0:
    v0 = g_00696de0;  // Global at 0x00696de0                   // 0x005b63a0: lb $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x005b63a4: addiu $v0, $v0, 1
    func_00543080();  // 543080                                 // 0x005b63a8: jal 0x543080
    g_00696de0 = v0;  // Global at 0x00696de0                   // 0x005b63ac: sb $v0, 0($s0)
    goto label_0x5b63f0;                                        // 0x005b63b0: b 0x5b63f0
    /* nop */                                                   // 0x005b63b4: nop 
label_0x5b63b8:
    func_00546120();  // 546120                                 // 0x005b63b8: jal 0x546120
    /* nop */                                                   // 0x005b63bc: nop 
    v1 = 5;                                                     // 0x005b63c0: addiu $v1, $zero, 5
    goto label_0x5b63f0;                                        // 0x005b63c4: b 0x5b63f0
    g_00696de0 = v1;  // Global at 0x00696de0                   // 0x005b63c8: sb $v1, 0($s0)
label_0x5b63cc:
    goto label_0x5b63f0;                                        // 0x005b63cc: b 0x5b63f0
    g_00696de0 = a0;  // Global at 0x00696de0                   // 0x005b63d0: sb $a0, 0($s0)
label_0x5b63d4:
    func_005b4e90();  // 5b4e90                                 // 0x005b63d4: jal 0x5b4e90
    /* nop */                                                   // 0x005b63d8: nop 
    func_0034e2f0();  // 34e2f0                                 // 0x005b63dc: jal 0x34e2f0
    /* nop */                                                   // 0x005b63e0: nop 
    v1 = 1;                                                     // 0x005b63e4: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x005b63e8: lui $at, 0x63
    g_0062e237 = v1;  // Global at 0x0062e237                   // 0x005b63ec: sb $v1, -0x1dc9($at)
label_0x5b63f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b63f0: ld $ra, 0x10($sp)
label_0x5b63f4:
    s0 = *(vec128_t*)(sp);                                      // 0x005b63f4: lq $s0, 0($sp)
    return;                                                     // 0x005b63f8: jr $ra
    sp = sp + 0x20;                                             // 0x005b63fc: addiu $sp, $sp, 0x20
}