void func_0034d600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1c0;                                           // 0x0034d600: addiu $sp, $sp, -0x1c0
    a1 = 0x36 << 16;                                            // 0x0034d604: lui $a1, 0x36
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034d608: sd $ra, 0x10($sp)
    a1 = 0x00359ff0;  // a1 + -0x6010                           // 0x0034d60c: addiu $a1, $a1, -0x6010
    *(vec128_t*)(sp) = s0;                                      // 0x0034d610: sq $s0, 0($sp)
    a0 = sp + 0x140;                                            // 0x0034d614: addiu $a0, $sp, 0x140
    v1 = g_00359ff0;  // Global at 0x00359ff0                   // 0x0034d618: lq $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 0x10);  // Load float             // 0x0034d61c: lwc1 $f0, 0x10($a1)
    at = 0x31 << 16;                                            // 0x0034d620: lui $at, 0x31
    *(vec128_t*)(a0) = v1;                                      // 0x0034d624: sq $v1, 0($a0)
    *(float*)((a0) + 0x10) = FPU_F0;  // Store float            // 0x0034d628: swc1 $f0, 0x10($a0)
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d62c: lw $v1, -0x6240($gp)
    if (v1 == 0) goto label_0x34d9bc;                           // 0x0034d630: beqz $v1, 0x34d9bc
    g_003137df = 0;  // Global at 0x003137df                    // 0x0034d634: sb $zero, 0x37df($at)
    a0 = *(int32_t*)(v1);                                       // 0x0034d638: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x34d9bc;                           // 0x0034d63c: beqz $a0, 0x34d9bc
    a1 = sp + 0x120;                                            // 0x0034d640: addiu $a1, $sp, 0x120
    func_001604d8();  // 1604d8                                 // 0x0034d644: jal 0x1604d8
    /* nop */                                                   // 0x0034d648: nop 
    func_001b7a70();  // 1b7a70                                 // 0x0034d64c: jal 0x1b7a70
    a0 = 0x76;                                                  // 0x0034d650: addiu $a0, $zero, 0x76
    if (v0 == 0) goto label_0x34d690;                           // 0x0034d654: beqz $v0, 0x34d690
    /* nop */                                                   // 0x0034d658: nop 
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d65c: lw $v0, -0x6240($gp)
    a1 = sp + 0x1bc;                                            // 0x0034d660: addiu $a1, $sp, 0x1bc
    a0 = *(int32_t*)(v0);                                       // 0x0034d664: lw $a0, 0($v0)
    v0 = *(int32_t*)(a0);                                       // 0x0034d668: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x24);                              // 0x0034d66c: lw $v0, 0x24($v0)
    /* call function at address in v0 */                        // 0x0034d670: jalr $v0
    a2 = sp + 0x1b8;                                            // 0x0034d674: addiu $a2, $sp, 0x1b8
    v1 = *(int32_t*)((sp) + 0x1bc);                             // 0x0034d678: lw $v1, 0x1bc($sp)
    v0 = *(int32_t*)((sp) + 0x1b8);                             // 0x0034d67c: lw $v0, 0x1b8($sp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0034d680: div $zero, $v1, $v0
    /* nop */                                                   // 0x0034d684: nop 
    /* nop */                                                   // 0x0034d688: nop 
    s0 = lo;                                                    // 0x0034d68c: mflo $s0
label_0x34d690:
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d690: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034d694: lw $a0, 0($v0)
    v0 = *(int32_t*)(a0);                                       // 0x0034d698: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x0034d69c: lw $v0, 0x20($v0)
    /* call function at address in v0 */                        // 0x0034d6a0: jalr $v0
    /* nop */                                                   // 0x0034d6a4: nop 
    a0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d6a8: lw $a0, -0x6240($gp)
    v1 = 4;                                                     // 0x0034d6ac: addiu $v1, $zero, 4
    *(uint8_t*)((a0) + 0x80) = v0;                              // 0x0034d6b0: sb $v0, 0x80($a0)
    a1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d6b4: lw $a1, -0x6240($gp)
    a0 = *(uint8_t*)((a1) + 0x80);                              // 0x0034d6b8: lbu $a0, 0x80($a1)
    if (a0 == v1) goto label_0x34d7c0;                          // 0x0034d6bc: beq $a0, $v1, 0x34d7c0
    /* nop */                                                   // 0x0034d6c0: nop 
    v0 = 3;                                                     // 0x0034d6c4: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x34d7b0;                          // 0x0034d6c8: beq $a0, $v0, 0x34d7b0
    v0 = 2;                                                     // 0x0034d6cc: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x34d728;                          // 0x0034d6d0: beq $a0, $v0, 0x34d728
    /* nop */                                                   // 0x0034d6d4: nop 
    v0 = 1;                                                     // 0x0034d6d8: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x34d6f4;                          // 0x0034d6dc: beq $a0, $v0, 0x34d6f4
    at = 0x31 << 16;                                            // 0x0034d6e0: lui $at, 0x31
    if (a0 == 0) goto label_0x34d7c8;                           // 0x0034d6e4: beqz $a0, 0x34d7c8
    /* nop */                                                   // 0x0034d6e8: nop 
    goto label_0x34d7cc;                                        // 0x0034d6ec: b 0x34d7cc
    a0 = 0xe;                                                   // 0x0034d6f0: addiu $a0, $zero, 0xe
