void func_005ac770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ac770: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005ac774: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ac778: sd $ra, 0x10($sp)
    v0 = 4;                                                     // 0x005ac77c: addiu $v0, $zero, 4
    *(vec128_t*)(sp) = s0;                                      // 0x005ac780: sq $s0, 0($sp)
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005ac784: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x005ac788: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005ac78c: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005ac790: lui $at, 0x63
    g_0062ddf0 = v0;  // Global at 0x0062ddf0                   // 0x005ac794: sb $v0, -0x2210($at)
    at = 0x63 << 16;                                            // 0x005ac798: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005ac79c: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005ac7a0: lui $at, 0x63
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005ac7a4: sb $zero, -0x21ff($at)
    at = 0x63 << 16;                                            // 0x005ac7a8: lui $at, 0x63
    func_005a2ca0();  // 5a2ca0                                 // 0x005ac7ac: jal 0x5a2ca0
    g_0062e23c = 0;  // Global at 0x0062e23c                    // 0x005ac7b0: sb $zero, -0x1dc4($at)
    a0 = 0x63 << 16;                                            // 0x005ac7b4: lui $a0, 0x63
    func_00545b60();  // 545b60                                 // 0x005ac7b8: jal 0x545b60
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005ac7bc: addiu $a0, $a0, -0x2210
    at = 0x63 << 16;                                            // 0x005ac7c0: lui $at, 0x63
    a1 = 0x5b << 16;                                            // 0x005ac7c4: lui $a1, 0x5b
    g_0062e248 = 0;  // Global at 0x0062e248                    // 0x005ac7c8: sh $zero, -0x1db8($at)
    v0 = 0x3c;                                                  // 0x005ac7cc: addiu $v0, $zero, 0x3c
    at = 0x63 << 16;                                            // 0x005ac7d0: lui $at, 0x63
    v1 = 1;                                                     // 0x005ac7d4: addiu $v1, $zero, 1
    g_0062e246 = 0;  // Global at 0x0062e246                    // 0x005ac7d8: sh $zero, -0x1dba($at)
    a1 = 0x005aee00;  // a1 + -0x1200                           // 0x005ac7dc: addiu $a1, $a1, -0x1200
    at = 0x63 << 16;                                            // 0x005ac7e0: lui $at, 0x63
    g_0062e76c = v0;  // Global at 0x0062e76c                   // 0x005ac7e4: sw $v0, -0x1894($at)
    v0 = 0x14;                                                  // 0x005ac7e8: addiu $v0, $zero, 0x14
    at = 0x63 << 16;                                            // 0x005ac7ec: lui $at, 0x63
    g_0062e770 = v0;  // Global at 0x0062e770                   // 0x005ac7f0: sw $v0, -0x1890($at)
    at = 0x63 << 16;                                            // 0x005ac7f4: lui $at, 0x63
    g_0062e765 = v1;  // Global at 0x0062e765                   // 0x005ac7f8: sb $v1, -0x189b($at)
    at = 0x63 << 16;                                            // 0x005ac7fc: lui $at, 0x63
    g_0062e244 = v1;  // Global at 0x0062e244                   // 0x005ac800: sb $v1, -0x1dbc($at)
    at = 0x63 << 16;                                            // 0x005ac804: lui $at, 0x63
    g_0062e768 = 0;  // Global at 0x0062e768                    // 0x005ac808: sw $zero, -0x1898($at)
    at = 0x63 << 16;                                            // 0x005ac80c: lui $at, 0x63
    g_0062e767 = 0;  // Global at 0x0062e767                    // 0x005ac810: sb $zero, -0x1899($at)
    at = 0x63 << 16;                                            // 0x005ac814: lui $at, 0x63
    s0 = g_0062d880;  // Global at 0x0062d880                   // 0x005ac818: lbu $s0, -0x2780($at)
    func_0055b640();  // 55b640                                 // 0x005ac81c: jal 0x55b640
    a0 = s0;                                                    // 0x005ac820: move $a0, $s0
    a1 = 0x5b << 16;                                            // 0x005ac824: lui $a1, 0x5b
    a0 = s0 & 0xffff;                                           // 0x005ac828: andi $a0, $s0, 0xffff
    func_0055a320();  // 55a320                                 // 0x005ac82c: jal 0x55a320
    a1 = 0x005aef30;  // a1 + -0x10d0                           // 0x005ac830: addiu $a1, $a1, -0x10d0
    a1 = 0x5b << 16;                                            // 0x005ac834: lui $a1, 0x5b
    a0 = s0 & 0xffff;                                           // 0x005ac838: andi $a0, $s0, 0xffff
    func_0055c350();  // 55c350                                 // 0x005ac83c: jal 0x55c350
    a1 = 0x005aefb0;  // a1 + -0x1050                           // 0x005ac840: addiu $a1, $a1, -0x1050
    a1 = 0x5b << 16;                                            // 0x005ac844: lui $a1, 0x5b
    a0 = s0 & 0xffff;                                           // 0x005ac848: andi $a0, $s0, 0xffff
    func_0055edd0();  // 55edd0                                 // 0x005ac84c: jal 0x55edd0
    a1 = 0x005af010;  // a1 + -0xff0                            // 0x005ac850: addiu $a1, $a1, -0xff0
    a1 = 0x5b << 16;                                            // 0x005ac854: lui $a1, 0x5b
    a0 = s0 & 0xffff;                                           // 0x005ac858: andi $a0, $s0, 0xffff
    func_0055a840();  // 55a840                                 // 0x005ac85c: jal 0x55a840
    a1 = 0x005af100;  // a1 + -0xf00                            // 0x005ac860: addiu $a1, $a1, -0xf00
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ac864: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ac868: lq $s0, 0($sp)
    return;                                                     // 0x005ac86c: jr $ra
    sp = sp + 0x20;                                             // 0x005ac870: addiu $sp, $sp, 0x20
}