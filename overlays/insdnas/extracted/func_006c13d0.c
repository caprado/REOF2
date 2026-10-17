void func_006c13d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c13d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c13d4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c13d8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c13dc: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006c13e0: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c13e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c13e8: sd $ra, 0x18($sp)
    a3 = *(int32_t*)((s1) + 4);                                 // 0x006c13ec: lw $a3, 4($s1)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006c13f0: lw $v1, 4($s2)
    v0 = (a3 < v1) ? 1 : 0;                                     // 0x006c13f4: slt $v0, $a3, $v1
    if (v0 == 0) { a1 = *(int32_t*)((s1) + 8); goto label_0x6c1450; }  // 0x006c13f8: beqzl $v0, 0x6c1450
    /* (delay slot executed only when the branch above is taken) */  // 0x006c13fc: lw $a1, 8($s1)
    v0 = *(int32_t*)(s1);                                       // 0x006c1400: lw $v0, 0($s1)
    s0 = v1;                                                    // 0x006c1404: move $s0, $v1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c1408: slt $v0, $v0, $s0
    if (v0 == 0) { a0 = *(int32_t*)((s1) + 8); goto label_0x6c142c; }  // 0x006c140c: beqzl $v0, 0x6c142c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1410: lw $a0, 8($s1)
    func_006bedd0();  // 6bedd0                                 // 0x006c1414: jal 0x6bedd0
    a0 = s0 + 1;                                                // 0x006c1418: addiu $a0, $s0, 1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c1560; } // 0x006c141c: bnezl $v0, 0x6c1560
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1420: ld $s0, 0($sp)
    a3 = *(int32_t*)((s1) + 4);                                 // 0x006c1424: lw $a3, 4($s1)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006c1428: lw $a0, 8($s1)
label_0x6c142c:
    a2 = s0 - a3;                                               // 0x006c142c: subu $a2, $s0, $a3
    v0 = a3 << 3;                                               // 0x006c1430: sll $v0, $a3, 3
    a2 = a2 << 3;                                               // 0x006c1434: sll $a2, $a2, 3
    a0 = a0 + v0;                                               // 0x006c1438: addu $a0, $a0, $v0
    func_006c8d20();  // 6c8d20                                 // 0x006c143c: jal 0x6c8d20
    a1 = 0;                                                     // 0x006c1440: move $a1, $zero
    *(uint32_t*)((s1) + 4) = s0;                                // 0x006c1444: sw $s0, 4($s1)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006c1448: lw $v1, 4($s2)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006c144c: lw $a1, 8($s1)
label_0x6c1450:
    a3 = 0;                                                     // 0x006c1450: move $a3, $zero
    a2 = *(int32_t*)((s2) + 8);                                 // 0x006c1454: lw $a2, 8($s2)
    if (v1 <= 0) goto label_0x6c14b4;                           // 0x006c1458: blez $v1, 0x6c14b4
    s0 = 0;                                                     // 0x006c145c: move $s0, $zero
    v0 = *(int64_t*)(a2);                                       // 0x006c1460: ld $v0, 0($a2)
    /* nop */                                                   // 0x006c1464: nop 
label_0x6c1468:
    v1 = *(int64_t*)(a1);                                       // 0x006c1468: ld $v1, 0($a1)
    v1 = v1 + v0;  // 64-bit                                    // 0x006c146c: daddu $v1, $v1, $v0
    a0 = v1 + a3;  // 64-bit                                    // 0x006c1470: daddu $a0, $v1, $a3
    a3 = 0;                                                     // 0x006c1474: move $a3, $zero
    *(uint64_t*)(a1) = a0;                                      // 0x006c1478: sd $a0, 0($a1)
    a1 = a1 + 8;                                                // 0x006c147c: addiu $a1, $a1, 8
    a0 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x006c1480: sltu $a0, $a0, $v1
    v0 = *(int64_t*)(a2);                                       // 0x006c1484: ld $v0, 0($a2)
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006c1488: sltu $v1, $v1, $v0
    if (v1 != 0) goto label_0x6c149c;                           // 0x006c148c: bnez $v1, 0x6c149c
    a2 = a2 + 8;                                                // 0x006c1490: addiu $a2, $a2, 8
    if (a0 == 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6c14a4; }  // 0x006c1494: beqzl $a0, 0x6c14a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1498: lw $v0, 4($s2)
