void func_006e73b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006e73b0: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e73b4: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x006e73b8: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006e73bc: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e73c0: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006e73c4: sd $ra, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006e73c8: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e73cc: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e73d0: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e73d4: sd $s3, 0x40($sp)
    func_006df5a8();  // 6df5a8                                 // 0x006e73d8: jal 0x6df5a8
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e73dc: sd $s0, 0x10($sp)
    s1 = v0;                                                    // 0x006e73e0: move $s1, $v0
    a0 = *(int32_t*)((s2) + 0x30);                              // 0x006e73e4: lw $a0, 0x30($s2)
    v0 = *(int32_t*)((s2) + 0x3c);                              // 0x006e73e8: lw $v0, 0x3c($s2)
    v1 = 0x1030;                                                // 0x006e73ec: addiu $v1, $zero, 0x1030
    if (a0 != v1) goto label_0x6e75f0;                          // 0x006e73f0: bne $a0, $v1, 0x6e75f0
    s6 = *(int32_t*)((v0) + 4);                                 // 0x006e73f4: lw $s6, 4($v0)
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006e73f8: lw $v0, 0xb0($s2)
    a1 = sp;                                                    // 0x006e73fc: move $a1, $sp
    a2 = sp | 4;                                                // 0x006e7400: ori $a2, $sp, 4
    func_006f58c8();  // 6f58c8                                 // 0x006e7404: jal 0x6f58c8
    a0 = *(int32_t*)((v0) + 0xac);                              // 0x006e7408: lw $a0, 0xac($v0)
    if (v0 != 0) { s5 = *(int32_t*)((s2) + 0xb0); goto label_0x6e7430; }  // 0x006e740c: bnezl $v0, 0x6e7430
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7410: lw $s5, 0xb0($s2)
    a0 = s2;                                                    // 0x006e7414: move $a0, $s2
    func_006eef28();  // 6eef28                                 // 0x006e7418: jal 0x6eef28
    a1 = 1;                                                     // 0x006e741c: addiu $a1, $zero, 1
    a0 = 0x14;                                                  // 0x006e7420: addiu $a0, $zero, 0x14
    a1 = 0x66;                                                  // 0x006e7424: addiu $a1, $zero, 0x66
    goto label_0x6e7554;                                        // 0x006e7428: b 0x6e7554
    a2 = 0xce;                                                  // 0x006e742c: addiu $a2, $zero, 0xce
label_0x6e7430:
    v0 = 2;                                                     // 0x006e7430: addiu $v0, $zero, 2
    *(uint8_t*)(s6) = v0;                                       // 0x006e7434: sb $v0, 0($s6)
    s3 = s6 + 1;                                                // 0x006e7438: addiu $s3, $s6, 1
    a1 = s3;                                                    // 0x006e743c: move $a1, $s3
    s4 = s6 + 0xa;                                              // 0x006e7440: addiu $s4, $s6, 0xa
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006e7444: lw $v1, 8($s2)
    v0 = *(int32_t*)((v1) + 0x3c);                              // 0x006e7448: lw $v0, 0x3c($v1)
    /* call function at address in v0 */                        // 0x006e744c: jalr $v0
    a0 = *(int32_t*)((s5) + 0xac);                              // 0x006e7450: lw $a0, 0xac($s5)
    a0 = *(int32_t*)(sp);                                       // 0x006e7454: lw $a0, 0($sp)
    func_006d4520();  // 6d4520                                 // 0x006e7458: jal 0x6d4520
    s3 = s3 + v0;                                               // 0x006e745c: addu $s3, $s3, $v0
    s0 = v0;                                                    // 0x006e7460: move $s0, $v0
    if (s0 <= 0) goto label_0x6e747c;                           // 0x006e7464: blez $s0, 0x6e747c
    *(uint32_t*)((s5) + 4) = s0;                                // 0x006e7468: sw $s0, 4($s5)
    a2 = s0;                                                    // 0x006e746c: move $a2, $s0
    a0 = s1;                                                    // 0x006e7470: move $a0, $s1
    func_006df388();  // 6df388                                 // 0x006e7474: jal 0x6df388
    a1 = s5 + 8;                                                // 0x006e7478: addiu $a1, $s5, 8
