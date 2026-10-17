void func_0061d4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0061d4a0: addiu $sp, $sp, -0x60
    v0 = 0xff;                                                  // 0x0061d4a4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0061d4a8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061d4ac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061d4b0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0061d4b4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0061d4b8: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0061d4bc: move $s1, $zero
    *(uint8_t*)((sp) + 0x5f) = 0;                               // 0x0061d4c0: sb $zero, 0x5f($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061d4c4: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061d4c8: lbu $s0, 0xa($a0)
    v1 = v1 | 0x1b;                                             // 0x0061d4cc: ori $v1, $v1, 0x1b
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061d4d0: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061d4d4: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061d4d8: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61d50c;                           // 0x0061d4dc: beqz $v0, 0x61d50c
    /* nop */                                                   // 0x0061d4e0: nop 
    v1 = 1;                                                     // 0x0061d4e4: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061d4e8: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061d4ec: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061d4f0: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061d4f4: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061d4f8: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061d4fc: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061d500: sb $zero, 0xb($s2)
    goto label_0x61e010;                                        // 0x0061d504: b 0x61e010
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061d508: ld $ra, 0x30($sp)
label_0x61d50c:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061d50c: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x61d640;                           // 0x0061d510: beqz $v1, 0x61d640
    /* nop */                                                   // 0x0061d514: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x0061d518: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x0061d51c: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x0061d520: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x0061d524: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x0061d528: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0061d52c: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x0061d530: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0061d534: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0061d538: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0061d53c: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0061d540: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0061d544: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x0061d548: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x61d55c;                           // 0x0061d54c: bnez $s1, 0x61d55c
    /* nop */                                                   // 0x0061d550: nop 
    v0 = 0xff;                                                  // 0x0061d554: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061d558: sb $v0, 0xa($s2)
label_0x61d55c:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0061d55c: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x61d5c8;                           // 0x0061d560: bnez $v0, 0x61d5c8
    a0 = s1;                                                    // 0x0061d564: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061d568: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0061d56c: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x61d5c4;                          // 0x0061d570: beq $v1, $v0, 0x61d5c4
    /* nop */                                                   // 0x0061d574: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061d578: lbu $v1, 0xa($s2)
    v0 = 4;                                                     // 0x0061d57c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x61d5c0;                          // 0x0061d580: beq $v1, $v0, 0x61d5c0
    v0 = 5;                                                     // 0x0061d584: addiu $v0, $zero, 5
    v0 = 3;                                                     // 0x0061d588: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x61d5bc;                          // 0x0061d58c: beq $v1, $v0, 0x61d5bc
    /* nop */                                                   // 0x0061d590: nop 
    v0 = 2;                                                     // 0x0061d594: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x61d5bc;                          // 0x0061d598: beq $v1, $v0, 0x61d5bc
    /* nop */                                                   // 0x0061d59c: nop 
    v0 = 1;                                                     // 0x0061d5a0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x61d5bc;                          // 0x0061d5a4: beq $v1, $v0, 0x61d5bc
    /* nop */                                                   // 0x0061d5a8: nop 
    if (v1 == 0) goto label_0x61d5bc;                           // 0x0061d5ac: beqz $v1, 0x61d5bc
    /* nop */                                                   // 0x0061d5b0: nop 
    goto label_0x61d5c4;                                        // 0x0061d5b4: b 0x61d5c4
    /* nop */                                                   // 0x0061d5b8: nop 
label_0x61d5bc:
    v0 = 5;                                                     // 0x0061d5bc: addiu $v0, $zero, 5
label_0x61d5c0:
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061d5c0: sb $v0, 0xa($s2)
label_0x61d5c4:
    a0 = s1;                                                    // 0x0061d5c4: move $a0, $s1
label_0x61d5c8:
    func_00614dd0();  // 614dd0                                 // 0x0061d5c8: jal 0x614dd0
    /* nop */                                                   // 0x0061d5cc: nop 
    if (v0 == 0) goto label_0x61d5e8;                           // 0x0061d5d0: beqz $v0, 0x61d5e8
    /* nop */                                                   // 0x0061d5d4: nop 
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061d5d8: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x0061d5dc: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61d640;                          // 0x0061d5e0: bne $a0, $v1, 0x61d640
    /* nop */                                                   // 0x0061d5e4: nop 
label_0x61d5e8:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061d5e8: lbu $a0, 0xa($s2)
    v1 = 4;                                                     // 0x0061d5ec: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61d63c;                          // 0x0061d5f0: beq $a0, $v1, 0x61d63c
    v1 = 5;                                                     // 0x0061d5f4: addiu $v1, $zero, 5
    v1 = 3;                                                     // 0x0061d5f8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61d630;                          // 0x0061d5fc: beq $a0, $v1, 0x61d630
    v1 = 0xff;                                                  // 0x0061d600: addiu $v1, $zero, 0xff
    v1 = 2;                                                     // 0x0061d604: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61d62c;                          // 0x0061d608: beq $a0, $v1, 0x61d62c
    /* nop */                                                   // 0x0061d60c: nop 
    v1 = 1;                                                     // 0x0061d610: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x61d62c;                          // 0x0061d614: beq $a0, $v1, 0x61d62c
    /* nop */                                                   // 0x0061d618: nop 
    if (a0 == 0) goto label_0x61d62c;                           // 0x0061d61c: beqz $a0, 0x61d62c
    /* nop */                                                   // 0x0061d620: nop 
    goto label_0x61d644;                                        // 0x0061d624: b 0x61d644
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061d628: lbu $v1, 0xa($s2)
label_0x61d62c:
    v1 = 0xff;                                                  // 0x0061d62c: addiu $v1, $zero, 0xff
label_0x61d630:
    goto label_0x61d640;                                        // 0x0061d630: b 0x61d640
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061d634: sb $v1, 0xa($s2)
    v1 = 5;                                                     // 0x0061d638: addiu $v1, $zero, 5
