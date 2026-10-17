void func_007dd410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dd410: addiu $sp, $sp, -0x20
    v1 = 0xa0;                                                  // 0x007dd414: addiu $v1, $zero, 0xa0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dd418: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dd41c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007dd420: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7dd550;                          // 0x007dd424: beq $a1, $v1, 0x7dd550
    s0 = a0;                                                    // 0x007dd428: move $s0, $a0
    v1 = 0x96;                                                  // 0x007dd42c: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7dd538;                          // 0x007dd430: beq $a1, $v1, 0x7dd538
    v1 = 0xd2;                                                  // 0x007dd434: addiu $v1, $zero, 0xd2
    if (a1 == v1) goto label_0x7dd520;                          // 0x007dd438: beq $a1, $v1, 0x7dd520
    /* nop */                                                   // 0x007dd43c: nop 
    v1 = 0xc8;                                                  // 0x007dd440: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7dd520;                          // 0x007dd444: beq $a1, $v1, 0x7dd520
    v1 = 0x64;                                                  // 0x007dd448: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7dd508;                          // 0x007dd44c: beq $a1, $v1, 0x7dd508
    /* nop */                                                   // 0x007dd450: nop 
    v1 = 0x3c;                                                  // 0x007dd454: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7dd4f0;                          // 0x007dd458: beq $a1, $v1, 0x7dd4f0
    v1 = 0x32;                                                  // 0x007dd45c: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7dd4d8;                          // 0x007dd460: beq $a1, $v1, 0x7dd4d8
    /* nop */                                                   // 0x007dd464: nop 
    v1 = 1;                                                     // 0x007dd468: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7dd498;                          // 0x007dd46c: beq $a1, $v1, 0x7dd498
    a0 = s0;                                                    // 0x007dd470: move $a0, $s0
    if (a1 == 0) goto label_0x7dd484;                           // 0x007dd474: beqz $a1, 0x7dd484
    /* nop */                                                   // 0x007dd478: nop 
    goto label_0x7dd568;                                        // 0x007dd47c: b 0x7dd568
    v1 = 0xff;                                                  // 0x007dd480: addiu $v1, $zero, 0xff
label_0x7dd484:
    v0 = a1 + 1;                                                // 0x007dd484: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007dd488: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dd48c: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dd490: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007dd494: move $a0, $s0
label_0x7dd498:
    func_007e2f50();  // 7e2f50                                 // 0x007dd498: jal 0x7e2f50
    /* nop */                                                   // 0x007dd49c: nop 
    if (v0 != 0) goto label_0x7dd56c;                           // 0x007dd4a0: bnez $v0, 0x7dd56c
    a0 = s0;                                                    // 0x007dd4a4: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007dd4a8: jal 0x7e2f90
    /* nop */                                                   // 0x007dd4ac: nop 
    if (v0 != 0) goto label_0x7dd56c;                           // 0x007dd4b0: bnez $v0, 0x7dd56c
    a0 = s0;                                                    // 0x007dd4b4: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007dd4b8: jal 0x7e25c0
    /* nop */                                                   // 0x007dd4bc: nop 
    if (v0 != 0) goto label_0x7dd56c;                           // 0x007dd4c0: bnez $v0, 0x7dd56c
    a0 = s0;                                                    // 0x007dd4c4: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007dd4c8: jal 0x7e2400
    a1 = 1;                                                     // 0x007dd4cc: addiu $a1, $zero, 1
    goto label_0x7dd570;                                        // 0x007dd4d0: b 0x7dd570
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dd4d4: lbu $a0, 0x1019($s0)
label_0x7dd4d8:
    func_007dece0();  // 7dece0                                 // 0x007dd4d8: jal 0x7dece0
    /* nop */                                                   // 0x007dd4dc: nop 
    if (v0 == 0) goto label_0x7dd56c;                           // 0x007dd4e0: beqz $v0, 0x7dd56c
    v1 = 0xff;                                                  // 0x007dd4e4: addiu $v1, $zero, 0xff
    goto label_0x7dd56c;                                        // 0x007dd4e8: b 0x7dd56c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd4ec: sb $v1, 0x1019($s0)
label_0x7dd4f0:
    func_007de880();  // 7de880                                 // 0x007dd4f0: jal 0x7de880
    /* nop */                                                   // 0x007dd4f4: nop 
    if (v0 == 0) goto label_0x7dd56c;                           // 0x007dd4f8: beqz $v0, 0x7dd56c
    v1 = 0xff;                                                  // 0x007dd4fc: addiu $v1, $zero, 0xff
    goto label_0x7dd56c;                                        // 0x007dd500: b 0x7dd56c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd504: sb $v1, 0x1019($s0)
label_0x7dd508:
    func_007de780();  // 7de780                                 // 0x007dd508: jal 0x7de780
    /* nop */                                                   // 0x007dd50c: nop 
    if (v0 == 0) goto label_0x7dd56c;                           // 0x007dd510: beqz $v0, 0x7dd56c
    v1 = 0xff;                                                  // 0x007dd514: addiu $v1, $zero, 0xff
    goto label_0x7dd56c;                                        // 0x007dd518: b 0x7dd56c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd51c: sb $v1, 0x1019($s0)
label_0x7dd520:
    func_007dfe10();  // 7dfe10                                 // 0x007dd520: jal 0x7dfe10
    a0 = s0;                                                    // 0x007dd524: move $a0, $s0
    if (v0 == 0) goto label_0x7dd56c;                           // 0x007dd528: beqz $v0, 0x7dd56c
    v1 = 0xff;                                                  // 0x007dd52c: addiu $v1, $zero, 0xff
    goto label_0x7dd56c;                                        // 0x007dd530: b 0x7dd56c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd534: sb $v1, 0x1019($s0)
label_0x7dd538:
    func_007deaa0();  // 7deaa0                                 // 0x007dd538: jal 0x7deaa0
    /* nop */                                                   // 0x007dd53c: nop 
    if (v0 == 0) goto label_0x7dd56c;                           // 0x007dd540: beqz $v0, 0x7dd56c
    v1 = 0xff;                                                  // 0x007dd544: addiu $v1, $zero, 0xff
    goto label_0x7dd56c;                                        // 0x007dd548: b 0x7dd56c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd54c: sb $v1, 0x1019($s0)
label_0x7dd550:
    func_007debd0();  // 7debd0                                 // 0x007dd550: jal 0x7debd0
    /* nop */                                                   // 0x007dd554: nop 
    if (v0 == 0) goto label_0x7dd56c;                           // 0x007dd558: beqz $v0, 0x7dd56c
    v1 = 0xff;                                                  // 0x007dd55c: addiu $v1, $zero, 0xff
    goto label_0x7dd56c;                                        // 0x007dd560: b 0x7dd56c
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd564: sb $v1, 0x1019($s0)
label_0x7dd568:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd568: sb $v1, 0x1019($s0)
label_0x7dd56c:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dd56c: lbu $a0, 0x1019($s0)
label_0x7dd570:
    v1 = 0xff;                                                  // 0x007dd570: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7dd584;                          // 0x007dd574: bne $a0, $v1, 0x7dd584
    /* nop */                                                   // 0x007dd578: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dd57c: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dd580: sb $zero, 0x1019($s0)
label_0x7dd584:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dd584: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dd588: lq $s0, 0($sp)
    return;                                                     // 0x007dd58c: jr $ra
    sp = sp + 0x20;                                             // 0x007dd590: addiu $sp, $sp, 0x20
}