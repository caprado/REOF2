void func_006de408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006de408: addiu $sp, $sp, -0xf0
    v0 = 3;                                                     // 0x006de40c: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006de410: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006de414: sd $s7, 0xc0($sp)
    fp = t1;                                                    // 0x006de418: move $fp, $t1
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006de41c: sd $s6, 0xb0($sp)
    s7 = t0;                                                    // 0x006de420: move $s7, $t0
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006de424: sd $s5, 0xa0($sp)
    s6 = 0;                                                     // 0x006de428: move $s6, $zero
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006de42c: sd $s3, 0x80($sp)
    s5 = a2;                                                    // 0x006de430: move $s5, $a2
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006de434: sd $s1, 0x60($sp)
    s3 = 1;                                                     // 0x006de438: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006de43c: sd $s0, 0x50($sp)
    s1 = t2;                                                    // 0x006de440: move $s1, $t2
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006de444: sd $ra, 0xe0($sp)
    s0 = a0;                                                    // 0x006de448: move $s0, $a0
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006de44c: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006de450: sd $s2, 0x70($sp)
    *(uint32_t*)((sp) + 0x40) = a3;                             // 0x006de454: sw $a3, 0x40($sp)
    if (a1 == v0) goto label_0x6de468;                          // 0x006de458: beq $a1, $v0, 0x6de468
    *(uint32_t*)((sp) + 0x44) = t3;                             // 0x006de45c: sw $t3, 0x44($sp)
    goto label_0x6de5d4;                                        // 0x006de460: b 0x6de5d4
    v0 = 2;                                                     // 0x006de464: addiu $v0, $zero, 2
label_0x6de468:
    func_006c4550();  // 6c4550                                 // 0x006de468: jal 0x6c4550
    a0 = sp;                                                    // 0x006de46c: move $a0, $sp
    s4 = sp + 0x20;                                             // 0x006de470: addiu $s4, $sp, 0x20
    func_006c4550();  // 6c4550                                 // 0x006de474: jal 0x6c4550
    a0 = s4;                                                    // 0x006de478: move $a0, $s4
    s0 = *(int32_t*)((s0) + 8);                                 // 0x006de47c: lw $s0, 8($s0)
    func_006c4338();  // 6c4338                                 // 0x006de480: jal 0x6c4338
    a0 = s0 + 4;                                                // 0x006de484: addiu $a0, $s0, 4
    a0 = v0 + 7;                                                // 0x006de488: addiu $a0, $v0, 7
    a1 = -1;                                                    // 0x006de48c: addiu $a1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006de490: addiu $v0, $v0, 0xe
    v1 = (a1 < a0) ? 1 : 0;                                     // 0x006de494: slt $v1, $a1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006de498: movn $v0, $a0, $v1
    s2 = v0 >> 3;                                               // 0x006de49c: sra $s2, $v0, 3
    v0 = ((unsigned)s7 < (unsigned)s2) ? 1 : 0;                 // 0x006de4a0: sltu $v0, $s7, $s2
    if (v0 != 0) goto label_0x6de5b0;                           // 0x006de4a4: bnez $v0, 0x6de5b0
    v0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x006de4a8: sltu $v0, $s2, $s1
    if (v0 != 0) goto label_0x6de5b0;                           // 0x006de4ac: bnez $v0, 0x6de5b0
    a3 = fp;                                                    // 0x006de4b0: move $a3, $fp
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x006de4b4: lw $v1, 0x58($s0)
    a0 = *(int32_t*)((s0) + 0x48);                              // 0x006de4b8: lw $a0, 0x48($s0)
    t0 = s1;                                                    // 0x006de4bc: move $t0, $s1
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006de4c0: lw $v0, 8($v1)
    a1 = s5;                                                    // 0x006de4c4: move $a1, $s5
    t1 = *(int32_t*)((sp) + 0x44);                              // 0x006de4c8: lw $t1, 0x44($sp)
    /* call function at address in v0 */                        // 0x006de4cc: jalr $v0
    a2 = s2;                                                    // 0x006de4d0: move $a2, $s2
    s3 = v0;                                                    // 0x006de4d4: move $s3, $v0
    if (s3 != 0) goto label_0x6de5b0;                           // 0x006de4d8: bnez $s3, 0x6de5b0
    a0 = s5;                                                    // 0x006de4dc: move $a0, $s5
    a1 = s2;                                                    // 0x006de4e0: move $a1, $s2
    func_006c4960();  // 6c4960                                 // 0x006de4e4: jal 0x6c4960
    a2 = sp;                                                    // 0x006de4e8: move $a2, $sp
    if (v0 == 0) goto label_0x6de5b0;                           // 0x006de4ec: beqz $v0, 0x6de5b0
    /* nop */                                                   // 0x006de4f0: nop 
    func_006c45a8();  // 6c45a8                                 // 0x006de4f4: jal 0x6c45a8
    /* nop */                                                   // 0x006de4f8: nop 
    s6 = v0;                                                    // 0x006de4fc: move $s6, $v0
    if (s6 != 0) { v0 = *(int32_t*)((s0) + 0x4c); goto label_0x6de510; }  // 0x006de500: bnezl $s6, 0x6de510
    /* (delay slot executed only when the branch above is taken) */  // 0x006de504: lw $v0, 0x4c($s0)
    goto label_0x6de5b0;                                        // 0x006de508: b 0x6de5b0
    s3 = 1;                                                     // 0x006de50c: addiu $s3, $zero, 1
