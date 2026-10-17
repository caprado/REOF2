void func_0058b360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0058b360: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0058b364: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058b368: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058b36c: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x0058b370: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058b374: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0058b378: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0058b37c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0058b380: move $s1, $a1
    s0 = a2;                                                    // 0x0058b384: move $s0, $a2
    func_001afb80();  // 1afb80                                 // 0x0058b388: jal 0x1afb80
    a0 = s3;                                                    // 0x0058b38c: move $a0, $s3
    if (v0 == 0) goto label_0x58b5dc;                           // 0x0058b390: beqz $v0, 0x58b5dc
    /* nop */                                                   // 0x0058b394: nop 
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x0058b398: lbu $a0, 0xbb0($s3)
    v1 = 3;                                                     // 0x0058b39c: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x58b454;                          // 0x0058b3a0: bne $a0, $v1, 0x58b454
    v1 = 4;                                                     // 0x0058b3a4: addiu $v1, $zero, 4
    v1 = 0xf;                                                   // 0x0058b3a8: addiu $v1, $zero, 0xf
    if (s2 == v1) goto label_0x58b3c4;                          // 0x0058b3ac: beq $s2, $v1, 0x58b3c4
    v1 = (int64_t)s1 << 0x30;                                   // 0x0058b3b0: dsll32 $v1, $s1, 0x10
    v1 = 0x10;                                                  // 0x0058b3b4: addiu $v1, $zero, 0x10
    if (s2 != v1) goto label_0x58b450;                          // 0x0058b3b8: bne $s2, $v1, 0x58b450
    /* nop */                                                   // 0x0058b3bc: nop 
    v1 = (int64_t)s1 << 0x30;                                   // 0x0058b3c0: dsll32 $v1, $s1, 0x10
label_0x58b3c4:
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058b3c4: dsra32 $v1, $v1, 0x10
    v1 = v1 + -0x136;                                           // 0x0058b3c8: addi $v1, $v1, -0x136
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x0058b3cc: sltiu $at, $v1, 8
    if (at == 0) goto label_0x58b5dc;                           // 0x0058b3d0: beqz $at, 0x58b5dc
    a0 = 0x75 << 16;                                            // 0x0058b3d4: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0058b3d8: sll $v1, $v1, 2
    a0 = 0x007517b0;  // a0 + 0x17b0                            // 0x0058b3dc: addiu $a0, $a0, 0x17b0
    v1 = v1 + a0;                                               // 0x0058b3e0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0058b3e4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058b3e8: jr $v1
    /* nop */                                                   // 0x0058b3ec: nop 
    a1 = s0 & 0xffff;                                           // 0x0058b3f0: andi $a1, $s0, 0xffff
    a0 = 0x13;                                                  // 0x0058b3f4: addiu $a0, $zero, 0x13
    func_0034ecb0();  // 34ecb0                                 // 0x0058b3f8: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b3fc: move $a2, $zero
    goto label_0x58b5e0;                                        // 0x0058b400: b 0x58b5e0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058b404: ld $ra, 0x40($sp)
    a1 = s0 & 0xffff;                                           // 0x0058b408: andi $a1, $s0, 0xffff
    a0 = 0x14;                                                  // 0x0058b40c: addiu $a0, $zero, 0x14
    func_0034ecb0();  // 34ecb0                                 // 0x0058b410: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b414: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b418: b 0x58b5dc
    /* nop */                                                   // 0x0058b41c: nop 
    a1 = s0 & 0xffff;                                           // 0x0058b420: andi $a1, $s0, 0xffff
    a0 = 0x15;                                                  // 0x0058b424: addiu $a0, $zero, 0x15
    func_0034ecb0();  // 34ecb0                                 // 0x0058b428: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b42c: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b430: b 0x58b5dc
    /* nop */                                                   // 0x0058b434: nop 
    a1 = s0 & 0xffff;                                           // 0x0058b438: andi $a1, $s0, 0xffff
    a0 = 0x17;                                                  // 0x0058b43c: addiu $a0, $zero, 0x17
    func_0034ecb0();  // 34ecb0                                 // 0x0058b440: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b444: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b448: b 0x58b5dc
    /* nop */                                                   // 0x0058b44c: nop 