label_0x61d63c:
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061d63c: sb $v1, 0xa($s2)
label_0x61d640:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061d640: lbu $v1, 0xa($s2)
label_0x61d644:
    v1 = (v1 < 5) ? 1 : 0;                                      // 0x0061d644: slti $v1, $v1, 5
    if (v1 != 0) goto label_0x61d65c;                           // 0x0061d648: bnez $v1, 0x61d65c
    /* nop */                                                   // 0x0061d64c: nop 
    v1 = *(uint16_t*)((s2) + 0x546);                            // 0x0061d650: lhu $v1, 0x546($s2)
    v1 = v1 & 0xfffe;                                           // 0x0061d654: andi $v1, $v1, 0xfffe
    *(uint16_t*)((s2) + 0x546) = v1;                            // 0x0061d658: sh $v1, 0x546($s2)
label_0x61d65c:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061d65c: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x0061d660: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61d678;                          // 0x0061d664: beq $a0, $v1, 0x61d678
    /* nop */                                                   // 0x0061d668: nop 
    a0 = s2;                                                    // 0x0061d66c: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061d670: jal 0x65d140
    a1 = 1;                                                     // 0x0061d674: addiu $a1, $zero, 1
label_0x61d678:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061d678: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x0061d67c: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61df5c;                          // 0x0061d680: beq $a0, $v1, 0x61df5c
    /* nop */                                                   // 0x0061d684: nop 
    v1 = 0x15;                                                  // 0x0061d688: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x61debc;                          // 0x0061d68c: beq $a0, $v1, 0x61debc
    /* nop */                                                   // 0x0061d690: nop 
    v1 = 0x14;                                                  // 0x0061d694: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x61de6c;                          // 0x0061d698: beq $a0, $v1, 0x61de6c
    /* nop */                                                   // 0x0061d69c: nop 
    v1 = 0xb;                                                   // 0x0061d6a0: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x61ddc0;                          // 0x0061d6a4: beq $a0, $v1, 0x61ddc0
    /* nop */                                                   // 0x0061d6a8: nop 
    v1 = 0xa;                                                   // 0x0061d6ac: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x61dd64;                          // 0x0061d6b0: beq $a0, $v1, 0x61dd64
    /* nop */                                                   // 0x0061d6b4: nop 
    v1 = 8;                                                     // 0x0061d6b8: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x61dd1c;                          // 0x0061d6bc: beq $a0, $v1, 0x61dd1c
    /* nop */                                                   // 0x0061d6c0: nop 
    v1 = 7;                                                     // 0x0061d6c4: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x61dcbc;                          // 0x0061d6c8: beq $a0, $v1, 0x61dcbc
    /* nop */                                                   // 0x0061d6cc: nop 
    v1 = 6;                                                     // 0x0061d6d0: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x61db78;                          // 0x0061d6d4: beq $a0, $v1, 0x61db78
    /* nop */                                                   // 0x0061d6d8: nop 
    v1 = 5;                                                     // 0x0061d6dc: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61db08;                          // 0x0061d6e0: beq $a0, $v1, 0x61db08
    /* nop */                                                   // 0x0061d6e4: nop 
    v1 = 4;                                                     // 0x0061d6e8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61d9fc;                          // 0x0061d6ec: beq $a0, $v1, 0x61d9fc
    /* nop */                                                   // 0x0061d6f0: nop 
    v1 = 3;                                                     // 0x0061d6f4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61d8d0;                          // 0x0061d6f8: beq $a0, $v1, 0x61d8d0
    /* nop */                                                   // 0x0061d6fc: nop 
    v1 = 2;                                                     // 0x0061d700: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61d86c;                          // 0x0061d704: beq $a0, $v1, 0x61d86c
    /* nop */                                                   // 0x0061d708: nop 
    a1 = 1;                                                     // 0x0061d70c: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61d7f8;                          // 0x0061d710: beq $a0, $a1, 0x61d7f8
    /* nop */                                                   // 0x0061d714: nop 
    if (a0 == 0) goto label_0x61d72c;                           // 0x0061d718: beqz $a0, 0x61d72c
    v1 = a0 + 1;                                                // 0x0061d71c: addiu $v1, $a0, 1
    goto label_0x61e00c;                                        // 0x0061d720: b 0x61e00c
    /* nop */                                                   // 0x0061d724: nop 
    v1 = a0 + 1;                                                // 0x0061d728: addiu $v1, $a0, 1
label_0x61d72c:
    v0 = 0xb0;                                                  // 0x0061d72c: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061d730: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061d734: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061d738: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0061d73c: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0061d740: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x0061d744: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061d748: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x0061d74c: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0061d750: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0061d754: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061d758: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x61d78c;                           // 0x0061d75c: bnez $v0, 0x61d78c
    /* nop */                                                   // 0x0061d760: nop 
    v1 = 1;                                                     // 0x0061d764: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061d768: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061d76c: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061d770: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061d774: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061d778: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061d77c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061d780: sb $zero, 0xb($s2)
    goto label_0x61e00c;                                        // 0x0061d784: b 0x61e00c
    /* nop */                                                   // 0x0061d788: nop 
