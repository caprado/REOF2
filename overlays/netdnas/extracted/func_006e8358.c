void func_006e8358() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e8358: addiu $sp, $sp, -0x70
    v0 = 0x1010;                                                // 0x006e835c: addiu $v0, $zero, 0x1010
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006e8360: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e8364: sd $s1, 0x10($sp)
    s5 = 0;                                                     // 0x006e8368: move $s5, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006e836c: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006e8370: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006e8374: sd $ra, 0x60($sp)
    s0 = 0;                                                     // 0x006e8378: move $s0, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e837c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e8380: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e8384: sd $s2, 0x20($sp)
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006e8388: lw $a0, 0x3c($s1)
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x006e838c: lw $v1, 0x30($s1)
    if (v1 != v0) goto label_0x6e8550;                          // 0x006e8390: bne $v1, $v0, 0x6e8550
    s4 = *(int32_t*)((a0) + 4);                                 // 0x006e8394: lw $s4, 4($a0)
    a0 = *(int32_t*)((s1) + 0xb0);                              // 0x006e8398: lw $a0, 0xb0($s1)
    if (a0 == 0) { a0 = s1; goto label_0x6e83c4; }              // 0x006e839c: beqzl $a0, 0x6e83c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e83a0: move $a0, $s1
    v1 = *(int32_t*)(a0);                                       // 0x006e83a4: lw $v1, 0($a0)
    v0 = *(int32_t*)(s1);                                       // 0x006e83a8: lw $v0, 0($s1)
    if (v1 != v0) { a0 = s1; goto label_0x6e83c4; }             // 0x006e83ac: bnel $v1, $v0, 0x6e83c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e83b0: move $a0, $s1
    v0 = *(int32_t*)((a0) + 0x8c);                              // 0x006e83b4: lw $v0, 0x8c($a0)
    if (v0 == 0) goto label_0x6e83e8;                           // 0x006e83b8: beqz $v0, 0x6e83e8
    v1 = 1;                                                     // 0x006e83bc: addiu $v1, $zero, 1
    a0 = s1;                                                    // 0x006e83c0: move $a0, $s1
label_0x6e83c4:
    func_006f7c00();  // 6f7c00                                 // 0x006e83c4: jal 0x6f7c00
    a1 = 0;                                                     // 0x006e83c8: move $a1, $zero
    if (v0 != 0) goto label_0x6e83e8;                           // 0x006e83cc: bnez $v0, 0x6e83e8
    v1 = 1;                                                     // 0x006e83d0: addiu $v1, $zero, 1
    a0 = s1;                                                    // 0x006e83d4: move $a0, $s1
    func_006efd58();  // 6efd58                                 // 0x006e83d8: jal 0x6efd58
    a1 = 0;                                                     // 0x006e83dc: move $a1, $zero
    goto label_0x6e8558;                                        // 0x006e83e0: b 0x6e8558
    v0 = -1;                                                    // 0x006e83e4: addiu $v0, $zero, -1