label_0x58b450:
    v1 = 4;                                                     // 0x0058b450: addiu $v1, $zero, 4
label_0x58b454:
    if (a0 != v1) goto label_0x58b5a0;                          // 0x0058b454: bne $a0, $v1, 0x58b5a0
    v1 = 9;                                                     // 0x0058b458: addiu $v1, $zero, 9
    v1 = s2 + -0x11;                                            // 0x0058b45c: addiu $v1, $s2, -0x11
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x0058b460: sltiu $at, $v1, 2
    if (at != 0) goto label_0x58b478;                           // 0x0058b464: bnez $at, 0x58b478
    a0 = (int64_t)s1 << 0x30;                                   // 0x0058b468: dsll32 $a0, $s1, 0x10
    v1 = 0x13;                                                  // 0x0058b46c: addiu $v1, $zero, 0x13
    if (s2 != v1) goto label_0x58b59c;                          // 0x0058b470: bne $s2, $v1, 0x58b59c
    /* nop */                                                   // 0x0058b474: nop 
label_0x58b478:
    v1 = 0xa0;                                                  // 0x0058b478: addiu $v1, $zero, 0xa0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0058b47c: dsra32 $a0, $a0, 0x10
    if (a0 == v1) goto label_0x58b584;                          // 0x0058b480: beq $a0, $v1, 0x58b584
    v1 = 0xb;                                                   // 0x0058b484: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x58b56c;                          // 0x0058b488: beq $a0, $v1, 0x58b56c
    /* nop */                                                   // 0x0058b48c: nop 
    v1 = 1;                                                     // 0x0058b490: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x58b554;                          // 0x0058b494: beq $a0, $v1, 0x58b554
    /* nop */                                                   // 0x0058b498: nop 
    if (a0 == 0) goto label_0x58b554;                           // 0x0058b49c: beqz $a0, 0x58b554
    v1 = 0x73;                                                  // 0x0058b4a0: addiu $v1, $zero, 0x73
    if (a0 == v1) goto label_0x58b53c;                          // 0x0058b4a4: beq $a0, $v1, 0x58b53c
    /* nop */                                                   // 0x0058b4a8: nop 
    v1 = 0x1d;                                                  // 0x0058b4ac: addiu $v1, $zero, 0x1d
    if (a0 == v1) goto label_0x58b524;                          // 0x0058b4b0: beq $a0, $v1, 0x58b524
    v1 = 0x71;                                                  // 0x0058b4b4: addiu $v1, $zero, 0x71
    if (a0 == v1) goto label_0x58b50c;                          // 0x0058b4b8: beq $a0, $v1, 0x58b50c
    /* nop */                                                   // 0x0058b4bc: nop 
    v1 = 0x75;                                                  // 0x0058b4c0: addiu $v1, $zero, 0x75
    if (a0 == v1) goto label_0x58b4f4;                          // 0x0058b4c4: beq $a0, $v1, 0x58b4f4
    v1 = 0x6a;                                                  // 0x0058b4c8: addiu $v1, $zero, 0x6a
    if (a0 == v1) goto label_0x58b4dc;                          // 0x0058b4cc: beq $a0, $v1, 0x58b4dc
    /* nop */                                                   // 0x0058b4d0: nop 
    goto label_0x58b5dc;                                        // 0x0058b4d4: b 0x58b5dc
    /* nop */                                                   // 0x0058b4d8: nop 
label_0x58b4dc:
    a0 = 0x16;                                                  // 0x0058b4dc: addiu $a0, $zero, 0x16
    a1 = 0;                                                     // 0x0058b4e0: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0058b4e4: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b4e8: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b4ec: b 0x58b5dc
    /* nop */                                                   // 0x0058b4f0: nop 