label_0x61d78c:
    *(uint32_t*)((s2) + 0xb3c) = v0;                            // 0x0061d78c: sw $v0, 0xb3c($s2)
    v1 = 0x4000 << 16;                                          // 0x0061d790: lui $v1, 0x4000
    t1 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0061d794: lbu $t1, 0xbb0($v0)
    a0 = 0x3f80 << 16;                                          // 0x0061d798: lui $a0, 0x3f80
    FPU_F12 = a0;  // move to FPU (bit copy)                    // 0x0061d79c: mtc1 $a0, $f12
    t0 = 1;                                                     // 0x0061d7a0: addiu $t0, $zero, 1
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x0061d7a4: mtc1 $v1, $f13
    a3 = 0x19;                                                  // 0x0061d7a8: addiu $a3, $zero, 0x19
    a0 = s2 + 0x92;                                             // 0x0061d7ac: addiu $a0, $s2, 0x92
    a2 = sp + 0x5c;                                             // 0x0061d7b0: addiu $a2, $sp, 0x5c
    a1 = a0;                                                    // 0x0061d7b4: move $a1, $a0
    *(uint8_t*)((s2) + 0xb35) = t1;                             // 0x0061d7b8: sb $t1, 0xb35($s2)
    *(uint8_t*)((v0) + 0xb34) = t0;                             // 0x0061d7bc: sb $t0, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = t0;                             // 0x0061d7c0: sb $t0, 0xb36($v0)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0061d7c4: lbu $v1, 3($s2)
    *(uint8_t*)((v0) + 0xb35) = v1;                             // 0x0061d7c8: sb $v1, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s2;                            // 0x0061d7cc: sw $s2, 0xb3c($v0)
    *(uint8_t*)((v0) + 0xb38) = a3;                             // 0x0061d7d0: sb $a3, 0xb38($v0)
    v0 = *(int16_t*)((v0) + 0x92);                              // 0x0061d7d4: lh $v0, 0x92($v0)
    v0 = v0 + 0x7fff;                                           // 0x0061d7d8: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0061d7dc: addiu $v0, $v0, 1
    func_00639e50();  // 639e50                                 // 0x0061d7e0: jal 0x639e50
    *(uint16_t*)((sp) + 0x5c) = v0;                             // 0x0061d7e4: sh $v0, 0x5c($sp)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061d7e8: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061d7ec: sw $zero, 0x4e8($s2)
    goto label_0x61e00c;                                        // 0x0061d7f0: b 0x61e00c
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061d7f4: sw $zero, 0x4ec($s2)
label_0x61d7f8:
    v0 = a0 + 1;                                                // 0x0061d7f8: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0061d7fc: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061d800: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061d804: sb $v0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061d808: lbu $a1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061d80c: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061d810: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061d814: move $a0, $s2
    v0 = 0x0071e8e0;  // v0 + -0x1720                           // 0x0061d818: addiu $v0, $v0, -0x1720
    FPU_F13 = FPU_F12;                                          // 0x0061d81c: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x0061d820: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061d824: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x0061d828: sll $v1, $v1, 4
    func_005a4ff0();  // 5a4ff0                                 // 0x0061d82c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061d830: addu $a1, $v0, $v1
    a3 = *(int16_t*)((s1) + 0x92);                              // 0x0061d834: lh $a3, 0x92($s1)
    v0 = 0x4000 << 16;                                          // 0x0061d838: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061d83c: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x0061d840: lui $v1, 0x3f80
    a0 = s2 + 0x92;                                             // 0x0061d844: addiu $a0, $s2, 0x92
    a2 = sp + 0x5c;                                             // 0x0061d848: addiu $a2, $sp, 0x5c
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0061d84c: mtc1 $v1, $f12
    a1 = a0;                                                    // 0x0061d850: move $a1, $a0
    v0 = a3 + 0x7fff;                                           // 0x0061d854: addiu $v0, $a3, 0x7fff
    v0 = v0 + 1;                                                // 0x0061d858: addiu $v0, $v0, 1
    func_00639e50();  // 639e50                                 // 0x0061d85c: jal 0x639e50
    *(uint16_t*)((sp) + 0x5c) = v0;                             // 0x0061d860: sh $v0, 0x5c($sp)
    goto label_0x61e00c;                                        // 0x0061d864: b 0x61e00c
    /* nop */                                                   // 0x0061d868: nop 
label_0x61d86c:
    v0 = 0x3f80 << 16;                                          // 0x0061d86c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061d870: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061d874: jal 0x55eb00
    a0 = s2;                                                    // 0x0061d878: move $a0, $s2
    v0 = (int64_t)v0 << 0x38;                                   // 0x0061d87c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0061d880: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x61d898;                           // 0x0061d884: blez $v0, 0x61d898
    /* nop */                                                   // 0x0061d888: nop 
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061d88c: lbu $v0, 0xa($s2)
    v0 = v0 + 1;                                                // 0x0061d890: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061d894: sb $v0, 0xa($s2)
label_0x61d898:
    a3 = *(int16_t*)((s1) + 0x92);                              // 0x0061d898: lh $a3, 0x92($s1)
    v0 = 0x4000 << 16;                                          // 0x0061d89c: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061d8a0: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x0061d8a4: lui $v1, 0x3f80
    a0 = s2 + 0x92;                                             // 0x0061d8a8: addiu $a0, $s2, 0x92
    a2 = sp + 0x5c;                                             // 0x0061d8ac: addiu $a2, $sp, 0x5c
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0061d8b0: mtc1 $v1, $f12
    a1 = a0;                                                    // 0x0061d8b4: move $a1, $a0
    v0 = a3 + 0x7fff;                                           // 0x0061d8b8: addiu $v0, $a3, 0x7fff
    v0 = v0 + 1;                                                // 0x0061d8bc: addiu $v0, $v0, 1
    func_00639e50();  // 639e50                                 // 0x0061d8c0: jal 0x639e50
    *(uint16_t*)((sp) + 0x5c) = v0;                             // 0x0061d8c4: sh $v0, 0x5c($sp)
    goto label_0x61e00c;                                        // 0x0061d8c8: b 0x61e00c
    /* nop */                                                   // 0x0061d8cc: nop 
