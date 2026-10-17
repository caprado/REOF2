void func_0059d490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0059d490: addiu $sp, $sp, -0x60
    a1 = 0x72 << 16;                                            // 0x0059d494: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059d498: sd $ra, 0x30($sp)
    a1 = 0x00719120;  // a1 + -0x6ee0                           // 0x0059d49c: addiu $a1, $a1, -0x6ee0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059d4a0: sq $s2, 0x20($sp)
    v1 = sp + 0x50;                                             // 0x0059d4a4: addiu $v1, $sp, 0x50
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059d4a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059d4ac: sq $s0, 0($sp)
    v0 = g_00719120;  // Global at 0x00719120                   // 0x0059d4b0: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0059d4b4: lwc1 $f0, 8($a1)
    *(uint64_t*)(v1) = v0;                                      // 0x0059d4b8: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0059d4bc: swc1 $f0, 8($v1)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0059d4c0: lhu $v0, 0x546($a0)
    v0 = v0 | 8;                                                // 0x0059d4c4: ori $v0, $v0, 8
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0059d4c8: sh $v0, 0x546($a0)
    v0 = *(uint8_t*)((a0) + 0x140);                             // 0x0059d4cc: lbu $v0, 0x140($a0)
    if (v0 == 0) goto label_0x59d4e0;                           // 0x0059d4d0: beqz $v0, 0x59d4e0
    s1 = a0;                                                    // 0x0059d4d4: move $s1, $a0
    v0 = 0xff;                                                  // 0x0059d4d8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x0059d4dc: sb $v0, 0x32($s1)
label_0x59d4e0:
    v0 = *(uint8_t*)((s1) + 0x143);                             // 0x0059d4e0: lbu $v0, 0x143($s1)
    v0 = v0 & 1;                                                // 0x0059d4e4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x59d4f8;                           // 0x0059d4e8: beqz $v0, 0x59d4f8
    a0 = s1;                                                    // 0x0059d4ec: move $a0, $s1
    *(uint8_t*)((s1) + 0x32) = 0;                               // 0x0059d4f0: sb $zero, 0x32($s1)
    a0 = s1;                                                    // 0x0059d4f4: move $a0, $s1
label_0x59d4f8:
    func_0063b190();  // 63b190                                 // 0x0059d4f8: jal 0x63b190
    /* nop */                                                   // 0x0059d4fc: nop 
    if (v0 == 0) goto label_0x59d50c;                           // 0x0059d500: beqz $v0, 0x59d50c
    /* nop */                                                   // 0x0059d504: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0059d508: sb $zero, 0xa($s1)
label_0x59d50c:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0059d50c: lbu $a0, 0xa($s1)
    v1 = 0xff;                                                  // 0x0059d510: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x59e31c;                          // 0x0059d514: beq $a0, $v1, 0x59e31c
    /* nop */                                                   // 0x0059d518: nop 
    v1 = 0xc;                                                   // 0x0059d51c: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x59e2dc;                          // 0x0059d520: beq $a0, $v1, 0x59e2dc
    /* nop */                                                   // 0x0059d524: nop 
    v1 = 0xb;                                                   // 0x0059d528: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x59e2a0;                          // 0x0059d52c: beq $a0, $v1, 0x59e2a0
    /* nop */                                                   // 0x0059d530: nop 
    v1 = 0xa;                                                   // 0x0059d534: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x59e248;                          // 0x0059d538: beq $a0, $v1, 0x59e248
    /* nop */                                                   // 0x0059d53c: nop 
    v1 = 6;                                                     // 0x0059d540: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x59e1b8;                          // 0x0059d544: beq $a0, $v1, 0x59e1b8
    /* nop */                                                   // 0x0059d548: nop 
    v1 = 5;                                                     // 0x0059d54c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x59e04c;                          // 0x0059d550: beq $a0, $v1, 0x59e04c
    /* nop */                                                   // 0x0059d554: nop 
    v1 = 4;                                                     // 0x0059d558: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x59dd6c;                          // 0x0059d55c: beq $a0, $v1, 0x59dd6c
    /* nop */                                                   // 0x0059d560: nop 
    v1 = 3;                                                     // 0x0059d564: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x59dccc;                          // 0x0059d568: beq $a0, $v1, 0x59dccc
    v1 = a0 + 1;                                                // 0x0059d56c: addiu $v1, $a0, 1
    v1 = 2;                                                     // 0x0059d570: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59dc70;                          // 0x0059d574: beq $a0, $v1, 0x59dc70
    /* nop */                                                   // 0x0059d578: nop 
    a1 = 1;                                                     // 0x0059d57c: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x59dc40;                          // 0x0059d580: beq $a0, $a1, 0x59dc40
    /* nop */                                                   // 0x0059d584: nop 
    if (a0 == 0) goto label_0x59d59c;                           // 0x0059d588: beqz $a0, 0x59d59c
    v1 = a0 + 1;                                                // 0x0059d58c: addiu $v1, $a0, 1
    goto label_0x59e32c;                                        // 0x0059d590: b 0x59e32c
    FPU_F1 = *(float*)((s1) + 0xe0);  // Load float             // 0x0059d594: lwc1 $f1, 0xe0($s1)
    v1 = a0 + 1;                                                // 0x0059d598: addiu $v1, $a0, 1
label_0x59d59c:
    v0 = 0x90;                                                  // 0x0059d59c: addiu $v0, $zero, 0x90
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0059d5a0: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0059d5a4: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0059d5a8: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x0059d5ac: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = a1;                             // 0x0059d5b0: sb $a1, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x0059d5b4: lbu $v0, 0x140($s1)
    if (v0 != 0) goto label_0x59d5d8;                           // 0x0059d5b8: bnez $v0, 0x59d5d8
    /* nop */                                                   // 0x0059d5bc: nop 
    at = 0x31 << 16;                                            // 0x0059d5c0: lui $at, 0x31
    v1 = 5;                                                     // 0x0059d5c4: addiu $v1, $zero, 5
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0059d5c8: lbu $a0, 0x37ac($at)
    v0 = 0xa;                                                   // 0x0059d5cc: addiu $v0, $zero, 0xa
    if (a0 == 0) v1 = v0;                                       // 0x0059d5d0: movz $v1, $v0, $a0
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0059d5d4: sb $v1, 0x32($s1)
label_0x59d5d8:
    v0 = *(uint8_t*)((s1) + 0x143);                             // 0x0059d5d8: lbu $v0, 0x143($s1)
    v0 = v0 & 1;                                                // 0x0059d5dc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x59d620;                           // 0x0059d5e0: beqz $v0, 0x59d620
    a0 = s1;                                                    // 0x0059d5e4: move $a0, $s1
    func_001ae5c0();  // 1ae5c0                                 // 0x0059d5e8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0059d5ec: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0059d5f0: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x59d608;                           // 0x0059d5f4: bgez $v1, 0x59d608
    v0 = v1 & 1;                                                // 0x0059d5f8: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x59d60c;                           // 0x0059d5fc: beqz $v0, 0x59d60c
    a1 = v0 + 8;                                                // 0x0059d600: addiu $a1, $v0, 8
    v0 = v0 + -2;                                               // 0x0059d604: addiu $v0, $v0, -2
label_0x59d608:
    a1 = v0 + 8;                                                // 0x0059d608: addiu $a1, $v0, 8
label_0x59d60c:
    func_001b83f0();  // 1b83f0                                 // 0x0059d60c: jal 0x1b83f0
    a0 = s1;                                                    // 0x0059d610: move $a0, $s1
    goto label_0x59d634;                                        // 0x0059d614: b 0x59d634
    v1 = *(uint8_t*)((s1) + 0x13d);                             // 0x0059d618: lbu $v1, 0x13d($s1)
    a0 = s1;                                                    // 0x0059d61c: move $a0, $s1
label_0x59d620:
    func_001b8430();  // 1b8430                                 // 0x0059d620: jal 0x1b8430
    /* nop */                                                   // 0x0059d624: nop 
    func_00637370();  // 637370                                 // 0x0059d628: jal 0x637370
    a0 = s1;                                                    // 0x0059d62c: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0x13d);                             // 0x0059d630: lbu $v1, 0x13d($s1)
label_0x59d634:
    v0 = 0xc;                                                   // 0x0059d634: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x59d65c;                          // 0x0059d638: bne $v1, $v0, 0x59d65c
    /* nop */                                                   // 0x0059d63c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0059d640: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0059d644: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0059d648: andi $v0, $v0, 0xffff
    s0 = 0;                                                     // 0x0059d64c: move $s0, $zero
    v0 = v0 & 1;                                                // 0x0059d650: andi $v0, $v0, 1
    goto label_0x59d9dc;                                        // 0x0059d654: b 0x59d9dc
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x0059d658: sb $v0, 0xb($s1)
label_0x59d65c:
    a0 = *(uint8_t*)((s1) + 0x148);                             // 0x0059d65c: lbu $a0, 0x148($s1)
    v0 = 9;                                                     // 0x0059d660: addiu $v0, $zero, 9
    if (a0 == v0) goto label_0x59d678;                          // 0x0059d664: beq $a0, $v0, 0x59d678
    v0 = 0x55;                                                  // 0x0059d668: addiu $v0, $zero, 0x55
    goto label_0x59d6d0;                                        // 0x0059d66c: b 0x59d6d0
    a1 = *(uint8_t*)((s1) + 0x149);                             // 0x0059d670: lbu $a1, 0x149($s1)
    v0 = 0x55;                                                  // 0x0059d674: addiu $v0, $zero, 0x55