label_0x58b4f4:
    a0 = 0x18;                                                  // 0x0058b4f4: addiu $a0, $zero, 0x18
    a1 = 0;                                                     // 0x0058b4f8: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0058b4fc: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b500: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b504: b 0x58b5dc
    /* nop */                                                   // 0x0058b508: nop 
label_0x58b50c:
    a0 = 0x1a;                                                  // 0x0058b50c: addiu $a0, $zero, 0x1a
    a1 = 0;                                                     // 0x0058b510: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0058b514: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b518: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b51c: b 0x58b5dc
    /* nop */                                                   // 0x0058b520: nop 
label_0x58b524:
    a0 = 0x1b;                                                  // 0x0058b524: addiu $a0, $zero, 0x1b
    a1 = 0;                                                     // 0x0058b528: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0058b52c: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b530: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b534: b 0x58b5dc
    /* nop */                                                   // 0x0058b538: nop 
label_0x58b53c:
    a0 = 0x1c;                                                  // 0x0058b53c: addiu $a0, $zero, 0x1c
    a1 = 0;                                                     // 0x0058b540: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0058b544: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b548: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b54c: b 0x58b5dc
    /* nop */                                                   // 0x0058b550: nop 
label_0x58b554:
    a0 = 0x1d;                                                  // 0x0058b554: addiu $a0, $zero, 0x1d
    a1 = 0;                                                     // 0x0058b558: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0058b55c: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b560: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b564: b 0x58b5dc
    /* nop */                                                   // 0x0058b568: nop 
label_0x58b56c:
    a0 = 0x1e;                                                  // 0x0058b56c: addiu $a0, $zero, 0x1e
    a1 = 0;                                                     // 0x0058b570: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0058b574: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b578: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b57c: b 0x58b5dc
    /* nop */                                                   // 0x0058b580: nop 
label_0x58b584:
    a0 = 0x27;                                                  // 0x0058b584: addiu $a0, $zero, 0x27
    a1 = 0;                                                     // 0x0058b588: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0058b58c: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b590: move $a2, $zero
    goto label_0x58b5dc;                                        // 0x0058b594: b 0x58b5dc
    /* nop */                                                   // 0x0058b598: nop 
label_0x58b59c:
    v1 = 9;                                                     // 0x0058b59c: addiu $v1, $zero, 9
label_0x58b5a0:
    if (s2 == v1) goto label_0x58b5b4;                          // 0x0058b5a0: beq $s2, $v1, 0x58b5b4
    a0 = (int64_t)s1 << 0x30;                                   // 0x0058b5a4: dsll32 $a0, $s1, 0x10
    v1 = 0xa;                                                   // 0x0058b5a8: addiu $v1, $zero, 0xa
    if (s2 != v1) goto label_0x58b5dc;                          // 0x0058b5ac: bne $s2, $v1, 0x58b5dc
    /* nop */                                                   // 0x0058b5b0: nop 
label_0x58b5b4:
    v1 = 0x72;                                                  // 0x0058b5b4: addiu $v1, $zero, 0x72
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0058b5b8: dsra32 $a0, $a0, 0x10
    if (a0 == v1) goto label_0x58b5cc;                          // 0x0058b5bc: beq $a0, $v1, 0x58b5cc
    /* nop */                                                   // 0x0058b5c0: nop 
    goto label_0x58b5dc;                                        // 0x0058b5c4: b 0x58b5dc
    /* nop */                                                   // 0x0058b5c8: nop 
label_0x58b5cc:
    a0 = 0x19;                                                  // 0x0058b5cc: addiu $a0, $zero, 0x19
    a1 = 0;                                                     // 0x0058b5d0: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0058b5d4: jal 0x34ecb0
    a2 = 0;                                                     // 0x0058b5d8: move $a2, $zero
label_0x58b5dc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058b5dc: ld $ra, 0x40($sp)
label_0x58b5e0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058b5e0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058b5e4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058b5e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058b5ec: lq $s0, 0($sp)
    return;                                                     // 0x0058b5f0: jr $ra
    sp = sp + 0x50;                                             // 0x0058b5f4: addiu $sp, $sp, 0x50
}