label_0x34d6f4:
    g_003137df = v0;  // Global at 0x003137df                   // 0x0034d6f4: sb $v0, 0x37df($at)
    v0 = *(uint16_t*)((a1) + 0x96);                             // 0x0034d6f8: lhu $v0, 0x96($a1)
    v0 = v0 + 1;                                                // 0x0034d6fc: addiu $v0, $v0, 1
    *(uint16_t*)((a1) + 0x96) = v0;                             // 0x0034d700: sh $v0, 0x96($a1)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d704: lw $v0, -0x6240($gp)
    v0 = *(uint16_t*)((v0) + 0x96);                             // 0x0034d708: lhu $v0, 0x96($v0)
    v0 = (v0 < 0x12c) ? 1 : 0;                                  // 0x0034d70c: slti $v0, $v0, 0x12c
    if (v0 != 0) goto label_0x34d7c8;                           // 0x0034d710: bnez $v0, 0x34d7c8
    /* nop */                                                   // 0x0034d714: nop 
    func_0034d560();  // 34d560                                 // 0x0034d718: jal 0x34d560
    /* nop */                                                   // 0x0034d71c: nop 
    goto label_0x34d7c8;                                        // 0x0034d720: b 0x34d7c8
    /* nop */                                                   // 0x0034d724: nop 
label_0x34d728:
    a0 = *(int32_t*)(a1);                                       // 0x0034d728: lw $a0, 0($a1)
    func_0015d538();  // 15d538                                 // 0x0034d72c: jal 0x15d538
    a1 = sp + 0x160;                                            // 0x0034d730: addiu $a1, $sp, 0x160
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d734: lw $v0, -0x6240($gp)
    a1 = *(uint16_t*)((v0) + 0x8c);                             // 0x0034d738: lhu $a1, 0x8c($v0)
    a2 = *(uint16_t*)((v0) + 0x8e);                             // 0x0034d73c: lhu $a2, 0x8e($v0)
    func_0034cb60();  // 34cb60                                 // 0x0034d740: jal 0x34cb60
    a0 = *(int32_t*)((sp) + 0x160);                             // 0x0034d744: lw $a0, 0x160($sp)
    v0 = *(int32_t*)((sp) + 0x160);                             // 0x0034d748: lw $v0, 0x160($sp)
    if (v0 == 0) goto label_0x34d7c8;                           // 0x0034d74c: beqz $v0, 0x34d7c8
    /* nop */                                                   // 0x0034d750: nop 
    a0 = *(int32_t*)((sp) + 0x168);                             // 0x0034d754: lw $a0, 0x168($sp)
    a1 = sp + 0x160;                                            // 0x0034d758: addiu $a1, $sp, 0x160
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d75c: lw $v0, -0x6240($gp)
    v1 = 0x13;                                                  // 0x0034d760: addiu $v1, $zero, 0x13
    *(uint16_t*)((v0) + 0x8c) = a0;                             // 0x0034d764: sh $a0, 0x8c($v0)
    a0 = *(int32_t*)((sp) + 0x16c);                             // 0x0034d768: lw $a0, 0x16c($sp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d76c: lw $v0, -0x6240($gp)
    *(uint16_t*)((v0) + 0x8e) = a0;                             // 0x0034d770: sh $a0, 0x8e($v0)
    v0 = *(int32_t*)((sp) + 0x180);                             // 0x0034d774: lw $v0, 0x180($sp)
    a2 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d778: lw $a2, -0x6240($gp)
    g_0024b054 = v0;  // Global at 0x0024b054 (gp-0x609c)       // 0x0034d77c: sw $v0, -0x609c($gp)
    a0 = a2 + 0x34;                                             // 0x0034d780: addiu $a0, $a2, 0x34
