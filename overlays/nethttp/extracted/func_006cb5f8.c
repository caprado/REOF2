void func_006cb5f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cb5f8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006cb5fc: sd $ra, 0($sp)
    func_006cb9a0();  // 6cb9a0                                 // 0x006cb600: jal 0x6cb9a0
    /* nop */                                                   // 0x006cb604: nop 
    a0 = 0;                                                     // 0x006cb608: move $a0, $zero
    func_006cb9b8();  // 6cb9b8                                 // 0x006cb60c: jal 0x6cb9b8
    a1 = 1;                                                     // 0x006cb610: addiu $a1, $zero, 1
    a0 = 1;                                                     // 0x006cb614: addiu $a0, $zero, 1
    func_006cb9b8();  // 6cb9b8                                 // 0x006cb618: jal 0x6cb9b8
    a1 = 1;                                                     // 0x006cb61c: addiu $a1, $zero, 1
    a1 = 0x70 << 16;                                            // 0x006cb620: lui $a1, 0x70
    a0 = 1;                                                     // 0x006cb624: addiu $a0, $zero, 1
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb628: jal 0x6cb9e8
    a1 = 0x007016e8;  // a1 + 0x16e8                            // 0x006cb62c: addiu $a1, $a1, 0x16e8
    a1 = 0x70 << 16;                                            // 0x006cb630: lui $a1, 0x70
    a0 = 2;                                                     // 0x006cb634: addiu $a0, $zero, 2
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb638: jal 0x6cb9e8
    a1 = 0x007017a0;  // a1 + 0x17a0                            // 0x006cb63c: addiu $a1, $a1, 0x17a0
    a1 = 0x70 << 16;                                            // 0x006cb640: lui $a1, 0x70
    a0 = 3;                                                     // 0x006cb644: addiu $a0, $zero, 3
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb648: jal 0x6cb9e8
    a1 = 0x006fc2e0;  // a1 + -0x3d20                           // 0x006cb64c: addiu $a1, $a1, -0x3d20
    a1 = 0x70 << 16;                                            // 0x006cb650: lui $a1, 0x70
    a0 = 4;                                                     // 0x006cb654: addiu $a0, $zero, 4
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb658: jal 0x6cb9e8
    a1 = 0x006fc408;  // a1 + -0x3bf8                           // 0x006cb65c: addiu $a1, $a1, -0x3bf8
    a1 = 0x70 << 16;                                            // 0x006cb660: lui $a1, 0x70
    a0 = 5;                                                     // 0x006cb664: addiu $a0, $zero, 5
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb668: jal 0x6cb9e8
    a1 = 0x007013e8;  // a1 + 0x13e8                            // 0x006cb66c: addiu $a1, $a1, 0x13e8
    a1 = 0x70 << 16;                                            // 0x006cb670: lui $a1, 0x70
    a0 = 6;                                                     // 0x006cb674: addiu $a0, $zero, 6
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb678: jal 0x6cb9e8
    a1 = 0x007014c8;  // a1 + 0x14c8                            // 0x006cb67c: addiu $a1, $a1, 0x14c8
    a1 = 0x70 << 16;                                            // 0x006cb680: lui $a1, 0x70
    a0 = 7;                                                     // 0x006cb684: addiu $a0, $zero, 7
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb688: jal 0x6cb9e8
    a1 = 0x00701780;  // a1 + 0x1780                            // 0x006cb68c: addiu $a1, $a1, 0x1780
    a1 = 0x70 << 16;                                            // 0x006cb690: lui $a1, 0x70
    a0 = 8;                                                     // 0x006cb694: addiu $a0, $zero, 8
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb698: jal 0x6cb9e8
    a1 = 0x006fb578;  // a1 + -0x4a88                           // 0x006cb69c: addiu $a1, $a1, -0x4a88
    a1 = 0x70 << 16;                                            // 0x006cb6a0: lui $a1, 0x70
    a0 = 9;                                                     // 0x006cb6a4: addiu $a0, $zero, 9
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb6a8: jal 0x6cb9e8
    a1 = 0x006fb078;  // a1 + -0x4f88                           // 0x006cb6ac: addiu $a1, $a1, -0x4f88
    a1 = 0x70 << 16;                                            // 0x006cb6b0: lui $a1, 0x70
    a0 = 0xa;                                                   // 0x006cb6b4: addiu $a0, $zero, 0xa
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb6b8: jal 0x6cb9e8
    a1 = 0x006fb0a0;  // a1 + -0x4f60                           // 0x006cb6bc: addiu $a1, $a1, -0x4f60
    a1 = 0x70 << 16;                                            // 0x006cb6c0: lui $a1, 0x70
    a0 = 0xb;                                                   // 0x006cb6c4: addiu $a0, $zero, 0xb
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb6c8: jal 0x6cb9e8
    a1 = 0x006fb0b0;  // a1 + -0x4f50                           // 0x006cb6cc: addiu $a1, $a1, -0x4f50
    a1 = 0x70 << 16;                                            // 0x006cb6d0: lui $a1, 0x70
    a0 = 0xc;                                                   // 0x006cb6d4: addiu $a0, $zero, 0xc
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb6d8: jal 0x6cb9e8
    a1 = 0x006fb360;  // a1 + -0x4ca0                           // 0x006cb6dc: addiu $a1, $a1, -0x4ca0
    a1 = 0x6d << 16;                                            // 0x006cb6e0: lui $a1, 0x6d
    a0 = 0xd;                                                   // 0x006cb6e4: addiu $a0, $zero, 0xd
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb6e8: jal 0x6cb9e8
    a1 = 0x006cb230;  // a1 + -0x4dd0                           // 0x006cb6ec: addiu $a1, $a1, -0x4dd0
    a1 = 0x6d << 16;                                            // 0x006cb6f0: lui $a1, 0x6d
    a0 = 0xe;                                                   // 0x006cb6f4: addiu $a0, $zero, 0xe
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb6f8: jal 0x6cb9e8
    a1 = 0x006cb3a0;  // a1 + -0x4c60                           // 0x006cb6fc: addiu $a1, $a1, -0x4c60
    a1 = 0x6d << 16;                                            // 0x006cb700: lui $a1, 0x6d
    a0 = 0xf;                                                   // 0x006cb704: addiu $a0, $zero, 0xf
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb708: jal 0x6cb9e8
    a1 = 0x006cb408;  // a1 + -0x4bf8                           // 0x006cb70c: addiu $a1, $a1, -0x4bf8
    a1 = 0x6c << 16;                                            // 0x006cb710: lui $a1, 0x6c
    a0 = 0x10;                                                  // 0x006cb714: addiu $a0, $zero, 0x10
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb718: jal 0x6cb9e8
    a1 = 0x006bfdf0;  // a1 + -0x210                            // 0x006cb71c: addiu $a1, $a1, -0x210
    a1 = 0x6c << 16;                                            // 0x006cb720: lui $a1, 0x6c
    a0 = 0x11;                                                  // 0x006cb724: addiu $a0, $zero, 0x11
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb728: jal 0x6cb9e8
    a1 = 0x006bfe88;  // a1 + -0x178                            // 0x006cb72c: addiu $a1, $a1, -0x178
    a1 = 0x70 << 16;                                            // 0x006cb730: lui $a1, 0x70
    a0 = 0x12;                                                  // 0x006cb734: addiu $a0, $zero, 0x12
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb738: jal 0x6cb9e8
    a1 = 0x006fc3a8;  // a1 + -0x3c58                           // 0x006cb73c: addiu $a1, $a1, -0x3c58
    a1 = 0x70 << 16;                                            // 0x006cb740: lui $a1, 0x70
    a0 = 0x13;                                                  // 0x006cb744: addiu $a0, $zero, 0x13
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb748: jal 0x6cb9e8
    a1 = 0x006fb210;  // a1 + -0x4df0                           // 0x006cb74c: addiu $a1, $a1, -0x4df0
    a1 = 0x70 << 16;                                            // 0x006cb750: lui $a1, 0x70
    a0 = 0x15;                                                  // 0x006cb754: addiu $a0, $zero, 0x15
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb758: jal 0x6cb9e8
    a1 = 0x006fb0d0;  // a1 + -0x4f30                           // 0x006cb75c: addiu $a1, $a1, -0x4f30
    a1 = 0x6c << 16;                                            // 0x006cb760: lui $a1, 0x6c
    a0 = 0x16;                                                  // 0x006cb764: addiu $a0, $zero, 0x16
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb768: jal 0x6cb9e8
    a1 = 0x006bfb38;  // a1 + -0x4c8                            // 0x006cb76c: addiu $a1, $a1, -0x4c8
    a1 = 0x6c << 16;                                            // 0x006cb770: lui $a1, 0x6c
    a0 = 0x1f;                                                  // 0x006cb774: addiu $a0, $zero, 0x1f
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb778: jal 0x6cb9e8
    a1 = 0x006bf8f0;  // a1 + -0x710                            // 0x006cb77c: addiu $a1, $a1, -0x710
    a1 = 0x6d << 16;                                            // 0x006cb780: lui $a1, 0x6d
    a0 = 0x17;                                                  // 0x006cb784: addiu $a0, $zero, 0x17
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb788: jal 0x6cb9e8
    a1 = 0x006cb470;  // a1 + -0x4b90                           // 0x006cb78c: addiu $a1, $a1, -0x4b90
    a1 = 0x70 << 16;                                            // 0x006cb790: lui $a1, 0x70
    a0 = 0x18;                                                  // 0x006cb794: addiu $a0, $zero, 0x18
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb798: jal 0x6cb9e8
    a1 = 0x006fdce8;  // a1 + -0x2318                           // 0x006cb79c: addiu $a1, $a1, -0x2318
    a1 = 0x70 << 16;                                            // 0x006cb7a0: lui $a1, 0x70
    a0 = 0x19;                                                  // 0x006cb7a4: addiu $a0, $zero, 0x19
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb7a8: jal 0x6cb9e8
    a1 = 0x006fde00;  // a1 + -0x2200                           // 0x006cb7ac: addiu $a1, $a1, -0x2200
    a1 = 0x6d << 16;                                            // 0x006cb7b0: lui $a1, 0x6d
    a0 = 0x1a;                                                  // 0x006cb7b4: addiu $a0, $zero, 0x1a
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb7b8: jal 0x6cb9e8
    a1 = 0x006cb4f0;  // a1 + -0x4b10                           // 0x006cb7bc: addiu $a1, $a1, -0x4b10
    a1 = 0x70 << 16;                                            // 0x006cb7c0: lui $a1, 0x70
    a0 = 0x1b;                                                  // 0x006cb7c4: addiu $a0, $zero, 0x1b
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb7c8: jal 0x6cb9e8
    a1 = 0x006fbb80;  // a1 + -0x4480                           // 0x006cb7cc: addiu $a1, $a1, -0x4480
    a1 = 0x6d << 16;                                            // 0x006cb7d0: lui $a1, 0x6d
    a0 = 0x1d;                                                  // 0x006cb7d4: addiu $a0, $zero, 0x1d
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb7d8: jal 0x6cb9e8
    a1 = 0x006cb298;  // a1 + -0x4d68                           // 0x006cb7dc: addiu $a1, $a1, -0x4d68
    a1 = 0x6d << 16;                                            // 0x006cb7e0: lui $a1, 0x6d
    a0 = 0x1e;                                                  // 0x006cb7e4: addiu $a0, $zero, 0x1e
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb7e8: jal 0x6cb9e8
    a1 = 0x006cb2c8;  // a1 + -0x4d38                           // 0x006cb7ec: addiu $a1, $a1, -0x4d38
    a1 = 0x70 << 16;                                            // 0x006cb7f0: lui $a1, 0x70
    a0 = 0x20;                                                  // 0x006cb7f4: addiu $a0, $zero, 0x20
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb7f8: jal 0x6cb9e8
    a1 = 0x006fc150;  // a1 + -0x3eb0                           // 0x006cb7fc: addiu $a1, $a1, -0x3eb0
    a1 = 0x6e << 16;                                            // 0x006cb800: lui $a1, 0x6e
    a0 = 0x21;                                                  // 0x006cb804: addiu $a0, $zero, 0x21
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb808: jal 0x6cb9e8
    a1 = 0x006daa40;  // a1 + -0x55c0                           // 0x006cb80c: addiu $a1, $a1, -0x55c0
    a1 = 0x70 << 16;                                            // 0x006cb810: lui $a1, 0x70
    a0 = 0x22;                                                  // 0x006cb814: addiu $a0, $zero, 0x22
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb818: jal 0x6cb9e8
    a1 = 0x006fc348;  // a1 + -0x3cb8                           // 0x006cb81c: addiu $a1, $a1, -0x3cb8
    a1 = 0x70 << 16;                                            // 0x006cb820: lui $a1, 0x70
    a0 = 0x23;                                                  // 0x006cb824: addiu $a0, $zero, 0x23
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb828: jal 0x6cb9e8
    a1 = 0x006fb8d0;  // a1 + -0x4730                           // 0x006cb82c: addiu $a1, $a1, -0x4730
    a1 = 0x70 << 16;                                            // 0x006cb830: lui $a1, 0x70
    a0 = 0x24;                                                  // 0x006cb834: addiu $a0, $zero, 0x24
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb838: jal 0x6cb9e8
    a1 = 0x006fb9b8;  // a1 + -0x4648                           // 0x006cb83c: addiu $a1, $a1, -0x4648
    a1 = 0x70 << 16;                                            // 0x006cb840: lui $a1, 0x70
    a0 = 0x25;                                                  // 0x006cb844: addiu $a0, $zero, 0x25
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb848: jal 0x6cb9e8
    a1 = 0x006fc5d8;  // a1 + -0x3a28                           // 0x006cb84c: addiu $a1, $a1, -0x3a28
    a1 = 0x70 << 16;                                            // 0x006cb850: lui $a1, 0x70
    a0 = 0x26;                                                  // 0x006cb854: addiu $a0, $zero, 0x26
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb858: jal 0x6cb9e8
    a1 = 0x006fc548;  // a1 + -0x3ab8                           // 0x006cb85c: addiu $a1, $a1, -0x3ab8
    a1 = 0x6d << 16;                                            // 0x006cb860: lui $a1, 0x6d
    a0 = 0x27;                                                  // 0x006cb864: addiu $a0, $zero, 0x27
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb868: jal 0x6cb9e8
    a1 = 0x006cb558;  // a1 + -0x4aa8                           // 0x006cb86c: addiu $a1, $a1, -0x4aa8
    a1 = 0x70 << 16;                                            // 0x006cb870: lui $a1, 0x70
    a0 = 0x28;                                                  // 0x006cb874: addiu $a0, $zero, 0x28
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb878: jal 0x6cb9e8
    a1 = 0x006fbfb8;  // a1 + -0x4048                           // 0x006cb87c: addiu $a1, $a1, -0x4048
    a1 = 0x70 << 16;                                            // 0x006cb880: lui $a1, 0x70
    a0 = 0x29;                                                  // 0x006cb884: addiu $a0, $zero, 0x29
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb888: jal 0x6cb9e8
    a1 = 0x006fc008;  // a1 + -0x3ff8                           // 0x006cb88c: addiu $a1, $a1, -0x3ff8
    a1 = 0x70 << 16;                                            // 0x006cb890: lui $a1, 0x70
    a0 = 0x2a;                                                  // 0x006cb894: addiu $a0, $zero, 0x2a
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb898: jal 0x6cb9e8
    a1 = 0x006fc088;  // a1 + -0x3f78                           // 0x006cb89c: addiu $a1, $a1, -0x3f78
    a1 = 0x70 << 16;                                            // 0x006cb8a0: lui $a1, 0x70
    a0 = 0x2b;                                                  // 0x006cb8a4: addiu $a0, $zero, 0x2b
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb8a8: jal 0x6cb9e8
    a1 = 0x006fc0c0;  // a1 + -0x3f40                           // 0x006cb8ac: addiu $a1, $a1, -0x3f40
    a1 = 0x70 << 16;                                            // 0x006cb8b0: lui $a1, 0x70
    a0 = 0x2c;                                                  // 0x006cb8b4: addiu $a0, $zero, 0x2c
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb8b8: jal 0x6cb9e8
    a1 = 0x006fbee0;  // a1 + -0x4120                           // 0x006cb8bc: addiu $a1, $a1, -0x4120
    a1 = 0x70 << 16;                                            // 0x006cb8c0: lui $a1, 0x70
    a0 = 0x2d;                                                  // 0x006cb8c4: addiu $a0, $zero, 0x2d
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb8c8: jal 0x6cb9e8
    a1 = 0x006fbf30;  // a1 + -0x40d0                           // 0x006cb8cc: addiu $a1, $a1, -0x40d0
    a1 = 0x70 << 16;                                            // 0x006cb8d0: lui $a1, 0x70
    a0 = 0x2e;                                                  // 0x006cb8d4: addiu $a0, $zero, 0x2e
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb8d8: jal 0x6cb9e8
    a1 = 0x006fbf78;  // a1 + -0x4088                           // 0x006cb8dc: addiu $a1, $a1, -0x4088
    a1 = 0x70 << 16;                                            // 0x006cb8e0: lui $a1, 0x70
    a0 = 0x2f;                                                  // 0x006cb8e4: addiu $a0, $zero, 0x2f
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb8e8: jal 0x6cb9e8
    a1 = 0x006fbf98;  // a1 + -0x4068                           // 0x006cb8ec: addiu $a1, $a1, -0x4068
    a1 = 0x70 << 16;                                            // 0x006cb8f0: lui $a1, 0x70
    a0 = 0x30;                                                  // 0x006cb8f4: addiu $a0, $zero, 0x30
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb8f8: jal 0x6cb9e8
    a1 = 0x006fc130;  // a1 + -0x3ed0                           // 0x006cb8fc: addiu $a1, $a1, -0x3ed0
    a1 = 0x70 << 16;                                            // 0x006cb900: lui $a1, 0x70
    a0 = 0x31;                                                  // 0x006cb904: addiu $a0, $zero, 0x31
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb908: jal 0x6cb9e8
    a1 = 0x006fc138;  // a1 + -0x3ec8                           // 0x006cb90c: addiu $a1, $a1, -0x3ec8
    a1 = 0x70 << 16;                                            // 0x006cb910: lui $a1, 0x70
    a0 = 0x32;                                                  // 0x006cb914: addiu $a0, $zero, 0x32
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb918: jal 0x6cb9e8
    a1 = 0x006fc140;  // a1 + -0x3ec0                           // 0x006cb91c: addiu $a1, $a1, -0x3ec0
    a1 = 0x70 << 16;                                            // 0x006cb920: lui $a1, 0x70
    a0 = 0x3b;                                                  // 0x006cb924: addiu $a0, $zero, 0x3b
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb928: jal 0x6cb9e8
    a1 = 0x006fc148;  // a1 + -0x3eb8                           // 0x006cb92c: addiu $a1, $a1, -0x3eb8
    a1 = 0x6d << 16;                                            // 0x006cb930: lui $a1, 0x6d
    a0 = 0x33;                                                  // 0x006cb934: addiu $a0, $zero, 0x33
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb938: jal 0x6cb9e8
    a1 = 0x006ce5e0;  // a1 + -0x1a20                           // 0x006cb93c: addiu $a1, $a1, -0x1a20
    a1 = 0x6f << 16;                                            // 0x006cb940: lui $a1, 0x6f
    a0 = 0x34;                                                  // 0x006cb944: addiu $a0, $zero, 0x34
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb948: jal 0x6cb9e8
    a1 = 0x006f7d40;  // a1 + 0x7d40                            // 0x006cb94c: addiu $a1, $a1, 0x7d40
    a1 = 0x6f << 16;                                            // 0x006cb950: lui $a1, 0x6f
    a0 = 0x35;                                                  // 0x006cb954: addiu $a0, $zero, 0x35
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb958: jal 0x6cb9e8
    a1 = 0x006f7da8;  // a1 + 0x7da8                            // 0x006cb95c: addiu $a1, $a1, 0x7da8
    a1 = 0x6d << 16;                                            // 0x006cb960: lui $a1, 0x6d
    a0 = 0x36;                                                  // 0x006cb964: addiu $a0, $zero, 0x36
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb968: jal 0x6cb9e8
    a1 = 0x006cb568;  // a1 + -0x4a98                           // 0x006cb96c: addiu $a1, $a1, -0x4a98
    a1 = 0x6f << 16;                                            // 0x006cb970: lui $a1, 0x6f
    a0 = 0x37;                                                  // 0x006cb974: addiu $a0, $zero, 0x37
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb978: jal 0x6cb9e8
    a1 = 0x006f7d60;  // a1 + 0x7d60                            // 0x006cb97c: addiu $a1, $a1, 0x7d60
    a1 = 0x70 << 16;                                            // 0x006cb980: lui $a1, 0x70
    a0 = 0x38;                                                  // 0x006cb984: addiu $a0, $zero, 0x38
    func_006cb9e8();  // 6cb9e8                                 // 0x006cb988: jal 0x6cb9e8
    a1 = 0x006fb538;  // a1 + -0x4ac8                           // 0x006cb98c: addiu $a1, $a1, -0x4ac8
    ra = *(int64_t*)(sp);                                       // 0x006cb990: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006cb994: addiu $v0, $zero, 1
    return;                                                     // 0x006cb998: jr $ra
    sp = sp + 0x10;                                             // 0x006cb99c: addiu $sp, $sp, 0x10
}