void func_006c1380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c1380: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c1384: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1388: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c138c: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c1390: sd $ra, 0x50($sp)
    s2 = a0;                                                    // 0x006c1394: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c1398: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c139c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c13a0: sd $s0, 0($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c13a4: lw $v0, 0($s2)
    v0 = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x006c13a8: sltu $v0, $v0, $s3
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 0xc); goto label_0x6c13bc; }  // 0x006c13ac: bnezl $v0, 0x6c13bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c13b0: lw $v0, 0xc($s2)
    goto label_0x6c155c;                                        // 0x006c13b4: b 0x6c155c
    v0 = 0;                                                     // 0x006c13b8: move $v0, $zero
label_0x6c13bc:
    v0 = v0 & 2;                                                // 0x006c13bc: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6c155c;                           // 0x006c13c0: beqz $v0, 0x6c155c
    v0 = 6;                                                     // 0x006c13c4: addiu $v0, $zero, 6
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006c13c8: lw $a0, 8($s2)
    if (a0 != 0) goto label_0x6c1400;                           // 0x006c13cc: bnez $a0, 0x6c1400
    s0 = 0x28;                                                  // 0x006c13d0: addiu $s0, $zero, 0x28
    s4 = 0;                                                     // 0x006c13d4: move $s4, $zero
    s0 = lo = (uint64_t)s3 * s0; hi = high32;                   // 0x006c13d8: mult $s0, $s3, $s0
    func_006e0128();  // 6e0128                                 // 0x006c13dc: jal 0x6e0128
    a0 = s0;                                                    // 0x006c13e0: move $a0, $s0
    s1 = v0;                                                    // 0x006c13e4: move $s1, $v0
    a2 = s0;                                                    // 0x006c13e8: move $a2, $s0
    a0 = s1;                                                    // 0x006c13ec: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006c13f0: jal 0x107c70
    a1 = 0;                                                     // 0x006c13f4: move $a1, $zero
    goto label_0x6c1440;                                        // 0x006c13f8: b 0x6c1440
    /* nop */                                                   // 0x006c13fc: nop 
label_0x6c1400:
    a2 = *(int32_t*)((s2) + 4);                                 // 0x006c1400: lw $a2, 4($s2)
    lo = (uint64_t)s3 * s0; hi = high32;                        // 0x006c1404: mult $s3, $s0
    a1 = lo;                                                    // 0x006c1408: mflo $a1
    lo = (uint64_t)a2 * s0; hi = high32;                        // 0x006c140c: mult $a2, $s0
    a2 = lo;                                                    // 0x006c1410: mflo $a2
    func_006e0150();  // 6e0150                                 // 0x006c1414: jal 0x6e0150
    s4 = 1;                                                     // 0x006c1418: addiu $s4, $zero, 1
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006c141c: lw $a0, 4($s2)
    s1 = v0;                                                    // 0x006c1420: move $s1, $v0
    a1 = 0;                                                     // 0x006c1424: move $a1, $zero
    a2 = s3 - a0;                                               // 0x006c1428: subu $a2, $s3, $a0
    v0 = lo = (uint64_t)a0 * s0; hi = high32;                   // 0x006c142c: mult $v0, $a0, $s0
    lo = (uint64_t)a2 * s0; hi = high32;                        // 0x006c1430: mult $a2, $s0
    a2 = lo;                                                    // 0x006c1434: mflo $a2
    func_00107c70();  // 107c70                                 // 0x006c1438: jal 0x107c70
    a0 = v0 + s1;                                               // 0x006c143c: addu $a0, $v0, $s1
label_0x6c1440:
    if (s1 != 0) { a1 = *(int32_t*)((s2) + 8); goto label_0x6c1450; }  // 0x006c1440: bnezl $s1, 0x6c1450
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1444: lw $a1, 8($s2)
    goto label_0x6c155c;                                        // 0x006c1448: b 0x6c155c
    v0 = 5;                                                     // 0x006c144c: addiu $v0, $zero, 5
label_0x6c1450:
    if (a1 == s1) { *(uint32_t*)((s2) + 8) = s1; goto label_0x6c1554; }  // 0x006c1450: beql $a1, $s1, 0x6c1554
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1454: sw $s1, 8($s2)
    if (s4 == 0) goto label_0x6c1550;                           // 0x006c1458: beqz $s4, 0x6c1550
    v0 = 0x28;                                                  // 0x006c145c: addiu $v0, $zero, 0x28
    v1 = *(int32_t*)(s2);                                       // 0x006c1460: lw $v1, 0($s2)
    a2 = 0;                                                     // 0x006c1464: move $a2, $zero
    a0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x006c1468: mult $a0, $v1, $v0
    if (v1 == 0) goto label_0x6c1550;                           // 0x006c146c: beqz $v1, 0x6c1550
    t2 = a0 + a1;                                               // 0x006c1470: addu $t2, $a0, $a1
    t0 = 0xcccc << 16;                                          // 0x006c1474: lui $t0, 0xcccc
    t3 = 0x28;                                                  // 0x006c1478: addiu $t3, $zero, 0x28
    t0 = 0xcccccccd;  // t0 | 0xcccd                            // 0x006c147c: ori $t0, $t0, 0xcccd
    a3 = s1;                                                    // 0x006c1480: move $a3, $s1
    /* nop */                                                   // 0x006c1484: nop 
