void func_006bb408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bb408: addiu $sp, $sp, -0x80
    v0 = 0x808;                                                 // 0x006bb40c: addiu $v0, $zero, 0x808
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006bb410: sd $s1, 0x38($sp)
    s1 = a0;                                                    // 0x006bb414: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bb418: sd $s2, 0x40($sp)
    s2 = t1;                                                    // 0x006bb41c: move $s2, $t1
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006bb420: sd $s3, 0x48($sp)
    s3 = a1;                                                    // 0x006bb424: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bb428: sd $s4, 0x50($sp)
    s4 = 0;                                                     // 0x006bb42c: move $s4, $zero
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006bb430: sd $s6, 0x60($sp)
    s6 = a2;                                                    // 0x006bb434: move $s6, $a2
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x006bb438: sd $s7, 0x68($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006bb43c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x006bb440: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x006bb444: sd $fp, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x006bb448: sd $ra, 0x78($sp)
    *(uint32_t*)((sp) + 0x20) = a3;                             // 0x006bb44c: sw $a3, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = t0;                             // 0x006bb450: sw $t0, 0x24($sp)
    s7 = *(int32_t*)((sp) + 0x80);                              // 0x006bb454: lw $s7, 0x80($sp)
    s5 = *(int32_t*)(s1);                                       // 0x006bb458: lw $s5, 0($s1)
    if (s2 == 0) goto label_0x6bb5f0;                           // 0x006bb45c: beqz $s2, 0x6bb5f0
    *(uint32_t*)(s7) = 0;                                       // 0x006bb460: sw $zero, 0($s7)
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x006bb464: lw $a0, 0x10($s2)
    a1 = 0x800;                                                 // 0x006bb468: addiu $a1, $zero, 0x800
    v1 = *(int32_t*)((s2) + 0x14);                              // 0x006bb46c: lw $v1, 0x14($s2)
    v0 = *(int32_t*)(s3);                                       // 0x006bb470: lw $v0, 0($s3)
    a0 = a0 - v1;                                               // 0x006bb474: subu $a0, $a0, $v1
    v0 = v0 & 0x820;                                            // 0x006bb478: andi $v0, $v0, 0x820
    if (v0 != a1) goto label_0x6bb4a8;                          // 0x006bb47c: bne $v0, $a1, 0x6bb4a8
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006bb480: sw $a0, 0x24($sp)
    t0 = *(int32_t*)((s3) + 0xc);                               // 0x006bb484: lw $t0, 0xc($s3)
    v0 = t0 << 2;                                               // 0x006bb488: sll $v0, $t0, 2
    v0 = v0 + s6;                                               // 0x006bb48c: addu $v0, $v0, $s6
    v1 = *(int32_t*)(v0);                                       // 0x006bb490: lw $v1, 0($v0)
    if (v1 == 0) goto label_0x6bb5f0;                           // 0x006bb494: beqz $v1, 0x6bb5f0
    v0 = 0x804;                                                 // 0x006bb498: addiu $v0, $zero, 0x804
    a3 = *(int32_t*)((s3) + 4);                                 // 0x006bb49c: lw $a3, 4($s3)
    if (a3 != 0) { a2 = *(int32_t*)(s1); goto label_0x6bb4b0; } // 0x006bb4a0: bnezl $a3, 0x6bb4b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb4a4: lw $a2, 0($s1)
label_0x6bb4a8:
    goto label_0x6bb5f0;                                        // 0x006bb4a8: b 0x6bb5f0
    v0 = 0x804;                                                 // 0x006bb4ac: addiu $v0, $zero, 0x804
label_0x6bb4b0:
    v0 = ((unsigned)a0 < (unsigned)a2) ? 1 : 0;                 // 0x006bb4b0: sltu $v0, $a0, $a2
    if (v0 == 0) goto label_0x6bb4d0;                           // 0x006bb4b4: beqz $v0, 0x6bb4d0
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006bb4b8: lw $v1, 0x20($sp)
    *(uint32_t*)(s1) = a0;                                      // 0x006bb4bc: sw $a0, 0($s1)
    a2 = a0;                                                    // 0x006bb4c0: move $a2, $a0
    t0 = *(int32_t*)((s3) + 0xc);                               // 0x006bb4c4: lw $t0, 0xc($s3)
    a3 = *(int32_t*)((s3) + 4);                                 // 0x006bb4c8: lw $a3, 4($s3)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x006bb4cc: lw $v1, 0x20($sp)
label_0x6bb4d0:
    a0 = t2 | 0x800;                                            // 0x006bb4d0: ori $a0, $t2, 0x800
    a1 = *(int32_t*)(t3);                                       // 0x006bb4d4: lw $a1, 0($t3)
    fp = -0x801;                                                // 0x006bb4d8: addiu $fp, $zero, -0x801
    *(uint32_t*)(sp) = a0;                                      // 0x006bb4dc: sw $a0, 0($sp)
    a0 = v1 + 1;                                                // 0x006bb4e0: addiu $a0, $v1, 1
    v0 = a1 - v1;                                               // 0x006bb4e4: subu $v0, $a1, $v1
    *(uint32_t*)((sp) + 4) = a0;                                // 0x006bb4e8: sw $a0, 4($sp)
    v0 = a2 - v0;                                               // 0x006bb4ec: subu $v0, $a2, $v0
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x006bb4f0: sw $v1, 0x14($sp)
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006bb4f4: sw $v0, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = a2;                             // 0x006bb4f8: sw $a2, 0x18($sp)
    *(uint32_t*)((sp) + 0xc) = a1;                              // 0x006bb4fc: sw $a1, 0xc($sp)
    *(uint32_t*)((sp) + 0x1c) = 0;                              // 0x006bb500: sw $zero, 0x1c($sp)
    /* nop */                                                   // 0x006bb504: nop 
label_0x6bb508:
    v0 = t0 << 2;                                               // 0x006bb508: sll $v0, $t0, 2
    a0 = sp;                                                    // 0x006bb50c: move $a0, $sp
    v0 = v0 + s6;                                               // 0x006bb510: addu $v0, $v0, $s6
    /* call function at address in a3 */                        // 0x006bb514: jalr $a3
    a1 = *(int32_t*)(v0);                                       // 0x006bb518: lw $a1, 0($v0)
    a0 = s2;                                                    // 0x006bb51c: move $a0, $s2
    s0 = v0;                                                    // 0x006bb520: move $s0, $v0
    a1 = sp + 0x20;                                             // 0x006bb524: addiu $a1, $sp, 0x20
    if (s0 == 0) goto label_0x6bb550;                           // 0x006bb528: beqz $s0, 0x6bb550
    a2 = sp + 0x24;                                             // 0x006bb52c: addiu $a2, $sp, 0x24
    v0 = *(int32_t*)((sp) + 0x1c);                              // 0x006bb530: lw $v0, 0x1c($sp)
    if (v0 == 0) { v0 = s0; goto label_0x6bb5f0; }              // 0x006bb534: beqzl $v0, 0x6bb5f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb538: move $v0, $s0
    *(uint32_t*)(s7) = v0;                                      // 0x006bb53c: sw $v0, 0($s7)
    func_006b7bf0();  // 6b7bf0                                 // 0x006bb540: jal 0x6b7bf0
    a0 = s7;                                                    // 0x006bb544: move $a0, $s7
    goto label_0x6bb5f0;                                        // 0x006bb548: b 0x6bb5f0
    v0 = s0;                                                    // 0x006bb54c: move $v0, $s0
label_0x6bb550:
    v0 = *(int32_t*)(s1);                                       // 0x006bb550: lw $v0, 0($s1)
    v1 = *(int32_t*)((s2) + 0x14);                              // 0x006bb554: lw $v1, 0x14($s2)
    a3 = *(int32_t*)((sp) + 0x20);                              // 0x006bb558: lw $a3, 0x20($sp)
    v1 = v1 + v0;                                               // 0x006bb55c: addu $v1, $v1, $v0
    t0 = *(int32_t*)(s2);                                       // 0x006bb560: lw $t0, 0($s2)
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x006bb564: sw $v1, 0x14($s2)
    v0 = *(int32_t*)(s1);                                       // 0x006bb568: lw $v0, 0($s1)
    a3 = a3 + v0;                                               // 0x006bb56c: addu $a3, $a3, $v0
    s4 = s4 + v0;                                               // 0x006bb570: addu $s4, $s4, $v0
    *(uint32_t*)((sp) + 0x20) = a3;                             // 0x006bb574: sw $a3, 0x20($sp)
    v0 = *(int32_t*)(t0);                                       // 0x006bb578: lw $v0, 0($t0)
    /* call function at address in v0 */                        // 0x006bb57c: jalr $v0
    /* nop */                                                   // 0x006bb580: nop 
    if (v0 != 0) goto label_0x6bb5f0;                           // 0x006bb584: bnez $v0, 0x6bb5f0
    a1 = s5 - s4;                                               // 0x006bb588: subu $a1, $s5, $s4
    v0 = *(int32_t*)(sp);                                       // 0x006bb58c: lw $v0, 0($sp)
    a0 = v0 & fp;                                               // 0x006bb590: and $a0, $v0, $fp
    v0 = v0 & 0x800;                                            // 0x006bb594: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x6bb5e0;                           // 0x006bb598: beqz $v0, 0x6bb5e0
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006bb59c: lw $v1, 0x24($sp)
    v0 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006bb5a0: sltu $v0, $v1, $a1
    if (v0 == 0) { *(uint32_t*)(sp) = a0; goto label_0x6bb5b8; }  // 0x006bb5a4: beqzl $v0, 0x6bb5b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb5a8: sw $a0, 0($sp)
    goto label_0x6bb5bc;                                        // 0x006bb5ac: b 0x6bb5bc
    *(uint32_t*)(s1) = v1;                                      // 0x006bb5b0: sw $v1, 0($s1)
    /* nop */                                                   // 0x006bb5b4: nop 
label_0x6bb5b8:
    *(uint32_t*)(s1) = a1;                                      // 0x006bb5b8: sw $a1, 0($s1)
label_0x6bb5bc:
    v1 = *(int32_t*)(s1);                                       // 0x006bb5bc: lw $v1, 0($s1)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006bb5c0: lw $v0, 0x20($sp)
    t0 = *(int32_t*)((s3) + 0xc);                               // 0x006bb5c4: lw $t0, 0xc($s3)
    a3 = *(int32_t*)((s3) + 4);                                 // 0x006bb5c8: lw $a3, 4($s3)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006bb5cc: sw $v0, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006bb5d0: sw $v1, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006bb5d4: sw $v0, 0x14($sp)
    goto label_0x6bb508;                                        // 0x006bb5d8: b 0x6bb508
    *(uint32_t*)((sp) + 0x18) = v1;                             // 0x006bb5dc: sw $v1, 0x18($sp)
label_0x6bb5e0:
    if (s4 != s5) goto label_0x6bb5f0;                          // 0x006bb5e0: bne $s4, $s5, 0x6bb5f0
    v0 = 0x804;                                                 // 0x006bb5e4: addiu $v0, $zero, 0x804
    *(uint32_t*)(s1) = s5;                                      // 0x006bb5e8: sw $s5, 0($s1)
    v0 = 0;                                                     // 0x006bb5ec: move $v0, $zero
label_0x6bb5f0:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006bb5f0: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006bb5f4: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bb5f8: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006bb5fc: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bb600: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x006bb604: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006bb608: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x006bb60c: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x006bb610: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x006bb614: ld $ra, 0x78($sp)
    return;                                                     // 0x006bb618: jr $ra
    sp = sp + 0x80;                                             // 0x006bb61c: addiu $sp, $sp, 0x80
}