label_0x61d8d0:
    v0 = a0 + 1;                                                // 0x0061d8d0: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0061d8d4: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061d8d8: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061d8dc: sb $v0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061d8e0: lbu $a1, 0xbb1($s2)
    v0 = 0xc100 << 16;                                          // 0x0061d8e4: lui $v0, 0xc100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061d8e8: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061d8ec: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061d8f0: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061d8f4: lui $v0, 0x72
    v0 = 0x0071e8e0;  // v0 + -0x1720                           // 0x0061d8f8: addiu $v0, $v0, -0x1720
    v1 = a1 << 1;                                               // 0x0061d8fc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061d900: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061d904: sll $v1, $v1, 1
    v1 = v1 + 1;                                                // 0x0061d908: addiu $v1, $v1, 1
    v1 = v1 << 3;                                               // 0x0061d90c: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061d910: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061d914: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x0061d918: jal 0x55efb0
    a0 = s2;                                                    // 0x0061d91c: move $a0, $s2
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0061d920: lh $v0, 0x92($s1)
    v1 = 0x72 << 16;                                            // 0x0061d924: lui $v1, 0x72
    v1 = 0x0071eae0;  // v1 + -0x1520                           // 0x0061d928: addiu $v1, $v1, -0x1520
    a0 = sp + 0x50;                                             // 0x0061d92c: addiu $a0, $sp, 0x50
    v0 = v0 + 0x7fff;                                           // 0x0061d930: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0061d934: addiu $v0, $v0, 1
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x0061d938: sh $v0, 0x92($s2)
    v0 = g_0071eae0;  // Global at 0x0071eae0                   // 0x0061d93c: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0061d940: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0061d944: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0061d948: swc1 $f0, 8($a0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061d94c: lw $v0, 0x34($s1)
    func_001917f0();  // 1917f0                                 // 0x0061d950: jal 0x1917f0
    a1 = *(int32_t*)((v0) + 0x86c);                             // 0x0061d954: lw $a1, 0x86c($v0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061d958: lw $v0, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0061d95c: lwc1 $f0, 0x50($sp)
    a0 = s2;                                                    // 0x0061d960: move $a0, $s2
    a1 = 0x2c;                                                  // 0x0061d964: addiu $a1, $zero, 0x2c
    v0 = *(int32_t*)((v0) + 0x86c);                             // 0x0061d968: lw $v0, 0x86c($v0)
    FPU_F1 = *(float*)((v0) + 0x30);  // Load float             // 0x0061d96c: lwc1 $f1, 0x30($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061d970: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061d974: swc1 $f0, 0x38($s2)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061d978: lw $v0, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x0061d97c: lwc1 $f0, 0x54($sp)
    v0 = *(int32_t*)((v0) + 0x86c);                             // 0x0061d980: lw $v0, 0x86c($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x0061d984: lwc1 $f1, 0x34($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061d988: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061d98c: swc1 $f0, 0x3c($s2)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061d990: lw $v0, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x0061d994: lwc1 $f0, 0x58($sp)
    v0 = *(int32_t*)((v0) + 0x86c);                             // 0x0061d998: lw $v0, 0x86c($v0)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x0061d99c: lwc1 $f1, 0x38($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061d9a0: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061d9a4: swc1 $f0, 0x40($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0061d9a8: lw $v0, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x0061d9ac: lwc1 $f0, 0x38($s2)
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x0061d9b0: lw $v0, 0x828($v0)
    FPU_F1 = *(float*)((v0) + 0x70);  // Load float             // 0x0061d9b4: lwc1 $f1, 0x70($v0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061d9b8: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061d9bc: swc1 $f0, 0x38($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0061d9c0: lw $v0, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061d9c4: lwc1 $f0, 0x3c($s2)
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x0061d9c8: lw $v0, 0x828($v0)
    FPU_F1 = *(float*)((v0) + 0x74);  // Load float             // 0x0061d9cc: lwc1 $f1, 0x74($v0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061d9d0: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061d9d4: swc1 $f0, 0x3c($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0061d9d8: lw $v0, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0061d9dc: lwc1 $f0, 0x40($s2)
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x0061d9e0: lw $v0, 0x828($v0)
    FPU_F1 = *(float*)((v0) + 0x78);  // Load float             // 0x0061d9e4: lwc1 $f1, 0x78($v0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061d9e8: sub.s $f0, $f0, $f1
    func_0063bef0();  // 63bef0                                 // 0x0061d9ec: jal 0x63bef0
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061d9f0: swc1 $f0, 0x40($s2)
    goto label_0x61e00c;                                        // 0x0061d9f4: b 0x61e00c
    /* nop */                                                   // 0x0061d9f8: nop 
label_0x61d9fc:
    v0 = 0x3f80 << 16;                                          // 0x0061d9fc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061da00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061da04: jal 0x55eb00
    a0 = s2;                                                    // 0x0061da08: move $a0, $s2
    a0 = (int64_t)v0 << 0x38;                                   // 0x0061da0c: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x0061da10: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0061da14: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x61da2c;                          // 0x0061da18: bne $a0, $v1, 0x61da2c
    /* nop */                                                   // 0x0061da1c: nop 
    a0 = s2;                                                    // 0x0061da20: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061da24: jal 0x63bef0
    a1 = 0x2d;                                                  // 0x0061da28: addiu $a1, $zero, 0x2d
label_0x61da2c:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061da2c: lbu $a0, 0xb36($s2)
    v1 = 0x63;                                                  // 0x0061da30: addiu $v1, $zero, 0x63
    if (a0 != v1) goto label_0x61da4c;                          // 0x0061da34: bne $a0, $v1, 0x61da4c
    /* nop */                                                   // 0x0061da38: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061da3c: sb $zero, 0xb36($s2)
    v1 = 0xa;                                                   // 0x0061da40: addiu $v1, $zero, 0xa
    goto label_0x61e00c;                                        // 0x0061da44: b 0x61e00c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061da48: sb $v1, 0xa($s2)