label_0x34d784:
    v0 = *(int32_t*)(a1);                                       // 0x0034d784: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0034d788: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x0034d78c: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x0034d790: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x0034d794: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x34d784;                            // 0x0034d798: bgtz $v1, 0x34d784
    /* nop */                                                   // 0x0034d79c: nop 
    func_0015e008();  // 15e008                                 // 0x0034d7a0: jal 0x15e008
    a0 = *(int32_t*)(a2);                                       // 0x0034d7a4: lw $a0, 0($a2)
    goto label_0x34d7c8;                                        // 0x0034d7a8: b 0x34d7c8
    /* nop */                                                   // 0x0034d7ac: nop 
label_0x34d7b0:
    func_0034d560();  // 34d560                                 // 0x0034d7b0: jal 0x34d560
    /* nop */                                                   // 0x0034d7b4: nop 
    goto label_0x34d7c8;                                        // 0x0034d7b8: b 0x34d7c8
    /* nop */                                                   // 0x0034d7bc: nop 
label_0x34d7c0:
    func_0034d560();  // 34d560                                 // 0x0034d7c0: jal 0x34d560
    /* nop */                                                   // 0x0034d7c4: nop 
label_0x34d7c8:
    a0 = 0xe;                                                   // 0x0034d7c8: addiu $a0, $zero, 0xe
label_0x34d7cc:
    func_001b7a70();  // 1b7a70                                 // 0x0034d7cc: jal 0x1b7a70
    /* nop */                                                   // 0x0034d7d0: nop 
    if (v0 == 0) goto label_0x34d7e8;                           // 0x0034d7d4: beqz $v0, 0x34d7e8
    a0 = 0x76;                                                  // 0x0034d7d8: addiu $a0, $zero, 0x76
    func_0034d520();  // 34d520                                 // 0x0034d7dc: jal 0x34d520
    /* nop */                                                   // 0x0034d7e0: nop 
    a0 = 0x76;                                                  // 0x0034d7e4: addiu $a0, $zero, 0x76