label_0x59d678:
    if (v1 != v0) goto label_0x59d688;                          // 0x0059d678: bne $v1, $v0, 0x59d688
    /* nop */                                                   // 0x0059d67c: nop 
    goto label_0x59d6d8;                                        // 0x0059d680: b 0x59d6d8
    v0 = 0;                                                     // 0x0059d684: move $v0, $zero
label_0x59d688:
    a0 = *(uint8_t*)((s1) + 0x14a);                             // 0x0059d688: lbu $a0, 0x14a($s1)
    v0 = 1;                                                     // 0x0059d68c: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x59d6a8;                          // 0x0059d690: beq $a0, $v0, 0x59d6a8
    /* nop */                                                   // 0x0059d694: nop 
    if (a0 == 0) goto label_0x59d6a8;                           // 0x0059d698: beqz $a0, 0x59d6a8
    /* nop */                                                   // 0x0059d69c: nop 
    goto label_0x59d6bc;                                        // 0x0059d6a0: b 0x59d6bc
    a1 = *(uint8_t*)((s1) + 0x14b);                             // 0x0059d6a4: lbu $a1, 0x14b($s1)
label_0x59d6a8:
    func_006372c0();  // 6372c0                                 // 0x0059d6a8: jal 0x6372c0
    a1 = *(uint8_t*)((s1) + 0x14b);                             // 0x0059d6ac: lbu $a1, 0x14b($s1)
    goto label_0x59d6d8;                                        // 0x0059d6b0: b 0x59d6d8
    /* nop */                                                   // 0x0059d6b4: nop 
    a1 = *(uint8_t*)((s1) + 0x14b);                             // 0x0059d6b8: lbu $a1, 0x14b($s1)
label_0x59d6bc:
    func_006372c0();  // 6372c0                                 // 0x0059d6bc: jal 0x6372c0
    /* nop */                                                   // 0x0059d6c0: nop 
    goto label_0x59d6d8;                                        // 0x0059d6c4: b 0x59d6d8
    /* nop */                                                   // 0x0059d6c8: nop 
    a1 = *(uint8_t*)((s1) + 0x149);                             // 0x0059d6cc: lbu $a1, 0x149($s1)
label_0x59d6d0:
    func_006372c0();  // 6372c0                                 // 0x0059d6d0: jal 0x6372c0
    /* nop */                                                   // 0x0059d6d4: nop 
label_0x59d6d8:
    if (v0 == 0) goto label_0x59d6ec;                           // 0x0059d6d8: beqz $v0, 0x59d6ec
    /* nop */                                                   // 0x0059d6dc: nop 
    v1 = *(int8_t*)(v0);                                        // 0x0059d6e0: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x59d84c;                           // 0x0059d6e4: bnez $v1, 0x59d84c
    /* nop */                                                   // 0x0059d6e8: nop 
label_0x59d6ec:
    FPU_F2 = *(float*)((s1) + 0x12c);  // Load float            // 0x0059d6ec: lwc1 $f2, 0x12c($s1)
    v0 = sp + 0x50;                                             // 0x0059d6f0: addiu $v0, $sp, 0x50
    FPU_F1 = *(float*)((s1) + 0x130);  // Load float            // 0x0059d6f4: lwc1 $f1, 0x130($s1)
    FPU_F0 = *(float*)((s1) + 0x134);  // Load float            // 0x0059d6f8: lwc1 $f0, 0x134($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0059d6fc: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0059d700: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0059d704: swc1 $f0, 8($v0)
    func_00191e50();  // 191e50                                 // 0x0059d708: jal 0x191e50
    FPU_F12 = *(float*)((sp) + 0x54);  // Load float            // 0x0059d70c: lwc1 $f12, 0x54($sp)
    v0 = 0x3f80 << 16;                                          // 0x0059d710: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059d714: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059d718: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0059d71c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x59d738;                         // 0x0059d720: bc1f 0x59d738
    /* nop */                                                   // 0x0059d724: nop 
    v1 = *(uint8_t*)((s1) + 0x13d);                             // 0x0059d728: lbu $v1, 0x13d($s1)
    v0 = 0xc;                                                   // 0x0059d72c: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x59d818;                          // 0x0059d730: bne $v1, $v0, 0x59d818
    /* nop */                                                   // 0x0059d734: nop 
label_0x59d738:
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x0059d738: lbu $v0, 0x140($s1)
    if (v0 != 0) goto label_0x59d7e4;                           // 0x0059d73c: bnez $v0, 0x59d7e4
    /* nop */                                                   // 0x0059d740: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0059d744: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0059d748: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x59d764;                           // 0x0059d74c: beqz $v0, 0x59d764
    /* nop */                                                   // 0x0059d750: nop 
    v0 = 0xbf80 << 16;                                          // 0x0059d754: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059d758: mtc1 $v0, $f1
    goto label_0x59d770;                                        // 0x0059d75c: b 0x59d770
    FPU_F0 = *(float*)((s1) + 0xa8);  // Load float             // 0x0059d760: lwc1 $f0, 0xa8($s1)
label_0x59d764:
    v0 = 0x3f80 << 16;                                          // 0x0059d764: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059d768: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s1) + 0xa8);  // Load float             // 0x0059d76c: lwc1 $f0, 0xa8($s1)
label_0x59d770:
    a0 = 1;                                                     // 0x0059d770: addiu $a0, $zero, 1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0059d774: mul.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x0059d778: jal 0x1ae5c0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x0059d77c: swc1 $f0, 0x50($sp)
    if (v0 == 0) goto label_0x59d798;                           // 0x0059d780: beqz $v0, 0x59d798
    /* nop */                                                   // 0x0059d784: nop 
    v0 = 0xbf80 << 16;                                          // 0x0059d788: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059d78c: mtc1 $v0, $f1
    goto label_0x59d7a4;                                        // 0x0059d790: b 0x59d7a4
    FPU_F0 = *(float*)((s1) + 0xac);  // Load float             // 0x0059d794: lwc1 $f0, 0xac($s1)
label_0x59d798:
    v0 = 0x3f80 << 16;                                          // 0x0059d798: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059d79c: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s1) + 0xac);  // Load float             // 0x0059d7a0: lwc1 $f0, 0xac($s1)
label_0x59d7a4:
    a0 = 1;                                                     // 0x0059d7a4: addiu $a0, $zero, 1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0059d7a8: mul.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x0059d7ac: jal 0x1ae5c0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x0059d7b0: swc1 $f0, 0x54($sp)
    if (v0 == 0) goto label_0x59d7cc;                           // 0x0059d7b4: beqz $v0, 0x59d7cc
    /* nop */                                                   // 0x0059d7b8: nop 
    v0 = 0xbf80 << 16;                                          // 0x0059d7bc: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059d7c0: mtc1 $v0, $f1
    goto label_0x59d7d8;                                        // 0x0059d7c4: b 0x59d7d8
    FPU_F0 = *(float*)((s1) + 0xb0);  // Load float             // 0x0059d7c8: lwc1 $f0, 0xb0($s1)
label_0x59d7cc:
    v0 = 0x3f80 << 16;                                          // 0x0059d7cc: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059d7d0: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s1) + 0xb0);  // Load float             // 0x0059d7d4: lwc1 $f0, 0xb0($s1)
