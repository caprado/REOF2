void func_006e56d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0xd0;                                            // 0x006e56d0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xb0) = fp;                             // 0x006e56d4: sd $fp, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006e56d8: sd $s7, 0xa0($sp)
    fp = a1;                                                    // 0x006e56dc: move $fp, $a1
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006e56e0: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x006e56e4: sd $ra, 0xc0($sp)
    s2 = a0;                                                    // 0x006e56e8: move $s2, $a0
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006e56ec: sd $s6, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006e56f0: sd $s5, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006e56f4: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006e56f8: sd $s3, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006e56fc: sd $s1, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006e5700: sd $s0, 0x30($sp)
    s0 = *(int32_t*)((s2) + 0xc);                               // 0x006e5704: lw $s0, 0xc($s2)
    s1 = *(int32_t*)((s0) + 0x24);                              // 0x006e5708: lw $s1, 0x24($s0)
    if (s1 != 0) goto label_0x6e5730;                           // 0x006e570c: bnez $s1, 0x6e5730
    s7 = a2;                                                    // 0x006e5710: move $s7, $a2
    func_006d4458();  // 6d4458                                 // 0x006e5714: jal 0x6d4458
    /* nop */                                                   // 0x006e5718: nop 
    s1 = v0;                                                    // 0x006e571c: move $s1, $v0
    if (s1 != 0) goto label_0x6e5734;                           // 0x006e5720: bnez $s1, 0x6e5734
    a0 = s2;                                                    // 0x006e5724: move $a0, $s2
    goto label_0x6e5934;                                        // 0x006e5728: b 0x6e5934
    v0 = 0;                                                     // 0x006e572c: move $v0, $zero
label_0x6e5730:
    a0 = s2;                                                    // 0x006e5730: move $a0, $s2
label_0x6e5734:
    a1 = fp;                                                    // 0x006e5734: move $a1, $fp
    a2 = s7;                                                    // 0x006e5738: move $a2, $s7
    func_006e5968();  // 6e5968                                 // 0x006e573c: jal 0x6e5968
    s4 = 0;                                                     // 0x006e5740: move $s4, $zero
    s2 = (s4 < s7) ? 1 : 0;                                     // 0x006e5744: slt $s2, $s4, $s7
    func_006d4238();  // 6d4238                                 // 0x006e5748: jal 0x6d4238
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006e574c: lw $a0, 0x20($s0)
    if (s2 == 0) goto label_0x6e591c;                           // 0x006e5750: beqz $s2, 0x6e591c
    s3 = v0;                                                    // 0x006e5754: move $s3, $v0
    v0 = s3 >> 0x1f;                                            // 0x006e5758: sra $v0, $s3, 0x1f
    s6 = s0 + 0x1c;                                             // 0x006e575c: addiu $s6, $s0, 0x1c
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006e5760: sw $v0, 0x24($sp)
    s5 = sp + 0x20;                                             // 0x006e5764: addiu $s5, $sp, 0x20
    a1 = *(int32_t*)((s0) + 0x20);                              // 0x006e5768: lw $a1, 0x20($s0)
    /* nop */                                                   // 0x006e576c: nop 
label_0x6e5770:
    func_006d1a68();  // 6d1a68                                 // 0x006e5770: jal 0x6d1a68
    a0 = s1;                                                    // 0x006e5774: move $a0, $s1
    a0 = s1;                                                    // 0x006e5778: move $a0, $s1
    a1 = s0;                                                    // 0x006e577c: move $a1, $s0
    func_006d1b50();  // 6d1b50                                 // 0x006e5780: jal 0x6d1b50
    a2 = 0x18;                                                  // 0x006e5784: addiu $a2, $zero, 0x18
    a1 = *(int32_t*)((s0) + 0x18);                              // 0x006e5788: lw $a1, 0x18($s0)
    a0 = s1;                                                    // 0x006e578c: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006e5790: jal 0x6d1b50
    a2 = 0x18;                                                  // 0x006e5794: addiu $a2, $zero, 0x18
    a0 = s1;                                                    // 0x006e5798: move $a0, $s1
    a1 = s6;                                                    // 0x006e579c: move $a1, $s6
    func_006d1b50();  // 6d1b50                                 // 0x006e57a0: jal 0x6d1b50
    a2 = 4;                                                     // 0x006e57a4: addiu $a2, $zero, 4
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e57a8: lw $v0, 0x1c($s0)
    a0 = s1;                                                    // 0x006e57ac: move $a0, $s1
    a1 = sp;                                                    // 0x006e57b0: move $a1, $sp
    a2 = s5;                                                    // 0x006e57b4: move $a2, $s5
    v0 = v0 + 1;                                                // 0x006e57b8: addiu $v0, $v0, 1
    func_006d1b80();  // 6d1b80                                 // 0x006e57bc: jal 0x6d1b80
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e57c0: sw $v0, 0x1c($s0)
    if (s2 == 0) goto label_0x6e57fc;                           // 0x006e57c4: beqz $s2, 0x6e57fc
    t0 = s3;                                                    // 0x006e57c8: move $t0, $s3
    if (t0 == 0) { a1 = *(int32_t*)((s0) + 0x20); goto label_0x6e5800; }  // 0x006e57cc: beqzl $t0, 0x6e5800
    /* (delay slot executed only when the branch above is taken) */  // 0x006e57d0: lw $a1, 0x20($s0)
    t0 = t0 + -1;                                               // 0x006e57d4: addiu $t0, $t0, -1
