void func_0057f250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057f250: addiu $sp, $sp, -0x20
    a1 = 0x5f << 16;                                            // 0x0057f254: lui $a1, 0x5f
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057f258: sd $ra, 0x10($sp)
    at = 1 << 16;                                               // 0x0057f25c: lui $at, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0057f260: sq $s0, 0($sp)
    a1 = 0x005f3138;  // a1 + 0x3138                            // 0x0057f264: addiu $a1, $a1, 0x3138
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f268: lw $v0, -0x5d74($gp)
    *(uint32_t*)(v0) = 0;                                       // 0x0057f26c: sw $zero, 0($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f270: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x186) = a0;                             // 0x0057f274: sb $a0, 0x186($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f278: lw $v0, -0x5d74($gp)
    *(uint16_t*)((v0) + 0x188) = 0;                             // 0x0057f27c: sh $zero, 0x188($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f280: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x17f) = 0;                              // 0x0057f284: sb $zero, 0x17f($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f288: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x0057f28c: sw $zero, 8($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f290: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 0xc) = 0;                               // 0x0057f294: sw $zero, 0xc($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f298: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x0057f29c: sw $zero, 4($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f2a0: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x0057f2a4: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x271c) = 0;                            // 0x0057f2a8: sb $zero, -0x271c($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f2ac: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f2b0: lui $at, 1
    at = v0 + at;                                               // 0x0057f2b4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2740) = 0;                           // 0x0057f2b8: sh $zero, -0x2740($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f2bc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f2c0: lui $at, 1
    at = v0 + at;                                               // 0x0057f2c4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2744) = 0;                           // 0x0057f2c8: sh $zero, -0x2744($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f2cc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f2d0: lui $at, 1
    at = v0 + at;                                               // 0x0057f2d4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x273e) = 0;                           // 0x0057f2d8: sh $zero, -0x273e($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f2dc: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f2e0: lui $at, 1
    at = v0 + at;                                               // 0x0057f2e4: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2742) = 0;                           // 0x0057f2e8: sh $zero, -0x2742($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f2ec: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f2f0: lui $at, 1
    *(uint16_t*)((v0) + 0x18) = 0;                              // 0x0057f2f4: sh $zero, 0x18($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f2f8: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x0057f2fc: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2738) = 0;                           // 0x0057f300: sh $zero, -0x2738($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f304: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f308: lui $at, 1
    at = v0 + at;                                               // 0x0057f30c: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x2734) = 0;                            // 0x0057f310: sb $zero, -0x2734($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f314: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f318: lui $at, 1
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x0057f31c: sw $zero, 0x1c($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f320: lw $v0, -0x5d74($gp)
    at = v0 + at;                                               // 0x0057f324: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x2770) = 0;                           // 0x0057f328: sh $zero, -0x2770($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f32c: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f330: lui $at, 1
    at = v0 + at;                                               // 0x0057f334: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x276e) = 0;                            // 0x0057f338: sb $zero, -0x276e($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f33c: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f340: lui $at, 1
    at = v0 + at;                                               // 0x0057f344: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x276c) = 0;                           // 0x0057f348: sh $zero, -0x276c($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f34c: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f350: lui $at, 1
    at = v0 + at;                                               // 0x0057f354: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x276a) = 0;                           // 0x0057f358: sh $zero, -0x276a($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f35c: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x18b) = 0;                              // 0x0057f360: sb $zero, 0x18b($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f364: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x18c) = 0;                              // 0x0057f368: sb $zero, 0x18c($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f36c: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x18d) = 0;                              // 0x0057f370: sb $zero, 0x18d($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f374: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x14) = 0;                               // 0x0057f378: sb $zero, 0x14($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f37c: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x17c) = 0;                              // 0x0057f380: sb $zero, 0x17c($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f384: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x17e) = 0;                              // 0x0057f388: sb $zero, 0x17e($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f38c: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x17d) = 0;                              // 0x0057f390: sb $zero, 0x17d($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f394: lw $v0, -0x5d74($gp)
    *(uint16_t*)((v0) + 0x12) = 0;                              // 0x0057f398: sh $zero, 0x12($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f39c: lw $v0, -0x5d74($gp)
    func_0010ac68();  // 10ac68                                 // 0x0057f3a0: jal 0x10ac68
    a0 = v0 + 0x2a3;                                            // 0x0057f3a4: addiu $a0, $v0, 0x2a3
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f3a8: lw $v0, -0x5d74($gp)
    a1 = 0x5f << 16;                                            // 0x0057f3ac: lui $a1, 0x5f
    a1 = 0x005f3140;  // a1 + 0x3140                            // 0x0057f3b0: addiu $a1, $a1, 0x3140
    func_0010ac68();  // 10ac68                                 // 0x0057f3b4: jal 0x10ac68
    a0 = v0 + 0x2b3;                                            // 0x0057f3b8: addiu $a0, $v0, 0x2b3
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f3bc: lw $v0, -0x5d74($gp)
    a1 = 0x5f << 16;                                            // 0x0057f3c0: lui $a1, 0x5f
    a1 = 0x005f3148;  // a1 + 0x3148                            // 0x0057f3c4: addiu $a1, $a1, 0x3148
    func_0010ac68();  // 10ac68                                 // 0x0057f3c8: jal 0x10ac68
    a0 = v0 + 0x193;                                            // 0x0057f3cc: addiu $a0, $v0, 0x193
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f3d0: lw $v0, -0x5d74($gp)
    a1 = 0x5f << 16;                                            // 0x0057f3d4: lui $a1, 0x5f
    a1 = 0x005f3150;  // a1 + 0x3150                            // 0x0057f3d8: addiu $a1, $a1, 0x3150
    func_0010ac68();  // 10ac68                                 // 0x0057f3dc: jal 0x10ac68
    a0 = v0 + 0x1a3;                                            // 0x0057f3e0: addiu $a0, $v0, 0x1a3
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f3e4: lw $v0, -0x5d74($gp)
    v1 = 3;                                                     // 0x0057f3e8: addiu $v1, $zero, 3
    *(uint16_t*)((v0) + 0x124) = 0;                             // 0x0057f3ec: sh $zero, 0x124($v0)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f3f0: lw $a0, -0x5d74($gp)
    v0 = *(int16_t*)((a0) + 0x124);                             // 0x0057f3f4: lh $v0, 0x124($a0)
    v0 = v0 + a0;                                               // 0x0057f3f8: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0x168) = v1;                             // 0x0057f3fc: sb $v1, 0x168($v0)
    s0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f400: lw $s0, -0x5d74($gp)
    func_00583b20();  // 583b20                                 // 0x0057f404: jal 0x583b20
    a0 = s0 + 0x2a3;                                            // 0x0057f408: addiu $a0, $s0, 0x2a3
    v1 = *(int16_t*)((s0) + 0x124);                             // 0x0057f40c: lh $v1, 0x124($s0)
    v1 = v1 << 2;                                               // 0x0057f410: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x0057f414: addu $v1, $v1, $s0
    *(uint32_t*)((v1) + 0x128) = v0;                            // 0x0057f418: sw $v0, 0x128($v1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f41c: lw $v0, -0x5d74($gp)
    func_00583b20();  // 583b20                                 // 0x0057f420: jal 0x583b20
    a0 = v0 + 0x193;                                            // 0x0057f424: addiu $a0, $v0, 0x193
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f428: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0x120) = v0;                            // 0x0057f42c: sw $v0, 0x120($v1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f430: lw $v0, -0x5d74($gp)
    func_00583b20();  // 583b20                                 // 0x0057f434: jal 0x583b20
    a0 = v0 + 0x2b3;                                            // 0x0057f438: addiu $a0, $v0, 0x2b3
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f43c: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0x178) = v0;                            // 0x0057f440: sw $v0, 0x178($v1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f444: lw $v0, -0x5d74($gp)
    func_00583760();  // 583760                                 // 0x0057f448: jal 0x583760
    a0 = *(uint8_t*)((v0) + 0x17c);                             // 0x0057f44c: lbu $a0, 0x17c($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f450: lw $v0, -0x5d74($gp)
    a1 = 0;                                                     // 0x0057f454: move $a1, $zero
    a2 = 0x108;                                                 // 0x0057f458: addiu $a2, $zero, 0x108
    func_00107c70();  // 107c70                                 // 0x0057f45c: jal 0x107c70
    a0 = v0 + 0x1120;                                           // 0x0057f460: addiu $a0, $v0, 0x1120
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f464: lw $v0, -0x5d74($gp)
    at = 0 | 0xfac1;                                            // 0x0057f468: ori $at, $zero, 0xfac1
    a1 = 0;                                                     // 0x0057f46c: move $a1, $zero
    a2 = 0x100;                                                 // 0x0057f470: addiu $a2, $zero, 0x100
    *(uint8_t*)((v0) + 0x18e) = 0;                              // 0x0057f474: sb $zero, 0x18e($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f478: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x18f) = 0;                              // 0x0057f47c: sb $zero, 0x18f($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f480: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x190) = 0;                              // 0x0057f484: sb $zero, 0x190($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f488: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x191) = 0;                              // 0x0057f48c: sb $zero, 0x191($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f490: lw $v0, -0x5d74($gp)
    *(uint8_t*)((v0) + 0x192) = 0;                              // 0x0057f494: sb $zero, 0x192($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f498: lw $v0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x0057f49c: jal 0x107c70
    a0 = v0 + at;                                               // 0x0057f4a0: addu $a0, $v0, $at
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057f4a4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057f4a8: lq $s0, 0($sp)
    return;                                                     // 0x0057f4ac: jr $ra
    sp = sp + 0x20;                                             // 0x0057f4b0: addiu $sp, $sp, 0x20
}