label_0x59d7d8:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0059d7d8: mul.s $f0, $f0, $f1
    goto label_0x59d8e4;                                        // 0x0059d7dc: b 0x59d8e4
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x0059d7e0: swc1 $f0, 0x58($sp)
label_0x59d7e4:
    FPU_F0 = *(float*)((s1) + 0xa8);  // Load float             // 0x0059d7e4: lwc1 $f0, 0xa8($s1)
    v0 = 0xbf80 << 16;                                          // 0x0059d7e8: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059d7ec: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059d7f0: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0059d7f4: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x0059d7f8: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s1) + 0xac);  // Load float             // 0x0059d7fc: lwc1 $f0, 0xac($s1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0059d800: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x0059d804: swc1 $f0, 0x54($sp)
    FPU_F0 = *(float*)((s1) + 0xb0);  // Load float             // 0x0059d808: lwc1 $f0, 0xb0($s1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0059d80c: mul.s $f0, $f1, $f0
    goto label_0x59d8e4;                                        // 0x0059d810: b 0x59d8e4
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x0059d814: swc1 $f0, 0x58($sp)
label_0x59d818:
    FPU_F2 = *(float*)((sp) + 0x50);  // Load float             // 0x0059d818: lwc1 $f2, 0x50($sp)
    v0 = 0xbf80 << 16;                                          // 0x0059d81c: lui $v0, 0xbf80
    FPU_F1 = *(float*)((sp) + 0x54);  // Load float             // 0x0059d820: lwc1 $f1, 0x54($sp)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x0059d824: lwc1 $f0, 0x58($sp)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0059d828: mtc1 $v0, $f3
    /* nop */                                                   // 0x0059d82c: nop 
    FPU_F2 = FPU_F2 * FPU_F3;                                   // 0x0059d830: mul.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 * FPU_F3;                                   // 0x0059d834: mul.s $f1, $f1, $f3
    FPU_F0 = FPU_F0 * FPU_F3;                                   // 0x0059d838: mul.s $f0, $f0, $f3
    *(float*)((sp) + 0x50) = FPU_F2;  // Store float            // 0x0059d83c: swc1 $f2, 0x50($sp)
    *(float*)((sp) + 0x54) = FPU_F1;  // Store float            // 0x0059d840: swc1 $f1, 0x54($sp)
    goto label_0x59d8e4;                                        // 0x0059d844: b 0x59d8e4
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x0059d848: swc1 $f0, 0x58($sp)
label_0x59d84c:
    v1 = *(uint8_t*)((s1) + 0x14c);                             // 0x0059d84c: lbu $v1, 0x14c($s1)
    if (v1 != 0) goto label_0x59d898;                           // 0x0059d850: bnez $v1, 0x59d898
    /* nop */                                                   // 0x0059d854: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0059d858: lwc1 $f1, 0x38($s1)
    a0 = sp + 0x50;                                             // 0x0059d85c: addiu $a0, $sp, 0x50
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x0059d860: lwc1 $f0, 0x38($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0059d864: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x0059d868: swc1 $f0, 0x50($sp)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0059d86c: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((v0) + 0x3c);  // Load float             // 0x0059d870: lwc1 $f0, 0x3c($v0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0059d874: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x0059d878: swc1 $f0, 0x54($sp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x0059d87c: lwc1 $f0, 0x40($v0)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x0059d880: lwc1 $f1, 0x40($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0059d884: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0059d888: jal 0x191b30
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x0059d88c: swc1 $f0, 0x58($sp)
    goto label_0x59d8e8;                                        // 0x0059d890: b 0x59d8e8
    a0 = s1 + 0xa8;                                             // 0x0059d894: addiu $a0, $s1, 0xa8
label_0x59d898:
    a1 = *(int16_t*)((v0) + 0x92);                              // 0x0059d898: lh $a1, 0x92($v0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0059d89c: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x50;                                             // 0x0059d8a0: addiu $a0, $sp, 0x50
    v0 = (int64_t)v1 << 0x30;                                   // 0x0059d8a4: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059d8a8: dsra32 $v0, $v0, 0x10
    v1 = v0 << 8;                                               // 0x0059d8ac: sll $v1, $v0, 8
    v0 = 0x4780 << 16;                                          // 0x0059d8b0: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059d8b4: mtc1 $v0, $f0
    v0 = a1 + v1;                                               // 0x0059d8b8: addu $v0, $a1, $v1
    v0 = v0 & 0xffff;                                           // 0x0059d8bc: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0059d8c0: mtc1 $v0, $f2
    /* nop */                                                   // 0x0059d8c4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0059d8c8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0059d8cc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0059d8d0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0059d8d4: nop 
    /* nop */                                                   // 0x0059d8d8: nop 
    func_00191970();  // 191970                                 // 0x0059d8dc: jal 0x191970
    /* nop */                                                   // 0x0059d8e0: nop 
label_0x59d8e4:
    a0 = s1 + 0xa8;                                             // 0x0059d8e4: addiu $a0, $s1, 0xa8
label_0x59d8e8:
    func_00191ba0();  // 191ba0                                 // 0x0059d8e8: jal 0x191ba0
    a1 = sp + 0x50;                                             // 0x0059d8ec: addiu $a1, $sp, 0x50
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0059d8f0: mtc1 $zero, $f1
    /* nop */                                                   // 0x0059d8f4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0059d8f8: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x59d908;                          // 0x0059d8fc: bc1t 0x59d908
    v0 = 1;                                                     // 0x0059d900: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x0059d904: move $v0, $zero
label_0x59d908:
    v0 = v0 ^ 1;                                                // 0x0059d908: xori $v0, $v0, 1
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x0059d90c: sb $v0, 0xb($s1)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0059d910: mtc1 $zero, $f1
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x0059d914: lwc1 $f0, 0x50($sp)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0059d918: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x59d92c;                         // 0x0059d91c: bc1f 0x59d92c
    /* nop */                                                   // 0x0059d920: nop 
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x0059d924: lwc1 $f0, -0x7fb0($gp)
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x0059d928: swc1 $f0, 0x50($sp)
label_0x59d92c:
    FPU_F13 = *(float*)((sp) + 0x58);  // Load float            // 0x0059d92c: lwc1 $f13, 0x58($sp)
    func_00191f30();  // 191f30                                 // 0x0059d930: jal 0x191f30
    FPU_F12 = *(float*)((sp) + 0x50);  // Load float            // 0x0059d934: lwc1 $f12, 0x50($sp)
    func_00191ca0();  // 191ca0                                 // 0x0059d938: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x0059d93c: mov.s $f12, $f0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0059d940: sh $v0, 0x92($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x0059d944: lbu $v0, 0xb($s1)
    if (v0 != 0) goto label_0x59d95c;                           // 0x0059d948: bnez $v0, 0x59d95c
    /* nop */                                                   // 0x0059d94c: nop 
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0059d950: lh $v0, 0x92($s1)
    v0 = v0 + -0x8000;                                          // 0x0059d954: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0059d958: sh $v0, 0x92($s1)
label_0x59d95c:
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x0059d95c: lbu $v0, 0xb($s1)
    if (v0 == 0) goto label_0x59d97c;                           // 0x0059d960: beqz $v0, 0x59d97c
    v0 = 0xc270 << 16;                                          // 0x0059d964: lui $v0, 0xc270
    v0 = 0x4270 << 16;                                          // 0x0059d968: lui $v0, 0x4270
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059d96c: mtc1 $v0, $f12
    goto label_0x59d984;                                        // 0x0059d970: b 0x59d984
    v0 = 1 << 16;                                               // 0x0059d974: lui $v0, 1
    v0 = 0xc270 << 16;                                          // 0x0059d978: lui $v0, 0xc270
label_0x59d97c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059d97c: mtc1 $v0, $f12
    v0 = 1 << 16;                                               // 0x0059d980: lui $v0, 1
label_0x59d984:
    a0 = s1;                                                    // 0x0059d984: move $a0, $s1
    a1 = 0x0001ffff;  // v0 | 0xffff                            // 0x0059d988: ori $a1, $v0, 0xffff
    func_00632cc0();  // 632cc0                                 // 0x0059d98c: jal 0x632cc0
    a2 = 0;                                                     // 0x0059d990: move $a2, $zero
    s2 = v0;                                                    // 0x0059d994: move $s2, $v0
    s0 = ((unsigned)0 < (unsigned)s2) ? 1 : 0;                  // 0x0059d998: sltu $s0, $zero, $s2
    if (s0 == 0) goto label_0x59d9b4;                           // 0x0059d99c: beqz $s0, 0x59d9b4
    /* nop */                                                   // 0x0059d9a0: nop 
    a0 = s1;                                                    // 0x0059d9a4: move $a0, $s1
    func_0055fb40();  // 55fb40                                 // 0x0059d9a8: jal 0x55fb40
    a1 = 0x1ff;                                                 // 0x0059d9ac: addiu $a1, $zero, 0x1ff
    s0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0059d9b0: sltu $s0, $zero, $v0
label_0x59d9b4:
    v0 = s2 & 0x9000;                                           // 0x0059d9b4: andi $v0, $s2, 0x9000
    if (v0 == 0) goto label_0x59d9dc;                           // 0x0059d9b8: beqz $v0, 0x59d9dc
    /* nop */                                                   // 0x0059d9bc: nop 
    v0 = 0xffff << 16;                                          // 0x0059d9c0: lui $v0, 0xffff
    v0 = s2 & v0;                                               // 0x0059d9c4: and $v0, $s2, $v0
    v0 = (unsigned)v0 >> 0x10;                                  // 0x0059d9c8: srl $v0, $v0, 0x10
    v0 = v0 & 0x800;                                            // 0x0059d9cc: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x59d9dc;                           // 0x0059d9d0: beqz $v0, 0x59d9dc
    /* nop */                                                   // 0x0059d9d4: nop 
    s0 = 2;                                                     // 0x0059d9d8: addiu $s0, $zero, 2
label_0x59d9dc:
    v0 = *(uint8_t*)((s1) + 0x188);                             // 0x0059d9dc: lbu $v0, 0x188($s1)
    if (v0 == 0) goto label_0x59da98;                           // 0x0059d9e0: beqz $v0, 0x59da98
    v0 = 2;                                                     // 0x0059d9e4: addiu $v0, $zero, 2
    a0 = s1 + 0x38;                                             // 0x0059d9e8: addiu $a0, $s1, 0x38
    a1 = sp + 0x5e;                                             // 0x0059d9ec: addiu $a1, $sp, 0x5e
    a2 = 0xff;                                                  // 0x0059d9f0: addiu $a2, $zero, 0xff
    func_005f2b60();  // 5f2b60                                 // 0x0059d9f4: jal 0x5f2b60
    *(uint8_t*)((sp) + 0x5e) = 0;                               // 0x0059d9f8: sb $zero, 0x5e($sp)
    v1 = *(uint8_t*)((sp) + 0x5e);                              // 0x0059d9fc: lbu $v1, 0x5e($sp)
    v0 = 3;                                                     // 0x0059da00: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x59da94;                          // 0x0059da04: bne $v1, $v0, 0x59da94
    /* nop */                                                   // 0x0059da08: nop 
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x0059da0c: lbu $v0, 0xb($s1)
    if (v0 == 0) goto label_0x59da24;                           // 0x0059da10: beqz $v0, 0x59da24
    /* nop */                                                   // 0x0059da14: nop 
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x0059da18: lh $v0, 0x92($s1)
    v0 = v0 + -0x8000;                                          // 0x0059da1c: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0059da20: sh $v0, 0x92($s1)
label_0x59da24:
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0059da24: sb $zero, 0xb($s1)
    v0 = 2;                                                     // 0x0059da28: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((s1) + 0x140);                             // 0x0059da2c: lbu $v1, 0x140($s1)
    if (v1 == v0) goto label_0x59da78;                          // 0x0059da30: beq $v1, $v0, 0x59da78
    v0 = 0x4120 << 16;                                          // 0x0059da34: lui $v0, 0x4120
    v0 = 1;                                                     // 0x0059da38: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x59da74;                          // 0x0059da3c: beq $v1, $v0, 0x59da74
    /* nop */                                                   // 0x0059da40: nop 
    if (v1 == 0) goto label_0x59da58;                           // 0x0059da44: beqz $v1, 0x59da58
    v0 = 0x4120 << 16;                                          // 0x0059da48: lui $v0, 0x4120
    goto label_0x59da74;                                        // 0x0059da4c: b 0x59da74
    /* nop */                                                   // 0x0059da50: nop 
    v0 = 0x4120 << 16;                                          // 0x0059da54: lui $v0, 0x4120
label_0x59da58:
    a0 = s1;                                                    // 0x0059da58: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059da5c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059da60: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059da64: jal 0x5a4bf0
    a1 = 0x1045;                                                // 0x0059da68: addiu $a1, $zero, 0x1045
    goto label_0x59e328;                                        // 0x0059da6c: b 0x59e328
    /* nop */                                                   // 0x0059da70: nop 
label_0x59da74:
    v0 = 0x4120 << 16;                                          // 0x0059da74: lui $v0, 0x4120
label_0x59da78:
    a0 = s1;                                                    // 0x0059da78: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059da7c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059da80: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059da84: jal 0x5a4bf0
    a1 = 0x1046;                                                // 0x0059da88: addiu $a1, $zero, 0x1046
    goto label_0x59e328;                                        // 0x0059da8c: b 0x59e328
    /* nop */                                                   // 0x0059da90: nop 
label_0x59da94:
    v0 = 2;                                                     // 0x0059da94: addiu $v0, $zero, 2
label_0x59da98:
    if (s0 == v0) goto label_0x59db90;                          // 0x0059da98: beq $s0, $v0, 0x59db90
    v0 = 0xa;                                                   // 0x0059da9c: addiu $v0, $zero, 0xa
    if (s0 == 0) goto label_0x59dad4;                           // 0x0059daa0: beqz $s0, 0x59dad4
    /* nop */                                                   // 0x0059daa4: nop 
    a2 = *(uint8_t*)((s1) + 0xb);                               // 0x0059daa8: lbu $a2, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0059daac: lui $v0, 0x4120
    a1 = 0x1022;                                                // 0x0059dab0: addiu $a1, $zero, 0x1022
    v1 = 0x1021;                                                // 0x0059dab4: addiu $v1, $zero, 0x1021
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059dab8: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x0059dabc: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059dac0: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x0059dac4: jal 0x5a4bf0
    if (a2 == 0) a1 = v1;                                       // 0x0059dac8: movz $a1, $v1, $a2
    goto label_0x59e328;                                        // 0x0059dacc: b 0x59e328
    /* nop */                                                   // 0x0059dad0: nop 
label_0x59dad4:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0059dad4: lbu $v1, 9($s1)
    v0 = 0x4a;                                                  // 0x0059dad8: addiu $v0, $zero, 0x4a
    if (v1 != v0) goto label_0x59daf8;                          // 0x0059dadc: bne $v1, $v0, 0x59daf8
    /* nop */                                                   // 0x0059dae0: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0059dae4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0059dae8: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0059daec: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0059daf0: andi $v0, $v0, 1
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x0059daf4: sb $v0, 0xb($s1)
label_0x59daf8:
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x0059daf8: lbu $v0, 0xb($s1)
    a0 = s1;                                                    // 0x0059dafc: move $a0, $s1
    func_005a6ee0();  // 5a6ee0                                 // 0x0059db00: jal 0x5a6ee0
    a1 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0059db04: sltu $a1, $zero, $v0
    *(uint16_t*)((s1) + 0xc42) = v0;                            // 0x0059db08: sh $v0, 0xc42($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0059db0c: lbu $v1, 9($s1)
    v0 = 0x40;                                                  // 0x0059db10: addiu $v0, $zero, 0x40
    if (v1 == v0) goto label_0x59db4c;                          // 0x0059db14: beq $v1, $v0, 0x59db4c
    s0 = *(int16_t*)((s1) + 0xc42);                             // 0x0059db18: lh $s0, 0xc42($s1)
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x0059db1c: lbu $v0, 0x140($s1)
    if (v0 != 0) goto label_0x59db50;                           // 0x0059db20: bnez $v0, 0x59db50
    v0 = 0x4120 << 16;                                          // 0x0059db24: lui $v0, 0x4120
    s2 = *(uint8_t*)((s1) + 0xbb2);                             // 0x0059db28: lbu $s2, 0xbb2($s1)
    v0 = 0x4120 << 16;                                          // 0x0059db2c: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059db30: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0059db34: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059db38: mtc1 $v0, $f13
    a1 = 0x2051;                                                // 0x0059db3c: addiu $a1, $zero, 0x2051
    func_005a4bf0();  // 5a4bf0                                 // 0x0059db40: jal 0x5a4bf0
    *(uint8_t*)((s1) + 0xbb2) = 0;                              // 0x0059db44: sb $zero, 0xbb2($s1)
    *(uint8_t*)((s1) + 0xbb2) = s2;                             // 0x0059db48: sb $s2, 0xbb2($s1)
label_0x59db4c:
    v0 = 0x4120 << 16;                                          // 0x0059db4c: lui $v0, 0x4120
label_0x59db50:
    a1 = s0;                                                    // 0x0059db50: move $a1, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059db54: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059db58: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x0059db5c: jal 0x5a4bf0
    a0 = s1;                                                    // 0x0059db60: move $a0, $s1
    a0 = *(uint8_t*)((s1) + 0x140);                             // 0x0059db64: lbu $a0, 0x140($s1)
    v1 = 2;                                                     // 0x0059db68: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x59e328;                          // 0x0059db6c: bne $a0, $v1, 0x59e328
    /* nop */                                                   // 0x0059db70: nop 
    v0 = 3;                                                     // 0x0059db74: addiu $v0, $zero, 3
    a0 = s1;                                                    // 0x0059db78: move $a0, $s1
    func_0055efb0();  // 55efb0                                 // 0x0059db7c: jal 0x55efb0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0059db80: sb $v0, 0xa($s1)
    goto label_0x59e328;                                        // 0x0059db84: b 0x59e328
    /* nop */                                                   // 0x0059db88: nop 
    v0 = 0xa;                                                   // 0x0059db8c: addiu $v0, $zero, 0xa
label_0x59db90:
    a0 = sp + 0x40;                                             // 0x0059db90: addiu $a0, $sp, 0x40
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0059db94: sb $v0, 0xa($s1)
    a1 = s1 + 0x530;                                            // 0x0059db98: addiu $a1, $s1, 0x530
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x0059db9c: lhu $v0, 0x546($s1)
    v0 = v0 | 7;                                                // 0x0059dba0: ori $v0, $v0, 7
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x0059dba4: sh $v0, 0x546($s1)
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x0059dba8: sw $zero, 0x40($sp)
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x0059dbac: sw $zero, 0x44($sp)
    func_00349ed0();  // 349ed0                                 // 0x0059dbb0: jal 0x349ed0
    *(uint32_t*)((sp) + 0x48) = 0;                              // 0x0059dbb4: sw $zero, 0x48($sp)
    s0 = (int64_t)v0 << 0x30;                                   // 0x0059dbb8: dsll32 $s0, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0xda4);                             // 0x0059dbbc: lh $v0, 0xda4($s1)
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0059dbc0: dsra32 $s0, $s0, 0x10
    a0 = s0;                                                    // 0x0059dbc4: move $a0, $s0
    func_003430c0();  // 3430c0                                 // 0x0059dbc8: jal 0x3430c0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0059dbcc: sh $v0, 0x92($s1)
    v0 = 0x4248 << 16;                                          // 0x0059dbd0: lui $v0, 0x4248
    a0 = s0;                                                    // 0x0059dbd4: move $a0, $s0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0059dbd8: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s1) + 0x524);  // Load float            // 0x0059dbdc: lwc1 $f1, 0x524($s1)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0059dbe0: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0059dbe4: add.s $f0, $f1, $f0
    func_00343100();  // 343100                                 // 0x0059dbe8: jal 0x343100
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0059dbec: swc1 $f0, 0x38($s1)
    v0 = 0x4248 << 16;                                          // 0x0059dbf0: lui $v0, 0x4248
    v1 = (int64_t)s0 << 0x30;                                   // 0x0059dbf4: dsll32 $v1, $s0, 0x10
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0059dbf8: mtc1 $v0, $f2
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0059dbfc: dsra32 $v1, $v1, 0x10
    FPU_F1 = *(float*)((s1) + 0x52c);  // Load float            // 0x0059dc00: lwc1 $f1, 0x52c($s1)
    a0 = s1;                                                    // 0x0059dc04: move $a0, $s1
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0059dc08: mul.s $f0, $f2, $f0
    v0 = 0 | 0x8000;                                            // 0x0059dc0c: ori $v0, $zero, 0x8000
    a1 = 1;                                                     // 0x0059dc10: addiu $a1, $zero, 1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0059dc14: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0059dc18: swc1 $f0, 0x40($s1)
    a2 = *(int16_t*)((s1) + 0x92);                              // 0x0059dc1c: lh $a2, 0x92($s1)
    v1 = a2 - v1;                                               // 0x0059dc20: subu $v1, $a2, $v1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0059dc24: slt $v0, $v1, $v0
    v0 = v0 ^ 1;                                                // 0x0059dc28: xori $v0, $v0, 1
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x0059dc2c: sb $v0, 0xb($s1)
    func_0065d140();  // 65d140                                 // 0x0059dc30: jal 0x65d140
    *(uint16_t*)((s1) + 0x92) = s0;                             // 0x0059dc34: sh $s0, 0x92($s1)
    goto label_0x59e328;                                        // 0x0059dc38: b 0x59e328
    /* nop */                                                   // 0x0059dc3c: nop 
label_0x59dc40:
    v0 = 0x3f80 << 16;                                          // 0x0059dc40: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059dc44: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059dc48: jal 0x55eb00
    a0 = s1;                                                    // 0x0059dc4c: move $a0, $s1
    v1 = *(int8_t*)((s1) + 0x211);                              // 0x0059dc50: lb $v1, 0x211($s1)
    v1 = v1 & 0x40;                                             // 0x0059dc54: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x59e328;                           // 0x0059dc58: beqz $v1, 0x59e328
    /* nop */                                                   // 0x0059dc5c: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0059dc60: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0059dc64: addiu $v1, $v1, 1
    goto label_0x59e328;                                        // 0x0059dc68: b 0x59e328
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0059dc6c: sb $v1, 0xa($s1)
label_0x59dc70:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0059dc70: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0059dc74: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0059dc78: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0059dc7c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0059dc80: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0059dc84: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0059dc88: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0059dc8c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0059dc90: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0059dc94: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0059dc98: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0059dc9c: sb $zero, 0xb($s1)
    v0 = 0x41a0 << 16;                                          // 0x0059dca0: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x0059dca4: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059dca8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059dcac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059dcb0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059dcb4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059dcb8: jal 0x55efb0
    a0 = s1;                                                    // 0x0059dcbc: move $a0, $s1
    goto label_0x59e328;                                        // 0x0059dcc0: b 0x59e328
    /* nop */                                                   // 0x0059dcc4: nop 
    v1 = a0 + 1;                                                // 0x0059dcc8: addiu $v1, $a0, 1
label_0x59dccc:
    v0 = 0x72 << 16;                                            // 0x0059dccc: lui $v0, 0x72
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0059dcd0: sb $v1, 0xa($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0059dcd4: mtc1 $zero, $f0
    a0 = *(uint8_t*)((s1) + 0xb);                               // 0x0059dcd8: lbu $a0, 0xb($s1)
    FPU_F1 = *(float*)((s1) + 0x1ec);  // Load float            // 0x0059dcdc: lwc1 $f1, 0x1ec($s1)
    v0 = 0x00718e80;  // v0 + -0x7180                           // 0x0059dce0: addiu $v0, $v0, -0x7180
    v1 = a0 << 2;                                               // 0x0059dce4: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0059dce8: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0059dcec: sll $v1, $v1, 2
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0059dcf0: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x59dd00;                         // 0x0059dcf4: bc1f 0x59dd00
    a0 = v0 + v1;                                               // 0x0059dcf8: addu $a0, $v0, $v1
    FPU_F1 = *(float*)((s1) + 0x1e8);  // Load float            // 0x0059dcfc: lwc1 $f1, 0x1e8($s1)
label_0x59dd00:
    at = 0x31 << 16;                                            // 0x0059dd00: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0059dd04: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x59dd2c;                           // 0x0059dd08: beqz $v0, 0x59dd2c
    /* nop */                                                   // 0x0059dd0c: nop 
    v0 = 0x4000 << 16;                                          // 0x0059dd10: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059dd14: mtc1 $v0, $f0
    /* nop */                                                   // 0x0059dd18: nop 
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x0059dd1c: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x0059dd20: nop 
    /* nop */                                                   // 0x0059dd24: nop 
    /* nop */                                                   // 0x0059dd28: nop 
label_0x59dd2c:
    *(uint32_t*)((s1) + 0xc0) = 0;                              // 0x0059dd2c: sw $zero, 0xc0($s1)
    at = 0x31 << 16;                                            // 0x0059dd30: lui $at, 0x31
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x0059dd34: lwc1 $f0, 4($a0)
    v1 = 1;                                                     // 0x0059dd38: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x0059dd3c: addiu $v0, $zero, 2
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0059dd40: div.s $f0, $f0, $f1
    *(float*)((s1) + 0xc8) = FPU_F0;  // Store float            // 0x0059dd44: swc1 $f0, 0xc8($s1)
    *(uint32_t*)((s1) + 0xc4) = 0;                              // 0x0059dd48: sw $zero, 0xc4($s1)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x0059dd4c: lwc1 $f0, 0xc($a0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0059dd50: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x0059dd54: movz $v1, $v0, $a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059dd58: mtc1 $v1, $f1
    /* nop */                                                   // 0x0059dd5c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0059dd60: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0059dd64: div.s $f0, $f0, $f1
    *(float*)((s1) + 0xd4) = FPU_F0;  // Store float            // 0x0059dd68: swc1 $f0, 0xd4($s1)
label_0x59dd6c:
    a2 = *(uint8_t*)((s1) + 0xb);                               // 0x0059dd6c: lbu $a2, 0xb($s1)
    v0 = 0x3f80 << 16;                                          // 0x0059dd70: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059dd74: mtc1 $v0, $f12
    a1 = 0x72 << 16;                                            // 0x0059dd78: lui $a1, 0x72
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x0059dd7c: lhu $v1, 0x546($s1)
    a1 = 0x00718e80;  // a1 + -0x7180                           // 0x0059dd80: addiu $a1, $a1, -0x7180
    a0 = s1;                                                    // 0x0059dd84: move $a0, $s1
    v0 = a2 << 2;                                               // 0x0059dd88: sll $v0, $a2, 2
    a2 = v0 + a2;                                               // 0x0059dd8c: addu $a2, $v0, $a2
    v0 = v1 | 0xa;                                              // 0x0059dd90: ori $v0, $v1, 0xa
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x0059dd94: sh $v0, 0x546($s1)
    v0 = a2 << 2;                                               // 0x0059dd98: sll $v0, $a2, 2
    func_0055eb00();  // 55eb00                                 // 0x0059dd9c: jal 0x55eb00
    s0 = a1 + v0;                                               // 0x0059dda0: addu $s0, $a1, $v0
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0059dda4: lwc1 $f1, 0x1e4($s1)
    v0 = 0x4080 << 16;                                          // 0x0059dda8: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059ddac: mtc1 $v0, $f0
    /* nop */                                                   // 0x0059ddb0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0059ddb4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x59de68;                          // 0x0059ddb8: bc1t 0x59de68
    a0 = s1 + 0x38;                                             // 0x0059ddbc: addiu $a0, $s1, 0x38
    FPU_F2 = *(float*)((s1) + 0xc0);  // Load float             // 0x0059ddc0: lwc1 $f2, 0xc0($s1)
    FPU_F1 = *(float*)((s1) + 0xc4);  // Load float             // 0x0059ddc4: lwc1 $f1, 0xc4($s1)
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x0059ddc8: lwc1 $f0, 0xc8($s1)
    *(float*)((s1) + 0xd8) = FPU_F2;  // Store float            // 0x0059ddcc: swc1 $f2, 0xd8($s1)
    *(float*)((s1) + 0xdc) = FPU_F1;  // Store float            // 0x0059ddd0: swc1 $f1, 0xdc($s1)
    *(float*)((s1) + 0xe0) = FPU_F0;  // Store float            // 0x0059ddd4: swc1 $f0, 0xe0($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x0059ddd8: lbu $v0, 0xb($s1)
    if (v0 == 0) goto label_0x59ddf8;                           // 0x0059dddc: beqz $v0, 0x59ddf8
    v0 = 0xbf80 << 16;                                          // 0x0059dde0: lui $v0, 0xbf80
    v0 = 0x3f80 << 16;                                          // 0x0059dde4: lui $v0, 0x3f80
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0059dde8: mtc1 $v0, $f2
    goto label_0x59de00;                                        // 0x0059ddec: b 0x59de00
    FPU_F1 = *(float*)((s1) + 0xe0);  // Load float             // 0x0059ddf0: lwc1 $f1, 0xe0($s1)
    v0 = 0xbf80 << 16;                                          // 0x0059ddf4: lui $v0, 0xbf80
label_0x59ddf8:
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0059ddf8: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s1) + 0xe0);  // Load float             // 0x0059ddfc: lwc1 $f1, 0xe0($s1)
label_0x59de00:
    at = 0x31 << 16;                                            // 0x0059de00: lui $at, 0x31
    v1 = 1;                                                     // 0x0059de04: addiu $v1, $zero, 1
    v0 = 2;                                                     // 0x0059de08: addiu $v0, $zero, 2
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0059de0c: mtc1 $zero, $f0
    /* nop */                                                   // 0x0059de10: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0059de14: mul.s $f1, $f1, $f2
    *(float*)((s1) + 0xe0) = FPU_F1;  // Store float            // 0x0059de18: swc1 $f1, 0xe0($s1)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0059de1c: lbu $a0, 0x37ac($at)
    FPU_F2 = *(float*)((s0) + 8);  // Load float                // 0x0059de20: lwc1 $f2, 8($s0)
    FPU_F1 = *(float*)((s1) + 0xc4);  // Load float             // 0x0059de24: lwc1 $f1, 0xc4($s1)
    if (a0 == 0) v1 = v0;                                       // 0x0059de28: movz $v1, $v0, $a0
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0059de2c: mtc1 $v1, $f3
    /* nop */                                                   // 0x0059de30: nop 
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x0059de34: cvt.s.w $f3, $f3
    FPU_F2 = FPU_F2 / FPU_F3;                                   // 0x0059de38: div.s $f2, $f2, $f3
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0059de3c: sub.s $f1, $f1, $f2
    *(float*)((s1) + 0xc4) = FPU_F1;  // Store float            // 0x0059de40: swc1 $f1, 0xc4($s1)
    FPU_F2 = *(float*)((s1) + 0xd4);  // Load float             // 0x0059de44: lwc1 $f2, 0xd4($s1)
    FPU_F1 = *(float*)((s1) + 0xc8);  // Load float             // 0x0059de48: lwc1 $f1, 0xc8($s1)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0059de4c: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0059de50: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x59de64;                         // 0x0059de54: bc1f 0x59de64
    *(float*)((s1) + 0xc8) = FPU_F1;  // Store float            // 0x0059de58: swc1 $f1, 0xc8($s1)
    *(float*)((s1) + 0xc8) = FPU_F0;  // Store float            // 0x0059de5c: swc1 $f0, 0xc8($s1)
    *(float*)((s1) + 0xd4) = FPU_F0;  // Store float            // 0x0059de60: swc1 $f0, 0xd4($s1)
