void func_007e14d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e14d0: addiu $sp, $sp, -0x20
    a1 = 3;                                                     // 0x007e14d4: addiu $a1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e14d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e14dc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x1025);                            // 0x007e14e0: lbu $v1, 0x1025($a0)
    if (v1 == a1) goto label_0x7e1584;                          // 0x007e14e4: beq $v1, $a1, 0x7e1584
    s0 = a0;                                                    // 0x007e14e8: move $s0, $a0
    a1 = 2;                                                     // 0x007e14ec: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x7e1538;                          // 0x007e14f0: beq $v1, $a1, 0x7e1538
    v0 = 1;                                                     // 0x007e14f4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e1518;                          // 0x007e14f8: beq $v1, $v0, 0x7e1518
    a0 = s0;                                                    // 0x007e14fc: move $a0, $s0
    if (v1 == 0) goto label_0x7e1510;                           // 0x007e1500: beqz $v1, 0x7e1510
    v0 = v1 + 1;                                                // 0x007e1504: addiu $v0, $v1, 1
    goto label_0x7e15a4;                                        // 0x007e1508: b 0x7e15a4
    v0 = 0xff;                                                  // 0x007e150c: addiu $v0, $zero, 0xff
label_0x7e1510:
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1510: sb $v0, 0x1025($s0)
    a0 = s0;                                                    // 0x007e1514: move $a0, $s0
label_0x7e1518:
    func_007e21c0();  // 7e21c0                                 // 0x007e1518: jal 0x7e21c0
    a1 = 1;                                                     // 0x007e151c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x7e15a8;                           // 0x007e1520: beqz $v0, 0x7e15a8
    /* nop */                                                   // 0x007e1524: nop 
    v0 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e1528: lbu $v0, 0x1025($s0)
    v0 = v0 + 1;                                                // 0x007e152c: addiu $v0, $v0, 1
    goto label_0x7e15a8;                                        // 0x007e1530: b 0x7e15a8
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1534: sb $v0, 0x1025($s0)
label_0x7e1538:
    v0 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e1538: lhu $v0, 0x105e($s0)
    if (v0 != 0) goto label_0x7e154c;                           // 0x007e153c: bnez $v0, 0x7e154c
    v0 = v1 + 1;                                                // 0x007e1540: addiu $v0, $v1, 1
    goto label_0x7e15a8;                                        // 0x007e1544: b 0x7e15a8
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1548: sb $v0, 0x1025($s0)
label_0x7e154c:
    func_007e21c0();  // 7e21c0                                 // 0x007e154c: jal 0x7e21c0
    /* nop */                                                   // 0x007e1550: nop 
    if (v0 == 0) goto label_0x7e15a8;                           // 0x007e1554: beqz $v0, 0x7e15a8
    /* nop */                                                   // 0x007e1558: nop 
    v0 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e155c: lhu $v0, 0x105e($s0)
    if (v0 != 0) goto label_0x7e1578;                           // 0x007e1560: bnez $v0, 0x7e1578
    /* nop */                                                   // 0x007e1564: nop 
    v0 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e1568: lbu $v0, 0x1025($s0)
    v0 = v0 + 1;                                                // 0x007e156c: addiu $v0, $v0, 1
    goto label_0x7e15a8;                                        // 0x007e1570: b 0x7e15a8
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e1574: sb $v0, 0x1025($s0)
label_0x7e1578:
    v0 = v0 + -1;                                               // 0x007e1578: addiu $v0, $v0, -1
    goto label_0x7e15a8;                                        // 0x007e157c: b 0x7e15a8
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e1580: sh $v0, 0x105e($s0)
label_0x7e1584:
    func_007e21c0();  // 7e21c0                                 // 0x007e1584: jal 0x7e21c0
    /* nop */                                                   // 0x007e1588: nop 
    if (v0 == 0) goto label_0x7e15a8;                           // 0x007e158c: beqz $v0, 0x7e15a8
    /* nop */                                                   // 0x007e1590: nop 
    v0 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e1594: lbu $v0, 0x1025($s0)
    v0 = v0 + 1;                                                // 0x007e1598: addiu $v0, $v0, 1
    goto label_0x7e15a8;                                        // 0x007e159c: b 0x7e15a8
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e15a0: sb $v0, 0x1025($s0)
label_0x7e15a4:
    *(uint8_t*)((s0) + 0x1025) = v0;                            // 0x007e15a4: sb $v0, 0x1025($s0)
label_0x7e15a8:
    v1 = *(uint8_t*)((s0) + 0x1025);                            // 0x007e15a8: lbu $v1, 0x1025($s0)
    v0 = 0xff;                                                  // 0x007e15ac: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e15c0;                          // 0x007e15b0: bne $v1, $v0, 0x7e15c0
    v0 = 0;                                                     // 0x007e15b4: move $v0, $zero
    *(uint8_t*)((s0) + 0x1025) = 0;                             // 0x007e15b8: sb $zero, 0x1025($s0)
    v0 = 1;                                                     // 0x007e15bc: addiu $v0, $zero, 1
label_0x7e15c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e15c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e15c4: lq $s0, 0($sp)
    return;                                                     // 0x007e15c8: jr $ra
    sp = sp + 0x20;                                             // 0x007e15cc: addiu $sp, $sp, 0x20
}