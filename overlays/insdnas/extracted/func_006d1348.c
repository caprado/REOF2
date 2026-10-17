void func_006d1348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d1348: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006d134c: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x006d1350: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006d1354: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d1358: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006d135c: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d1360: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d1364: sd $ra, 0x48($sp)
    *(float*)((sp) + 0x60) = FPU_F22;  // Store float           // 0x006d1368: swc1 $f22, 0x60($sp)
    *(float*)((sp) + 0x58) = FPU_F21;  // Store float           // 0x006d136c: swc1 $f21, 0x58($sp)
    *(float*)((sp) + 0x50) = FPU_F20;  // Store float           // 0x006d1370: swc1 $f20, 0x50($sp)
    v1 = 0x6d << 16;                                            // 0x006d1374: lui $v1, 0x6d
    v1 = 0x006d13c0;  // v1 + 0x13c0                            // 0x006d1378: addiu $v1, $v1, 0x13c0
    v0 = g_006d13c0;  // Global at 0x006d13c0                   // 0x006d137c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d13a0;                           // 0x006d1380: bnez $v0, 0x6d13a0
    /* nop */                                                   // 0x006d1384: nop 
    a0 = 0x6d << 16;                                            // 0x006d1388: lui $a0, 0x6d
    a0 = 0x006d13d4;  // a0 + 0x13d4                            // 0x006d138c: addiu $a0, $a0, 0x13d4
    a3 = g_006d13c8;  // Global at 0x006d13c8                   // 0x006d1390: lw $a3, 8($v1)
    a1 = g_006d13cc;  // Global at 0x006d13cc                   // 0x006d1394: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d1398: jal 0x6cfda8
    a2 = g_006d13c4;  // Global at 0x006d13c4                   // 0x006d139c: lw $a2, 4($v1)
label_0x6d13a0:
    goto label_0x6d13d4;                                        // 0x006d13a0: b 0x6d13d4
    /* nop */                                                   // 0x006d13a4: nop 
    t8 = k1 + t2;                                               // 0x006d13a8: add $t8, $k1, $t2
    *(uint8_t*)((t6) + -0x72bf) = s1;                           // 0x006d13ac: sb $s1, -0x72bf($t6)
    gp = *(int64_t*)((t1) + -0x1c19);                           // 0x006d13b0: ld $gp, -0x1c19($t1)
    s4 = t9 + 0x46f8;                                           // 0x006d13b4: addiu $s4, $t9, 0x46f8
    k0 = t6 + -0x37a8;                                          // 0x006d13b8: addiu $k0, $t6, -0x37a8
    func_030a072c();  // 30a072c                                // 0x006d13bc: jal 0x30a072c
    /* nop */                                                   // 0x006d13c0: nop 
    if (0 <= 0) { s3 = ((unsigned)0 < (unsigned)0x3e00) ? 1 : 0; goto label_0x6b20d4; }  // 0x006d13c4: blezl $zero, 0x6b20d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d13c8: sltiu $s3, $zero, 0x3e00
    if (0 <= 0) { goto label_0x6b1efc; }                        // 0x006d13cc: blezl $zero, 0x6b1efc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d13d0: nop 