label_0x61da4c:
    v1 = 0x72 << 16;                                            // 0x0061da4c: lui $v1, 0x72
    a0 = sp + 0x40;                                             // 0x0061da50: addiu $a0, $sp, 0x40
    v1 = 0x0071eaf0;  // v1 + -0x1510                           // 0x0061da54: addiu $v1, $v1, -0x1510
    v0 = g_0071eaf0;  // Global at 0x0071eaf0                   // 0x0061da58: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0061da5c: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0061da60: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0061da64: swc1 $f0, 8($a0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061da68: lw $v0, 0x34($s1)
    func_001917f0();  // 1917f0                                 // 0x0061da6c: jal 0x1917f0
    a1 = *(int32_t*)((v0) + 0x86c);                             // 0x0061da70: lw $a1, 0x86c($v0)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061da74: lw $v1, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0061da78: lwc1 $f0, 0x40($sp)
    v1 = *(int32_t*)((v1) + 0x86c);                             // 0x0061da7c: lw $v1, 0x86c($v1)
    FPU_F1 = *(float*)((v1) + 0x30);  // Load float             // 0x0061da80: lwc1 $f1, 0x30($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061da84: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061da88: swc1 $f0, 0x38($s2)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061da8c: lw $v1, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x0061da90: lwc1 $f0, 0x44($sp)
    v1 = *(int32_t*)((v1) + 0x86c);                             // 0x0061da94: lw $v1, 0x86c($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x0061da98: lwc1 $f1, 0x34($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061da9c: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061daa0: swc1 $f0, 0x3c($s2)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061daa4: lw $v1, 0x34($s1)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x0061daa8: lwc1 $f0, 0x48($sp)
    v1 = *(int32_t*)((v1) + 0x86c);                             // 0x0061daac: lw $v1, 0x86c($v1)
    FPU_F1 = *(float*)((v1) + 0x38);  // Load float             // 0x0061dab0: lwc1 $f1, 0x38($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061dab4: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061dab8: swc1 $f0, 0x40($s2)
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x0061dabc: lw $v1, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x0061dac0: lwc1 $f0, 0x38($s2)
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0061dac4: lw $v1, 0x828($v1)
    FPU_F1 = *(float*)((v1) + 0x70);  // Load float             // 0x0061dac8: lwc1 $f1, 0x70($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061dacc: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061dad0: swc1 $f0, 0x38($s2)
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x0061dad4: lw $v1, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061dad8: lwc1 $f0, 0x3c($s2)
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0061dadc: lw $v1, 0x828($v1)
    FPU_F1 = *(float*)((v1) + 0x74);  // Load float             // 0x0061dae0: lwc1 $f1, 0x74($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061dae4: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061dae8: swc1 $f0, 0x3c($s2)
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x0061daec: lw $v1, 0x34($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0061daf0: lwc1 $f0, 0x40($s2)
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0061daf4: lw $v1, 0x828($v1)
    FPU_F1 = *(float*)((v1) + 0x78);  // Load float             // 0x0061daf8: lwc1 $f1, 0x78($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061dafc: sub.s $f0, $f0, $f1
    goto label_0x61e00c;                                        // 0x0061db00: b 0x61e00c
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061db04: swc1 $f0, 0x40($s2)
label_0x61db08:
    v0 = a0 + 1;                                                // 0x0061db08: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0061db0c: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061db10: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061db14: sb $v0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061db18: lbu $a1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061db1c: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061db20: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061db24: move $a0, $s2
    v0 = 0x0071e8e0;  // v0 + -0x1720                           // 0x0061db28: addiu $v0, $v0, -0x1720
    FPU_F13 = FPU_F12;                                          // 0x0061db2c: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x0061db30: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061db34: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061db38: sll $v1, $v1, 1
    v1 = v1 + 3;                                                // 0x0061db3c: addiu $v1, $v1, 3
    v1 = v1 << 3;                                               // 0x0061db40: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061db44: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061db48: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x0061db4c: jal 0x55efb0
    a0 = s2;                                                    // 0x0061db50: move $a0, $s2
    if (s1 == 0) goto label_0x61e00c;                           // 0x0061db54: beqz $s1, 0x61e00c
    /* nop */                                                   // 0x0061db58: nop 
    v1 = 4;                                                     // 0x0061db5c: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0xb36) = v1;                             // 0x0061db60: sb $v1, 0xb36($s1)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0061db64: lh $v1, 0x92($s1)
    v1 = v1 + 0x7fff;                                           // 0x0061db68: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x0061db6c: addiu $v1, $v1, 1
    goto label_0x61e00c;                                        // 0x0061db70: b 0x61e00c
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x0061db74: sh $v1, 0x92($s2)
label_0x61db78:
    v0 = 0x3f80 << 16;                                          // 0x0061db78: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061db7c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061db80: jal 0x55eb00
    a0 = s2;                                                    // 0x0061db84: move $a0, $s2
    *(uint8_t*)((sp) + 0x5f) = 0;                               // 0x0061db88: sb $zero, 0x5f($sp)
    v0 = *(uint8_t*)((s2) + 0x188);                             // 0x0061db8c: lbu $v0, 0x188($s2)
    if (v0 == 0) goto label_0x61dc78;                           // 0x0061db90: beqz $v0, 0x61dc78
    a0 = s2 + 0x38;                                             // 0x0061db94: addiu $a0, $s2, 0x38
    a0 = s2 + 0x38;                                             // 0x0061db98: addiu $a0, $s2, 0x38
    a1 = sp + 0x5f;                                             // 0x0061db9c: addiu $a1, $sp, 0x5f
    func_005f2b60();  // 5f2b60                                 // 0x0061dba0: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0061dba4: addiu $a2, $zero, 0xff
    FPU_F1 = *(float*)((gp) + -0x7fac);  // Load float          // 0x0061dba8: lwc1 $f1, -0x7fac($gp)
    a0 = *(uint8_t*)((sp) + 0x5f);                              // 0x0061dbac: lbu $a0, 0x5f($sp)
    v1 = 2;                                                     // 0x0061dbb0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61dbc4;                          // 0x0061dbb4: beq $a0, $v1, 0x61dbc4
    FPU_F2 = FPU_F0 - FPU_F1;                                   // 0x0061dbb8: sub.s $f2, $f0, $f1
    if (a0 != 0) goto label_0x61dbf4;                           // 0x0061dbbc: bnez $a0, 0x61dbf4
    /* nop */                                                   // 0x0061dbc0: nop 
label_0x61dbc4:
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061dbc4: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x4e8);  // Load float            // 0x0061dbc8: lwc1 $f0, 0x4e8($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0061dbcc: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x0061dbd0: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x61e00c;                         // 0x0061dbd4: bc1f 0x61e00c
    /* nop */                                                   // 0x0061dbd8: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061dbdc: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061dbe0: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061dbe4: sb $v1, 0xa($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061dbe8: sw $zero, 0x4e8($s2)
    goto label_0x61e00c;                                        // 0x0061dbec: b 0x61e00c
    *(float*)((s2) + 0x3c) = FPU_F2;  // Store float            // 0x0061dbf0: swc1 $f2, 0x3c($s2)