label_0x6e83e8:
    v0 = 2;                                                     // 0x006e83e8: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 1) = 0;                                  // 0x006e83ec: sb $zero, 1($s4)
    a0 = s1;                                                    // 0x006e83f0: move $a0, $s1
    *(uint8_t*)(s4) = v1;                                       // 0x006e83f4: sb $v1, 0($s4)
    s3 = s4 + 9;                                                // 0x006e83f8: addiu $s3, $s4, 9
    *(uint8_t*)((s4) + 2) = v0;                                 // 0x006e83fc: sb $v0, 2($s4)
    func_006ed860();  // 6ed860                                 // 0x006e8400: jal 0x6ed860
    s2 = s4 + 3;                                                // 0x006e8404: addiu $s2, $s4, 3
    a2 = s3;                                                    // 0x006e8408: move $a2, $s3
    a1 = v0;                                                    // 0x006e840c: move $a1, $v0
    func_006ed8c8();  // 6ed8c8                                 // 0x006e8410: jal 0x6ed8c8
    a0 = s1;                                                    // 0x006e8414: move $a0, $s1
    v1 = v0;                                                    // 0x006e8418: move $v1, $v0
    if (v1 != 0) goto label_0x6e8488;                           // 0x006e841c: bnez $v1, 0x6e8488
    s3 = s3 + v1;                                               // 0x006e8420: addu $s3, $s3, $v1
    v0 = *(int32_t*)((s1) + 0xc4);                              // 0x006e8424: lw $v0, 0xc4($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0xdc); goto label_0x6e843c; }  // 0x006e8428: beqzl $v0, 0x6e843c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e842c: lw $v0, 0xdc($s1)
    s0 = v0;                                                    // 0x006e8430: move $s0, $v0
    goto label_0x6e8450;                                        // 0x006e8434: b 0x6e8450
    s5 = *(int32_t*)((s1) + 0xc8);                              // 0x006e8438: lw $s5, 0xc8($s1)
label_0x6e843c:
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e843c: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6e8450;                           // 0x006e8440: beqz $v1, 0x6e8450
    /* nop */                                                   // 0x006e8444: nop 
    s5 = *(int32_t*)((v0) + 0x84);                              // 0x006e8448: lw $s5, 0x84($v0)
    s0 = v1;                                                    // 0x006e844c: move $s0, $v1
label_0x6e8450:
    if (s0 == 0) goto label_0x6e8468;                           // 0x006e8450: beqz $s0, 0x6e8468
    a0 = s1;                                                    // 0x006e8454: move $a0, $s1
    a3 = s5;                                                    // 0x006e8458: move $a3, $s5
    a1 = 0x4008;                                                // 0x006e845c: addiu $a1, $zero, 0x4008
    /* call function at address in s0 */                        // 0x006e8460: jalr $s0
    a2 = 1;                                                     // 0x006e8464: addiu $a2, $zero, 1
label_0x6e8468:
    a0 = 0x14;                                                  // 0x006e8468: addiu $a0, $zero, 0x14
    a1 = 0x65;                                                  // 0x006e846c: addiu $a1, $zero, 0x65
    a2 = 0xb5;                                                  // 0x006e8470: addiu $a2, $zero, 0xb5
    a3 = 0;                                                     // 0x006e8474: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e8478: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e847c: move $t0, $zero
    goto label_0x6e8558;                                        // 0x006e8480: b 0x6e8558
    v0 = -1;                                                    // 0x006e8484: addiu $v0, $zero, -1