label_0x6d13d4:
    func_006d0fa8();  // 6d0fa8                                 // 0x006d13d4: jal 0x6d0fa8
    /* swl $t8, 0x14c0($t6) */                                  // 0x006d13d8: swl $t8, 0x14c0($t6)
    /* .word 0x49f803e9 (not an instruction) */                 // 0x006d13dc: .word 0x49f803e9
    /* swr $t8, 0x30fd($s7) */                                  // 0x006d13e0: swr $t8, 0x30fd($s7)
    return func_07e01f34();  // Tail call                       // 0x006d13e4: j 0x7e01f34
    if (t0 > 0) goto label_0x6de1f4;                            // 0x006d13e8: bgtz $t0, 0x6de1f4
    return func_07e05fb4();  // Tail call                       // 0x006d13ec: j 0x7e05fb4
    if (t0 > 0) goto label_0x6de1fc;                            // 0x006d13f0: bgtz $t0, 0x6de1fc
    func_006d1178();  // 6d1178                                 // 0x006d13f4: jal 0x6d1178
    /* ldl $t8, 0x15c0($t6) */                                  // 0x006d13f8: ldl $t8, 0x15c0($t6)
    /* .word 0x49f807f7 (not an instruction) */                 // 0x006d13fc: .word 0x49f807f7
    *(uint8_t*)((a3) + -0x7b01) = t8;                           // 0x006d1400: sb $t8, -0x7b01($a3)
    a2 = ra - t8;                                               // 0x006d1404: sub $a2, $ra, $t8
    *(uint8_t*)((t7) + -0x7b04) = t8;                           // 0x006d1408: sb $t8, -0x7b04($t7)
    a2 = (s7 < t8) ? 1 : 0;                                     // 0x006d140c: slt $a2, $s7, $t8
    /* swl $t8, -0x7b03($ra) */                                 // 0x006d1410: swl $t8, -0x7b03($ra)
    /* swl $t8, -0x7b13($s7) */                                 // 0x006d1414: swl $t8, -0x7b13($s7)
    *(uint32_t*)((t7) + -0x7b16) = t8;                          // 0x006d1418: sw $t8, -0x7b16($t7)
    *(uint32_t*)((a3) + -0x7b15) = t8;                          // 0x006d141c: sw $t8, -0x7b15($a3)
    *(uint32_t*)((ra) + -0x7b18) = t8;                          // 0x006d1420: sw $t8, -0x7b18($ra)
    *(uint32_t*)((s7) + -0x7b17) = t8;                          // 0x006d1424: sw $t8, -0x7b17($s7)
    s6 = a3 + t8;  // 64-bit                                    // 0x006d1428: daddu $s6, $a3, $t8
    s6 = t7 + t8;  // 64-bit                                    // 0x006d142c: dadd $s6, $t7, $t8
    return func_0fe2d7bc();  // Tail call                       // 0x006d1430: j 0xfe2d7bc
    return func_0be2d7b8();  // Tail call                       // 0x006d1434: j 0xbe2d7b8
    func_07e2d7a4();  // 7e2d7a4                                // 0x006d1438: jal 0x7e2d7a4
    func_03e2d7a0();  // 3e2d7a0                                // 0x006d143c: jal 0x3e2d7a0
    func_0fe2d7ac();  // fe2d7ac                                // 0x006d1440: jal 0xfe2d7ac
    func_0be2d7a8();  // be2d7a8                                // 0x006d1444: jal 0xbe2d7a8
    a3 = s0 + 0x3212;                                           // 0x006d1448: daddi $a3, $s0, 0x3212
    /* .word 0x49f8b6ed (not an instruction) */                 // 0x006d144c: .word 0x49f8b6ed
    return func_07e05fb4();  // Tail call                       // 0x006d1450: j 0x7e05fb4
    return func_07e05fb4();  // Tail call                       // 0x006d1454: j 0x7e05fb4
    return func_07e05fb4();  // Tail call                       // 0x006d1458: j 0x7e05fb4
    /* ldl $a3, 0x1217($zero) */                                // 0x006d145c: ldl $a3, 0x1217($zero)
    /* .word 0x43073212 (not an instruction) */                 // 0x006d1460: .word 0x43073212
    if (t7 > 0) goto label_0x6de45c;                            // 0x006d1464: bgtz $t7, 0x6de45c
    return func_02d8ac48();  // Tail call                       // 0x006d1468: j 0x2d8ac48
    a3 = (0 < 0x2312) ? 1 : 0;                                  // 0x006d146c: slti $a3, $zero, 0x2312
    /* lwl $t0, 0x53ed($v0) */                                  // 0x006d1470: lwl $t0, 0x53ed($v0)
    /* swl $t0, 0x14c0($t3) */                                  // 0x006d1474: swl $t0, 0x14c0($t3)
    return func_02ecadb4();  // Tail call                       // 0x006d1478: j 0x2ecadb4
    /* lwl $s0, 0x53ed($v0) */                                  // 0x006d147c: lwl $s0, 0x53ed($v0)
    return func_05e05f00();  // Tail call                       // 0x006d1480: j 0x5e05f00
    return func_02dcafb4();  // Tail call                       // 0x006d1484: j 0x2dcafb4
    /* lwl $t8, 0x53ed($v0) */                                  // 0x006d1488: lwl $t8, 0x53ed($v0)
    if (v1 <= 0) goto label_0x6dc444;                           // 0x006d148c: blez $v1, 0x6dc444
    func_006d36a0();  // 6d36a0                                 // 0x006d1490: jal 0x6d36a0
    return func_07e05fb4();  // Tail call                       // 0x006d1494: j 0x7e05fb4
    /* lwl $t8, 0x53ed($ra) */                                  // 0x006d1498: lwl $t8, 0x53ed($ra)
    /* lwl $t8, 0x51cd($t7) */                                  // 0x006d149c: lwl $t8, 0x51cd($t7)
    if (t6 <= 0) { if (t7 <= 0) goto label_0x6ddc58; goto label_0x6d6bd4; }  // 0x006d14a0: blezl $t6, 0x6d6bd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d14a4: blez $t7, 0x6ddc58
    return func_07e05fb4();  // Tail call                       // 0x006d14a8: j 0x7e05fb4
    return func_07e05fb4();  // Tail call                       // 0x006d14ac: j 0x7e05fb4
    if (ra > 0) goto label_0x6e5c6c;                            // 0x006d14b0: bgtz $ra, 0x6e5c6c
    if (a3 > 0) goto label_0x6e5c74;                            // 0x006d14b4: bgtz $a3, 0x6e5c74
    return func_0561476c();  // Tail call                       // 0x006d14b8: j 0x561476c
    return func_07e14624();  // Tail call                       // 0x006d14bc: j 0x7e14624
    return func_0fc14fb4();  // Tail call                       // 0x006d14c0: j 0xfc14fb4
    return func_07e14ba0();  // Tail call                       // 0x006d14c4: j 0x7e14ba0
    return func_0be0f794();  // Tail call                       // 0x006d14c8: j 0xbe0f794
    if (t7 > 0) goto label_0x6e5c80;                            // 0x006d14cc: bgtz $t7, 0x6e5c80
    return func_07e14624();  // Tail call                       // 0x006d14d0: j 0x7e14624
    return func_0fc14fb4();  // Tail call                       // 0x006d14d4: j 0xfc14fb4
    if (a3 <= 0) { /* ldl $a3, 0x301($t0) */ goto label_0x6d73fc; }  // 0x006d14d8: blezl $a3, 0x6d73fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d14dc: ldl $a3, 0x301($t0)
    /* lwl $t8, -0x4813($ra) */                                 // 0x006d14e0: lwl $t8, -0x4813($ra)
    return func_02d8ac48();  // Tail call                       // 0x006d14e4: j 0x2d8ac48
    a3 = (0 < 0x2312) ? 1 : 0;                                  // 0x006d14e8: slti $a3, $zero, 0x2312
    /* lwl $t0, 0x53ed($v0) */                                  // 0x006d14ec: lwl $t0, 0x53ed($v0)
    return func_05e05f00();  // Tail call                       // 0x006d14f0: j 0x5e05f00
    return func_02ecadb4();  // Tail call                       // 0x006d14f4: j 0x2ecadb4
    /* lwl $s0, 0x53ed($v0) */                                  // 0x006d14f8: lwl $s0, 0x53ed($v0)
    if (v1 <= 0) goto label_0x6dc4b4;                           // 0x006d14fc: blez $v1, 0x6dc4b4
    return func_02dcafb4();  // Tail call                       // 0x006d1500: j 0x2dcafb4
    /* lwl $t8, 0x53ed($v0) */                                  // 0x006d1504: lwl $t8, 0x53ed($v0)
    func_006d36a0();  // 6d36a0                                 // 0x006d1508: jal 0x6d36a0
    return func_07e05fb4();  // Tail call                       // 0x006d150c: j 0x7e05fb4
    /* lwl $t8, 0x53ed($ra) */                                  // 0x006d1510: lwl $t8, 0x53ed($ra)
    /* lwl $t8, 0x51cd($t7) */                                  // 0x006d1514: lwl $t8, 0x51cd($t7)
    t8 = *(vec128_t*)((t6) + 0x15cc);                           // 0x006d1518: lq $t8, 0x15cc($t6)
    if (t7 <= 0) goto label_0x6ddcd0;                           // 0x006d151c: blez $t7, 0x6ddcd0
    return func_07e05fb4();  // Tail call                       // 0x006d1520: j 0x7e05fb4
    return func_07e05fb4();  // Tail call                       // 0x006d1524: j 0x7e05fb4
    if (ra > 0) goto label_0x6e5ce4;                            // 0x006d1528: bgtz $ra, 0x6e5ce4
    if (a3 > 0) goto label_0x6e5cec;                            // 0x006d152c: bgtz $a3, 0x6e5cec
    return func_0561476c();  // Tail call                       // 0x006d1530: j 0x561476c
    return func_07e14624();  // Tail call                       // 0x006d1534: j 0x7e14624
    return func_0fc14fb4();  // Tail call                       // 0x006d1538: j 0xfc14fb4
    return func_07e14ba0();  // Tail call                       // 0x006d153c: j 0x7e14ba0
    return func_0be0f794();  // Tail call                       // 0x006d1540: j 0xbe0f794
    if (t7 > 0) goto label_0x6e5cf8;                            // 0x006d1544: bgtz $t7, 0x6e5cf8
    return func_07e14624();  // Tail call                       // 0x006d1548: j 0x7e14624
    return func_0fc14fb4();  // Tail call                       // 0x006d154c: j 0xfc14fb4
    if (a3 <= 0) { /* ldl $a3, 0x301($t0) */ goto label_0x6d7474; }  // 0x006d1550: blezl $a3, 0x6d7474
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1554: ldl $a3, 0x301($t0)
    /* lwl $t8, -0x4813($ra) */                                 // 0x006d1558: lwl $t8, -0x4813($ra)
    goto label_0x6d158c;                                        // 0x006d155c: b 0x6d158c
    /* nop */                                                   // 0x006d1560: nop 
    *(uint8_t*)((t1) + 0x34a1) = v0;                            // 0x006d1564: sb $v0, 0x34a1($t1)
    ra = t8 + s4;                                               // 0x006d1568: add $ra, $t8, $s4
    s7 = *(int16_t*)((ra) + -0x532d);                           // 0x006d156c: lh $s7, -0x532d($ra)
    s5 = g_0025264b;  // Global at 0x0025264b (gp+0x155b)       // 0x006d1570: lh $s5, 0x155b($gp)
    fp = t8 + s0;                                               // 0x006d1574: add $fp, $t8, $s0
    s6 = *(int32_t*)((fp) + -0x92b);                            // 0x006d1578: lw $s6, -0x92b($fp)
    if (0 <= 0) { s3 = ((unsigned)0 < (unsigned)0x3e01) ? 1 : 0; goto label_0x6e238c; }  // 0x006d157c: blezl $zero, 0x6e238c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1580: sltiu $s3, $zero, 0x3e01
    if (0 <= 0) { goto label_0x6e1db4; }                        // 0x006d1584: blezl $zero, 0x6e1db4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1588: nop 