label_0x61dbf4:
    FPU_F3 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061dbf4: lwc1 $f3, 0x3c($s2)
    v1 = 0x435c << 16;                                          // 0x0061dbf8: lui $v1, 0x435c
    FPU_F2 = *(float*)((s2) + 0x4e8);  // Load float            // 0x0061dbfc: lwc1 $f2, 0x4e8($s2)
    FPU_F0 = *(float*)((s2) + 0x184);  // Load float            // 0x0061dc00: lwc1 $f0, 0x184($s2)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0061dc04: mtc1 $v1, $f1
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0061dc08: add.s $f2, $f3, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061dc0c: sub.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0061dc10: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x61dc34;                         // 0x0061dc14: bc1f 0x61dc34
    /* nop */                                                   // 0x0061dc18: nop 
    v1 = 0x14;                                                  // 0x0061dc1c: addiu $v1, $zero, 0x14
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061dc20: sb $v1, 0xa($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061dc24: sw $zero, 0x4e8($s2)
    FPU_F0 = *(float*)((s2) + 0x184);  // Load float            // 0x0061dc28: lwc1 $f0, 0x184($s2)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061dc2c: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0061dc30: swc1 $f0, 0x3c($s2)
label_0x61dc34:
    FPU_F1 = *(float*)((s2) + 0x184);  // Load float            // 0x0061dc34: lwc1 $f1, 0x184($s2)
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061dc38: lwc1 $f2, 0x3c($s2)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0061dc3c: c.le.s $f2, $f1
    if (FPU_cond) goto label_0x61e00c;                          // 0x0061dc40: bc1t 0x61e00c
    /* nop */                                                   // 0x0061dc44: nop 
    FPU_F0 = *(float*)((s2) + 0x4e8);  // Load float            // 0x0061dc48: lwc1 $f0, 0x4e8($s2)
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x0061dc4c: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0061dc50: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x61e00c;                         // 0x0061dc54: bc1f 0x61e00c
    /* nop */                                                   // 0x0061dc58: nop 
    a0 = s2;                                                    // 0x0061dc5c: move $a0, $s2
    a1 = 2;                                                     // 0x0061dc60: addiu $a1, $zero, 2
    func_001b85b0();  // 1b85b0                                 // 0x0061dc64: jal 0x1b85b0
    a2 = 0;                                                     // 0x0061dc68: move $a2, $zero
    goto label_0x61e00c;                                        // 0x0061dc6c: b 0x61e00c
    /* nop */                                                   // 0x0061dc70: nop 
    a0 = s2 + 0x38;                                             // 0x0061dc74: addiu $a0, $s2, 0x38
label_0x61dc78:
    a1 = sp + 0x5f;                                             // 0x0061dc78: addiu $a1, $sp, 0x5f
    func_005f2b60();  // 5f2b60                                 // 0x0061dc7c: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0061dc80: addiu $a2, $zero, 0xff
    FPU_F3 = *(float*)((gp) + -0x7fac);  // Load float          // 0x0061dc84: lwc1 $f3, -0x7fac($gp)
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061dc88: lwc1 $f2, 0x3c($s2)
    FPU_F1 = *(float*)((s2) + 0x4e8);  // Load float            // 0x0061dc8c: lwc1 $f1, 0x4e8($s2)
    FPU_F3 = FPU_F0 - FPU_F3;                                   // 0x0061dc90: sub.s $f3, $f0, $f3
    FPU_F0 = FPU_F2 + FPU_F1;                                   // 0x0061dc94: add.s $f0, $f2, $f1
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x0061dc98: c.lt.s $f0, $f3
    if (!FPU_cond) goto label_0x61e00c;                         // 0x0061dc9c: bc1f 0x61e00c
    /* nop */                                                   // 0x0061dca0: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061dca4: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061dca8: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061dcac: sb $v1, 0xa($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061dcb0: sw $zero, 0x4e8($s2)
    goto label_0x61e00c;                                        // 0x0061dcb4: b 0x61e00c
    *(float*)((s2) + 0x3c) = FPU_F3;  // Store float            // 0x0061dcb8: swc1 $f3, 0x3c($s2)
label_0x61dcbc:
    v0 = a0 + 1;                                                // 0x0061dcbc: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061dcc0: sb $v0, 0xa($s2)
    v0 = *(uint8_t*)((s2) + 0x188);                             // 0x0061dcc4: lbu $v0, 0x188($s2)
    if (v0 != 0) goto label_0x61dcd8;                           // 0x0061dcc8: bnez $v0, 0x61dcd8
    /* nop */                                                   // 0x0061dccc: nop 
    func_005b0620();  // 5b0620                                 // 0x0061dcd0: jal 0x5b0620
    a0 = s2;                                                    // 0x0061dcd4: move $a0, $s2
label_0x61dcd8:
    func_0055eff0();  // 55eff0                                 // 0x0061dcd8: jal 0x55eff0
    a0 = s2;                                                    // 0x0061dcdc: move $a0, $s2
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061dce0: lbu $a1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061dce4: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061dce8: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061dcec: move $a0, $s2
    v0 = 0x0071e8e0;  // v0 + -0x1720                           // 0x0061dcf0: addiu $v0, $v0, -0x1720
    FPU_F13 = FPU_F12;                                          // 0x0061dcf4: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x0061dcf8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061dcfc: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061dd00: sll $v1, $v1, 1
    v1 = v1 + 4;                                                // 0x0061dd04: addiu $v1, $v1, 4
    v1 = v1 << 3;                                               // 0x0061dd08: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061dd0c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061dd10: addu $a1, $v0, $v1
    goto label_0x61e00c;                                        // 0x0061dd14: b 0x61e00c
    /* nop */                                                   // 0x0061dd18: nop 
label_0x61dd1c:
    v0 = 0x3f80 << 16;                                          // 0x0061dd1c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061dd20: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061dd24: jal 0x55eb00
    a0 = s2;                                                    // 0x0061dd28: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061dd2c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061dd30: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61e00c;                           // 0x0061dd34: blez $v1, 0x61e00c
    /* nop */                                                   // 0x0061dd38: nop 
    v1 = 3;                                                     // 0x0061dd3c: addiu $v1, $zero, 3
    v0 = 0x10;                                                  // 0x0061dd40: addiu $v0, $zero, 0x10
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061dd44: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061dd48: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061dd4c: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061dd50: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061dd54: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061dd58: sb $zero, 0xb($s2)
    goto label_0x61e00c;                                        // 0x0061dd5c: b 0x61e00c
    /* nop */                                                   // 0x0061dd60: nop 
label_0x61dd64:
    v0 = a0 + 1;                                                // 0x0061dd64: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061dd68: sb $v0, 0xa($s2)
    a0 = s2;                                                    // 0x0061dd6c: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061dd70: jal 0x55eff0
    *(uint16_t*)((s2) + 0x540) = 0;                             // 0x0061dd74: sh $zero, 0x540($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061dd78: lbu $a1, 0xbb1($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061dd7c: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061dd80: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061dd84: move $a0, $s2
    v0 = 0x0071e8e0;  // v0 + -0x1720                           // 0x0061dd88: addiu $v0, $v0, -0x1720
    FPU_F13 = FPU_F12;                                          // 0x0061dd8c: mov.s $f13, $f12
    v1 = a1 << 1;                                               // 0x0061dd90: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061dd94: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061dd98: sll $v1, $v1, 1
    v1 = v1 + 2;                                                // 0x0061dd9c: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x0061dda0: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061dda4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061dda8: addu $a1, $v0, $v1
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0061ddac: lh $v1, 0x92($s1)
    v1 = v1 + 0x7fff;                                           // 0x0061ddb0: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x0061ddb4: addiu $v1, $v1, 1
    goto label_0x61e00c;                                        // 0x0061ddb8: b 0x61e00c
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x0061ddbc: sh $v1, 0x92($s2)
label_0x61ddc0:
    v0 = 0x3f80 << 16;                                          // 0x0061ddc0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ddc4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061ddc8: jal 0x55eb00
    a0 = s2;                                                    // 0x0061ddcc: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061ddd0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061ddd4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61de48;                           // 0x0061ddd8: blez $v1, 0x61de48
    /* nop */                                                   // 0x0061dddc: nop 
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0061dde0: lw $v0, 0xbb8($s2)
    a0 = s2;                                                    // 0x0061dde4: move $a0, $s2
    a1 = 0;                                                     // 0x0061dde8: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x0061ddec: ori $v0, $v0, 0x140
    func_005ca1f0();  // 5ca1f0                                 // 0x0061ddf0: jal 0x5ca1f0
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0061ddf4: sw $v0, 0xbb8($s2)
    v0 = 0xa0;                                                  // 0x0061ddf8: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0061ddfc: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061de00: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x0061de04: move $a0, $s2
    v0 = 8;                                                     // 0x0061de08: addiu $v0, $zero, 8
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061de0c: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061de10: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061de14: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061de18: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061de1c: sb $zero, 0xb($s2)
    v1 = *(int32_t*)((s2) + 0xbb8);                             // 0x0061de20: lw $v1, 0xbb8($s2)
    v0 = 0x40 << 16;                                            // 0x0061de24: lui $v0, 0x40
    a0 = s2;                                                    // 0x0061de28: move $a0, $s2
    a1 = 1;                                                     // 0x0061de2c: addiu $a1, $zero, 1
    v0 = v1 | v0;                                               // 0x0061de30: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x0061de34: jal 0x65d140
    *(uint32_t*)((s2) + 0xbb8) = v0;                            // 0x0061de38: sw $v0, 0xbb8($s2)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061de3c: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061de40: sw $zero, 0x4e8($s2)
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061de44: sw $zero, 0x4ec($s2)
label_0x61de48:
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x0061de48: lwc1 $f1, 0x1e4($s2)
    v1 = 0x42f8 << 16;                                          // 0x0061de4c: lui $v1, 0x42f8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0061de50: mtc1 $v1, $f0
    /* nop */                                                   // 0x0061de54: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0061de58: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x61e00c;                          // 0x0061de5c: bc1t 0x61e00c
    /* nop */                                                   // 0x0061de60: nop 
    goto label_0x61e00c;                                        // 0x0061de64: b 0x61e00c
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0061de68: sb $zero, 1($s2)
label_0x61de6c:
    v0 = a0 + 1;                                                // 0x0061de6c: addiu $v0, $a0, 1
    a0 = s2;                                                    // 0x0061de70: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061de74: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061de78: sb $v0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061de7c: lbu $a1, 0xbb1($s2)
    v0 = 0xc200 << 16;                                          // 0x0061de80: lui $v0, 0xc200
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061de84: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061de88: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061de8c: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061de90: lui $v0, 0x72
    v0 = 0x0071e8e0;  // v0 + -0x1720                           // 0x0061de94: addiu $v0, $v0, -0x1720
    v1 = a1 << 1;                                               // 0x0061de98: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061de9c: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0061dea0: sll $v1, $v1, 1
    v1 = v1 + 5;                                                // 0x0061dea4: addiu $v1, $v1, 5
    v1 = v1 << 3;                                               // 0x0061dea8: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061deac: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061deb0: addu $a1, $v0, $v1
    goto label_0x61e00c;                                        // 0x0061deb4: b 0x61e00c
    /* nop */                                                   // 0x0061deb8: nop 
label_0x61debc:
    v0 = *(int8_t*)((s2) + 0x1f1);                              // 0x0061debc: lb $v0, 0x1f1($s2)
    v0 = v0 & 0x10;                                             // 0x0061dec0: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x61df18;                           // 0x0061dec4: beqz $v0, 0x61df18
    v0 = 0x3f80 << 16;                                          // 0x0061dec8: lui $v0, 0x3f80
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061decc: sw $zero, 0x4e4($s2)
    at = 0x31 << 16;                                            // 0x0061ded0: lui $at, 0x31
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061ded4: sw $zero, 0x4e8($s2)
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061ded8: sw $zero, 0x4ec($s2)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0061dedc: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x61defc;                           // 0x0061dee0: beqz $v0, 0x61defc
    v0 = 0x4200 << 16;                                          // 0x0061dee4: lui $v0, 0x4200
    v0 = 0x4180 << 16;                                          // 0x0061dee8: lui $v0, 0x4180
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061deec: mtc1 $v0, $f1
    goto label_0x61df04;                                        // 0x0061def0: b 0x61df04
    v0 = 0x4270 << 16;                                          // 0x0061def4: lui $v0, 0x4270
    v0 = 0x4200 << 16;                                          // 0x0061def8: lui $v0, 0x4200
label_0x61defc:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061defc: mtc1 $v0, $f1
    v0 = 0x4270 << 16;                                          // 0x0061df00: lui $v0, 0x4270
label_0x61df04:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061df04: mtc1 $v0, $f0
    /* nop */                                                   // 0x0061df08: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0061df0c: div.s $f0, $f0, $f1
    *(float*)((s2) + 0xdc) = FPU_F0;  // Store float            // 0x0061df10: swc1 $f0, 0xdc($s2)
    v0 = 0x3f80 << 16;                                          // 0x0061df14: lui $v0, 0x3f80
label_0x61df18:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061df18: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061df1c: jal 0x55eb00
    a0 = s2;                                                    // 0x0061df20: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061df24: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061df28: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61e00c;                           // 0x0061df2c: blez $v1, 0x61e00c
    /* nop */                                                   // 0x0061df30: nop 
    v1 = 1;                                                     // 0x0061df34: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061df38: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061df3c: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061df40: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061df44: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061df48: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061df4c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061df50: sb $zero, 0xb($s2)
    goto label_0x61e00c;                                        // 0x0061df54: b 0x61e00c
    /* nop */                                                   // 0x0061df58: nop 
label_0x61df5c:
    at = 0x31 << 16;                                            // 0x0061df5c: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x0061df60: addiu $v1, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061df64: lbu $a3, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x0061df68: addiu $v0, $zero, 0x3c
    a0 = s2 + 0x38;                                             // 0x0061df6c: addiu $a0, $s2, 0x38
    a1 = sp + 0x5f;                                             // 0x0061df70: addiu $a1, $sp, 0x5f
    a2 = 3;                                                     // 0x0061df74: addiu $a2, $zero, 3
    if (a3 == 0) v1 = v0;                                       // 0x0061df78: movz $v1, $v0, $a3
    func_005f2b60();  // 5f2b60                                 // 0x0061df7c: jal 0x5f2b60
    *(uint8_t*)((s2) + 0x32) = v1;                              // 0x0061df80: sb $v1, 0x32($s2)
    v1 = *(uint8_t*)((sp) + 0x5f);                              // 0x0061df84: lbu $v1, 0x5f($sp)
    v0 = 3;                                                     // 0x0061df88: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x61dfbc;                          // 0x0061df8c: bne $v1, $v0, 0x61dfbc
    /* nop */                                                   // 0x0061df90: nop 
    v1 = 1;                                                     // 0x0061df94: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0061df98: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061df9c: sb $v1, 8($s2)
    a0 = s2;                                                    // 0x0061dfa0: move $a0, $s2
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0061dfa4: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0061dfa8: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061dfac: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061dfb0: sb $zero, 0xb($s2)
    goto label_0x61e00c;                                        // 0x0061dfb4: b 0x61e00c
    /* nop */                                                   // 0x0061dfb8: nop 
label_0x61dfbc:
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061dfbc: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061dfc0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061dfc4: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061dfc8: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061dfcc: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061dfd0: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061dfd4: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061dfd8: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061dfdc: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061dfe0: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061dfe4: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061dfe8: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061dfec: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061dff0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061dff4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061dff8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061dffc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061e000: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061e004: jal 0x55efb0
    a0 = s2;                                                    // 0x0061e008: move $a0, $s2
label_0x61e00c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061e00c: ld $ra, 0x30($sp)
label_0x61e010:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0061e010: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061e014: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0061e018: lq $s0, 0($sp)
    return;                                                     // 0x0061e01c: jr $ra
    sp = sp + 0x60;                                             // 0x0061e020: addiu $sp, $sp, 0x60
}