void func_005956b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005956b0: addiu $sp, $sp, -0x10
    a0 = 0x68 << 16;                                            // 0x005956b4: lui $a0, 0x68
    *(uint64_t*)(sp) = ra;                                      // 0x005956b8: sd $ra, 0($sp)
    v0 = -1;                                                    // 0x005956bc: addiu $v0, $zero, -1
    g_0024a9c8 = v0;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x005956c0: sw $v0, -0x6728($gp)
    v1 = 1;                                                     // 0x005956c4: addiu $v1, $zero, 1
    v0 = 0 | 0x8002;                                            // 0x005956c8: ori $v0, $zero, 0x8002
    g_0024a9f0 = v1;  // Global at 0x0024a9f0 (gp-0x6700)       // 0x005956cc: sw $v1, -0x6700($gp)
    g_0024a9cc = v0;  // Global at 0x0024a9cc (gp-0x6724)       // 0x005956d0: sw $v0, -0x6724($gp)
    a0 = 0x0067ab00;  // a0 + -0x5500                           // 0x005956d4: addiu $a0, $a0, -0x5500
    v0 = 0x68 << 16;                                            // 0x005956d8: lui $v0, 0x68
    a1 = 0;                                                     // 0x005956dc: move $a1, $zero
    v0 = 0x0067e92e;  // v0 + -0x16d2                           // 0x005956e0: addiu $v0, $v0, -0x16d2
    a2 = 0x50;                                                  // 0x005956e4: addiu $a2, $zero, 0x50
    g_0024a9d0 = v0;  // Global at 0x0024a9d0 (gp-0x6720)       // 0x005956e8: sw $v0, -0x6720($gp)
    v0 = 0x4000;                                                // 0x005956ec: addiu $v0, $zero, 0x4000
    g_0024a9d4 = v1;  // Global at 0x0024a9d4 (gp-0x671c)       // 0x005956f0: sw $v1, -0x671c($gp)
    g_0024a9e8 = v0;  // Global at 0x0024a9e8 (gp-0x6708)       // 0x005956f4: sh $v0, -0x6708($gp)
    v0 = 0x24;                                                  // 0x005956f8: addiu $v0, $zero, 0x24
    g_0024a9e4 = v1;  // Global at 0x0024a9e4 (gp-0x670c)       // 0x005956fc: sw $v1, -0x670c($gp)
    g_0024a9ec = v0;  // Global at 0x0024a9ec (gp-0x6704)       // 0x00595700: sw $v0, -0x6704($gp)
    g_0024b468 = 0;  // Global at 0x0024b468 (gp-0x5c88)        // 0x00595704: sw $zero, -0x5c88($gp)
    g_0024b46c = 0;  // Global at 0x0024b46c (gp-0x5c84)        // 0x00595708: sw $zero, -0x5c84($gp)
    g_0024b470 = 0;  // Global at 0x0024b470 (gp-0x5c80)        // 0x0059570c: sw $zero, -0x5c80($gp)
    g_0024b3a8 = 0;  // Global at 0x0024b3a8 (gp-0x5d48)        // 0x00595710: sw $zero, -0x5d48($gp)
    g_0024b3ac = 0;  // Global at 0x0024b3ac (gp-0x5d44)        // 0x00595714: sw $zero, -0x5d44($gp)
    g_0024b3b0 = 0;  // Global at 0x0024b3b0 (gp-0x5d40)        // 0x00595718: sw $zero, -0x5d40($gp)
    g_0024b3b4 = 0;  // Global at 0x0024b3b4 (gp-0x5d3c)        // 0x0059571c: sw $zero, -0x5d3c($gp)
    g_0024b3b8 = 0;  // Global at 0x0024b3b8 (gp-0x5d38)        // 0x00595720: sw $zero, -0x5d38($gp)
    g_0024b3bc = 0;  // Global at 0x0024b3bc (gp-0x5d34)        // 0x00595724: sw $zero, -0x5d34($gp)
    g_0024b3cc = 0;  // Global at 0x0024b3cc (gp-0x5d24)        // 0x00595728: sw $zero, -0x5d24($gp)
    g_0024b3e0 = 0;  // Global at 0x0024b3e0 (gp-0x5d10)        // 0x0059572c: sw $zero, -0x5d10($gp)
    g_0024b3e4 = 0;  // Global at 0x0024b3e4 (gp-0x5d0c)        // 0x00595730: sw $zero, -0x5d0c($gp)
    g_0024b3e8 = 0;  // Global at 0x0024b3e8 (gp-0x5d08)        // 0x00595734: sw $zero, -0x5d08($gp)
    g_0024b418 = 0;  // Global at 0x0024b418 (gp-0x5cd8)        // 0x00595738: sw $zero, -0x5cd8($gp)
    func_00107c70();  // 107c70                                 // 0x0059573c: jal 0x107c70
    g_0024b41c = 0;  // Global at 0x0024b41c (gp-0x5cd4)        // 0x00595740: sw $zero, -0x5cd4($gp)
    a0 = 0x0024b3c0;  // gp-0x5d30                              // 0x00595744: addiu $a0, $gp, -0x5d30
    a1 = 0;                                                     // 0x00595748: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0059574c: jal 0x107c70
    a2 = 2;                                                     // 0x00595750: addiu $a2, $zero, 2
    a0 = 0x68 << 16;                                            // 0x00595754: lui $a0, 0x68
    a1 = 0;                                                     // 0x00595758: move $a1, $zero
    a0 = 0x0067aab0;  // a0 + -0x5550                           // 0x0059575c: addiu $a0, $a0, -0x5550
    func_00107c70();  // 107c70                                 // 0x00595760: jal 0x107c70
    a2 = 0x50;                                                  // 0x00595764: addiu $a2, $zero, 0x50
    a0 = 0x68 << 16;                                            // 0x00595768: lui $a0, 0x68
    a1 = 0;                                                     // 0x0059576c: move $a1, $zero
    a0 = 0x0067e8e0;  // a0 + -0x1720                           // 0x00595770: addiu $a0, $a0, -0x1720
    a2 = 0x400;                                                 // 0x00595774: addiu $a2, $zero, 0x400
    g_0024b3dc = 0;  // Global at 0x0024b3dc (gp-0x5d14)        // 0x00595778: sw $zero, -0x5d14($gp)
    g_0024b3d8 = 0;  // Global at 0x0024b3d8 (gp-0x5d18)        // 0x0059577c: sw $zero, -0x5d18($gp)
    g_0024b3d4 = 0;  // Global at 0x0024b3d4 (gp-0x5d1c)        // 0x00595780: sw $zero, -0x5d1c($gp)
    func_00107c70();  // 107c70                                 // 0x00595784: jal 0x107c70
    g_0024b3d0 = 0;  // Global at 0x0024b3d0 (gp-0x5d20)        // 0x00595788: sw $zero, -0x5d20($gp)
    a0 = 0x68 << 16;                                            // 0x0059578c: lui $a0, 0x68
    a1 = 0;                                                     // 0x00595790: move $a1, $zero
    a0 = 0x0067d8e0;  // a0 + -0x2720                           // 0x00595794: addiu $a0, $a0, -0x2720
    a2 = 0x1000;                                                // 0x00595798: addiu $a2, $zero, 0x1000
    g_0024b400 = 0;  // Global at 0x0024b400 (gp-0x5cf0)        // 0x0059579c: sw $zero, -0x5cf0($gp)
    func_00107c70();  // 107c70                                 // 0x005957a0: jal 0x107c70
    g_0024b3fc = 0;  // Global at 0x0024b3fc (gp-0x5cf4)        // 0x005957a4: sw $zero, -0x5cf4($gp)
    a0 = 0x68 << 16;                                            // 0x005957a8: lui $a0, 0x68
    a1 = 0;                                                     // 0x005957ac: move $a1, $zero
    a0 = 0x0067b060;  // a0 + -0x4fa0                           // 0x005957b0: addiu $a0, $a0, -0x4fa0
    func_00107c70();  // 107c70                                 // 0x005957b4: jal 0x107c70
    a2 = 0x2878;                                                // 0x005957b8: addiu $a2, $zero, 0x2878
    a0 = 0x68 << 16;                                            // 0x005957bc: lui $a0, 0x68
    a1 = 0;                                                     // 0x005957c0: move $a1, $zero
    a0 = 0x00680e20;  // a0 + 0xe20                             // 0x005957c4: addiu $a0, $a0, 0xe20
    a2 = 0x1000;                                                // 0x005957c8: addiu $a2, $zero, 0x1000
    func_00107c70();  // 107c70                                 // 0x005957cc: jal 0x107c70
    g_0024b3f8 = 0;  // Global at 0x0024b3f8 (gp-0x5cf8)        // 0x005957d0: sw $zero, -0x5cf8($gp)
    g_0024b414 = 0;  // Global at 0x0024b414 (gp-0x5cdc)        // 0x005957d4: sw $zero, -0x5cdc($gp)
    a0 = 0x4f;                                                  // 0x005957d8: addiu $a0, $zero, 0x4f
    v1 = 0x68 << 16;                                            // 0x005957dc: lui $v1, 0x68
    v1 = 0x00680ce0;  // v1 + 0xce0                             // 0x005957e0: addiu $v1, $v1, 0xce0
