void func_00187460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00187460: addiu $sp, $sp, -0xc0
    v1 = 0x28 << 16;                                            // 0x00187464: lui $v1, 0x28
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x00187468: sd $fp, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x0018746c: sd $s7, 0x90($sp)
    fp = 0;                                                     // 0x00187470: move $fp, $zero
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x00187474: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x00187478: sd $s5, 0x70($sp)
    s6 = 0x0027c840;  // v1 + -0x37c0                           // 0x0018747c: addiu $s6, $v1, -0x37c0
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x00187480: sd $s4, 0x60($sp)
    s5 = a2;                                                    // 0x00187484: move $s5, $a2
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x00187488: sd $s2, 0x40($sp)
    s4 = a1;                                                    // 0x0018748c: move $s4, $a1
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00187490: sd $ra, 0xb0($sp)
    s2 = 1;                                                     // 0x00187494: addiu $s2, $zero, 1
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x00187498: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x0018749c: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x001874a0: sd $s0, 0x20($sp)
    v0 = *(int32_t*)((s4) + 4);                                 // 0x001874a4: lw $v0, 4($s4)
    a1 = *(int32_t*)((s4) + 8);                                 // 0x001874a8: lw $a1, 8($s4)
    if (v0 == 0) { /* break (trap) */ goto label_0x1874b4; }    // 0x001874ac: beqzl $v0, 0x1874b4
    /* (delay slot executed only when the branch above is taken) */  // 0x001874b0: break 0, 7
label_0x1874b4:
    lo = a1 / v0; hi = a1 % v0;                                 // 0x001874b4: div $zero, $a1, $v0
    s7 = lo;                                                    // 0x001874b8: mflo $s7
    v0 = (s2 < s7) ? 1 : 0;                                     // 0x001874bc: slt $v0, $s2, $s7
    if (v0 == 0) goto label_0x1875a0;                           // 0x001874c0: beqz $v0, 0x1875a0
    *(uint32_t*)(sp) = a0;                                      // 0x001874c4: sw $a0, 0($sp)
    s3 = 0xffff << 16;                                          // 0x001874c8: lui $s3, 0xffff
    t1 = 0x800;                                                 // 0x001874cc: addiu $t1, $zero, 0x800
    s3 = 0xffffffff;  // s3 | 0xffff                            // 0x001874d0: ori $s3, $s3, 0xffff
    v0 = (fp < 0x10) ? 1 : 0;                                   // 0x001874d4: slti $v0, $fp, 0x10
label_0x1874d8:
    if (v0 == 0) goto label_0x1875a0;                           // 0x001874d8: beqz $v0, 0x1875a0
    a1 = s6;                                                    // 0x001874dc: move $a1, $s6
    v0 = *(int32_t*)(s4);                                       // 0x001874e0: lw $v0, 0($s4)
    a2 = *(int32_t*)((s4) + 4);                                 // 0x001874e4: lw $a2, 4($s4)
    t0 = 0;                                                     // 0x001874e8: move $t0, $zero
    lo = (unsigned)t1 / (unsigned)v0; hi = (unsigned)t1 % (unsigned)v0;  // 0x001874ec: divu $zero, $t1, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x1874f8; }    // 0x001874f0: beqzl $v0, 0x1874f8
    /* (delay slot executed only when the branch above is taken) */  // 0x001874f4: break 0, 7