label_0x59de64:
    a0 = s1 + 0x38;                                             // 0x0059de64: addiu $a0, $s1, 0x38
label_0x59de68:
    a1 = sp + 0x5f;                                             // 0x0059de68: addiu $a1, $sp, 0x5f
    func_005f2b60();  // 5f2b60                                 // 0x0059de6c: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0059de70: addiu $a2, $zero, 0xff
    FPU_F1 = *(float*)((gp) + -0x7fac);  // Load float          // 0x0059de74: lwc1 $f1, -0x7fac($gp)
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0059de78: lw $a0, 0xbb8($s1)
    v1 = 0x100 << 16;                                           // 0x0059de7c: lui $v1, 0x100
    v1 = a0 & v1;                                               // 0x0059de80: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x59dea0;                           // 0x0059de84: beqz $v1, 0x59dea0
    FPU_F2 = FPU_F0 - FPU_F1;                                   // 0x0059de88: sub.s $f2, $f0, $f1
    func_0068b270();  // 68b270                                 // 0x0059de8c: jal 0x68b270
    a0 = *(uint8_t*)((s1) + 0xcc0);                             // 0x0059de90: lbu $a0, 0xcc0($s1)
    at = 0x39 << 16;                                            // 0x0059de94: lui $at, 0x39
    FPU_F1 = *(float*)((at) + 0x7214);  // Load float           // 0x0059de98: lwc1 $f1, 0x7214($at)
    FPU_F2 = FPU_F1 + FPU_F0;                                   // 0x0059de9c: add.s $f2, $f1, $f0