label_0x6e747c:
    func_006d4518();  // 6d4518                                 // 0x006e747c: jal 0x6d4518
    a0 = *(int32_t*)(sp);                                       // 0x006e7480: lw $a0, 0($sp)
    s0 = v0;                                                    // 0x006e7484: move $s0, $v0
    if (s0 <= 0) goto label_0x6e74a0;                           // 0x006e7488: blez $s0, 0x6e74a0
    *(uint32_t*)((s5) + 0x10) = s0;                             // 0x006e748c: sw $s0, 0x10($s5)
    a0 = s1;                                                    // 0x006e7490: move $a0, $s1
    a1 = s5 + 0x14;                                             // 0x006e7494: addiu $a1, $s5, 0x14
    func_006df388();  // 6df388                                 // 0x006e7498: jal 0x6df388
    a2 = s0;                                                    // 0x006e749c: move $a2, $s0
label_0x6e74a0:
    v0 = *(int32_t*)((s5) + 0xac);                              // 0x006e74a0: lw $v0, 0xac($s5)
    v1 = *(uint8_t*)((v0) + 0x18);                              // 0x006e74a4: lbu $v1, 0x18($v0)
    s1 = (int64_t)v1 << 0x20;                                   // 0x006e74a8: dsll32 $s1, $v1, 0
    s1 = (int64_t)s1 >> 0x20;                                   // 0x006e74ac: dsra32 $s1, $s1, 0
    if (s1 == 0) s1 = s0;                                       // 0x006e74b0: movz $s1, $s0, $s1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006e74b4: slt $v0, $s0, $s1
    if (v0 == 0) goto label_0x6e74d8;                           // 0x006e74b8: beqz $v0, 0x6e74d8
    a0 = s2;                                                    // 0x006e74bc: move $a0, $s2
    func_006eef28();  // 6eef28                                 // 0x006e74c0: jal 0x6eef28
    a1 = 0;                                                     // 0x006e74c4: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e74c8: addiu $a0, $zero, 0x14
    a1 = 0x66;                                                  // 0x006e74cc: addiu $a1, $zero, 0x66
    goto label_0x6e7554;                                        // 0x006e74d0: b 0x6e7554
    a2 = 0x8b;                                                  // 0x006e74d4: addiu $a2, $zero, 0x8b
label_0x6e74d8:
    s0 = s0 - s1;                                               // 0x006e74d8: subu $s0, $s0, $s1
    s7 = s5 + 0x14;                                             // 0x006e74dc: addiu $s7, $s5, 0x14
    *(uint8_t*)((s3) + 1) = s0;                                 // 0x006e74e0: sb $s0, 1($s3)
    v0 = s0 >> 8;                                               // 0x006e74e4: sra $v0, $s0, 8
    *(uint8_t*)(s3) = v0;                                       // 0x006e74e8: sb $v0, 0($s3)
    a0 = s4;                                                    // 0x006e74ec: move $a0, $s4
    a1 = s7;                                                    // 0x006e74f0: move $a1, $s7
    func_00107ab8();  // 107ab8                                 // 0x006e74f4: jal 0x107ab8
    a2 = s0;                                                    // 0x006e74f8: move $a2, $s0
    s4 = s4 + s0;                                               // 0x006e74fc: addu $s4, $s4, $s0
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x006e7500: lw $v0, 0x50($s2)
    a3 = 1;                                                     // 0x006e7504: addiu $a3, $zero, 1
    t0 = 2;                                                     // 0x006e7508: addiu $t0, $zero, 2
    a2 = s0 + 0x14;                                             // 0x006e750c: addiu $a2, $s0, 0x14
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006e7510: lw $v1, 0xc($v0)
    a1 = s1;                                                    // 0x006e7514: move $a1, $s1
    a0 = *(int32_t*)((s5) + 0x90);                              // 0x006e7518: lw $a0, 0x90($s5)
    a2 = s5 + a2;                                               // 0x006e751c: addu $a2, $s5, $a2
    if (v1 == 0) t0 = a3;                                       // 0x006e7520: movz $t0, $a3, $v1
    s3 = s3 + 2;                                                // 0x006e7524: addiu $s3, $s3, 2
    func_006e8090();  // 6e8090                                 // 0x006e7528: jal 0x6e8090
    a3 = s4;                                                    // 0x006e752c: move $a3, $s4
    s1 = v0;                                                    // 0x006e7530: move $s1, $v0
    if (s1 > 0) { v1 = *(int64_t*)((s2) + 0x100); goto label_0x6e7568; }  // 0x006e7534: bgtzl $s1, 0x6e7568
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7538: ld $v1, 0x100($s2)
    a0 = s2;                                                    // 0x006e753c: move $a0, $s2
    func_006eef28();  // 6eef28                                 // 0x006e7540: jal 0x6eef28
    a1 = 0;                                                     // 0x006e7544: move $a1, $zero
    a0 = 0x14;                                                  // 0x006e7548: addiu $a0, $zero, 0x14
    a1 = 0x66;                                                  // 0x006e754c: addiu $a1, $zero, 0x66
    a2 = 0xd0;                                                  // 0x006e7550: addiu $a2, $zero, 0xd0
