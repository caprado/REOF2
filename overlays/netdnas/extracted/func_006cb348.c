void func_006cb348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cb348: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006cb34c: sd $ra, 0($sp)
    func_006cb6f0();  // 6cb6f0                                 // 0x006cb350: jal 0x6cb6f0
    /* nop */                                                   // 0x006cb354: nop 
    a0 = 0;                                                     // 0x006cb358: move $a0, $zero
    func_006cb708();  // 6cb708                                 // 0x006cb35c: jal 0x6cb708
    a1 = 1;                                                     // 0x006cb360: addiu $a1, $zero, 1
    a0 = 1;                                                     // 0x006cb364: addiu $a0, $zero, 1
    func_006cb708();  // 6cb708                                 // 0x006cb368: jal 0x6cb708
    a1 = 1;                                                     // 0x006cb36c: addiu $a1, $zero, 1
    a1 = 0x70 << 16;                                            // 0x006cb370: lui $a1, 0x70
    a0 = 1;                                                     // 0x006cb374: addiu $a0, $zero, 1
    func_006cb738();  // 6cb738                                 // 0x006cb378: jal 0x6cb738
    a1 = 0x007017b8;  // a1 + 0x17b8                            // 0x006cb37c: addiu $a1, $a1, 0x17b8
    a1 = 0x70 << 16;                                            // 0x006cb380: lui $a1, 0x70
    a0 = 2;                                                     // 0x006cb384: addiu $a0, $zero, 2
    func_006cb738();  // 6cb738                                 // 0x006cb388: jal 0x6cb738
    a1 = 0x00701870;  // a1 + 0x1870                            // 0x006cb38c: addiu $a1, $a1, 0x1870
    a1 = 0x70 << 16;                                            // 0x006cb390: lui $a1, 0x70
    a0 = 3;                                                     // 0x006cb394: addiu $a0, $zero, 3
    func_006cb738();  // 6cb738                                 // 0x006cb398: jal 0x6cb738
    a1 = 0x006fcc08;  // a1 + -0x33f8                           // 0x006cb39c: addiu $a1, $a1, -0x33f8
    a1 = 0x70 << 16;                                            // 0x006cb3a0: lui $a1, 0x70
    a0 = 4;                                                     // 0x006cb3a4: addiu $a0, $zero, 4
    func_006cb738();  // 6cb738                                 // 0x006cb3a8: jal 0x6cb738
    a1 = 0x006fcd00;  // a1 + -0x3300                           // 0x006cb3ac: addiu $a1, $a1, -0x3300
    a1 = 0x70 << 16;                                            // 0x006cb3b0: lui $a1, 0x70
    a0 = 5;                                                     // 0x006cb3b4: addiu $a0, $zero, 5
    func_006cb738();  // 6cb738                                 // 0x006cb3b8: jal 0x6cb738
    a1 = 0x007014b8;  // a1 + 0x14b8                            // 0x006cb3bc: addiu $a1, $a1, 0x14b8
    a1 = 0x70 << 16;                                            // 0x006cb3c0: lui $a1, 0x70
    a0 = 6;                                                     // 0x006cb3c4: addiu $a0, $zero, 6
    func_006cb738();  // 6cb738                                 // 0x006cb3c8: jal 0x6cb738
    a1 = 0x00701598;  // a1 + 0x1598                            // 0x006cb3cc: addiu $a1, $a1, 0x1598
    a1 = 0x70 << 16;                                            // 0x006cb3d0: lui $a1, 0x70
    a0 = 7;                                                     // 0x006cb3d4: addiu $a0, $zero, 7
    func_006cb738();  // 6cb738                                 // 0x006cb3d8: jal 0x6cb738
    a1 = 0x00701850;  // a1 + 0x1850                            // 0x006cb3dc: addiu $a1, $a1, 0x1850
    a1 = 0x70 << 16;                                            // 0x006cb3e0: lui $a1, 0x70
    a0 = 8;                                                     // 0x006cb3e4: addiu $a0, $zero, 8
    func_006cb738();  // 6cb738                                 // 0x006cb3e8: jal 0x6cb738
    a1 = 0x006fbfb0;  // a1 + -0x4050                           // 0x006cb3ec: addiu $a1, $a1, -0x4050
    a1 = 0x70 << 16;                                            // 0x006cb3f0: lui $a1, 0x70
    a0 = 9;                                                     // 0x006cb3f4: addiu $a0, $zero, 9
    func_006cb738();  // 6cb738                                 // 0x006cb3f8: jal 0x6cb738
    a1 = 0x006fbc50;  // a1 + -0x43b0                           // 0x006cb3fc: addiu $a1, $a1, -0x43b0
    a1 = 0x70 << 16;                                            // 0x006cb400: lui $a1, 0x70
    a0 = 0xa;                                                   // 0x006cb404: addiu $a0, $zero, 0xa
    func_006cb738();  // 6cb738                                 // 0x006cb408: jal 0x6cb738
    a1 = 0x006fbc78;  // a1 + -0x4388                           // 0x006cb40c: addiu $a1, $a1, -0x4388
    a1 = 0x70 << 16;                                            // 0x006cb410: lui $a1, 0x70
    a0 = 0xb;                                                   // 0x006cb414: addiu $a0, $zero, 0xb
    func_006cb738();  // 6cb738                                 // 0x006cb418: jal 0x6cb738
    a1 = 0x006fbc88;  // a1 + -0x4378                           // 0x006cb41c: addiu $a1, $a1, -0x4378
    a1 = 0x70 << 16;                                            // 0x006cb420: lui $a1, 0x70
    a0 = 0xc;                                                   // 0x006cb424: addiu $a0, $zero, 0xc
    func_006cb738();  // 6cb738                                 // 0x006cb428: jal 0x6cb738
    a1 = 0x006fbf38;  // a1 + -0x40c8                           // 0x006cb42c: addiu $a1, $a1, -0x40c8
    a1 = 0x6d << 16;                                            // 0x006cb430: lui $a1, 0x6d
    a0 = 0xd;                                                   // 0x006cb434: addiu $a0, $zero, 0xd
    func_006cb738();  // 6cb738                                 // 0x006cb438: jal 0x6cb738
    a1 = 0x006caf80;  // a1 + -0x5080                           // 0x006cb43c: addiu $a1, $a1, -0x5080
    a1 = 0x6d << 16;                                            // 0x006cb440: lui $a1, 0x6d
    a0 = 0xe;                                                   // 0x006cb444: addiu $a0, $zero, 0xe
    func_006cb738();  // 6cb738                                 // 0x006cb448: jal 0x6cb738
    a1 = 0x006cb0f0;  // a1 + -0x4f10                           // 0x006cb44c: addiu $a1, $a1, -0x4f10
    a1 = 0x6d << 16;                                            // 0x006cb450: lui $a1, 0x6d
    a0 = 0xf;                                                   // 0x006cb454: addiu $a0, $zero, 0xf
    func_006cb738();  // 6cb738                                 // 0x006cb458: jal 0x6cb738
    a1 = 0x006cb158;  // a1 + -0x4ea8                           // 0x006cb45c: addiu $a1, $a1, -0x4ea8
    a1 = 0x6c << 16;                                            // 0x006cb460: lui $a1, 0x6c
    a0 = 0x10;                                                  // 0x006cb464: addiu $a0, $zero, 0x10
    func_006cb738();  // 6cb738                                 // 0x006cb468: jal 0x6cb738
    a1 = 0x006c0010;  // a1 + 0x10                              // 0x006cb46c: addiu $a1, $a1, 0x10
    a1 = 0x6c << 16;                                            // 0x006cb470: lui $a1, 0x6c
    a0 = 0x11;                                                  // 0x006cb474: addiu $a0, $zero, 0x11
    func_006cb738();  // 6cb738                                 // 0x006cb478: jal 0x6cb738
    a1 = 0x006c00a8;  // a1 + 0xa8                              // 0x006cb47c: addiu $a1, $a1, 0xa8
    a1 = 0x70 << 16;                                            // 0x006cb480: lui $a1, 0x70
    a0 = 0x12;                                                  // 0x006cb484: addiu $a0, $zero, 0x12
    func_006cb738();  // 6cb738                                 // 0x006cb488: jal 0x6cb738
    a1 = 0x006fcca0;  // a1 + -0x3360                           // 0x006cb48c: addiu $a1, $a1, -0x3360
    a1 = 0x70 << 16;                                            // 0x006cb490: lui $a1, 0x70
    a0 = 0x13;                                                  // 0x006cb494: addiu $a0, $zero, 0x13
    func_006cb738();  // 6cb738                                 // 0x006cb498: jal 0x6cb738
    a1 = 0x006fbde8;  // a1 + -0x4218                           // 0x006cb49c: addiu $a1, $a1, -0x4218
    a1 = 0x70 << 16;                                            // 0x006cb4a0: lui $a1, 0x70
    a0 = 0x15;                                                  // 0x006cb4a4: addiu $a0, $zero, 0x15
    func_006cb738();  // 6cb738                                 // 0x006cb4a8: jal 0x6cb738
    a1 = 0x006fbca8;  // a1 + -0x4358                           // 0x006cb4ac: addiu $a1, $a1, -0x4358
    a1 = 0x6c << 16;                                            // 0x006cb4b0: lui $a1, 0x6c
    a0 = 0x16;                                                  // 0x006cb4b4: addiu $a0, $zero, 0x16
    func_006cb738();  // 6cb738                                 // 0x006cb4b8: jal 0x6cb738
    a1 = 0x006bfd58;  // a1 + -0x2a8                            // 0x006cb4bc: addiu $a1, $a1, -0x2a8
    a1 = 0x6c << 16;                                            // 0x006cb4c0: lui $a1, 0x6c
    a0 = 0x1f;                                                  // 0x006cb4c4: addiu $a0, $zero, 0x1f
    func_006cb738();  // 6cb738                                 // 0x006cb4c8: jal 0x6cb738
    a1 = 0x006bfb10;  // a1 + -0x4f0                            // 0x006cb4cc: addiu $a1, $a1, -0x4f0
    a1 = 0x6d << 16;                                            // 0x006cb4d0: lui $a1, 0x6d
    a0 = 0x17;                                                  // 0x006cb4d4: addiu $a0, $zero, 0x17
    func_006cb738();  // 6cb738                                 // 0x006cb4d8: jal 0x6cb738
    a1 = 0x006cb1c0;  // a1 + -0x4e40                           // 0x006cb4dc: addiu $a1, $a1, -0x4e40
    a1 = 0x70 << 16;                                            // 0x006cb4e0: lui $a1, 0x70
    a0 = 0x18;                                                  // 0x006cb4e4: addiu $a0, $zero, 0x18
    func_006cb738();  // 6cb738                                 // 0x006cb4e8: jal 0x6cb738
    a1 = 0x006fddb8;  // a1 + -0x2248                           // 0x006cb4ec: addiu $a1, $a1, -0x2248
    a1 = 0x70 << 16;                                            // 0x006cb4f0: lui $a1, 0x70
    a0 = 0x19;                                                  // 0x006cb4f4: addiu $a0, $zero, 0x19
    func_006cb738();  // 6cb738                                 // 0x006cb4f8: jal 0x6cb738
    a1 = 0x006fded0;  // a1 + -0x2130                           // 0x006cb4fc: addiu $a1, $a1, -0x2130
    a1 = 0x6d << 16;                                            // 0x006cb500: lui $a1, 0x6d
    a0 = 0x1a;                                                  // 0x006cb504: addiu $a0, $zero, 0x1a
    func_006cb738();  // 6cb738                                 // 0x006cb508: jal 0x6cb738
    a1 = 0x006cb240;  // a1 + -0x4dc0                           // 0x006cb50c: addiu $a1, $a1, -0x4dc0
    a1 = 0x70 << 16;                                            // 0x006cb510: lui $a1, 0x70
    a0 = 0x1b;                                                  // 0x006cb514: addiu $a0, $zero, 0x1b
    func_006cb738();  // 6cb738                                 // 0x006cb518: jal 0x6cb738
    a1 = 0x006fc4a8;  // a1 + -0x3b58                           // 0x006cb51c: addiu $a1, $a1, -0x3b58
    a1 = 0x6d << 16;                                            // 0x006cb520: lui $a1, 0x6d
    a0 = 0x1d;                                                  // 0x006cb524: addiu $a0, $zero, 0x1d
    func_006cb738();  // 6cb738                                 // 0x006cb528: jal 0x6cb738
    a1 = 0x006cafe8;  // a1 + -0x5018                           // 0x006cb52c: addiu $a1, $a1, -0x5018
    a1 = 0x6d << 16;                                            // 0x006cb530: lui $a1, 0x6d
    a0 = 0x1e;                                                  // 0x006cb534: addiu $a0, $zero, 0x1e
    func_006cb738();  // 6cb738                                 // 0x006cb538: jal 0x6cb738
    a1 = 0x006cb018;  // a1 + -0x4fe8                           // 0x006cb53c: addiu $a1, $a1, -0x4fe8
    a1 = 0x70 << 16;                                            // 0x006cb540: lui $a1, 0x70
    a0 = 0x20;                                                  // 0x006cb544: addiu $a0, $zero, 0x20
    func_006cb738();  // 6cb738                                 // 0x006cb548: jal 0x6cb738
    a1 = 0x006fca78;  // a1 + -0x3588                           // 0x006cb54c: addiu $a1, $a1, -0x3588
    a1 = 0x6e << 16;                                            // 0x006cb550: lui $a1, 0x6e
    a0 = 0x21;                                                  // 0x006cb554: addiu $a0, $zero, 0x21
    func_006cb738();  // 6cb738                                 // 0x006cb558: jal 0x6cb738
    a1 = 0x006da2b8;  // a1 + -0x5d48                           // 0x006cb55c: addiu $a1, $a1, -0x5d48
    a1 = 0x70 << 16;                                            // 0x006cb560: lui $a1, 0x70
    a0 = 0x22;                                                  // 0x006cb564: addiu $a0, $zero, 0x22
    func_006cb738();  // 6cb738                                 // 0x006cb568: jal 0x6cb738
    a1 = 0x006fcc40;  // a1 + -0x33c0                           // 0x006cb56c: addiu $a1, $a1, -0x33c0
    a1 = 0x70 << 16;                                            // 0x006cb570: lui $a1, 0x70
    a0 = 0x23;                                                  // 0x006cb574: addiu $a0, $zero, 0x23
    func_006cb738();  // 6cb738                                 // 0x006cb578: jal 0x6cb738
    a1 = 0x006fc1f8;  // a1 + -0x3e08                           // 0x006cb57c: addiu $a1, $a1, -0x3e08
    a1 = 0x70 << 16;                                            // 0x006cb580: lui $a1, 0x70
    a0 = 0x24;                                                  // 0x006cb584: addiu $a0, $zero, 0x24
    func_006cb738();  // 6cb738                                 // 0x006cb588: jal 0x6cb738
    a1 = 0x006fc2e0;  // a1 + -0x3d20                           // 0x006cb58c: addiu $a1, $a1, -0x3d20
    a1 = 0x70 << 16;                                            // 0x006cb590: lui $a1, 0x70
    a0 = 0x25;                                                  // 0x006cb594: addiu $a0, $zero, 0x25
    func_006cb738();  // 6cb738                                 // 0x006cb598: jal 0x6cb738
    a1 = 0x006fced0;  // a1 + -0x3130                           // 0x006cb59c: addiu $a1, $a1, -0x3130
    a1 = 0x70 << 16;                                            // 0x006cb5a0: lui $a1, 0x70
    a0 = 0x26;                                                  // 0x006cb5a4: addiu $a0, $zero, 0x26
    func_006cb738();  // 6cb738                                 // 0x006cb5a8: jal 0x6cb738
    a1 = 0x006fce40;  // a1 + -0x31c0                           // 0x006cb5ac: addiu $a1, $a1, -0x31c0
    a1 = 0x6d << 16;                                            // 0x006cb5b0: lui $a1, 0x6d
    a0 = 0x27;                                                  // 0x006cb5b4: addiu $a0, $zero, 0x27
    func_006cb738();  // 6cb738                                 // 0x006cb5b8: jal 0x6cb738
    a1 = 0x006cb2a8;  // a1 + -0x4d58                           // 0x006cb5bc: addiu $a1, $a1, -0x4d58
    a1 = 0x70 << 16;                                            // 0x006cb5c0: lui $a1, 0x70
    a0 = 0x28;                                                  // 0x006cb5c4: addiu $a0, $zero, 0x28
    func_006cb738();  // 6cb738                                 // 0x006cb5c8: jal 0x6cb738
    a1 = 0x006fc8e0;  // a1 + -0x3720                           // 0x006cb5cc: addiu $a1, $a1, -0x3720
    a1 = 0x70 << 16;                                            // 0x006cb5d0: lui $a1, 0x70
    a0 = 0x29;                                                  // 0x006cb5d4: addiu $a0, $zero, 0x29
    func_006cb738();  // 6cb738                                 // 0x006cb5d8: jal 0x6cb738
    a1 = 0x006fc930;  // a1 + -0x36d0                           // 0x006cb5dc: addiu $a1, $a1, -0x36d0
    a1 = 0x70 << 16;                                            // 0x006cb5e0: lui $a1, 0x70
    a0 = 0x2a;                                                  // 0x006cb5e4: addiu $a0, $zero, 0x2a
    func_006cb738();  // 6cb738                                 // 0x006cb5e8: jal 0x6cb738
    a1 = 0x006fc9b0;  // a1 + -0x3650                           // 0x006cb5ec: addiu $a1, $a1, -0x3650
    a1 = 0x70 << 16;                                            // 0x006cb5f0: lui $a1, 0x70
    a0 = 0x2b;                                                  // 0x006cb5f4: addiu $a0, $zero, 0x2b
    func_006cb738();  // 6cb738                                 // 0x006cb5f8: jal 0x6cb738
    a1 = 0x006fc9e8;  // a1 + -0x3618                           // 0x006cb5fc: addiu $a1, $a1, -0x3618
    a1 = 0x70 << 16;                                            // 0x006cb600: lui $a1, 0x70
    a0 = 0x2c;                                                  // 0x006cb604: addiu $a0, $zero, 0x2c
    func_006cb738();  // 6cb738                                 // 0x006cb608: jal 0x6cb738
    a1 = 0x006fc808;  // a1 + -0x37f8                           // 0x006cb60c: addiu $a1, $a1, -0x37f8
    a1 = 0x70 << 16;                                            // 0x006cb610: lui $a1, 0x70
    a0 = 0x2d;                                                  // 0x006cb614: addiu $a0, $zero, 0x2d
    func_006cb738();  // 6cb738                                 // 0x006cb618: jal 0x6cb738
    a1 = 0x006fc858;  // a1 + -0x37a8                           // 0x006cb61c: addiu $a1, $a1, -0x37a8
    a1 = 0x70 << 16;                                            // 0x006cb620: lui $a1, 0x70
    a0 = 0x2e;                                                  // 0x006cb624: addiu $a0, $zero, 0x2e
    func_006cb738();  // 6cb738                                 // 0x006cb628: jal 0x6cb738
    a1 = 0x006fc8a0;  // a1 + -0x3760                           // 0x006cb62c: addiu $a1, $a1, -0x3760
    a1 = 0x70 << 16;                                            // 0x006cb630: lui $a1, 0x70
    a0 = 0x2f;                                                  // 0x006cb634: addiu $a0, $zero, 0x2f
    func_006cb738();  // 6cb738                                 // 0x006cb638: jal 0x6cb738
    a1 = 0x006fc8c0;  // a1 + -0x3740                           // 0x006cb63c: addiu $a1, $a1, -0x3740
    a1 = 0x70 << 16;                                            // 0x006cb640: lui $a1, 0x70
    a0 = 0x30;                                                  // 0x006cb644: addiu $a0, $zero, 0x30
    func_006cb738();  // 6cb738                                 // 0x006cb648: jal 0x6cb738
    a1 = 0x006fca58;  // a1 + -0x35a8                           // 0x006cb64c: addiu $a1, $a1, -0x35a8
    a1 = 0x70 << 16;                                            // 0x006cb650: lui $a1, 0x70
    a0 = 0x31;                                                  // 0x006cb654: addiu $a0, $zero, 0x31
    func_006cb738();  // 6cb738                                 // 0x006cb658: jal 0x6cb738
    a1 = 0x006fca60;  // a1 + -0x35a0                           // 0x006cb65c: addiu $a1, $a1, -0x35a0
    a1 = 0x70 << 16;                                            // 0x006cb660: lui $a1, 0x70
    a0 = 0x32;                                                  // 0x006cb664: addiu $a0, $zero, 0x32
    func_006cb738();  // 6cb738                                 // 0x006cb668: jal 0x6cb738
    a1 = 0x006fca68;  // a1 + -0x3598                           // 0x006cb66c: addiu $a1, $a1, -0x3598
    a1 = 0x70 << 16;                                            // 0x006cb670: lui $a1, 0x70
    a0 = 0x3b;                                                  // 0x006cb674: addiu $a0, $zero, 0x3b
    func_006cb738();  // 6cb738                                 // 0x006cb678: jal 0x6cb738
    a1 = 0x006fca70;  // a1 + -0x3590                           // 0x006cb67c: addiu $a1, $a1, -0x3590
    a1 = 0x6d << 16;                                            // 0x006cb680: lui $a1, 0x6d
    a0 = 0x33;                                                  // 0x006cb684: addiu $a0, $zero, 0x33
    func_006cb738();  // 6cb738                                 // 0x006cb688: jal 0x6cb738
    a1 = 0x006ce330;  // a1 + -0x1cd0                           // 0x006cb68c: addiu $a1, $a1, -0x1cd0
    a1 = 0x70 << 16;                                            // 0x006cb690: lui $a1, 0x70
    a0 = 0x34;                                                  // 0x006cb694: addiu $a0, $zero, 0x34
    func_006cb738();  // 6cb738                                 // 0x006cb698: jal 0x6cb738
    a1 = 0x006f8b70;  // a1 + -0x7490                           // 0x006cb69c: addiu $a1, $a1, -0x7490
    a1 = 0x70 << 16;                                            // 0x006cb6a0: lui $a1, 0x70
    a0 = 0x35;                                                  // 0x006cb6a4: addiu $a0, $zero, 0x35
    func_006cb738();  // 6cb738                                 // 0x006cb6a8: jal 0x6cb738
    a1 = 0x006f8bd8;  // a1 + -0x7428                           // 0x006cb6ac: addiu $a1, $a1, -0x7428
    a1 = 0x6d << 16;                                            // 0x006cb6b0: lui $a1, 0x6d
    a0 = 0x36;                                                  // 0x006cb6b4: addiu $a0, $zero, 0x36
    func_006cb738();  // 6cb738                                 // 0x006cb6b8: jal 0x6cb738
    a1 = 0x006cb2b8;  // a1 + -0x4d48                           // 0x006cb6bc: addiu $a1, $a1, -0x4d48
    a1 = 0x70 << 16;                                            // 0x006cb6c0: lui $a1, 0x70
    a0 = 0x37;                                                  // 0x006cb6c4: addiu $a0, $zero, 0x37
    func_006cb738();  // 6cb738                                 // 0x006cb6c8: jal 0x6cb738
    a1 = 0x006f8b90;  // a1 + -0x7470                           // 0x006cb6cc: addiu $a1, $a1, -0x7470
    a1 = 0x70 << 16;                                            // 0x006cb6d0: lui $a1, 0x70
    a0 = 0x38;                                                  // 0x006cb6d4: addiu $a0, $zero, 0x38
    func_006cb738();  // 6cb738                                 // 0x006cb6d8: jal 0x6cb738
    a1 = 0x006fbf70;  // a1 + -0x4090                           // 0x006cb6dc: addiu $a1, $a1, -0x4090
    ra = *(int64_t*)(sp);                                       // 0x006cb6e0: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006cb6e4: addiu $v0, $zero, 1
    return;                                                     // 0x006cb6e8: jr $ra
    sp = sp + 0x10;                                             // 0x006cb6ec: addiu $sp, $sp, 0x10
}