label_0x1874f8:
    a0 = *(int32_t*)(sp);                                       // 0x001874f8: lw $a0, 0($sp)
    s1 = 0;                                                     // 0x001874fc: move $s1, $zero
    *(vec128_t*)((sp) + 0x10) = t1;                             // 0x00187500: sq $t1, 0x10($sp)
    v1 = lo;                                                    // 0x00187504: mflo $v1
    lo = (uint64_t)s2 * a2; hi = high32;                        // 0x00187508: mult $s2, $a2
    s0 = v1;                                                    // 0x0018750c: move $s0, $v1
    a2 = lo;                                                    // 0x00187510: mflo $a2
    func_00187f80();  // 187f80                                 // 0x00187514: jal 0x187f80
    a3 = s0;                                                    // 0x00187518: move $a3, $s0
    a2 = *(int32_t*)(s4);                                       // 0x0018751c: lw $a2, 0($s4)
    a1 = 0;                                                     // 0x00187520: move $a1, $zero
    v0 = lo = (uint64_t)a2 * s0; hi = high32;                   // 0x00187524: mult $v0, $a2, $s0
    v0 = (unsigned)v0 >> 2;                                     // 0x00187528: srl $v0, $v0, 2
    if (v0 == 0) goto label_0x187578;                           // 0x0018752c: beqz $v0, 0x187578
    t1 = *(vec128_t*)((sp) + 0x10);                             // 0x00187530: lq $t1, 0x10($sp)
    v0 = *(int32_t*)(s6);                                       // 0x00187534: lw $v0, 0($s6)
    if (v0 == s3) goto label_0x187548;                          // 0x00187538: beq $v0, $s3, 0x187548
    a0 = s2 + 1;                                                // 0x0018753c: addiu $a0, $s2, 1
    goto label_0x18757c;                                        // 0x00187540: b 0x18757c
    s1 = 1;                                                     // 0x00187544: addiu $s1, $zero, 1
label_0x187548:
    v0 = lo = (uint64_t)a2 * s0; hi = high32;                   // 0x00187548: mult $v0, $a2, $s0
label_0x18754c:
    a1 = a1 + 1;                                                // 0x0018754c: addiu $a1, $a1, 1
    v0 = (unsigned)v0 >> 2;                                     // 0x00187550: srl $v0, $v0, 2
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x00187554: sltu $v0, $a1, $v0
    if (v0 == 0) goto label_0x18757c;                           // 0x00187558: beqz $v0, 0x18757c
    v0 = a1 << 2;                                               // 0x0018755c: sll $v0, $a1, 2
    v0 = v0 + s6;                                               // 0x00187560: addu $v0, $v0, $s6
    v1 = *(int32_t*)(v0);                                       // 0x00187564: lw $v1, 0($v0)
    if (v1 == s3) goto label_0x18754c;                          // 0x00187568: beq $v1, $s3, 0x18754c
    v0 = lo = (uint64_t)a2 * s0; hi = high32;                   // 0x0018756c: mult $v0, $a2, $s0
    goto label_0x18757c;                                        // 0x00187570: b 0x18757c
    s1 = 1;                                                     // 0x00187574: addiu $s1, $zero, 1
label_0x187578:
    a0 = s2 + 1;                                                // 0x00187578: addiu $a0, $s2, 1
label_0x18757c:
    if (s1 <= 0) { s2 = a0; goto label_0x187594; }              // 0x0018757c: blezl $s1, 0x187594
    /* (delay slot executed only when the branch above is taken) */  // 0x00187580: move $s2, $a0
    *(uint32_t*)(s5) = s2;                                      // 0x00187584: sw $s2, 0($s5)
    fp = fp + 1;                                                // 0x00187588: addiu $fp, $fp, 1
    s5 = s5 + 4;                                                // 0x0018758c: addiu $s5, $s5, 4
    s2 = a0;                                                    // 0x00187590: move $s2, $a0
label_0x187594:
    v0 = (s2 < s7) ? 1 : 0;                                     // 0x00187594: slt $v0, $s2, $s7
    if (v0 != 0) goto label_0x1874d8;                           // 0x00187598: bnez $v0, 0x1874d8
    v0 = (fp < 0x10) ? 1 : 0;                                   // 0x0018759c: slti $v0, $fp, 0x10
label_0x1875a0:
    v0 = 1;                                                     // 0x001875a0: addiu $v0, $zero, 1
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x001875a4: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x001875a8: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x001875ac: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x001875b0: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x001875b4: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x001875b8: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x001875bc: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x001875c0: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x001875c4: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x001875c8: ld $s0, 0x20($sp)
    return;                                                     // 0x001875cc: jr $ra
    sp = sp + 0xc0;                                             // 0x001875d0: addiu $sp, $sp, 0xc0
}