label_0x59dea0:
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0059dea0: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0xc4);  // Load float             // 0x0059dea4: lwc1 $f0, 0xc4($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0059dea8: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x0059deac: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x59dee8;                         // 0x0059deb0: bc1f 0x59dee8
    /* nop */                                                   // 0x0059deb4: nop 
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x0059deb8: lhu $v1, 0x546($s1)
    v1 = v1 & 0xfffd;                                           // 0x0059debc: andi $v1, $v1, 0xfffd
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x0059dec0: sh $v1, 0x546($s1)
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0059dec4: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = *(float*)((s1) + 0x1ec);  // Load float            // 0x0059dec8: lwc1 $f0, 0x1ec($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0059decc: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x59dee8;                          // 0x0059ded0: bc1t 0x59dee8
    /* nop */                                                   // 0x0059ded4: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0059ded8: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0059dedc: addiu $v1, $v1, 1
    goto label_0x59e328;                                        // 0x0059dee0: b 0x59e328
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0059dee4: sb $v1, 0xa($s1)
label_0x59dee8:
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x0059dee8: lbu $v1, 0xb($s1)
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x0059deec: sltu $v1, $zero, $v1
    a0 = v1 ^ 1;                                                // 0x0059def0: xori $a0, $v1, 1
    if (a0 == 0) goto label_0x59df0c;                           // 0x0059def4: beqz $a0, 0x59df0c
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0059def8: lwc1 $f1, 0x1e4($s1)
    v1 = 0x4180 << 16;                                          // 0x0059defc: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0059df00: mtc1 $v1, $f0
    goto label_0x59df14;                                        // 0x0059df04: b 0x59df14
    /* nop */                                                   // 0x0059df08: nop 