label_0x6e57d8:
    v0 = fp + s4;                                               // 0x006e57d8: addu $v0, $fp, $s4
    v1 = sp + t0;                                               // 0x006e57dc: addu $v1, $sp, $t0
    s4 = s4 + 1;                                                // 0x006e57e0: addiu $s4, $s4, 1
    a0 = *(uint8_t*)(v1);                                       // 0x006e57e4: lbu $a0, 0($v1)
    s2 = (s4 < s7) ? 1 : 0;                                     // 0x006e57e8: slt $s2, $s4, $s7
    if (s2 == 0) goto label_0x6e57fc;                           // 0x006e57ec: beqz $s2, 0x6e57fc
    *(uint8_t*)(v0) = a0;                                       // 0x006e57f0: sb $a0, 0($v0)
    if (t0 != 0) goto label_0x6e57d8;                           // 0x006e57f4: bnez $t0, 0x6e57d8
    t0 = t0 + -1;                                               // 0x006e57f8: addiu $t0, $t0, -1
label_0x6e57fc:
    a1 = *(int32_t*)((s0) + 0x20);                              // 0x006e57fc: lw $a1, 0x20($s0)
label_0x6e5800:
    func_006d1a68();  // 6d1a68                                 // 0x006e5800: jal 0x6d1a68
    a0 = s1;                                                    // 0x006e5804: move $a0, $s1
    a0 = s1;                                                    // 0x006e5808: move $a0, $s1
    a1 = s0;                                                    // 0x006e580c: move $a1, $s0
    func_006d1b50();  // 6d1b50                                 // 0x006e5810: jal 0x6d1b50
    a2 = 0x18;                                                  // 0x006e5814: addiu $a2, $zero, 0x18
    a1 = *(int32_t*)((s0) + 0x18);                              // 0x006e5818: lw $a1, 0x18($s0)
    a0 = s1;                                                    // 0x006e581c: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006e5820: jal 0x6d1b50
    a2 = 0x18;                                                  // 0x006e5824: addiu $a2, $zero, 0x18
    a0 = s1;                                                    // 0x006e5828: move $a0, $s1
    a1 = s6;                                                    // 0x006e582c: move $a1, $s6
    func_006d1b50();  // 6d1b50                                 // 0x006e5830: jal 0x6d1b50
    a2 = 4;                                                     // 0x006e5834: addiu $a2, $zero, 4
    a0 = s1;                                                    // 0x006e5838: move $a0, $s1
    a1 = sp;                                                    // 0x006e583c: move $a1, $sp
    func_006d1b50();  // 6d1b50                                 // 0x006e5840: jal 0x6d1b50
    a2 = s3;                                                    // 0x006e5844: move $a2, $s3
    a0 = s1;                                                    // 0x006e5848: move $a0, $s1
    a1 = sp;                                                    // 0x006e584c: move $a1, $sp
    func_006d1b80();  // 6d1b80                                 // 0x006e5850: jal 0x6d1b80
    a2 = s5;                                                    // 0x006e5854: move $a2, $s5
    t5 = *(int32_t*)((sp) + 0x24);                              // 0x006e5858: lw $t5, 0x24($sp)
    v1 = 0x18;                                                  // 0x006e585c: addiu $v1, $zero, 0x18
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e5860: lw $a0, 0x1c($s0)
    v0 = 0x18;                                                  // 0x006e5864: addiu $v0, $zero, 0x18
    a1 = s3 - t5;                                               // 0x006e5868: subu $a1, $s3, $t5
    if (v1 == 0) { /* break (trap) */ goto label_0x6e5874; }    // 0x006e586c: beqzl $v1, 0x6e5874
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5870: break 0, 7
label_0x6e5874:
    a1 = a1 >> 1;                                               // 0x006e5874: sra $a1, $a1, 1
    a0 = lo = (uint64_t)a0 * a1; hi = high32;                   // 0x006e5878: mult $a0, $a0, $a1
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x006e587c: divu $zero, $a0, $v1
    t3 = hi;                                                    // 0x006e5880: mfhi $t3
    v0 = t3 + a1;                                               // 0x006e5884: addu $v0, $t3, $a1
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006e5888: div $zero, $v0, $v1
    t4 = hi;                                                    // 0x006e588c: mfhi $t4
    if (a1 <= 0) goto label_0x6e5914;                           // 0x006e5890: blez $a1, 0x6e5914
    t0 = 0;                                                     // 0x006e5894: move $t0, $zero
    t1 = 0x18;                                                  // 0x006e5898: addiu $t1, $zero, 0x18
    t2 = 0;                                                     // 0x006e589c: move $t2, $zero
