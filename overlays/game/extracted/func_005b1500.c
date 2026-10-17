void func_005b1500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b1500: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b1504: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b1508: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b150c: move $s0, $a0
    func_00626f40();  // 626f40                                 // 0x005b1510: jal 0x626f40
    a0 = 0x12;                                                  // 0x005b1514: addiu $a0, $zero, 0x12
    if (v0 == 0) goto label_0x5b15ac;                           // 0x005b1518: beqz $v0, 0x5b15ac
    v1 = 1;                                                     // 0x005b151c: addiu $v1, $zero, 1
    a2 = 0x36 << 16;                                            // 0x005b1520: lui $a2, 0x36
    *(uint8_t*)(v0) = v1;                                       // 0x005b1524: sb $v1, 0($v0)
    a0 = 6;                                                     // 0x005b1528: addiu $a0, $zero, 6
    *(uint8_t*)((v0) + 2) = a0;                                 // 0x005b152c: sb $a0, 2($v0)
    v1 = 0x12;                                                  // 0x005b1530: addiu $v1, $zero, 0x12
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005b1534: sb $zero, 1($v0)
    a0 = 0x63 << 16;                                            // 0x005b1538: lui $a0, 0x63
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x005b153c: sb $zero, 0x30($v0)
    a2 = 0x003650d0;  // a2 + 0x50d0                            // 0x005b1540: addiu $a2, $a2, 0x50d0
    *(uint16_t*)((v0) + 0x204) = v1;                            // 0x005b1544: sh $v1, 0x204($v0)
    a1 = 0x1a;                                                  // 0x005b1548: addiu $a1, $zero, 0x1a
    *(uint32_t*)((v0) + 0x1f4) = a2;                            // 0x005b154c: sw $a2, 0x1f4($v0)
    v1 = 0x34 << 16;                                            // 0x005b1550: lui $v1, 0x34
    *(uint8_t*)((v0) + 3) = a1;                                 // 0x005b1554: sb $a1, 3($v0)
    a0 = 0x00628560;  // a0 + -0x7aa0                           // 0x005b1558: addiu $a0, $a0, -0x7aa0
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x005b155c: sw $a0, 0x14($v0)
    v1 = 0x00345030;  // v1 + 0x5030                            // 0x005b1560: addiu $v1, $v1, 0x5030
    *(uint8_t*)((v0) + 4) = 0;                                  // 0x005b1564: sb $zero, 4($v0)
    a3 = s0 + 0x50;                                             // 0x005b1568: addiu $a3, $s0, 0x50
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x005b156c: sw $v1, 0x18($v0)
    a2 = v0 + 0x50;                                             // 0x005b1570: addiu $a2, $v0, 0x50
    a1 = 8;                                                     // 0x005b1574: addiu $a1, $zero, 8
    *(uint32_t*)((v0) + 0x24) = s0;                             // 0x005b1578: sw $s0, 0x24($v0)
label_0x5b157c:
    a0 = *(int32_t*)(a3);                                       // 0x005b157c: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x005b1580: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005b1584: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x005b1588: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x005b158c: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x005b1590: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x5b157c;                            // 0x005b1594: bgtz $a1, 0x5b157c
    a2 = a2 + 8;                                                // 0x005b1598: addiu $a2, $a2, 8
    a0 = v0 + 0x50;                                             // 0x005b159c: addiu $a0, $v0, 0x50
    v1 = 0 | 0x8193;                                            // 0x005b15a0: ori $v1, $zero, 0x8193
    *(uint32_t*)((v0) + 0x1f0) = a0;                            // 0x005b15a4: sw $a0, 0x1f0($v0)
    *(uint32_t*)((v0) + 0x200) = v1;                            // 0x005b15a8: sw $v1, 0x200($v0)
label_0x5b15ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b15ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b15b0: lq $s0, 0($sp)
    return;                                                     // 0x005b15b4: jr $ra
    sp = sp + 0x20;                                             // 0x005b15b8: addiu $sp, $sp, 0x20
}