label_0x59df0c:
    v1 = 0x4160 << 16;                                          // 0x0059df0c: lui $v1, 0x4160
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0059df10: mtc1 $v1, $f0
label_0x59df14:
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0059df14: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x59e328;                         // 0x0059df18: bc1f 0x59e328
    /* nop */                                                   // 0x0059df1c: nop 
    if (a0 == 0) goto label_0x59df3c;                           // 0x0059df20: beqz $a0, 0x59df3c
    v0 = 0x4270 << 16;                                          // 0x0059df24: lui $v0, 0x4270
    v0 = 0xc270 << 16;                                          // 0x0059df28: lui $v0, 0xc270
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059df2c: mtc1 $v0, $f12
    goto label_0x59df44;                                        // 0x0059df30: b 0x59df44
    v0 = 1 << 16;                                               // 0x0059df34: lui $v0, 1
    v0 = 0x4270 << 16;                                          // 0x0059df38: lui $v0, 0x4270
label_0x59df3c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059df3c: mtc1 $v0, $f12
    v0 = 1 << 16;                                               // 0x0059df40: lui $v0, 1
label_0x59df44:
    a0 = s1;                                                    // 0x0059df44: move $a0, $s1
    a1 = 0x0001ffff;  // v0 | 0xffff                            // 0x0059df48: ori $a1, $v0, 0xffff
    func_00632cc0();  // 632cc0                                 // 0x0059df4c: jal 0x632cc0
    a2 = 0;                                                     // 0x0059df50: move $a2, $zero
    s0 = v0;                                                    // 0x0059df54: move $s0, $v0
    a0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x0059df58: sltu $a0, $zero, $s0
    if (a0 == 0) goto label_0x59df78;                           // 0x0059df5c: beqz $a0, 0x59df78
    v1 = s0 & 0x9000;                                           // 0x0059df60: andi $v1, $s0, 0x9000
    a0 = s1;                                                    // 0x0059df64: move $a0, $s1
    func_0055fb40();  // 55fb40                                 // 0x0059df68: jal 0x55fb40
    a1 = 0x1ff;                                                 // 0x0059df6c: addiu $a1, $zero, 0x1ff
    a0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0059df70: sltu $a0, $zero, $v0
    v1 = s0 & 0x9000;                                           // 0x0059df74: andi $v1, $s0, 0x9000
label_0x59df78:
    if (v1 == 0) goto label_0x59dfa0;                           // 0x0059df78: beqz $v1, 0x59dfa0
    v1 = 2;                                                     // 0x0059df7c: addiu $v1, $zero, 2
    v1 = 0xffff << 16;                                          // 0x0059df80: lui $v1, 0xffff
    v1 = s0 & v1;                                               // 0x0059df84: and $v1, $s0, $v1
    v1 = (unsigned)v1 >> 0x10;                                  // 0x0059df88: srl $v1, $v1, 0x10
    v1 = v1 & 0x800;                                            // 0x0059df8c: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x59df9c;                           // 0x0059df90: beqz $v1, 0x59df9c
    /* nop */                                                   // 0x0059df94: nop 
    a0 = 2;                                                     // 0x0059df98: addiu $a0, $zero, 2