label_0x6e8488:
    v0 = v1 >> 8;                                               // 0x006e8488: sra $v0, $v1, 8
    *(uint8_t*)((s4) + 3) = v0;                                 // 0x006e848c: sb $v0, 3($s4)
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x006e8490: sb $v1, 1($s2)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006e8494: lw $v1, 0xb0($s1)
    s0 = *(int32_t*)((v1) + 0x44);                              // 0x006e8498: lw $s0, 0x44($v1)
    v0 = s0 + -1;                                               // 0x006e849c: addiu $v0, $s0, -1
    v0 = ((unsigned)v0 < (unsigned)0x20) ? 1 : 0;               // 0x006e84a0: sltiu $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6e84dc;                           // 0x006e84a4: beqz $v0, 0x6e84dc
    s2 = s4 + 5;                                                // 0x006e84a8: addiu $s2, $s4, 5
    v0 = s0 >> 8;                                               // 0x006e84ac: sra $v0, $s0, 8
    a0 = s3;                                                    // 0x006e84b0: move $a0, $s3
    *(uint8_t*)((s4) + 5) = v0;                                 // 0x006e84b4: sb $v0, 5($s4)
    a2 = s0;                                                    // 0x006e84b8: move $a2, $s0
    *(uint8_t*)((s2) + 1) = s0;                                 // 0x006e84bc: sb $s0, 1($s2)
    s3 = s3 + s0;                                               // 0x006e84c0: addu $s3, $s3, $s0
    s2 = s4 + 7;                                                // 0x006e84c4: addiu $s2, $s4, 7
    a1 = *(int32_t*)((s1) + 0xb0);                              // 0x006e84c8: lw $a1, 0xb0($s1)
    func_00107ab8();  // 107ab8                                 // 0x006e84cc: jal 0x107ab8
    a1 = a1 + 0x48;                                             // 0x006e84d0: addiu $a1, $a1, 0x48
    goto label_0x6e84ec;                                        // 0x006e84d4: b 0x6e84ec
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e84d8: lw $v0, 0x50($s1)
label_0x6e84dc:
    *(uint8_t*)((s4) + 5) = 0;                                  // 0x006e84dc: sb $zero, 5($s4)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x006e84e0: sb $zero, 1($s2)
    s2 = s4 + 7;                                                // 0x006e84e4: addiu $s2, $s4, 7
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e84e8: lw $v0, 0x50($s1)
label_0x6e84ec:
    v1 = 0x10;                                                  // 0x006e84ec: addiu $v1, $zero, 0x10
    *(uint32_t*)((v0) + 0x6c) = v1;                             // 0x006e84f0: sw $v1, 0x6c($v0)
    *(uint8_t*)(s2) = 0;                                        // 0x006e84f4: sb $zero, 0($s2)
    func_006e0778();  // 6e0778                                 // 0x006e84f8: jal 0x6e0778
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x006e84fc: sb $v1, 1($s2)
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x006e8500: lw $a1, 0x50($s1)
    a0 = v0;                                                    // 0x006e8504: move $a0, $v0
    a2 = 0x10;                                                  // 0x006e8508: addiu $a2, $zero, 0x10
    func_006e0558();  // 6e0558                                 // 0x006e850c: jal 0x6e0558
    a1 = a1 + 0x70;                                             // 0x006e8510: addiu $a1, $a1, 0x70
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x006e8514: lw $v1, 0x50($s1)
    a0 = 0x1011;                                                // 0x006e8518: addiu $a0, $zero, 0x1011
    /* ldl $v0, 0x77($v1) */                                    // 0x006e851c: ldl $v0, 0x77($v1)
    /* ldr $v0, 0x70($v1) */                                    // 0x006e8520: ldr $v0, 0x70($v1)
    /* ldl $a1, 0x7f($v1) */                                    // 0x006e8524: ldl $a1, 0x7f($v1)
    /* ldr $a1, 0x78($v1) */                                    // 0x006e8528: ldr $a1, 0x78($v1)
    /* sdl $v0, 7($s3) */                                       // 0x006e852c: sdl $v0, 7($s3)
    /* sdr $v0, 0($s3) */                                       // 0x006e8530: sdr $v0, 0($s3)
    /* sdl $a1, 0xf($s3) */                                     // 0x006e8534: sdl $a1, 0xf($s3)
    /* sdr $a1, 8($s3) */                                       // 0x006e8538: sdr $a1, 8($s3)
    s3 = s3 + 0x10;                                             // 0x006e853c: addiu $s3, $s3, 0x10
    *(uint32_t*)((s1) + 0x30) = a0;                             // 0x006e8540: sw $a0, 0x30($s1)
    v0 = s3 - s4;                                               // 0x006e8544: subu $v0, $s3, $s4
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x006e8548: sw $zero, 0x44($s1)
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006e854c: sw $v0, 0x40($s1)
label_0x6e8550:
    func_006efc78();  // 6efc78                                 // 0x006e8550: jal 0x6efc78
    a0 = s1;                                                    // 0x006e8554: move $a0, $s1
label_0x6e8558:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e8558: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e855c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e8560: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e8564: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e8568: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e856c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8570: ld $s0, 0($sp)
    return;                                                     // 0x006e8574: jr $ra
    sp = sp + 0x70;                                             // 0x006e8578: addiu $sp, $sp, 0x70
}