label_0x6c149c:
    a3 = 1;                                                     // 0x006c149c: addiu $a3, $zero, 1
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006c14a0: lw $v0, 4($s2)
label_0x6c14a4:
    s0 = s0 + 1;                                                // 0x006c14a4: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006c14a8: slt $v0, $s0, $v0
    if (v0 != 0) { v0 = *(int64_t*)(a2); goto label_0x6c1468; } // 0x006c14ac: bnezl $v0, 0x6c1468
    /* (delay slot executed only when the branch above is taken) */  // 0x006c14b0: ld $v0, 0($a2)
label_0x6c14b4:
    if (a3 == 0) goto label_0x6c155c;                           // 0x006c14b4: beqz $a3, 0x6c155c
    v0 = 0;                                                     // 0x006c14b8: move $v0, $zero
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c14bc: lw $v0, 4($s1)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006c14c0: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6c1508;                           // 0x006c14c4: beqz $v0, 0x6c1508
    /* nop */                                                   // 0x006c14c8: nop 
    v0 = *(int64_t*)(a1);                                       // 0x006c14cc: ld $v0, 0($a1)
    v0 = v0 + a3;  // 64-bit                                    // 0x006c14d0: daddu $v0, $v0, $a3
    a3 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006c14d4: sltiu $a3, $v0, 1
    if (a3 == 0) goto label_0x6c1510;                           // 0x006c14d8: beqz $a3, 0x6c1510
    *(uint64_t*)(a1) = v0;                                      // 0x006c14dc: sd $v0, 0($a1)
label_0x6c14e0:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c14e0: lw $v0, 4($s1)
    s0 = s0 + 1;                                                // 0x006c14e4: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006c14e8: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6c1508;                           // 0x006c14ec: beqz $v0, 0x6c1508
    a1 = a1 + 8;                                                // 0x006c14f0: addiu $a1, $a1, 8
    v0 = *(int64_t*)(a1);                                       // 0x006c14f4: ld $v0, 0($a1)
    v0 = v0 + a3;  // 64-bit                                    // 0x006c14f8: daddu $v0, $v0, $a3
    a3 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006c14fc: sltiu $a3, $v0, 1
    if (a3 != 0) goto label_0x6c14e0;                           // 0x006c1500: bnez $a3, 0x6c14e0
    *(uint64_t*)(a1) = v0;                                      // 0x006c1504: sd $v0, 0($a1)
label_0x6c1508:
    if (a3 != 0) { v1 = *(int32_t*)((s1) + 4); goto label_0x6c1518; }  // 0x006c1508: bnezl $a3, 0x6c1518
    /* (delay slot executed only when the branch above is taken) */  // 0x006c150c: lw $v1, 4($s1)
label_0x6c1510:
    goto label_0x6c155c;                                        // 0x006c1510: b 0x6c155c
    v0 = 0;                                                     // 0x006c1514: move $v0, $zero
label_0x6c1518:
    v0 = *(int32_t*)(s1);                                       // 0x006c1518: lw $v0, 0($s1)
    s0 = v1 + 1;                                                // 0x006c151c: addiu $s0, $v1, 1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006c1520: slt $v0, $v0, $s0
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 8); goto label_0x6c1544; }  // 0x006c1524: beqzl $v0, 0x6c1544
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1528: lw $v1, 8($s1)
    a0 = s0;                                                    // 0x006c152c: move $a0, $s0
    func_006bedd0();  // 6bedd0                                 // 0x006c1530: jal 0x6bedd0
    a1 = s1;                                                    // 0x006c1534: move $a1, $s1
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6c1560; } // 0x006c1538: bnezl $v0, 0x6c1560
    /* (delay slot executed only when the branch above is taken) */  // 0x006c153c: ld $s0, 0($sp)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006c1540: lw $v1, 8($s1)
label_0x6c1544:
    a0 = s0 << 3;                                               // 0x006c1544: sll $a0, $s0, 3
    a1 = 1;                                                     // 0x006c1548: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x006c154c: move $v0, $zero
    v1 = v1 + a0;                                               // 0x006c1550: addu $v1, $v1, $a0
    *(uint64_t*)((v1) + -8) = a1;                               // 0x006c1554: sd $a1, -8($v1)
    *(uint32_t*)((s1) + 4) = s0;                                // 0x006c1558: sw $s0, 4($s1)
label_0x6c155c:
    s0 = *(int64_t*)(sp);                                       // 0x006c155c: ld $s0, 0($sp)
label_0x6c1560:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c1560: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c1564: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c1568: ld $ra, 0x18($sp)
    return;                                                     // 0x006c156c: jr $ra
    sp = sp + 0x20;                                             // 0x006c1570: addiu $sp, $sp, 0x20
}