label_0x34d7e8:
    func_001b7a70();  // 1b7a70                                 // 0x0034d7e8: jal 0x1b7a70
    /* nop */                                                   // 0x0034d7ec: nop 
    if (v0 == 0) goto label_0x34d9bc;                           // 0x0034d7f0: beqz $v0, 0x34d9bc
    a1 = 0x36 << 16;                                            // 0x0034d7f4: lui $a1, 0x36
    a2 = s0;                                                    // 0x0034d7f8: move $a2, $s0
    a0 = sp + 0x20;                                             // 0x0034d7fc: addiu $a0, $sp, 0x20
    a1 = 0x0035f788;  // a1 + -0x878                            // 0x0034d800: addiu $a1, $a1, -0x878
    func_0010a4d8();  // 10a4d8                                 // 0x0034d804: jal 0x10a4d8
    s0 = 2;                                                     // 0x0034d808: addiu $s0, $zero, 2
    a1 = s0;                                                    // 0x0034d80c: move $a1, $s0
    a0 = 0xa;                                                   // 0x0034d810: addiu $a0, $zero, 0xa
    s0 = a1 + 1;                                                // 0x0034d814: addiu $s0, $a1, 1
    a2 = -1;                                                    // 0x0034d818: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x0034d81c: jal 0x1b3190
    a3 = sp + 0x20;                                             // 0x0034d820: addiu $a3, $sp, 0x20
    a2 = g_0024b054;  // Global at 0x0024b054 (gp-0x609c)       // 0x0034d824: lw $a2, -0x609c($gp)
    a1 = 0x36 << 16;                                            // 0x0034d828: lui $a1, 0x36
    a0 = sp + 0x20;                                             // 0x0034d82c: addiu $a0, $sp, 0x20
    func_0010a4d8();  // 10a4d8                                 // 0x0034d830: jal 0x10a4d8
    a1 = 0x0035f798;  // a1 + -0x868                            // 0x0034d834: addiu $a1, $a1, -0x868
    a1 = s0;                                                    // 0x0034d838: move $a1, $s0
    a0 = 0xa;                                                   // 0x0034d83c: addiu $a0, $zero, 0xa
    s0 = a1 + 1;                                                // 0x0034d840: addiu $s0, $a1, 1
    a2 = -1;                                                    // 0x0034d844: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x0034d848: jal 0x1b3190
    a3 = sp + 0x20;                                             // 0x0034d84c: addiu $a3, $sp, 0x20
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034d850: lw $v0, -0x6240($gp)
    a1 = 0x36 << 16;                                            // 0x0034d854: lui $a1, 0x36
    a0 = sp + 0x20;                                             // 0x0034d858: addiu $a0, $sp, 0x20
    v0 = *(uint8_t*)((v0) + 0x80);                              // 0x0034d85c: lbu $v0, 0x80($v0)
    v0 = v0 << 2;                                               // 0x0034d860: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0034d864: addu $v0, $v0, $sp
    a2 = *(int32_t*)((v0) + 0x140);                             // 0x0034d868: lw $a2, 0x140($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x0034d86c: jal 0x10a4d8
    a1 = 0x0035f7a8;  // a1 + -0x858                            // 0x0034d870: addiu $a1, $a1, -0x858
    a1 = s0;                                                    // 0x0034d874: move $a1, $s0
    a0 = 0xa;                                                   // 0x0034d878: addiu $a0, $zero, 0xa
    s0 = a1 + 1;                                                // 0x0034d87c: addiu $s0, $a1, 1
    a2 = -1;                                                    // 0x0034d880: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x0034d884: jal 0x1b3190
    a3 = sp + 0x20;                                             // 0x0034d888: addiu $a3, $sp, 0x20
    at = 0x31 << 16;                                            // 0x0034d88c: lui $at, 0x31
    v0 = g_003137a0;  // Global at 0x003137a0                   // 0x0034d890: lbu $v0, 0x37a0($at)
    if (v0 == 0) goto label_0x34d8d4;                           // 0x0034d894: beqz $v0, 0x34d8d4
    a0 = 0x56;                                                  // 0x0034d898: addiu $a0, $zero, 0x56
    a3 = g_00249690;  // Global at 0x00249690 (gp-0x7a60)       // 0x0034d89c: lw $a3, -0x7a60($gp)
    a1 = 0x36 << 16;                                            // 0x0034d8a0: lui $a1, 0x36
    a2 = 0x54 << 16;                                            // 0x0034d8a4: lui $a2, 0x54
    a0 = sp + 0x20;                                             // 0x0034d8a8: addiu $a0, $sp, 0x20
    a1 = 0x0035f7b8;  // a1 + -0x848                            // 0x0034d8ac: addiu $a1, $a1, -0x848
    func_0010a4d8();  // 10a4d8                                 // 0x0034d8b0: jal 0x10a4d8
    a2 = 0x00541ef0;  // a2 + 0x1ef0                            // 0x0034d8b4: addiu $a2, $a2, 0x1ef0
    a1 = s0;                                                    // 0x0034d8b8: move $a1, $s0
    a0 = 0xa;                                                   // 0x0034d8bc: addiu $a0, $zero, 0xa
    s0 = a1 + 1;                                                // 0x0034d8c0: addiu $s0, $a1, 1
    a2 = -1;                                                    // 0x0034d8c4: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x0034d8c8: jal 0x1b3190
    a3 = sp + 0x20;                                             // 0x0034d8cc: addiu $a3, $sp, 0x20
    a0 = 0x56;                                                  // 0x0034d8d0: addiu $a0, $zero, 0x56