label_0x6de510:
    a1 = s4;                                                    // 0x006de510: move $a1, $s4
    a2 = sp;                                                    // 0x006de514: move $a2, $sp
    a3 = 0;                                                     // 0x006de518: move $a3, $zero
    *(uint32_t*)((s6) + 0x10c) = v0;                            // 0x006de51c: sw $v0, 0x10c($s6)
    t0 = 0;                                                     // 0x006de520: move $t0, $zero
    t1 = s6;                                                    // 0x006de524: move $t1, $s6
    func_006c5188();  // 6c5188                                 // 0x006de528: jal 0x6c5188
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006de52c: lw $a0, 0x54($s0)
    s3 = v0;                                                    // 0x006de530: move $s3, $v0
    if (s3 != 0) goto label_0x6de5b0;                           // 0x006de534: bnez $s3, 0x6de5b0
    /* nop */                                                   // 0x006de538: nop 
    func_006c4338();  // 6c4338                                 // 0x006de53c: jal 0x6c4338
    a0 = s4;                                                    // 0x006de540: move $a0, $s4
    s0 = v0;                                                    // 0x006de544: move $s0, $v0
    a1 = -1;                                                    // 0x006de548: addiu $a1, $zero, -1
    v1 = s0 + 7;                                                // 0x006de54c: addiu $v1, $s0, 7
    a0 = s4;                                                    // 0x006de550: move $a0, $s4
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x006de554: slt $v0, $a1, $v1
    s0 = s0 + 0xe;                                              // 0x006de558: addiu $s0, $s0, 0xe
    if (v0 != 0) s0 = v1;                                       // 0x006de55c: movn $s0, $v1, $v0
    s0 = s0 >> 3;                                               // 0x006de560: sra $s0, $s0, 3
    s1 = s2 - s0;                                               // 0x006de564: subu $s1, $s2, $s0
    func_006c4aa0();  // 6c4aa0                                 // 0x006de568: jal 0x6c4aa0
    a1 = s5 + s1;                                               // 0x006de56c: addu $a1, $s5, $s1
    s0 = (s2 < s0) ? 1 : 0;                                     // 0x006de570: slt $s0, $s2, $s0
    if (s0 != 0) goto label_0x6de5b0;                           // 0x006de574: bnez $s0, 0x6de5b0
    v0 = (s3 < s1) ? 1 : 0;                                     // 0x006de578: slt $v0, $s3, $s1
    if (v0 == 0) goto label_0x6de5a4;                           // 0x006de57c: beqz $v0, 0x6de5a4
    a0 = 0;                                                     // 0x006de580: move $a0, $zero
    a1 = s1;                                                    // 0x006de584: move $a1, $s1
label_0x6de588:
    v1 = s5 + a0;                                               // 0x006de588: addu $v1, $s5, $a0
    a0 = a0 + 1;                                                // 0x006de58c: addiu $a0, $a0, 1
    *(uint8_t*)(v1) = 0;                                        // 0x006de590: sb $zero, 0($v1)
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x006de594: slt $v0, $a0, $a1
    /* nop */                                                   // 0x006de598: nop 
    if (v0 != 0) goto label_0x6de588;                           // 0x006de59c: bnez $v0, 0x6de588
    /* nop */                                                   // 0x006de5a0: nop 
label_0x6de5a4:
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006de5a4: lw $v0, 0x40($sp)
    s3 = 0;                                                     // 0x006de5a8: move $s3, $zero
    *(uint32_t*)(v0) = s2;                                      // 0x006de5ac: sw $s2, 0($v0)
label_0x6de5b0:
    if (s6 == 0) goto label_0x6de5c0;                           // 0x006de5b0: beqz $s6, 0x6de5c0
    /* nop */                                                   // 0x006de5b4: nop 
    func_006c4628();  // 6c4628                                 // 0x006de5b8: jal 0x6c4628
    a0 = s6;                                                    // 0x006de5bc: move $a0, $s6
label_0x6de5c0:
    func_006c4408();  // 6c4408                                 // 0x006de5c0: jal 0x6c4408
    a0 = s4;                                                    // 0x006de5c4: move $a0, $s4
    func_006c4408();  // 6c4408                                 // 0x006de5c8: jal 0x6c4408
    a0 = sp;                                                    // 0x006de5cc: move $a0, $sp
    v0 = s3;                                                    // 0x006de5d0: move $v0, $s3
label_0x6de5d4:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006de5d4: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006de5d8: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006de5dc: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006de5e0: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006de5e4: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006de5e8: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006de5ec: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006de5f0: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006de5f4: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006de5f8: ld $s0, 0x50($sp)
    return;                                                     // 0x006de5fc: jr $ra
    sp = sp + 0xf0;                                             // 0x006de600: addiu $sp, $sp, 0xf0
}