label_0x6e58a0:
    v0 = t3 + t0;                                               // 0x006e58a0: addu $v0, $t3, $t0
    v1 = t4 + t0;                                               // 0x006e58a4: addu $v1, $t4, $t0
    lo = v0 / t1; hi = v0 % t1;                                 // 0x006e58a8: div $zero, $v0, $t1
    lo1 = v1 / t1; hi1 = v1 % t1;                               // 0x006e58ac: div1 $zero, $v1, $t1
    if (t1 == t2) { /* break (trap) */ goto label_0x6e58b8; }   // 0x006e58b0: beql $t1, $t2, 0x6e58b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e58b4: break 0, 7
label_0x6e58b8:
    v0 = sp + t0;                                               // 0x006e58b8: addu $v0, $sp, $t0
    a0 = s3 - t5;                                               // 0x006e58bc: subu $a0, $s3, $t5
    v1 = *(uint8_t*)(v0);                                       // 0x006e58c0: lbu $v1, 0($v0)
    a0 = a0 >> 1;                                               // 0x006e58c4: sra $a0, $a0, 1
    v0 = t0 + a0;                                               // 0x006e58c8: addu $v0, $t0, $a0
    a2 = sp + v0;                                               // 0x006e58cc: addu $a2, $sp, $v0
    t0 = t0 + 1;                                                // 0x006e58d0: addiu $t0, $t0, 1
    a0 = (t0 < a0) ? 1 : 0;                                     // 0x006e58d4: slt $a0, $t0, $a0
    a1 = hi;                                                    // 0x006e58d8: mfhi $a1
    a3 = hi1;                                                   // 0x006e58dc: mfhi1 $a3
    a1 = s0 + a1;                                               // 0x006e58e0: addu $a1, $s0, $a1
    v0 = *(uint8_t*)(a1);                                       // 0x006e58e4: lbu $v0, 0($a1)
    v0 = v0 ^ v1;                                               // 0x006e58e8: xor $v0, $v0, $v1
    *(uint8_t*)(a1) = v0;                                       // 0x006e58ec: sb $v0, 0($a1)
    if (t1 == t2) { /* break (trap) */ goto label_0x6e58f8; }   // 0x006e58f0: beql $t1, $t2, 0x6e58f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e58f4: break 0, 7
label_0x6e58f8:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006e58f8: lw $v1, 0x18($s0)
    a1 = *(uint8_t*)(a2);                                       // 0x006e58fc: lbu $a1, 0($a2)
    v1 = v1 + a3;                                               // 0x006e5900: addu $v1, $v1, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006e5904: lbu $v0, 0($v1)
    v0 = v0 ^ a1;                                               // 0x006e5908: xor $v0, $v0, $a1
    if (a0 != 0) goto label_0x6e58a0;                           // 0x006e590c: bnez $a0, 0x6e58a0
    *(uint8_t*)(v1) = v0;                                       // 0x006e5910: sb $v0, 0($v1)
label_0x6e5914:
    if (s2 != 0) { a1 = *(int32_t*)((s0) + 0x20); goto label_0x6e5770; }  // 0x006e5914: bnezl $s2, 0x6e5770
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5918: lw $a1, 0x20($s0)
label_0x6e591c:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006e591c: lw $v0, 0x24($s0)
    if (v0 != 0) goto label_0x6e5934;                           // 0x006e5920: bnez $v0, 0x6e5934
    v0 = s7;                                                    // 0x006e5924: move $v0, $s7
    func_006d44d0();  // 6d44d0                                 // 0x006e5928: jal 0x6d44d0
    a0 = s1;                                                    // 0x006e592c: move $a0, $s1
    v0 = s7;                                                    // 0x006e5930: move $v0, $s7
label_0x6e5934:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x006e5934: ld $ra, 0xc0($sp)
    fp = *(int64_t*)((sp) + 0xb0);                              // 0x006e5938: ld $fp, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006e593c: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006e5940: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006e5944: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006e5948: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006e594c: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006e5950: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006e5954: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006e5958: ld $s0, 0x30($sp)
    return;                                                     // 0x006e595c: jr $ra
    sp = sp + 0xd0;                                             // 0x006e5960: addiu $sp, $sp, 0xd0
}