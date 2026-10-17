void func_005c6698() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c6698: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x005c669c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x005c66a0: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005c66a4: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c66a8: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005c66ac: move $s2, $a2
    s1 = a0;                                                    // 0x005c66b0: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x005c66b4: sd $s4, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x005c66b8: sd $s0, 0($sp)
    s4 = 0;                                                     // 0x005c66bc: move $s4, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c66c0: sd $ra, 0x50($sp)
    s0 = 0;                                                     // 0x005c66c4: move $s0, $zero
    a0 = s3;                                                    // 0x005c66c8: move $a0, $s3
    func_001038a0();  // 1038a0                                 // 0x005c66cc: jal 0x1038a0
    a1 = s2;                                                    // 0x005c66d0: move $a1, $s2
    if (s1 == 0) goto label_0x5c67f8;                           // 0x005c66d4: beqz $s1, 0x5c67f8
    v0 = -0x65;                                                 // 0x005c66d8: addiu $v0, $zero, -0x65
    if (s3 != 0) goto label_0x5c66ec;                           // 0x005c66dc: bnez $s3, 0x5c66ec
    a1 = 0x60 << 16;                                            // 0x005c66e0: lui $a1, 0x60
    goto label_0x5c67fc;                                        // 0x005c66e4: b 0x5c67fc
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c66e8: ld $ra, 0x50($sp)
label_0x5c66ec:
    a0 = s1;                                                    // 0x005c66ec: move $a0, $s1
    a1 = 0x005fca38;  // a1 + -0x35c8                           // 0x005c66f0: addiu $a1, $a1, -0x35c8
    func_0010b0e8();  // 10b0e8                                 // 0x005c66f4: jal 0x10b0e8
    a2 = 7;                                                     // 0x005c66f8: addiu $a2, $zero, 7
    if (v0 != 0) goto label_0x5c6734;                           // 0x005c66fc: bnez $v0, 0x5c6734
    s2 = s2 + -1;                                               // 0x005c6700: addiu $s2, $s2, -1
    goto label_0x5c6714;                                        // 0x005c6704: b 0x5c6714
    a1 = s1;                                                    // 0x005c6708: move $a1, $s1
    /* nop */                                                   // 0x005c670c: nop 
label_0x5c6710:
    s0 = s0 + 1;                                                // 0x005c6710: addiu $s0, $s0, 1
label_0x5c6714:
    a0 = a1;                                                    // 0x005c6714: move $a0, $a1
    func_0010a990();  // 10a990                                 // 0x005c6718: jal 0x10a990
    a1 = 0x2e;                                                  // 0x005c671c: addiu $a1, $zero, 0x2e
    a1 = v0;                                                    // 0x005c6720: move $a1, $v0
    if (a1 != 0) goto label_0x5c6710;                           // 0x005c6724: bnez $a1, 0x5c6710
    a1 = a1 + 1;                                                // 0x005c6728: addiu $a1, $a1, 1
    v0 = s0 ^ 5;                                                // 0x005c672c: xori $v0, $s0, 5
    s4 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005c6730: sltiu $s4, $v0, 1
label_0x5c6734:
    if (s4 == 0) goto label_0x5c67b0;                           // 0x005c6734: beqz $s4, 0x5c67b0
    a0 = s1;                                                    // 0x005c6738: move $a0, $s1
    func_0010a990();  // 10a990                                 // 0x005c673c: jal 0x10a990
    a1 = 0x2e;                                                  // 0x005c6740: addiu $a1, $zero, 0x2e
    s0 = 0;                                                     // 0x005c6744: move $s0, $zero
    a0 = v0 + 1;                                                // 0x005c6748: addiu $a0, $v0, 1
    func_0010a990();  // 10a990                                 // 0x005c674c: jal 0x10a990
    a1 = 0x2e;                                                  // 0x005c6750: addiu $a1, $zero, 0x2e
    if (s2 <= 0) goto label_0x5c67ec;                           // 0x005c6754: blez $s2, 0x5c67ec
    a1 = v0 + 1;                                                // 0x005c6758: addiu $a1, $v0, 1
    v1 = *(int8_t*)(a1);                                        // 0x005c675c: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x5c67ec;                           // 0x005c6760: beqz $v1, 0x5c67ec
    v0 = 0x2e;                                                  // 0x005c6764: addiu $v0, $zero, 0x2e
    if (v1 == v0) goto label_0x5c67f0;                          // 0x005c6768: beq $v1, $v0, 0x5c67f0
    v0 = s3 + s0;                                               // 0x005c676c: addu $v0, $s3, $s0
    a0 = a1;                                                    // 0x005c6770: move $a0, $a1
    v1 = s3 + s0;                                               // 0x005c6774: addu $v1, $s3, $s0