label_0x34d8d4:
    func_001b7a70();  // 1b7a70                                 // 0x0034d8d4: jal 0x1b7a70
    /* nop */                                                   // 0x0034d8d8: nop 
    if (v0 == 0) goto label_0x34d9bc;                           // 0x0034d8dc: beqz $v0, 0x34d9bc
    /* nop */                                                   // 0x0034d8e0: nop 
    a2 = *(int32_t*)((sp) + 0x120);                             // 0x0034d8e4: lw $a2, 0x120($sp)
    a1 = 0x36 << 16;                                            // 0x0034d8e8: lui $a1, 0x36
    a0 = sp + 0x20;                                             // 0x0034d8ec: addiu $a0, $sp, 0x20
    func_0010a4d8();  // 10a4d8                                 // 0x0034d8f0: jal 0x10a4d8
    a1 = 0x0035f7c0;  // a1 + -0x840                            // 0x0034d8f4: addiu $a1, $a1, -0x840
    a1 = s0;                                                    // 0x0034d8f8: move $a1, $s0
    a0 = 0xa;                                                   // 0x0034d8fc: addiu $a0, $zero, 0xa
    s0 = a1 + 1;                                                // 0x0034d900: addiu $s0, $a1, 1
    a2 = -1;                                                    // 0x0034d904: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x0034d908: jal 0x1b3190
    a3 = sp + 0x20;                                             // 0x0034d90c: addiu $a3, $sp, 0x20
    a2 = *(int32_t*)((sp) + 0x124);                             // 0x0034d910: lw $a2, 0x124($sp)
    a1 = 0x36 << 16;                                            // 0x0034d914: lui $a1, 0x36
    a0 = sp + 0x20;                                             // 0x0034d918: addiu $a0, $sp, 0x20
    func_0010a4d8();  // 10a4d8                                 // 0x0034d91c: jal 0x10a4d8
    a1 = 0x0035f7d0;  // a1 + -0x830                            // 0x0034d920: addiu $a1, $a1, -0x830
    a1 = s0;                                                    // 0x0034d924: move $a1, $s0
    a0 = 0xa;                                                   // 0x0034d928: addiu $a0, $zero, 0xa
    s0 = a1 + 1;                                                // 0x0034d92c: addiu $s0, $a1, 1
    a2 = -1;                                                    // 0x0034d930: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x0034d934: jal 0x1b3190
    a3 = sp + 0x20;                                             // 0x0034d938: addiu $a3, $sp, 0x20
    a2 = *(int32_t*)((sp) + 0x128);                             // 0x0034d93c: lw $a2, 0x128($sp)
    a1 = 0x36 << 16;                                            // 0x0034d940: lui $a1, 0x36
    a0 = sp + 0x20;                                             // 0x0034d944: addiu $a0, $sp, 0x20
    func_0010a4d8();  // 10a4d8                                 // 0x0034d948: jal 0x10a4d8
    a1 = 0x0035f7e0;  // a1 + -0x820                            // 0x0034d94c: addiu $a1, $a1, -0x820
    a1 = s0;                                                    // 0x0034d950: move $a1, $s0
    a0 = 0xa;                                                   // 0x0034d954: addiu $a0, $zero, 0xa
    s0 = a1 + 1;                                                // 0x0034d958: addiu $s0, $a1, 1
    a2 = -1;                                                    // 0x0034d95c: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x0034d960: jal 0x1b3190
    a3 = sp + 0x20;                                             // 0x0034d964: addiu $a3, $sp, 0x20
    a2 = *(int32_t*)((sp) + 0x12c);                             // 0x0034d968: lw $a2, 0x12c($sp)
    a1 = 0x36 << 16;                                            // 0x0034d96c: lui $a1, 0x36
    a0 = sp + 0x20;                                             // 0x0034d970: addiu $a0, $sp, 0x20
    func_0010a4d8();  // 10a4d8                                 // 0x0034d974: jal 0x10a4d8
    a1 = 0x0035f7f0;  // a1 + -0x810                            // 0x0034d978: addiu $a1, $a1, -0x810
    a1 = s0;                                                    // 0x0034d97c: move $a1, $s0
    a0 = 0xa;                                                   // 0x0034d980: addiu $a0, $zero, 0xa
    s0 = a1 + 1;                                                // 0x0034d984: addiu $s0, $a1, 1
    a2 = -1;                                                    // 0x0034d988: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x0034d98c: jal 0x1b3190
    a3 = sp + 0x20;                                             // 0x0034d990: addiu $a3, $sp, 0x20
    a2 = *(int32_t*)((sp) + 0x130);                             // 0x0034d994: lw $a2, 0x130($sp)
    a1 = 0x36 << 16;                                            // 0x0034d998: lui $a1, 0x36
    a0 = sp + 0x20;                                             // 0x0034d99c: addiu $a0, $sp, 0x20
    func_0010a4d8();  // 10a4d8                                 // 0x0034d9a0: jal 0x10a4d8
    a1 = 0x0035f800;  // a1 + -0x800                            // 0x0034d9a4: addiu $a1, $a1, -0x800
    a1 = s0;                                                    // 0x0034d9a8: move $a1, $s0
    a0 = 0xa;                                                   // 0x0034d9ac: addiu $a0, $zero, 0xa
    a2 = -1;                                                    // 0x0034d9b0: addiu $a2, $zero, -1
    func_001b3190();  // 1b3190                                 // 0x0034d9b4: jal 0x1b3190
    a3 = sp + 0x20;                                             // 0x0034d9b8: addiu $a3, $sp, 0x20
label_0x34d9bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034d9bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034d9c0: lq $s0, 0($sp)
    return;                                                     // 0x0034d9c4: jr $ra
    sp = sp + 0x1c0;                                            // 0x0034d9c8: addiu $sp, $sp, 0x1c0
}