label_0x5957e4:
    v0 = a0 << 2;                                               // 0x005957e4: sll $v0, $a0, 2
    v0 = v1 + v0;                                               // 0x005957e8: addu $v0, $v1, $v0
    a0 = a0 + -1;                                               // 0x005957ec: addiu $a0, $a0, -1
    *(uint32_t*)(v0) = 0;                                       // 0x005957f0: sw $zero, 0($v0)
    /* nop */                                                   // 0x005957f4: nop 
    if (a0 >= 0) goto label_0x5957e4;                           // 0x005957f8: bgez $a0, 0x5957e4
    /* nop */                                                   // 0x005957fc: nop 
    a0 = 0x68 << 16;                                            // 0x00595800: lui $a0, 0x68
    a1 = 0;                                                     // 0x00595804: move $a1, $zero
    a0 = 0x0067ece0;  // a0 + -0x1320                           // 0x00595808: addiu $a0, $a0, -0x1320
    a2 = 0x2000;                                                // 0x0059580c: addiu $a2, $zero, 0x2000
    g_0024b410 = 0;  // Global at 0x0024b410 (gp-0x5ce0)        // 0x00595810: sw $zero, -0x5ce0($gp)
    g_0024b40c = 0;  // Global at 0x0024b40c (gp-0x5ce4)        // 0x00595814: sw $zero, -0x5ce4($gp)
    g_0024b408 = 0;  // Global at 0x0024b408 (gp-0x5ce8)        // 0x00595818: sw $zero, -0x5ce8($gp)
    func_00107c70();  // 107c70                                 // 0x0059581c: jal 0x107c70
    g_0024b404 = 0;  // Global at 0x0024b404 (gp-0x5cec)        // 0x00595820: sb $zero, -0x5cec($gp)
    a0 = 0x68 << 16;                                            // 0x00595824: lui $a0, 0x68
    a1 = 0;                                                     // 0x00595828: move $a1, $zero
    a0 = 0x006827c0;  // a0 + 0x27c0                            // 0x0059582c: addiu $a0, $a0, 0x27c0
    func_00107c70();  // 107c70                                 // 0x00595830: jal 0x107c70
    a2 = 0x8c0;                                                 // 0x00595834: addiu $a2, $zero, 0x8c0
    a0 = 0x68 << 16;                                            // 0x00595838: lui $a0, 0x68
    a1 = 0;                                                     // 0x0059583c: move $a1, $zero
    a0 = 0x006826e0;  // a0 + 0x26e0                            // 0x00595840: addiu $a0, $a0, 0x26e0
    func_00107c70();  // 107c70                                 // 0x00595844: jal 0x107c70
    a2 = 0xd8;                                                  // 0x00595848: addiu $a2, $zero, 0xd8
    a0 = 0x68 << 16;                                            // 0x0059584c: lui $a0, 0x68
    a1 = 0;                                                     // 0x00595850: move $a1, $zero
    a0 = 0x00681e20;  // a0 + 0x1e20                            // 0x00595854: addiu $a0, $a0, 0x1e20
    func_00107c70();  // 107c70                                 // 0x00595858: jal 0x107c70
    a2 = 0x8c0;                                                 // 0x0059585c: addiu $a2, $zero, 0x8c0
    a0 = 0x68 << 16;                                            // 0x00595860: lui $a0, 0x68
    a1 = 0;                                                     // 0x00595864: move $a1, $zero
    a0 = 0x00683080;  // a0 + 0x3080                            // 0x00595868: addiu $a0, $a0, 0x3080
    a2 = 0x400;                                                 // 0x0059586c: addiu $a2, $zero, 0x400
    func_00107c70();  // 107c70                                 // 0x00595870: jal 0x107c70
    g_0024b420 = 0;  // Global at 0x0024b420 (gp-0x5cd0)        // 0x00595874: sw $zero, -0x5cd0($gp)
    a0 = 0x68 << 16;                                            // 0x00595878: lui $a0, 0x68
    v0 = 1 << 16;                                               // 0x0059587c: lui $v0, 1
    a0 = 0x00683480;  // a0 + 0x3480                            // 0x00595880: addiu $a0, $a0, 0x3480
    a1 = 0;                                                     // 0x00595884: move $a1, $zero
    a2 = 0x00011940;  // v0 | 0x1940                            // 0x00595888: ori $a2, $v0, 0x1940
    g_0024b434 = 0;  // Global at 0x0024b434 (gp-0x5cbc)        // 0x0059588c: sw $zero, -0x5cbc($gp)
    g_0024b430 = 0;  // Global at 0x0024b430 (gp-0x5cc0)        // 0x00595890: sw $zero, -0x5cc0($gp)
    g_0024b42c = 0;  // Global at 0x0024b42c (gp-0x5cc4)        // 0x00595894: sw $zero, -0x5cc4($gp)
    func_00107c70();  // 107c70                                 // 0x00595898: jal 0x107c70
    g_0024b428 = 0;  // Global at 0x0024b428 (gp-0x5cc8)        // 0x0059589c: sw $zero, -0x5cc8($gp)
    a0 = 0x69 << 16;                                            // 0x005958a0: lui $a0, 0x69
    a1 = 0;                                                     // 0x005958a4: move $a1, $zero
    a0 = 0x00695340;  // a0 + 0x5340                            // 0x005958a8: addiu $a0, $a0, 0x5340
    a2 = 0xc8;                                                  // 0x005958ac: addiu $a2, $zero, 0xc8
    func_00107c70();  // 107c70                                 // 0x005958b0: jal 0x107c70
    g_0024b438 = 0;  // Global at 0x0024b438 (gp-0x5cb8)        // 0x005958b4: sw $zero, -0x5cb8($gp)
    a0 = 0x69 << 16;                                            // 0x005958b8: lui $a0, 0x69
    a1 = 0;                                                     // 0x005958bc: move $a1, $zero
    a0 = 0x00695200;  // a0 + 0x5200                            // 0x005958c0: addiu $a0, $a0, 0x5200
    a2 = 0x138;                                                 // 0x005958c4: addiu $a2, $zero, 0x138
    g_0024b464 = 0;  // Global at 0x0024b464 (gp-0x5c8c)        // 0x005958c8: sw $zero, -0x5c8c($gp)
    g_0024b460 = 0;  // Global at 0x0024b460 (gp-0x5c90)        // 0x005958cc: sw $zero, -0x5c90($gp)
    g_0024b45c = 0;  // Global at 0x0024b45c (gp-0x5c94)        // 0x005958d0: sw $zero, -0x5c94($gp)
    func_00107c70();  // 107c70                                 // 0x005958d4: jal 0x107c70
    g_0024b458 = 0;  // Global at 0x0024b458 (gp-0x5c98)        // 0x005958d8: sw $zero, -0x5c98($gp)
    a0 = 0x69 << 16;                                            // 0x005958dc: lui $a0, 0x69
    a1 = 0;                                                     // 0x005958e0: move $a1, $zero
    a0 = 0x006951d0;  // a0 + 0x51d0                            // 0x005958e4: addiu $a0, $a0, 0x51d0
    a2 = 0x27;                                                  // 0x005958e8: addiu $a2, $zero, 0x27
    g_0024b454 = 0;  // Global at 0x0024b454 (gp-0x5c9c)        // 0x005958ec: sw $zero, -0x5c9c($gp)
    g_0024b450 = 0;  // Global at 0x0024b450 (gp-0x5ca0)        // 0x005958f0: sw $zero, -0x5ca0($gp)
    func_00107c70();  // 107c70                                 // 0x005958f4: jal 0x107c70
    g_0024b44c = 0;  // Global at 0x0024b44c (gp-0x5ca4)        // 0x005958f8: sw $zero, -0x5ca4($gp)
    a0 = 0x69 << 16;                                            // 0x005958fc: lui $a0, 0x69
    a1 = 0;                                                     // 0x00595900: move $a1, $zero
    a0 = 0x006950a0;  // a0 + 0x50a0                            // 0x00595904: addiu $a0, $a0, 0x50a0
    a2 = 0x130;                                                 // 0x00595908: addiu $a2, $zero, 0x130
    g_0024b448 = 0;  // Global at 0x0024b448 (gp-0x5ca8)        // 0x0059590c: sw $zero, -0x5ca8($gp)
    func_00107c70();  // 107c70                                 // 0x00595910: jal 0x107c70
    g_0024b444 = 0;  // Global at 0x0024b444 (gp-0x5cac)        // 0x00595914: sw $zero, -0x5cac($gp)
    a0 = 0x69 << 16;                                            // 0x00595918: lui $a0, 0x69
    a1 = 0;                                                     // 0x0059591c: move $a1, $zero
    a0 = 0x00695000;  // a0 + 0x5000                            // 0x00595920: addiu $a0, $a0, 0x5000
    func_00107c70();  // 107c70                                 // 0x00595924: jal 0x107c70
    a2 = 0x98;                                                  // 0x00595928: addiu $a2, $zero, 0x98
    a0 = 0x69 << 16;                                            // 0x0059592c: lui $a0, 0x69
    a1 = 0;                                                     // 0x00595930: move $a1, $zero
    a0 = 0x00694f30;  // a0 + 0x4f30                            // 0x00595934: addiu $a0, $a0, 0x4f30
    func_00107c70();  // 107c70                                 // 0x00595938: jal 0x107c70
    a2 = 0x64;                                                  // 0x0059593c: addiu $a2, $zero, 0x64
    a0 = 0x69 << 16;                                            // 0x00595940: lui $a0, 0x69
    a1 = 0;                                                     // 0x00595944: move $a1, $zero
    a0 = 0x00694df0;  // a0 + 0x4df0                            // 0x00595948: addiu $a0, $a0, 0x4df0
    a2 = 0x138;                                                 // 0x0059594c: addiu $a2, $zero, 0x138
    func_00107c70();  // 107c70                                 // 0x00595950: jal 0x107c70
    g_0024b440 = 0;  // Global at 0x0024b440 (gp-0x5cb0)        // 0x00595954: sw $zero, -0x5cb0($gp)
    a0 = 0x69 << 16;                                            // 0x00595958: lui $a0, 0x69
    a1 = 0;                                                     // 0x0059595c: move $a1, $zero
    a0 = 0x00694dc0;  // a0 + 0x4dc0                            // 0x00595960: addiu $a0, $a0, 0x4dc0
    func_00107c70();  // 107c70                                 // 0x00595964: jal 0x107c70
    a2 = 0x27;                                                  // 0x00595968: addiu $a2, $zero, 0x27
    g_0024b43c = 0;  // Global at 0x0024b43c (gp-0x5cb4)        // 0x0059596c: sw $zero, -0x5cb4($gp)
    g_0024b3f4 = 0;  // Global at 0x0024b3f4 (gp-0x5cfc)        // 0x00595970: sw $zero, -0x5cfc($gp)
    g_0024b3f0 = 0;  // Global at 0x0024b3f0 (gp-0x5d00)        // 0x00595974: sw $zero, -0x5d00($gp)
    g_0024b3ec = 0;  // Global at 0x0024b3ec (gp-0x5d04)        // 0x00595978: sw $zero, -0x5d04($gp)
    ra = *(int64_t*)(sp);                                       // 0x0059597c: ld $ra, 0($sp)
    return;                                                     // 0x00595980: jr $ra
    sp = sp + 0x10;                                             // 0x00595984: addiu $sp, $sp, 0x10
}