label_0x5c6778:
    a0 = *(uint8_t*)(a0);                                       // 0x005c6778: lbu $a0, 0($a0)
    s0 = s0 + 1;                                                // 0x005c677c: addiu $s0, $s0, 1
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x005c6780: slt $v0, $s0, $s2
    if (v0 == 0) goto label_0x5c67ec;                           // 0x005c6784: beqz $v0, 0x5c67ec
    *(uint8_t*)(v1) = a0;                                       // 0x005c6788: sb $a0, 0($v1)
    v0 = a1 + s0;                                               // 0x005c678c: addu $v0, $a1, $s0
    a0 = v0;                                                    // 0x005c6790: move $a0, $v0
    v1 = *(int8_t*)(a0);                                        // 0x005c6794: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x5c67ec;                           // 0x005c6798: beqz $v1, 0x5c67ec
    v0 = 0x2e;                                                  // 0x005c679c: addiu $v0, $zero, 0x2e
    if (v1 != v0) goto label_0x5c6778;                          // 0x005c67a0: bne $v1, $v0, 0x5c6778
    v1 = s3 + s0;                                               // 0x005c67a4: addu $v1, $s3, $s0
    goto label_0x5c67f0;                                        // 0x005c67a8: b 0x5c67f0
    v0 = s3 + s0;                                               // 0x005c67ac: addu $v0, $s3, $s0
label_0x5c67b0:
    if (s2 <= 0) goto label_0x5c67ec;                           // 0x005c67b0: blez $s2, 0x5c67ec
    s0 = 0;                                                     // 0x005c67b4: move $s0, $zero
    v0 = *(int8_t*)(s1);                                        // 0x005c67b8: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x5c67ec;                           // 0x005c67bc: beqz $v0, 0x5c67ec
    v0 = s1;                                                    // 0x005c67c0: move $v0, $s1
    a0 = *(uint8_t*)(v0);                                       // 0x005c67c4: lbu $a0, 0($v0)
label_0x5c67c8:
    v1 = s3 + s0;                                               // 0x005c67c8: addu $v1, $s3, $s0
    s0 = s0 + 1;                                                // 0x005c67cc: addiu $s0, $s0, 1
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x005c67d0: slt $v0, $s0, $s2
    if (v0 == 0) goto label_0x5c67ec;                           // 0x005c67d4: beqz $v0, 0x5c67ec
    *(uint8_t*)(v1) = a0;                                       // 0x005c67d8: sb $a0, 0($v1)
    v0 = s1 + s0;                                               // 0x005c67dc: addu $v0, $s1, $s0
    v1 = *(int8_t*)(v0);                                        // 0x005c67e0: lb $v1, 0($v0)
    if (v1 != 0) { a0 = *(uint8_t*)(v0); goto label_0x5c67c8; } // 0x005c67e4: bnezl $v1, 0x5c67c8
    /* (delay slot executed only when the branch above is taken) */  // 0x005c67e8: lbu $a0, 0($v0)
label_0x5c67ec:
    v0 = s3 + s0;                                               // 0x005c67ec: addu $v0, $s3, $s0
label_0x5c67f0:
    *(uint8_t*)(v0) = 0;                                        // 0x005c67f0: sb $zero, 0($v0)
    v0 = 0;                                                     // 0x005c67f4: move $v0, $zero
label_0x5c67f8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c67f8: ld $ra, 0x50($sp)
label_0x5c67fc:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x005c67fc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x005c6800: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x005c6804: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c6808: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c680c: ld $s0, 0($sp)
    return;                                                     // 0x005c6810: jr $ra
    sp = sp + 0x60;                                             // 0x005c6814: addiu $sp, $sp, 0x60
}