label_0x6e7554:
    a3 = 0;                                                     // 0x006e7554: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e7558: jal 0x6d3230
    t0 = 0;                                                     // 0x006e755c: move $t0, $zero
    goto label_0x6e75f8;                                        // 0x006e7560: b 0x6e75f8
    v0 = -1;                                                    // 0x006e7564: addiu $v0, $zero, -1
label_0x6e7568:
    v0 = 0x800 << 16;                                           // 0x006e7568: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006e756c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e758c;                           // 0x006e7570: beqz $v0, 0x6e758c
    v0 = 0x1000 << 16;                                          // 0x006e7574: lui $v0, 0x1000
    v0 = *(uint8_t*)((s4) + 1);                                 // 0x006e7578: lbu $v0, 1($s4)
    v0 = v0 + 1;                                                // 0x006e757c: addiu $v0, $v0, 1
    *(uint8_t*)((s4) + 1) = v0;                                 // 0x006e7580: sb $v0, 1($s4)
    v1 = *(int64_t*)((s2) + 0x100);                             // 0x006e7584: ld $v1, 0x100($s2)
    v0 = 0x1000 << 16;                                          // 0x006e7588: lui $v0, 0x1000
label_0x6e758c:
    v0 = v1 & v0;                                               // 0x006e758c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e75a4;                           // 0x006e7590: beqz $v0, 0x6e75a4
    v1 = s7 + s0;                                               // 0x006e7594: addu $v1, $s7, $s0
    v0 = *(uint8_t*)(v1);                                       // 0x006e7598: lbu $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006e759c: addiu $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x006e75a0: sb $v0, 0($v1)
label_0x6e75a4:
    v0 = s1 >> 8;                                               // 0x006e75a4: sra $v0, $s1, 8
    *(uint8_t*)((s3) + 1) = s1;                                 // 0x006e75a8: sb $s1, 1($s3)
    *(uint8_t*)(s3) = v0;                                       // 0x006e75ac: sb $v0, 0($s3)
    s4 = s4 + s1;                                               // 0x006e75b0: addu $s4, $s4, $s1
    s3 = s3 + 2;                                                // 0x006e75b4: addiu $s3, $s3, 2
    a0 = s4;                                                    // 0x006e75b8: move $a0, $s4
    s0 = *(int32_t*)((s5) + 4);                                 // 0x006e75bc: lw $s0, 4($s5)
    a1 = s5 + 8;                                                // 0x006e75c0: addiu $a1, $s5, 8
    v0 = s0 >> 8;                                               // 0x006e75c4: sra $v0, $s0, 8
    *(uint8_t*)((s3) + 1) = s0;                                 // 0x006e75c8: sb $s0, 1($s3)
    *(uint8_t*)(s3) = v0;                                       // 0x006e75cc: sb $v0, 0($s3)
    func_00107ab8();  // 107ab8                                 // 0x006e75d0: jal 0x107ab8
    a2 = s0;                                                    // 0x006e75d4: move $a2, $s0
    s4 = s4 + s0;                                               // 0x006e75d8: addu $s4, $s4, $s0
    v1 = s4 - s6;                                               // 0x006e75dc: subu $v1, $s4, $s6
    v0 = 0x1031;                                                // 0x006e75e0: addiu $v0, $zero, 0x1031
    *(uint32_t*)((s2) + 0x30) = v0;                             // 0x006e75e4: sw $v0, 0x30($s2)
    *(uint32_t*)((s2) + 0x40) = v1;                             // 0x006e75e8: sw $v1, 0x40($s2)
    *(uint32_t*)((s2) + 0x44) = 0;                              // 0x006e75ec: sw $zero, 0x44($s2)
label_0x6e75f0:
    func_006eee48();  // 6eee48                                 // 0x006e75f0: jal 0x6eee48
    a0 = s2;                                                    // 0x006e75f4: move $a0, $s2
label_0x6e75f8:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006e75f8: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006e75fc: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006e7600: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e7604: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e7608: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e760c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e7610: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e7614: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e7618: ld $s0, 0x10($sp)
    return;                                                     // 0x006e761c: jr $ra
    sp = sp + 0xa0;                                             // 0x006e7620: addiu $sp, $sp, 0xa0
}