label_0x59df9c:
    v1 = 2;                                                     // 0x0059df9c: addiu $v1, $zero, 2
label_0x59dfa0:
    if (a0 == v1) goto label_0x59dff4;                          // 0x0059dfa0: beq $a0, $v1, 0x59dff4
    /* nop */                                                   // 0x0059dfa4: nop 
    v1 = 1;                                                     // 0x0059dfa8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x59dfc4;                          // 0x0059dfac: beq $a0, $v1, 0x59dfc4
    /* nop */                                                   // 0x0059dfb0: nop 
    if (a0 == 0) goto label_0x59e328;                           // 0x0059dfb4: beqz $a0, 0x59e328
    /* nop */                                                   // 0x0059dfb8: nop 
    goto label_0x59e328;                                        // 0x0059dfbc: b 0x59e328
    /* nop */                                                   // 0x0059dfc0: nop 
label_0x59dfc4:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0059dfc4: sb $v1, 0xa($s1)
    v0 = 0x4120 << 16;                                          // 0x0059dfc8: lui $v0, 0x4120
    a2 = *(uint8_t*)((s1) + 0xb);                               // 0x0059dfcc: lbu $a2, 0xb($s1)
    a1 = 0x1022;                                                // 0x0059dfd0: addiu $a1, $zero, 0x1022
    v1 = 0x1021;                                                // 0x0059dfd4: addiu $v1, $zero, 0x1021
    a0 = s1;                                                    // 0x0059dfd8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059dfdc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059dfe0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059dfe4: jal 0x5a4bf0
    if (a2 == 0) a1 = v1;                                       // 0x0059dfe8: movz $a1, $v1, $a2
    goto label_0x59e328;                                        // 0x0059dfec: b 0x59e328
    /* nop */                                                   // 0x0059dff0: nop 
label_0x59dff4:
    v0 = 0xa;                                                   // 0x0059dff4: addiu $v0, $zero, 0xa
    a0 = s1;                                                    // 0x0059dff8: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0059dffc: sb $v0, 0xa($s1)
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x0059e000: lhu $v0, 0x546($s1)
    v0 = v0 | 7;                                                // 0x0059e004: ori $v0, $v0, 7
    func_0055eff0();  // 55eff0                                 // 0x0059e008: jal 0x55eff0
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x0059e00c: sh $v0, 0x546($s1)
    a2 = *(uint8_t*)((s1) + 0xb);                               // 0x0059e010: lbu $a2, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0059e014: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059e018: mtc1 $v0, $f13
    a1 = 0xc;                                                   // 0x0059e01c: addiu $a1, $zero, 0xc
    v1 = 0xb;                                                   // 0x0059e020: addiu $v1, $zero, 0xb
    a0 = s1;                                                    // 0x0059e024: move $a0, $s1
    v0 = 0x71 << 16;                                            // 0x0059e028: lui $v0, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059e02c: mtc1 $zero, $f12
    v0 = 0x007176a0;  // v0 + 0x76a0                            // 0x0059e030: addiu $v0, $v0, 0x76a0
    if (a2 == 0) a1 = v1;                                       // 0x0059e034: movz $a1, $v1, $a2
    v1 = a1 << 3;                                               // 0x0059e038: sll $v1, $a1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0059e03c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0059e040: addu $a1, $v0, $v1
    goto label_0x59e328;                                        // 0x0059e044: b 0x59e328
    /* nop */                                                   // 0x0059e048: nop 
label_0x59e04c:
    v0 = a0 + 1;                                                // 0x0059e04c: addiu $v0, $a0, 1
    a2 = 0x72 << 16;                                            // 0x0059e050: lui $a2, 0x72
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0059e054: sb $v0, 0xa($s1)
    a1 = 0x1040;                                                // 0x0059e058: addiu $a1, $zero, 0x1040
    a3 = *(uint8_t*)((s1) + 0xb);                               // 0x0059e05c: lbu $a3, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0059e060: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059e064: mtc1 $v0, $f13
    v1 = 0x1042;                                                // 0x0059e068: addiu $v1, $zero, 0x1042
    a2 = 0x00718e80;  // a2 + -0x7180                           // 0x0059e06c: addiu $a2, $a2, -0x7180
    a0 = s1;                                                    // 0x0059e070: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059e074: mtc1 $zero, $f12
    v0 = a3 << 2;                                               // 0x0059e078: sll $v0, $a3, 2
    if (a3 == 0) a1 = v1;                                       // 0x0059e07c: movz $a1, $v1, $a3
    v0 = v0 + a3;                                               // 0x0059e080: addu $v0, $v0, $a3
    a1 = (int64_t)a1 << 0x30;                                   // 0x0059e084: dsll32 $a1, $a1, 0x10
    v0 = v0 << 2;                                               // 0x0059e088: sll $v0, $v0, 2
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0059e08c: dsra32 $a1, $a1, 0x10
    func_005a4bf0();  // 5a4bf0                                 // 0x0059e090: jal 0x5a4bf0
    s0 = a2 + v0;                                               // 0x0059e094: addu $s0, $a2, $v0
    at = 0x31 << 16;                                            // 0x0059e098: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0059e09c: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x59e0cc;                           // 0x0059e0a0: beqz $v0, 0x59e0cc
    /* nop */                                                   // 0x0059e0a4: nop 
    FPU_F0 = *(float*)((s0) + 0x10);  // Load float             // 0x0059e0a8: lwc1 $f0, 0x10($s0)
    v0 = 0x4000 << 16;                                          // 0x0059e0ac: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059e0b0: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059e0b4: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0059e0b8: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0059e0bc: nop 
    /* nop */                                                   // 0x0059e0c0: nop 
    goto label_0x59e0d0;                                        // 0x0059e0c4: b 0x59e0d0
    /* nop */                                                   // 0x0059e0c8: nop 
label_0x59e0cc:
    FPU_F0 = *(float*)((s0) + 0x10);  // Load float             // 0x0059e0cc: lwc1 $f0, 0x10($s0)
