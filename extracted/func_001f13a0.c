void func_001f13a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x001f13a0: addiu $sp, $sp, -0x90
    v0 = 0xb000 << 16;                                          // 0x001f13a4: lui $v0, 0xb000
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x001f13a8: sd $s7, 0x70($sp)
    v0 = 0xb0001800;  // v0 | 0x1800                            // 0x001f13ac: ori $v0, $v0, 0x1800
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x001f13b0: sd $s6, 0x60($sp)
    s7 = a2;                                                    // 0x001f13b4: move $s7, $a2
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x001f13b8: sd $s5, 0x50($sp)
    s6 = a1;                                                    // 0x001f13bc: move $s6, $a1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x001f13c0: sd $s3, 0x30($sp)
    s5 = 0x8007 << 16;                                          // 0x001f13c4: lui $s5, 0x8007
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x001f13c8: sd $ra, 0x80($sp)
    s3 = a0 & 0xffff;                                           // 0x001f13cc: andi $s3, $a0, 0xffff
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001f13d0: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001f13d4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001f13d8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x001f13dc: sd $s4, 0x40($sp)
    v1 = g_80076700;  // Global at 0x80076700                   // 0x001f13e0: lw $v1, 0x6700($s5)
    s4 = g_b0001800;  // Global at 0xb0001800                   // 0x001f13e4: lw $s4, 0($v0)
    v1 = (v1 < 0x40) ? 1 : 0;                                   // 0x001f13e8: slti $v1, $v1, 0x40
    if (v1 != 0) goto label_0x1f1410;                           // 0x001f13ec: bnez $v1, 0x1f1410
    s3 = s3 + s4;                                               // 0x001f13f0: addu $s3, $s3, $s4
    goto label_0x1f14b0;                                        // 0x001f13f4: b 0x1f14b0
    v0 = -1;                                                    // 0x001f13f8: addiu $v0, $zero, -1
label_0x1f13fc:
    s2 = v1;                                                    // 0x001f13fc: move $s2, $v1
    v0 = v0 << v1;                                              // 0x001f1400: dsllv $v0, $v0, $v1
    v0 = a0 | v0;                                               // 0x001f1404: or $v0, $a0, $v0
    goto label_0x1f1440;                                        // 0x001f1408: b 0x1f1440
    *(uint64_t*)((a1) + 0x6708) = v0;                           // 0x001f140c: sd $v0, 0x6708($a1)
label_0x1f1410:
    a1 = 0x8007 << 16;                                          // 0x001f1410: lui $a1, 0x8007
    v1 = 0;                                                     // 0x001f1414: move $v1, $zero
    a0 = g_80076708;  // Global at 0x80076708                   // 0x001f1418: ld $a0, 0x6708($a1)
    v0 = (unsigned)a0 >> v1;                                    // 0x001f141c: dsrlv $v0, $a0, $v1
label_0x1f1420:
    v0 = v0 & 1;                                                // 0x001f1420: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x1f13fc;                           // 0x001f1424: beqz $v0, 0x1f13fc
    v0 = 1;                                                     // 0x001f1428: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x001f142c: addiu $v1, $v1, 1
    v0 = (v1 < 0x40) ? 1 : 0;                                   // 0x001f1430: slti $v0, $v1, 0x40
    if (v0 != 0) goto label_0x1f1420;                           // 0x001f1434: bnez $v0, 0x1f1420
    v0 = (unsigned)a0 >> v1;                                    // 0x001f1438: dsrlv $v0, $a0, $v1
    s2 = -1;                                                    // 0x001f143c: addiu $s2, $zero, -1
label_0x1f1440:
    if (s2 < 0) goto label_0x1f14b0;                            // 0x001f1440: bltz $s2, 0x1f14b0
    v0 = s2;                                                    // 0x001f1444: move $v0, $s2
    s1 = gp;                                                    // 0x001f1448: move $s1, $gp
    a1 = s3;                                                    // 0x001f144c: move $a1, $s3
    func_00076058();  // 76058                                  // 0x001f1450: jal 0x76058
    a0 = s4;                                                    // 0x001f1454: move $a0, $s4
    a0 = 0x14;                                                  // 0x001f1458: addiu $a0, $zero, 0x14
    t0 = 0x8007 << 16;                                          // 0x001f145c: lui $t0, 0x8007
    v0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x001f1460: mult $v0, $v0, $a0
    v1 = 0x80076740;  // t0 + 0x6740                            // 0x001f1464: addiu $v1, $t0, 0x6740
    a1 = *(int32_t*)((s5) + 0x6700);                            // 0x001f1468: lw $a1, 0x6700($s5)
    s0 = 0x80076744;  // v1 + 4                                 // 0x001f146c: addiu $s0, $v1, 4
    a1 = a1 + 1;                                                // 0x001f1470: addiu $a1, $a1, 1
    a0 = v0 + v1;                                               // 0x001f1474: addu $a0, $v0, $v1
    a3 = v1 + v0;                                               // 0x001f1478: addu $a3, $v1, $v0
    s0 = v0 + s0;                                               // 0x001f147c: addu $s0, $v0, $s0
    *(uint16_t*)((a0) + 2) = s4;                                // 0x001f1480: sh $s4, 2($a0)
    *(uint16_t*)(a0) = s3;                                      // 0x001f1484: sh $s3, 0($a0)
    a2 = a3;                                                    // 0x001f1488: move $a2, $a3
    *(uint32_t*)(s0) = s2;                                      // 0x001f148c: sw $s2, 0($s0)
    v1 = a2;                                                    // 0x001f1490: move $v1, $a2
    *(uint32_t*)((a3) + 0x10) = s1;                             // 0x001f1494: sw $s1, 0x10($a3)
    a0 = g_80076740;  // Global at 0x80076740                   // 0x001f1498: lhu $a0, 0x6740($t0)
    *(uint32_t*)((a2) + 8) = s6;                                // 0x001f149c: sw $s6, 8($a2)
    *(uint32_t*)((v1) + 0xc) = s7;                              // 0x001f14a0: sw $s7, 0xc($v1)
    func_00076460();  // 76460                                  // 0x001f14a4: jal 0x76460
    *(uint32_t*)((s5) + 0x6700) = a1;                           // 0x001f14a8: sw $a1, 0x6700($s5)
    v0 = *(int32_t*)(s0);                                       // 0x001f14ac: lw $v0, 0($s0)
label_0x1f14b0:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x001f14b0: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x001f14b4: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x001f14b8: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x001f14bc: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x001f14c0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x001f14c4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001f14c8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x001f14cc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001f14d0: ld $s0, 0($sp)
    return;                                                     // 0x001f14d4: jr $ra
    sp = sp + 0x90;                                             // 0x001f14d8: addiu $sp, $sp, 0x90
}