label_0x6c1488:
    v1 = *(int32_t*)((a3) + 0x18);                              // 0x006c1488: lw $v1, 0x18($a3)
    v0 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006c148c: sltu $v0, $v1, $a1
    if (v0 != 0) goto label_0x6c14c0;                           // 0x006c1490: bnez $v0, 0x6c14c0
    t1 = 0x28;                                                  // 0x006c1494: addiu $t1, $zero, 0x28
    v0 = ((unsigned)t2 < (unsigned)v1) ? 1 : 0;                 // 0x006c1498: sltu $v0, $t2, $v1
    if (v0 != 0) goto label_0x6c14c4;                           // 0x006c149c: bnez $v0, 0x6c14c4
    v0 = lo = (uint64_t)a2 * t1; hi = high32;                   // 0x006c14a0: mult $v0, $a2, $t1
    v0 = v1 - a1;                                               // 0x006c14a4: subu $v0, $v1, $a1
    v0 = lo = (uint64_t)v0 * t0; hi = high32;                   // 0x006c14a8: mult $v0, $v0, $t0
    v0 = v0 >> 3;                                               // 0x006c14ac: sra $v0, $v0, 3
    a0 = lo = (uint64_t)v0 * t3; hi = high32;                   // 0x006c14b0: mult $a0, $v0, $t3
    v1 = a0 + s1;                                               // 0x006c14b4: addu $v1, $a0, $s1
    *(uint32_t*)((a3) + 0x18) = v1;                             // 0x006c14b8: sw $v1, 0x18($a3)
    t1 = 0x28;                                                  // 0x006c14bc: addiu $t1, $zero, 0x28
label_0x6c14c0:
    v0 = lo = (uint64_t)a2 * t1; hi = high32;                   // 0x006c14c0: mult $v0, $a2, $t1
label_0x6c14c4:
    a0 = v0 + s1;                                               // 0x006c14c4: addu $a0, $v0, $s1
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x006c14c8: lw $v1, 0x1c($a0)
    v0 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006c14cc: sltu $v0, $v1, $a1
    if (v0 != 0) { t1 = 0x28; goto label_0x6c1500; }            // 0x006c14d0: bnezl $v0, 0x6c1500
    /* (delay slot executed only when the branch above is taken) */  // 0x006c14d4: addiu $t1, $zero, 0x28
    v0 = ((unsigned)t2 < (unsigned)v1) ? 1 : 0;                 // 0x006c14d8: sltu $v0, $t2, $v1
    if (v0 != 0) { t1 = 0x28; goto label_0x6c1500; }            // 0x006c14dc: bnezl $v0, 0x6c1500
    /* (delay slot executed only when the branch above is taken) */  // 0x006c14e0: addiu $t1, $zero, 0x28
    v0 = v1 - a1;                                               // 0x006c14e4: subu $v0, $v1, $a1
    v0 = lo = (uint64_t)v0 * t0; hi = high32;                   // 0x006c14e8: mult $v0, $v0, $t0
    v0 = v0 >> 3;                                               // 0x006c14ec: sra $v0, $v0, 3
    t4 = lo = (uint64_t)v0 * t1; hi = high32;                   // 0x006c14f0: mult $t4, $v0, $t1
    v1 = t4 + s1;                                               // 0x006c14f4: addu $v1, $t4, $s1
    *(uint32_t*)((a0) + 0x1c) = v1;                             // 0x006c14f8: sw $v1, 0x1c($a0)
    t1 = 0x28;                                                  // 0x006c14fc: addiu $t1, $zero, 0x28
label_0x6c1500:
    v0 = lo = (uint64_t)a2 * t1; hi = high32;                   // 0x006c1500: mult $v0, $a2, $t1
    a0 = v0 + s1;                                               // 0x006c1504: addu $a0, $v0, $s1
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x006c1508: lw $v1, 0x20($a0)
    v0 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006c150c: sltu $v0, $v1, $a1
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x6c1540; } // 0x006c1510: bnezl $v0, 0x6c1540
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1514: lw $v0, 0($s2)
    v0 = ((unsigned)t2 < (unsigned)v1) ? 1 : 0;                 // 0x006c1518: sltu $v0, $t2, $v1
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x6c1540; } // 0x006c151c: bnezl $v0, 0x6c1540
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1520: lw $v0, 0($s2)
    v0 = v1 - a1;                                               // 0x006c1524: subu $v0, $v1, $a1
    v0 = lo = (uint64_t)v0 * t0; hi = high32;                   // 0x006c1528: mult $v0, $v0, $t0
    v0 = v0 >> 3;                                               // 0x006c152c: sra $v0, $v0, 3
    t4 = lo = (uint64_t)v0 * t1; hi = high32;                   // 0x006c1530: mult $t4, $v0, $t1
    v1 = t4 + s1;                                               // 0x006c1534: addu $v1, $t4, $s1
    *(uint32_t*)((a0) + 0x20) = v1;                             // 0x006c1538: sw $v1, 0x20($a0)
    v0 = *(int32_t*)(s2);                                       // 0x006c153c: lw $v0, 0($s2)
label_0x6c1540:
    a2 = a2 + 1;                                                // 0x006c1540: addiu $a2, $a2, 1
    v0 = ((unsigned)a2 < (unsigned)v0) ? 1 : 0;                 // 0x006c1544: sltu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6c1488;                           // 0x006c1548: bnez $v0, 0x6c1488
    a3 = a3 + 0x28;                                             // 0x006c154c: addiu $a3, $a3, 0x28
label_0x6c1550:
    *(uint32_t*)((s2) + 8) = s1;                                // 0x006c1550: sw $s1, 8($s2)
label_0x6c1554:
    v0 = 0;                                                     // 0x006c1554: move $v0, $zero
    *(uint32_t*)((s2) + 4) = s3;                                // 0x006c1558: sw $s3, 4($s2)
label_0x6c155c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c155c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c1560: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c1564: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c1568: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c156c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1570: ld $s0, 0($sp)
    return;                                                     // 0x006c1574: jr $ra
    sp = sp + 0x60;                                             // 0x006c1578: addiu $sp, $sp, 0x60
}