label_0x6d158c:
    v0 = 0x6d << 16;                                            // 0x006d158c: lui $v0, 0x6d
    v0 = 0x006d157c;  // v0 + 0x157c                            // 0x006d1590: addiu $v0, $v0, 0x157c
    a0 = 0x6d << 16;                                            // 0x006d1594: lui $a0, 0x6d
    a0 = 0x006d155c;  // a0 + 0x155c                            // 0x006d1598: addiu $a0, $a0, 0x155c
    a3 = g_006d1580;  // Global at 0x006d1580                   // 0x006d159c: lw $a3, 4($v0)
    a1 = g_006d1584;  // Global at 0x006d1584                   // 0x006d15a0: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d15a4: jal 0x6cfda8
    a2 = g_006d157c;  // Global at 0x006d157c                   // 0x006d15a8: lw $a2, 0($v0)
    v0 = s4;                                                    // 0x006d15ac: move $v0, $s4
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006d15b0: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006d15b4: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d15b8: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006d15bc: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d15c0: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d15c4: ld $ra, 0x48($sp)
    FPU_F22 = *(float*)((sp) + 0x60);  // Load float            // 0x006d15c8: lwc1 $f22, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 0x58);  // Load float            // 0x006d15cc: lwc1 $f21, 0x58($sp)
    FPU_F20 = *(float*)((sp) + 0x50);  // Load float            // 0x006d15d0: lwc1 $f20, 0x50($sp)
    return;                                                     // 0x006d15d4: jr $ra
    sp = sp + 0x70;                                             // 0x006d15d8: addiu $sp, $sp, 0x70
}