label_0x59e0d0:
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0059e0d0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0059e0d4: mfc1 $v0, $f0
    /* nop */                                                   // 0x0059e0d8: nop 
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x0059e0dc: sh $v0, 0xc($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x0059e0e0: lh $v0, 0xc($s1)
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x0059e0e4: lwc1 $f0, 0xc8($s1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059e0e8: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059e0ec: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0059e0f0: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0059e0f4: div.s $f1, $f0, $f1
    *(float*)((s1) + 0xd4) = FPU_F1;  // Store float            // 0x0059e0f8: swc1 $f1, 0xd4($s1)
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x0059e0fc: lwc1 $f0, 0xc8($s1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0059e100: sub.s $f0, $f0, $f1
    *(float*)((s1) + 0xc8) = FPU_F0;  // Store float            // 0x0059e104: swc1 $f0, 0xc8($s1)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x0059e108: lbu $v0, 0xb($s1)
    if (v0 == 0) goto label_0x59e128;                           // 0x0059e10c: beqz $v0, 0x59e128
    v0 = 0xbf80 << 16;                                          // 0x0059e110: lui $v0, 0xbf80
    v0 = 0x3f80 << 16;                                          // 0x0059e114: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059e118: mtc1 $v0, $f1
    goto label_0x59e130;                                        // 0x0059e11c: b 0x59e130
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x0059e120: lwc1 $f0, 0xc8($s1)
    v0 = 0xbf80 << 16;                                          // 0x0059e124: lui $v0, 0xbf80
label_0x59e128:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059e128: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x0059e12c: lwc1 $f0, 0xc8($s1)
label_0x59e130:
    at = 0x31 << 16;                                            // 0x0059e130: lui $at, 0x31
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0059e134: mul.s $f0, $f0, $f1
    *(float*)((s1) + 0xe0) = FPU_F0;  // Store float            // 0x0059e138: swc1 $f0, 0xe0($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x0059e13c: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x0059e140: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x0059e144: sh $v0, 0xc($s1)
    v0 = *(int16_t*)((s1) + 0x544);                             // 0x0059e148: lh $v0, 0x544($s1)
    v0 = v0 | 1;                                                // 0x0059e14c: ori $v0, $v0, 1
    *(uint16_t*)((s1) + 0x544) = v0;                            // 0x0059e150: sh $v0, 0x544($s1)
    *(uint32_t*)((s1) + 0xba8) = 0;                             // 0x0059e154: sw $zero, 0xba8($s1)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0059e158: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x59e188;                           // 0x0059e15c: beqz $v0, 0x59e188
    /* nop */                                                   // 0x0059e160: nop 
    FPU_F0 = *(float*)((s1) + 0x1e8);  // Load float            // 0x0059e164: lwc1 $f0, 0x1e8($s1)
    v0 = 0x4000 << 16;                                          // 0x0059e168: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059e16c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059e170: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0059e174: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x0059e178: nop 
    /* nop */                                                   // 0x0059e17c: nop 
    goto label_0x59e18c;                                        // 0x0059e180: b 0x59e18c
    /* nop */                                                   // 0x0059e184: nop 
label_0x59e188:
    FPU_F1 = *(float*)((s1) + 0x1e8);  // Load float            // 0x0059e188: lwc1 $f1, 0x1e8($s1)
label_0x59e18c:
    v0 = 0x3f80 << 16;                                          // 0x0059e18c: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x0059e190: move $a0, $s1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059e194: mtc1 $v0, $f0
    /* nop */                                                   // 0x0059e198: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0059e19c: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0059e1a0: nop 
    /* nop */                                                   // 0x0059e1a4: nop 
    func_005b0620();  // 5b0620                                 // 0x0059e1a8: jal 0x5b0620
    *(float*)((s1) + 0xbac) = FPU_F0;  // Store float           // 0x0059e1ac: swc1 $f0, 0xbac($s1)
    goto label_0x59e328;                                        // 0x0059e1b0: b 0x59e328
    /* nop */                                                   // 0x0059e1b4: nop 
label_0x59e1b8:
    v0 = 0x3f80 << 16;                                          // 0x0059e1b8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059e1bc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059e1c0: jal 0x55eb00
    a0 = s1;                                                    // 0x0059e1c4: move $a0, $s1
    if (v0 == 0) goto label_0x59e1d8;                           // 0x0059e1c8: beqz $v0, 0x59e1d8
    /* nop */                                                   // 0x0059e1cc: nop 
    v1 = 0xff;                                                  // 0x0059e1d0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0059e1d4: sb $v1, 0xa($s1)
label_0x59e1d8:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x0059e1d8: lh $v1, 0xc($s1)
    if (v1 == 0) goto label_0x59e328;                           // 0x0059e1dc: beqz $v1, 0x59e328
    /* nop */                                                   // 0x0059e1e0: nop 
    v1 = v1 + -1;                                               // 0x0059e1e4: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0059e1e8: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0059e1ec: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0059e1f0: dsra32 $v1, $v1, 0x10
    if (v1 == 0) goto label_0x59e204;                           // 0x0059e1f4: beqz $v1, 0x59e204
    /* nop */                                                   // 0x0059e1f8: nop 
    goto label_0x59e208;                                        // 0x0059e1fc: b 0x59e208
    FPU_F1 = *(float*)((s1) + 0xd4);  // Load float             // 0x0059e200: lwc1 $f1, 0xd4($s1)
label_0x59e204:
    FPU_F1 = *(float*)((s1) + 0xc8);  // Load float             // 0x0059e204: lwc1 $f1, 0xc8($s1)
label_0x59e208:
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x0059e208: lwc1 $f0, 0xc8($s1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0059e20c: sub.s $f0, $f0, $f1
    *(float*)((s1) + 0xc8) = FPU_F0;  // Store float            // 0x0059e210: swc1 $f0, 0xc8($s1)
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x0059e214: lbu $v1, 0xb($s1)
    if (v1 == 0) goto label_0x59e234;                           // 0x0059e218: beqz $v1, 0x59e234
    v1 = 0xbf80 << 16;                                          // 0x0059e21c: lui $v1, 0xbf80
    v1 = 0x3f80 << 16;                                          // 0x0059e220: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059e224: mtc1 $v1, $f1
    goto label_0x59e23c;                                        // 0x0059e228: b 0x59e23c
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x0059e22c: lwc1 $f0, 0xc8($s1)
    v1 = 0xbf80 << 16;                                          // 0x0059e230: lui $v1, 0xbf80
label_0x59e234:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059e234: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s1) + 0xc8);  // Load float             // 0x0059e238: lwc1 $f0, 0xc8($s1)
label_0x59e23c:
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0059e23c: mul.s $f0, $f0, $f1
    goto label_0x59e328;                                        // 0x0059e240: b 0x59e328
    *(float*)((s1) + 0xe0) = FPU_F0;  // Store float            // 0x0059e244: swc1 $f0, 0xe0($s1)
label_0x59e248:
    v0 = a0 + 1;                                                // 0x0059e248: addiu $v0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0059e24c: sb $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0059e250: move $a0, $s1
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x0059e254: lhu $v0, 0x546($s1)
    v0 = v0 | 7;                                                // 0x0059e258: ori $v0, $v0, 7
    func_0055eff0();  // 55eff0                                 // 0x0059e25c: jal 0x55eff0
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x0059e260: sh $v0, 0x546($s1)
    a2 = *(uint8_t*)((s1) + 0xb);                               // 0x0059e264: lbu $a2, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0059e268: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059e26c: mtc1 $v0, $f13
    a1 = 0xb;                                                   // 0x0059e270: addiu $a1, $zero, 0xb
    v1 = 0xc;                                                   // 0x0059e274: addiu $v1, $zero, 0xc
    a0 = s1;                                                    // 0x0059e278: move $a0, $s1
    v0 = 0x71 << 16;                                            // 0x0059e27c: lui $v0, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059e280: mtc1 $zero, $f12
    v0 = 0x007176a0;  // v0 + 0x76a0                            // 0x0059e284: addiu $v0, $v0, 0x76a0
    if (a2 != 0) a1 = v1;                                       // 0x0059e288: movn $a1, $v1, $a2
    v1 = a1 << 3;                                               // 0x0059e28c: sll $v1, $a1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0059e290: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0059e294: addu $a1, $v0, $v1
    goto label_0x59e328;                                        // 0x0059e298: b 0x59e328
    /* nop */                                                   // 0x0059e29c: nop 
label_0x59e2a0:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x0059e2a0: lhu $v1, 0x546($s1)
    v0 = 0x3f80 << 16;                                          // 0x0059e2a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059e2a8: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x0059e2ac: move $a0, $s1
    v0 = v1 | 7;                                                // 0x0059e2b0: ori $v0, $v1, 7
    func_0055eb00();  // 55eb00                                 // 0x0059e2b4: jal 0x55eb00
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x0059e2b8: sh $v0, 0x546($s1)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0059e2bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0059e2c0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x59e328;                           // 0x0059e2c4: blez $v1, 0x59e328
    /* nop */                                                   // 0x0059e2c8: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0059e2cc: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0059e2d0: addiu $v1, $v1, 1
    goto label_0x59e328;                                        // 0x0059e2d4: b 0x59e328
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0059e2d8: sb $v1, 0xa($s1)
label_0x59e2dc:
    a1 = *(uint16_t*)((s1) + 0x546);                            // 0x0059e2dc: lhu $a1, 0x546($s1)
    v1 = 1;                                                     // 0x0059e2e0: addiu $v1, $zero, 1
    v0 = 0x81;                                                  // 0x0059e2e4: addiu $v0, $zero, 0x81
    a0 = s1;                                                    // 0x0059e2e8: move $a0, $s1
    a1 = a1 | 7;                                                // 0x0059e2ec: ori $a1, $a1, 7
    *(uint16_t*)((s1) + 0x546) = a1;                            // 0x0059e2f0: sh $a1, 0x546($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0059e2f4: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0059e2f8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0059e2fc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0059e300: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0059e304: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x0059e308: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x0059e30c: jal 0x65d140
    a1 = 1;                                                     // 0x0059e310: addiu $a1, $zero, 1
    goto label_0x59e328;                                        // 0x0059e314: b 0x59e328
    /* nop */                                                   // 0x0059e318: nop 
label_0x59e31c:
    a0 = s1;                                                    // 0x0059e31c: move $a0, $s1
    func_0063c500();  // 63c500                                 // 0x0059e320: jal 0x63c500
    a1 = 0;                                                     // 0x0059e324: move $a1, $zero
label_0x59e328:
    FPU_F1 = *(float*)((s1) + 0xe0);  // Load float             // 0x0059e328: lwc1 $f1, 0xe0($s1)
label_0x59e32c:
    v1 = 0x4120 << 16;                                          // 0x0059e32c: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0059e330: mtc1 $v1, $f0
    /* nop */                                                   // 0x0059e334: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0059e338: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x59e348;                          // 0x0059e33c: bc1t 0x59e348
    /* nop */                                                   // 0x0059e340: nop 
    *(float*)((s1) + 0xe0) = FPU_F0;  // Store float            // 0x0059e344: swc1 $f0, 0xe0($s1)
label_0x59e348:
    FPU_F1 = *(float*)((s1) + 0xe0);  // Load float             // 0x0059e348: lwc1 $f1, 0xe0($s1)
    v1 = 0xc120 << 16;                                          // 0x0059e34c: lui $v1, 0xc120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0059e350: mtc1 $v1, $f0
    /* nop */                                                   // 0x0059e354: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0059e358: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x59e368;                         // 0x0059e35c: bc1f 0x59e368
    /* nop */                                                   // 0x0059e360: nop 
    *(float*)((s1) + 0xe0) = FPU_F0;  // Store float            // 0x0059e364: swc1 $f0, 0xe0($s1)
label_0x59e368:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059e368: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059e36c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059e370: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059e374: lq $s0, 0($sp)
    return;                                                     // 0x0059e378: jr $ra
    sp = sp + 0x60;                                             // 0x0059e37c: addiu $sp, $sp, 0x60
}