void func_005b05d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x005b05d0: addiu $sp, $sp, -0x100
    v1 = 0xc << 16;                                             // 0x005b05d4: lui $v1, 0xc
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005b05d8: sd $ra, 0x90($sp)
    at = 0x31 << 16;                                            // 0x005b05dc: lui $at, 0x31
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005b05e0: sq $fp, 0x80($sp)
    a2 = 0x000c9180;  // v1 | 0x9180                            // 0x005b05e4: ori $a2, $v1, 0x9180
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005b05e8: sq $s7, 0x70($sp)
    a1 = 0x000c7148;  // v1 | 0x7148                            // 0x005b05ec: ori $a1, $v1, 0x7148
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005b05f0: sq $s6, 0x60($sp)
    v1 = 3;                                                     // 0x005b05f4: addiu $v1, $zero, 3
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005b05f8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b05fc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b0600: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b0604: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b0608: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005b060c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005b0610: sq $s0, 0($sp)
    a3 = g_00313814;  // Global at 0x00313814                   // 0x005b0614: lw $a3, 0x3814($at)
    s0 = s2 + 0x1c40;                                           // 0x005b0618: addiu $s0, $s2, 0x1c40
    *(uint8_t*)((a0) + 0x9a2) = 0;                              // 0x005b061c: sb $zero, 0x9a2($a0)
    s1 = a3 + a2;                                               // 0x005b0620: addu $s1, $a3, $a2
    a0 = *(int8_t*)((a0) + 0x9a3);                              // 0x005b0624: lb $a0, 0x9a3($a0)
    if (a0 == v1) goto label_0x5b0f70;                          // 0x005b0628: beq $a0, $v1, 0x5b0f70
    s3 = a3 + a1;                                               // 0x005b062c: addu $s3, $a3, $a1
    v1 = 1;                                                     // 0x005b0630: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5b0cac;                          // 0x005b0634: beq $a0, $v1, 0x5b0cac
    at = 0x5e << 16;                                            // 0x005b0638: lui $at, 0x5e
    v1 = 2;                                                     // 0x005b063c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5b0a68;                          // 0x005b0640: beq $a0, $v1, 0x5b0a68
    /* nop */                                                   // 0x005b0644: nop 
    if (a0 == 0) goto label_0x5b0658;                           // 0x005b0648: beqz $a0, 0x5b0658
    at = 0x5e << 16;                                            // 0x005b064c: lui $at, 0x5e
    goto label_0x5b15d8;                                        // 0x005b0650: b 0x5b15d8
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005b0654: ld $ra, 0x90($sp)
label_0x5b0658:
    a1 = 0x60 << 16;                                            // 0x005b0658: lui $a1, 0x60
    v0 = g_005dce10;  // Global at 0x005dce10                   // 0x005b065c: lw $v0, -0x31f0($at)
    a0 = s3 + 2;                                                // 0x005b0660: addiu $a0, $s3, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0664: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0668: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b066c: addiu $a1, $a1, -0x6f80
    a0 = s3;                                                    // 0x005b0670: move $a0, $s3
    a2 = s3 + 2;                                                // 0x005b0674: addiu $a2, $s3, 2
    func_005b1610();  // 5b1610                                 // 0x005b0678: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b067c: addiu $a1, $zero, 0x15
    a0 = *(int32_t*)(s1);                                       // 0x005b0680: lw $a0, 0($s1)
    s0 = v0;                                                    // 0x005b0684: move $s0, $v0
    v0 = 0x405f << 16;                                          // 0x005b0688: lui $v0, 0x405f
    v0 = 0x405f7de2;  // v0 | 0x7de2                            // 0x005b068c: ori $v0, $v0, 0x7de2
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x005b0690: sltu $v0, $a0, $v0
    if (v0 != 0) goto label_0x5b06ac;                           // 0x005b0694: bnez $v0, 0x5b06ac
    v1 = 0x1e;                                                  // 0x005b0698: addiu $v1, $zero, 0x1e
    a3 = 0x3b;                                                  // 0x005b069c: addiu $a3, $zero, 0x3b
    a2 = 0x270f;                                                // 0x005b06a0: addiu $a2, $zero, 0x270f
    goto label_0x5b0700;                                        // 0x005b06a4: b 0x5b0700
    t0 = a3;                                                    // 0x005b06a8: move $t0, $a3
label_0x5b06ac:
    v0 = 0x3c;                                                  // 0x005b06ac: addiu $v0, $zero, 0x3c
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x005b06b0: divu $zero, $a0, $v1
    /* nop */                                                   // 0x005b06b4: nop 
    /* nop */                                                   // 0x005b06b8: nop 
    t0 = lo;                                                    // 0x005b06bc: mflo $t0
    lo = t0 / v0; hi = t0 % v0;                                 // 0x005b06c0: div $zero, $t0, $v0
    /* nop */                                                   // 0x005b06c4: nop 
    /* nop */                                                   // 0x005b06c8: nop 
    a3 = lo;                                                    // 0x005b06cc: mflo $a3
    lo = a3 / v0; hi = a3 % v0;                                 // 0x005b06d0: div $zero, $a3, $v0
    /* nop */                                                   // 0x005b06d4: nop 
    /* nop */                                                   // 0x005b06d8: nop 
    a2 = lo;                                                    // 0x005b06dc: mflo $a2
    lo = a3 / v0; hi = a3 % v0;                                 // 0x005b06e0: div $zero, $a3, $v0
    /* nop */                                                   // 0x005b06e4: nop 
    /* nop */                                                   // 0x005b06e8: nop 
    a3 = hi;                                                    // 0x005b06ec: mfhi $a3
    lo = t0 / v0; hi = t0 % v0;                                 // 0x005b06f0: div $zero, $t0, $v0
    /* nop */                                                   // 0x005b06f4: nop 
    /* nop */                                                   // 0x005b06f8: nop 
    t0 = hi;                                                    // 0x005b06fc: mfhi $t0
label_0x5b0700:
    a1 = 0x60 << 16;                                            // 0x005b0700: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0704: addiu $a0, $s0, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0708: jal 0x10a4d8
    a1 = 0x005f90b0;  // a1 + -0x6f50                           // 0x005b070c: addiu $a1, $a1, -0x6f50
    a0 = s0;                                                    // 0x005b0710: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0714: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0718: jal 0x5b1610
    a1 = 0;                                                     // 0x005b071c: move $a1, $zero
    s0 = v0;                                                    // 0x005b0720: move $s0, $v0
    at = 0x5e << 16;                                            // 0x005b0724: lui $at, 0x5e
    v0 = g_005dce14;  // Global at 0x005dce14                   // 0x005b0728: lw $v0, -0x31ec($at)
    a1 = 0x60 << 16;                                            // 0x005b072c: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0730: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0734: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0738: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b073c: addiu $a1, $a1, -0x6f80
    a0 = s0;                                                    // 0x005b0740: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0744: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0748: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b074c: addiu $a1, $zero, 0x15
    a2 = *(int32_t*)((s1) + 4);                                 // 0x005b0750: lw $a2, 4($s1)
    at = 0x98 << 16;                                            // 0x005b0754: lui $at, 0x98
    at = 0x00989680;  // at | 0x9680                            // 0x005b0758: ori $at, $at, 0x9680
    at = (a2 < at) ? 1 : 0;                                     // 0x005b075c: slt $at, $a2, $at
    if (at != 0) goto label_0x5b0770;                           // 0x005b0760: bnez $at, 0x5b0770
    s0 = v0;                                                    // 0x005b0764: move $s0, $v0
    v0 = 0x98 << 16;                                            // 0x005b0768: lui $v0, 0x98
    a2 = 0x0098967f;  // v0 | 0x967f                            // 0x005b076c: ori $a2, $v0, 0x967f
label_0x5b0770:
    a1 = 0x60 << 16;                                            // 0x005b0770: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0774: addiu $a0, $s0, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0778: jal 0x10a4d8
    a1 = 0x005f90c8;  // a1 + -0x6f38                           // 0x005b077c: addiu $a1, $a1, -0x6f38
    a0 = s0;                                                    // 0x005b0780: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0784: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0788: jal 0x5b1610
    a1 = 0;                                                     // 0x005b078c: move $a1, $zero
    s0 = v0;                                                    // 0x005b0790: move $s0, $v0
    at = 0x5e << 16;                                            // 0x005b0794: lui $at, 0x5e
    v0 = g_005dce18;  // Global at 0x005dce18                   // 0x005b0798: lw $v0, -0x31e8($at)
    a1 = 0x60 << 16;                                            // 0x005b079c: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b07a0: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b07a4: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b07a8: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b07ac: addiu $a1, $a1, -0x6f80
    a0 = s0;                                                    // 0x005b07b0: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b07b4: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b07b8: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b07bc: addiu $a1, $zero, 0x15
    s0 = v0;                                                    // 0x005b07c0: move $s0, $v0
    s5 = 0;                                                     // 0x005b07c4: move $s5, $zero
    a0 = s0 + 2;                                                // 0x005b07c8: addiu $a0, $s0, 2
label_0x5b07cc:
    a1 = 0;                                                     // 0x005b07cc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b07d0: jal 0x107c70
    a2 = 0x80;                                                  // 0x005b07d4: addiu $a2, $zero, 0x80
    v0 = s5 << 1;                                               // 0x005b07d8: sll $v0, $s5, 1
    s4 = 0;                                                     // 0x005b07dc: move $s4, $zero
    s2 = v0 + s5;                                               // 0x005b07e0: addu $s2, $v0, $s5
    s3 = s1 + s2;                                               // 0x005b07e4: addu $s3, $s1, $s2
    v0 = s4 + s2;                                               // 0x005b07e8: addu $v0, $s4, $s2
label_0x5b07ec:
    v1 = 0x5e << 16;                                            // 0x005b07ec: lui $v1, 0x5e
    a0 = v0 << 2;                                               // 0x005b07f0: sll $a0, $v0, 2
    v1 = 0x005dcef0;  // v1 + -0x3110                           // 0x005b07f4: addiu $v1, $v1, -0x3110
    v1 = v1 + a0;                                               // 0x005b07f8: addu $v1, $v1, $a0
    v0 = s3 + s4;                                               // 0x005b07fc: addu $v0, $s3, $s4
    a3 = *(uint8_t*)((v0) + 0xb8);                              // 0x005b0800: lbu $a3, 0xb8($v0)
    a1 = 0x60 << 16;                                            // 0x005b0804: lui $a1, 0x60
    a2 = *(int32_t*)(v1);                                       // 0x005b0808: lw $a2, 0($v1)
    a0 = sp + 0xa0;                                             // 0x005b080c: addiu $a0, $sp, 0xa0
    func_0010a4d8();  // 10a4d8                                 // 0x005b0810: jal 0x10a4d8
    a1 = 0x005f90d8;  // a1 + -0x6f28                           // 0x005b0814: addiu $a1, $a1, -0x6f28
    a0 = s0 + 2;                                                // 0x005b0818: addiu $a0, $s0, 2
    func_0010a860();  // 10a860                                 // 0x005b081c: jal 0x10a860
    a1 = sp + 0xa0;                                             // 0x005b0820: addiu $a1, $sp, 0xa0
    s4 = s4 + 1;                                                // 0x005b0824: addiu $s4, $s4, 1
    v0 = (s4 < 3) ? 1 : 0;                                      // 0x005b0828: slti $v0, $s4, 3
    if (v0 != 0) goto label_0x5b07ec;                           // 0x005b082c: bnez $v0, 0x5b07ec
    v0 = s4 + s2;                                               // 0x005b0830: addu $v0, $s4, $s2
    a0 = s0;                                                    // 0x005b0834: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0838: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b083c: jal 0x5b1610
    a1 = 0;                                                     // 0x005b0840: move $a1, $zero
    s0 = v0;                                                    // 0x005b0844: move $s0, $v0
    s5 = s5 + 1;                                                // 0x005b0848: addiu $s5, $s5, 1
    v0 = (s5 < 3) ? 1 : 0;                                      // 0x005b084c: slti $v0, $s5, 3
    if (v0 != 0) goto label_0x5b07cc;                           // 0x005b0850: bnez $v0, 0x5b07cc
    a0 = s0 + 2;                                                // 0x005b0854: addiu $a0, $s0, 2
    at = 0x5e << 16;                                            // 0x005b0858: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b085c: lui $a1, 0x60
    v0 = g_005dce1c;  // Global at 0x005dce1c                   // 0x005b0860: lw $v0, -0x31e4($at)
    a0 = s0 + 2;                                                // 0x005b0864: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0868: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b086c: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0870: addiu $a1, $a1, -0x6f80
    a0 = s0;                                                    // 0x005b0874: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0878: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b087c: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0880: addiu $a1, $zero, 0x15
    a0 = *(int32_t*)((s1) + 8);                                 // 0x005b0884: lw $a0, 8($s1)
    v1 = 0x64;                                                  // 0x005b0888: addiu $v1, $zero, 0x64
    s0 = v0;                                                    // 0x005b088c: move $s0, $v0
    at = 0x98 << 16;                                            // 0x005b0890: lui $at, 0x98
    v0 = 0x3e8;                                                 // 0x005b0894: addiu $v0, $zero, 0x3e8
    at = 0x00989680;  // at | 0x9680                            // 0x005b0898: ori $at, $at, 0x9680
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x005b089c: divu $zero, $a0, $v1
    /* nop */                                                   // 0x005b08a0: nop 
    /* nop */                                                   // 0x005b08a4: nop 
    a3 = lo;                                                    // 0x005b08a8: mflo $a3
    lo = a3 / v0; hi = a3 % v0;                                 // 0x005b08ac: div $zero, $a3, $v0
    /* nop */                                                   // 0x005b08b0: nop 
    /* nop */                                                   // 0x005b08b4: nop 
    a2 = lo;                                                    // 0x005b08b8: mflo $a2
    lo = a3 / v0; hi = a3 % v0;                                 // 0x005b08bc: div $zero, $a3, $v0
    at = (a2 < at) ? 1 : 0;                                     // 0x005b08c0: slt $at, $a2, $at
    /* nop */                                                   // 0x005b08c4: nop 
    a3 = hi;                                                    // 0x005b08c8: mfhi $a3
    if (at != 0) goto label_0x5b08dc;                           // 0x005b08cc: bnez $at, 0x5b08dc
    a1 = 0x60 << 16;                                            // 0x005b08d0: lui $a1, 0x60
    v0 = 0x98 << 16;                                            // 0x005b08d4: lui $v0, 0x98
    a2 = 0x0098967f;  // v0 | 0x967f                            // 0x005b08d8: ori $a2, $v0, 0x967f
label_0x5b08dc:
    a0 = s0 + 2;                                                // 0x005b08dc: addiu $a0, $s0, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b08e0: jal 0x10a4d8
    a1 = 0x005f90e8;  // a1 + -0x6f18                           // 0x005b08e4: addiu $a1, $a1, -0x6f18
    a0 = s0;                                                    // 0x005b08e8: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b08ec: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b08f0: jal 0x5b1610
    a1 = 0;                                                     // 0x005b08f4: move $a1, $zero
    s0 = v0;                                                    // 0x005b08f8: move $s0, $v0
    at = 0x5e << 16;                                            // 0x005b08fc: lui $at, 0x5e
    v0 = g_005dcea8;  // Global at 0x005dcea8                   // 0x005b0900: lw $v0, -0x3158($at)
    a1 = 0x60 << 16;                                            // 0x005b0904: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0908: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b090c: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0910: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0914: addiu $a1, $a1, -0x6f80
    a0 = s0;                                                    // 0x005b0918: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b091c: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0920: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0924: addiu $a1, $zero, 0x15
    s0 = v0;                                                    // 0x005b0928: move $s0, $v0
    a1 = 0;                                                     // 0x005b092c: move $a1, $zero
    a0 = s0 + 2;                                                // 0x005b0930: addiu $a0, $s0, 2
    func_00107c70();  // 107c70                                 // 0x005b0934: jal 0x107c70
    a2 = 0x80;                                                  // 0x005b0938: addiu $a2, $zero, 0x80
    a2 = *(uint8_t*)((s1) + 0xc2);                              // 0x005b093c: lbu $a2, 0xc2($s1)
    a1 = 0x60 << 16;                                            // 0x005b0940: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0944: addiu $a0, $s0, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0948: jal 0x10a4d8
    a1 = 0x005f90f8;  // a1 + -0x6f08                           // 0x005b094c: addiu $a1, $a1, -0x6f08
    a0 = s0;                                                    // 0x005b0950: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0954: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0958: jal 0x5b1610
    a1 = 0;                                                     // 0x005b095c: move $a1, $zero
    s0 = v0;                                                    // 0x005b0960: move $s0, $v0
    at = 0x5e << 16;                                            // 0x005b0964: lui $at, 0x5e
    v0 = g_005dcec0;  // Global at 0x005dcec0                   // 0x005b0968: lw $v0, -0x3140($at)
    a1 = 0x60 << 16;                                            // 0x005b096c: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0970: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0974: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0978: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b097c: addiu $a1, $a1, -0x6f80
    a0 = s0;                                                    // 0x005b0980: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0984: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0988: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b098c: addiu $a1, $zero, 0x15
    s2 = v0;                                                    // 0x005b0990: move $s2, $v0
    s0 = 0;                                                     // 0x005b0994: move $s0, $zero
    a0 = s2 + 2;                                                // 0x005b0998: addiu $a0, $s2, 2
label_0x5b099c:
    a1 = 0;                                                     // 0x005b099c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b09a0: jal 0x107c70
    a2 = 0x80;                                                  // 0x005b09a4: addiu $a2, $zero, 0x80
    v0 = 0x5e << 16;                                            // 0x005b09a8: lui $v0, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b09ac: lui $a1, 0x60
    v1 = s0 << 2;                                               // 0x005b09b0: sll $v1, $s0, 2
    v0 = 0x005dcd60;  // v0 + -0x32a0                           // 0x005b09b4: addiu $v0, $v0, -0x32a0
    v1 = v0 + v1;                                               // 0x005b09b8: addu $v1, $v0, $v1
    a0 = s2 + 2;                                                // 0x005b09bc: addiu $a0, $s2, 2
    v1 = *(int32_t*)((v1) + 0x14c);                             // 0x005b09c0: lw $v1, 0x14c($v1)
    v0 = s1 + s0;                                               // 0x005b09c4: addu $v0, $s1, $s0
    a3 = *(uint8_t*)((v0) + 0xc);                               // 0x005b09c8: lbu $a3, 0xc($v0)
    a2 = *(int32_t*)(v1);                                       // 0x005b09cc: lw $a2, 0($v1)
    func_0010a4d8();  // 10a4d8                                 // 0x005b09d0: jal 0x10a4d8
    a1 = 0x005f9100;  // a1 + -0x6f00                           // 0x005b09d4: addiu $a1, $a1, -0x6f00
    a0 = s2;                                                    // 0x005b09d8: move $a0, $s2
    a2 = s2 + 2;                                                // 0x005b09dc: addiu $a2, $s2, 2
    func_005b1610();  // 5b1610                                 // 0x005b09e0: jal 0x5b1610
    a1 = 0;                                                     // 0x005b09e4: move $a1, $zero
    s2 = v0;                                                    // 0x005b09e8: move $s2, $v0
    s0 = s0 + 1;                                                // 0x005b09ec: addiu $s0, $s0, 1
    v0 = (s0 < 5) ? 1 : 0;                                      // 0x005b09f0: slti $v0, $s0, 5
    if (v0 != 0) goto label_0x5b099c;                           // 0x005b09f4: bnez $v0, 0x5b099c
    a0 = s2 + 2;                                                // 0x005b09f8: addiu $a0, $s2, 2
    at = 0x5e << 16;                                            // 0x005b09fc: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b0a00: lui $a1, 0x60
    v0 = g_005dcec4;  // Global at 0x005dcec4                   // 0x005b0a04: lw $v0, -0x313c($at)
    a0 = s2 + 2;                                                // 0x005b0a08: addiu $a0, $s2, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0a0c: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0a10: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0a14: addiu $a1, $a1, -0x6f80
    a0 = s2;                                                    // 0x005b0a18: move $a0, $s2
    a2 = s2 + 2;                                                // 0x005b0a1c: addiu $a2, $s2, 2
    func_005b1610();  // 5b1610                                 // 0x005b0a20: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0a24: addiu $a1, $zero, 0x15
    s0 = v0;                                                    // 0x005b0a28: move $s0, $v0
    a1 = 0;                                                     // 0x005b0a2c: move $a1, $zero
    a0 = s0 + 2;                                                // 0x005b0a30: addiu $a0, $s0, 2
    func_00107c70();  // 107c70                                 // 0x005b0a34: jal 0x107c70
    a2 = 0x80;                                                  // 0x005b0a38: addiu $a2, $zero, 0x80
    a2 = *(uint8_t*)((s1) + 0xc3);                              // 0x005b0a3c: lbu $a2, 0xc3($s1)
    a1 = 0x60 << 16;                                            // 0x005b0a40: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0a44: addiu $a0, $s0, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0a48: jal 0x10a4d8
    a1 = 0x005f90f8;  // a1 + -0x6f08                           // 0x005b0a4c: addiu $a1, $a1, -0x6f08
    a0 = s0;                                                    // 0x005b0a50: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0a54: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0a58: jal 0x5b1610
    a1 = 0;                                                     // 0x005b0a5c: move $a1, $zero
    goto label_0x5b15d4;                                        // 0x005b0a60: b 0x5b15d4
    /* nop */                                                   // 0x005b0a64: nop 
label_0x5b0a68:
    func_00546630();  // 546630                                 // 0x005b0a68: jal 0x546630
    /* nop */                                                   // 0x005b0a6c: nop 
    if (v0 == 0) goto label_0x5b0ac4;                           // 0x005b0a70: beqz $v0, 0x5b0ac4
    /* nop */                                                   // 0x005b0a74: nop 
    at = 0x31 << 16;                                            // 0x005b0a78: lui $at, 0x31
    func_00552070();  // 552070                                 // 0x005b0a7c: jal 0x552070
    a0 = g_00313865;  // Global at 0x00313865                   // 0x005b0a80: lb $a0, 0x3865($at)
    at = 0x5e << 16;                                            // 0x005b0a84: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b0a88: lui $a1, 0x60
    v1 = g_005dcea0;  // Global at 0x005dcea0                   // 0x005b0a8c: lw $v1, -0x3160($at)
    a3 = v0;                                                    // 0x005b0a90: move $a3, $v0
    a0 = s3 + 2;                                                // 0x005b0a94: addiu $a0, $s3, 2
    at = 0x5e << 16;                                            // 0x005b0a98: lui $at, 0x5e
    a2 = *(int32_t*)(v1);                                       // 0x005b0a9c: lw $a2, 0($v1)
    v0 = g_005dcea4;  // Global at 0x005dcea4                   // 0x005b0aa0: lw $v0, -0x315c($at)
    t0 = *(int32_t*)(v0);                                       // 0x005b0aa4: lw $t0, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0aa8: jal 0x10a4d8
    a1 = 0x005f9110;  // a1 + -0x6ef0                           // 0x005b0aac: addiu $a1, $a1, -0x6ef0
    a0 = s3;                                                    // 0x005b0ab0: move $a0, $s3
    a2 = s3 + 2;                                                // 0x005b0ab4: addiu $a2, $s3, 2
    func_005b1610();  // 5b1610                                 // 0x005b0ab8: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0abc: addiu $a1, $zero, 0x15
    s3 = v0;                                                    // 0x005b0ac0: move $s3, $v0
label_0x5b0ac4:
    at = 0x5e << 16;                                            // 0x005b0ac4: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b0ac8: lui $a1, 0x60
    v0 = g_005dce58;  // Global at 0x005dce58                   // 0x005b0acc: lw $v0, -0x31a8($at)
    a0 = s3 + 2;                                                // 0x005b0ad0: addiu $a0, $s3, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0ad4: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0ad8: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0adc: addiu $a1, $a1, -0x6f80
    a0 = s3;                                                    // 0x005b0ae0: move $a0, $s3
    a2 = s3 + 2;                                                // 0x005b0ae4: addiu $a2, $s3, 2
    func_005b1610();  // 5b1610                                 // 0x005b0ae8: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0aec: addiu $a1, $zero, 0x15
    s3 = v0;                                                    // 0x005b0af0: move $s3, $v0
    goto label_0x5b0c90;                                        // 0x005b0af4: b 0x5b0c90
    s5 = 1;                                                     // 0x005b0af8: addiu $s5, $zero, 1
label_0x5b0afc:
    func_0010ab20();  // 10ab20                                 // 0x005b0afc: jal 0x10ab20
    a1 = s2 + 0x1c24;                                           // 0x005b0b00: addiu $a1, $s2, 0x1c24
    if (v0 == 0) goto label_0x5b0bc8;                           // 0x005b0b04: beqz $v0, 0x5b0bc8
    v1 = s5 << 1;                                               // 0x005b0b08: sll $v1, $s5, 1
    v0 = s1 + v1;                                               // 0x005b0b0c: addu $v0, $s1, $v1
    s6 = *(uint16_t*)((v0) + 0x3c);                             // 0x005b0b10: lhu $s6, 0x3c($v0)
    at = (s6 < 0x2710) ? 1 : 0;                                 // 0x005b0b14: slti $at, $s6, 0x2710
    if (at != 0) goto label_0x5b0b24;                           // 0x005b0b18: bnez $at, 0x5b0b24
    /* nop */                                                   // 0x005b0b1c: nop 
    s6 = 0x270f;                                                // 0x005b0b20: addiu $s6, $zero, 0x270f
label_0x5b0b24:
    s4 = *(uint16_t*)((v0) + 0x1c);                             // 0x005b0b24: lhu $s4, 0x1c($v0)
    at = (s4 < 0x2710) ? 1 : 0;                                 // 0x005b0b28: slti $at, $s4, 0x2710
    if (at != 0) goto label_0x5b0b38;                           // 0x005b0b2c: bnez $at, 0x5b0b38
    /* nop */                                                   // 0x005b0b30: nop 
    s4 = 0x270f;                                                // 0x005b0b34: addiu $s4, $zero, 0x270f
label_0x5b0b38:
    v0 = s0 + v1;                                               // 0x005b0b38: addu $v0, $s0, $v1
    v0 = *(uint16_t*)((v0) + 0x1c);                             // 0x005b0b3c: lhu $v0, 0x1c($v0)
    if (v0 != 0) goto label_0x5b0b7c;                           // 0x005b0b40: bnez $v0, 0x5b0b7c
    a0 = (int64_t)s5 << 0x38;                                   // 0x005b0b44: dsll32 $a0, $s5, 0x18
    at = 0x5e << 16;                                            // 0x005b0b48: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b0b4c: lw $v0, -0x3194($at)
    func_005b0540();  // 5b0540                                 // 0x005b0b50: jal 0x5b0540
    a0 = *(int32_t*)(v0);                                       // 0x005b0b54: lw $a0, 0($v0)
    a1 = 0x60 << 16;                                            // 0x005b0b58: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b0b5c: move $a2, $v0
    a3 = s6;                                                    // 0x005b0b60: move $a3, $s6
    t0 = s4;                                                    // 0x005b0b64: move $t0, $s4
    a0 = s3 + 2;                                                // 0x005b0b68: addiu $a0, $s3, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0b6c: jal 0x10a4d8
    a1 = 0x005f9118;  // a1 + -0x6ee8                           // 0x005b0b70: addiu $a1, $a1, -0x6ee8
    goto label_0x5b0c7c;                                        // 0x005b0b74: b 0x5b0c7c
    a0 = s3;                                                    // 0x005b0b78: move $a0, $s3
label_0x5b0b7c:
    func_00551ff0();  // 551ff0                                 // 0x005b0b7c: jal 0x551ff0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b0b80: dsra32 $a0, $a0, 0x18
    if (v0 != 0) goto label_0x5b0b9c;                           // 0x005b0b84: bnez $v0, 0x5b0b9c
    a0 = v0;                                                    // 0x005b0b88: move $a0, $v0
    at = 0x5e << 16;                                            // 0x005b0b8c: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b0b90: lw $v0, -0x3194($at)
    v0 = *(int32_t*)(v0);                                       // 0x005b0b94: lw $v0, 0($v0)
    a0 = v0;                                                    // 0x005b0b98: move $a0, $v0
label_0x5b0b9c:
    func_005b0540();  // 5b0540                                 // 0x005b0b9c: jal 0x5b0540
    /* nop */                                                   // 0x005b0ba0: nop 
    a1 = 0x60 << 16;                                            // 0x005b0ba4: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b0ba8: move $a2, $v0
    a3 = s6;                                                    // 0x005b0bac: move $a3, $s6
    t0 = s4;                                                    // 0x005b0bb0: move $t0, $s4
    a0 = s3 + 2;                                                // 0x005b0bb4: addiu $a0, $s3, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0bb8: jal 0x10a4d8
    a1 = 0x005f9118;  // a1 + -0x6ee8                           // 0x005b0bbc: addiu $a1, $a1, -0x6ee8
    goto label_0x5b0c78;                                        // 0x005b0bc0: b 0x5b0c78
    /* nop */                                                   // 0x005b0bc4: nop 
label_0x5b0bc8:
    v0 = s5 << 1;                                               // 0x005b0bc8: sll $v0, $s5, 1
    v0 = s0 + v0;                                               // 0x005b0bcc: addu $v0, $s0, $v0
    s4 = *(uint16_t*)((v0) + 0x3c);                             // 0x005b0bd0: lhu $s4, 0x3c($v0)
    at = (s4 < 0x2710) ? 1 : 0;                                 // 0x005b0bd4: slti $at, $s4, 0x2710
    if (at != 0) goto label_0x5b0be4;                           // 0x005b0bd8: bnez $at, 0x5b0be4
    /* nop */                                                   // 0x005b0bdc: nop 
    s4 = 0x270f;                                                // 0x005b0be0: addiu $s4, $zero, 0x270f
label_0x5b0be4:
    v0 = *(uint16_t*)((v0) + 0x1c);                             // 0x005b0be4: lhu $v0, 0x1c($v0)
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x005b0be8: slti $at, $v0, 0x2710
    if (at != 0) goto label_0x5b0bf8;                           // 0x005b0bec: bnez $at, 0x5b0bf8
    s6 = v0;                                                    // 0x005b0bf0: move $s6, $v0
    s6 = 0x270f;                                                // 0x005b0bf4: addiu $s6, $zero, 0x270f
label_0x5b0bf8:
    if (v0 != 0) goto label_0x5b0c34;                           // 0x005b0bf8: bnez $v0, 0x5b0c34
    a0 = (int64_t)s5 << 0x38;                                   // 0x005b0bfc: dsll32 $a0, $s5, 0x18
    at = 0x5e << 16;                                            // 0x005b0c00: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b0c04: lw $v0, -0x3194($at)
    func_005b0540();  // 5b0540                                 // 0x005b0c08: jal 0x5b0540
    a0 = *(int32_t*)(v0);                                       // 0x005b0c0c: lw $a0, 0($v0)
    a1 = 0x60 << 16;                                            // 0x005b0c10: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b0c14: move $a2, $v0
    a3 = s4;                                                    // 0x005b0c18: move $a3, $s4
    t0 = s6;                                                    // 0x005b0c1c: move $t0, $s6
    a0 = s3 + 2;                                                // 0x005b0c20: addiu $a0, $s3, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0c24: jal 0x10a4d8
    a1 = 0x005f9118;  // a1 + -0x6ee8                           // 0x005b0c28: addiu $a1, $a1, -0x6ee8
    goto label_0x5b0c78;                                        // 0x005b0c2c: b 0x5b0c78
    /* nop */                                                   // 0x005b0c30: nop 
label_0x5b0c34:
    func_00551ff0();  // 551ff0                                 // 0x005b0c34: jal 0x551ff0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b0c38: dsra32 $a0, $a0, 0x18
    if (v0 != 0) goto label_0x5b0c54;                           // 0x005b0c3c: bnez $v0, 0x5b0c54
    a0 = v0;                                                    // 0x005b0c40: move $a0, $v0
    at = 0x5e << 16;                                            // 0x005b0c44: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b0c48: lw $v0, -0x3194($at)
    v0 = *(int32_t*)(v0);                                       // 0x005b0c4c: lw $v0, 0($v0)
    a0 = v0;                                                    // 0x005b0c50: move $a0, $v0
label_0x5b0c54:
    func_005b0540();  // 5b0540                                 // 0x005b0c54: jal 0x5b0540
    /* nop */                                                   // 0x005b0c58: nop 
    a1 = 0x60 << 16;                                            // 0x005b0c5c: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b0c60: move $a2, $v0
    a3 = s4;                                                    // 0x005b0c64: move $a3, $s4
    t0 = s6;                                                    // 0x005b0c68: move $t0, $s6
    a0 = s3 + 2;                                                // 0x005b0c6c: addiu $a0, $s3, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0c70: jal 0x10a4d8
    a1 = 0x005f9118;  // a1 + -0x6ee8                           // 0x005b0c74: addiu $a1, $a1, -0x6ee8
label_0x5b0c78:
    a0 = s3;                                                    // 0x005b0c78: move $a0, $s3
label_0x5b0c7c:
    a2 = s3 + 2;                                                // 0x005b0c7c: addiu $a2, $s3, 2
    func_005b1610();  // 5b1610                                 // 0x005b0c80: jal 0x5b1610
    a1 = 0;                                                     // 0x005b0c84: move $a1, $zero
    s3 = v0;                                                    // 0x005b0c88: move $s3, $v0
    s5 = s5 + 1;                                                // 0x005b0c8c: addiu $s5, $s5, 1
label_0x5b0c90:
    at = 0x31 << 16;                                            // 0x005b0c90: lui $at, 0x31
    v1 = g_00311d54;  // Global at 0x00311d54                   // 0x005b0c94: lbu $v1, 0x1d54($at)
    v1 = (s5 < v1) ? 1 : 0;                                     // 0x005b0c98: slt $v1, $s5, $v1
    if (v1 != 0) goto label_0x5b0afc;                           // 0x005b0c9c: bnez $v1, 0x5b0afc
    a0 = s2 + 0x3d0c;                                           // 0x005b0ca0: addiu $a0, $s2, 0x3d0c
    goto label_0x5b15d4;                                        // 0x005b0ca4: b 0x5b15d4
    /* nop */                                                   // 0x005b0ca8: nop 
label_0x5b0cac:
    a1 = 0x60 << 16;                                            // 0x005b0cac: lui $a1, 0x60
    v0 = g_005dce24;  // Global at 0x005dce24                   // 0x005b0cb0: lw $v0, -0x31dc($at)
    a0 = s3 + 2;                                                // 0x005b0cb4: addiu $a0, $s3, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0cb8: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0cbc: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0cc0: addiu $a1, $a1, -0x6f80
    a0 = s3;                                                    // 0x005b0cc4: move $a0, $s3
    a2 = s3 + 2;                                                // 0x005b0cc8: addiu $a2, $s3, 2
    func_005b1610();  // 5b1610                                 // 0x005b0ccc: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0cd0: addiu $a1, $zero, 0x15
    a2 = *(uint16_t*)((s1) + 0xb6);                             // 0x005b0cd4: lhu $a2, 0xb6($s1)
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x005b0cd8: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x5b0ce8;                           // 0x005b0cdc: bnez $at, 0x5b0ce8
    s0 = v0;                                                    // 0x005b0ce0: move $s0, $v0
    a2 = 0x270f;                                                // 0x005b0ce4: addiu $a2, $zero, 0x270f
label_0x5b0ce8:
    a1 = 0x60 << 16;                                            // 0x005b0ce8: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0cec: addiu $a0, $s0, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0cf0: jal 0x10a4d8
    a1 = 0x005f9128;  // a1 + -0x6ed8                           // 0x005b0cf4: addiu $a1, $a1, -0x6ed8
    a0 = s0;                                                    // 0x005b0cf8: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0cfc: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0d00: jal 0x5b1610
    a1 = 0;                                                     // 0x005b0d04: move $a1, $zero
    s0 = v0;                                                    // 0x005b0d08: move $s0, $v0
    at = 0x5e << 16;                                            // 0x005b0d0c: lui $at, 0x5e
    v0 = g_005dce28;  // Global at 0x005dce28                   // 0x005b0d10: lw $v0, -0x31d8($at)
    a1 = 0x60 << 16;                                            // 0x005b0d14: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0d18: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0d1c: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0d20: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0d24: addiu $a1, $a1, -0x6f80
    a0 = s0;                                                    // 0x005b0d28: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0d2c: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0d30: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0d34: addiu $a1, $zero, 0x15
    s2 = v0;                                                    // 0x005b0d38: move $s2, $v0
    s0 = 0;                                                     // 0x005b0d3c: move $s0, $zero
label_0x5b0d40:
    v0 = 0x5e << 16;                                            // 0x005b0d40: lui $v0, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b0d44: lui $a1, 0x60
    v1 = s0 << 2;                                               // 0x005b0d48: sll $v1, $s0, 2
    v0 = 0x005dcd60;  // v0 + -0x32a0                           // 0x005b0d4c: addiu $v0, $v0, -0x32a0
    v1 = v0 + v1;                                               // 0x005b0d50: addu $v1, $v0, $v1
    a0 = s2 + 2;                                                // 0x005b0d54: addiu $a0, $s2, 2
    v1 = *(int32_t*)((v1) + 0xe4);                              // 0x005b0d58: lw $v1, 0xe4($v1)
    v0 = s1 + s0;                                               // 0x005b0d5c: addu $v0, $s1, $s0
    a3 = *(uint8_t*)((v0) + 0xc4);                              // 0x005b0d60: lbu $a3, 0xc4($v0)
    a2 = *(int32_t*)(v1);                                       // 0x005b0d64: lw $a2, 0($v1)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0d68: jal 0x10a4d8
    a1 = 0x005f9130;  // a1 + -0x6ed0                           // 0x005b0d6c: addiu $a1, $a1, -0x6ed0
    a0 = s2;                                                    // 0x005b0d70: move $a0, $s2
    a2 = s2 + 2;                                                // 0x005b0d74: addiu $a2, $s2, 2
    func_005b1610();  // 5b1610                                 // 0x005b0d78: jal 0x5b1610
    a1 = 0;                                                     // 0x005b0d7c: move $a1, $zero
    s2 = v0;                                                    // 0x005b0d80: move $s2, $v0
    s0 = s0 + 1;                                                // 0x005b0d84: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x005b0d88: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x5b0d40;                           // 0x005b0d8c: bnez $v0, 0x5b0d40
    at = 0x5e << 16;                                            // 0x005b0d90: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b0d94: lui $a1, 0x60
    v0 = g_005dce2c;  // Global at 0x005dce2c                   // 0x005b0d98: lw $v0, -0x31d4($at)
    a0 = s2 + 2;                                                // 0x005b0d9c: addiu $a0, $s2, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0da0: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0da4: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0da8: addiu $a1, $a1, -0x6f80
    a0 = s2;                                                    // 0x005b0dac: move $a0, $s2
    a2 = s2 + 2;                                                // 0x005b0db0: addiu $a2, $s2, 2
    func_005b1610();  // 5b1610                                 // 0x005b0db4: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0db8: addiu $a1, $zero, 0x15
    a2 = *(uint16_t*)((s1) + 0xac);                             // 0x005b0dbc: lhu $a2, 0xac($s1)
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x005b0dc0: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x5b0dd0;                           // 0x005b0dc4: bnez $at, 0x5b0dd0
    s0 = v0;                                                    // 0x005b0dc8: move $s0, $v0
    a2 = 0x270f;                                                // 0x005b0dcc: addiu $a2, $zero, 0x270f
label_0x5b0dd0:
    a1 = 0x60 << 16;                                            // 0x005b0dd0: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0dd4: addiu $a0, $s0, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0dd8: jal 0x10a4d8
    a1 = 0x005f9128;  // a1 + -0x6ed8                           // 0x005b0ddc: addiu $a1, $a1, -0x6ed8
    a0 = s0;                                                    // 0x005b0de0: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0de4: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0de8: jal 0x5b1610
    a1 = 0;                                                     // 0x005b0dec: move $a1, $zero
    s0 = v0;                                                    // 0x005b0df0: move $s0, $v0
    at = 0x5e << 16;                                            // 0x005b0df4: lui $at, 0x5e
    v0 = g_005dce30;  // Global at 0x005dce30                   // 0x005b0df8: lw $v0, -0x31d0($at)
    a1 = 0x60 << 16;                                            // 0x005b0dfc: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0e00: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0e04: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0e08: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0e0c: addiu $a1, $a1, -0x6f80
    a0 = s0;                                                    // 0x005b0e10: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0e14: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0e18: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0e1c: addiu $a1, $zero, 0x15
    a2 = *(uint16_t*)((s1) + 0xae);                             // 0x005b0e20: lhu $a2, 0xae($s1)
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x005b0e24: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x5b0e34;                           // 0x005b0e28: bnez $at, 0x5b0e34
    s0 = v0;                                                    // 0x005b0e2c: move $s0, $v0
    a2 = 0x270f;                                                // 0x005b0e30: addiu $a2, $zero, 0x270f
label_0x5b0e34:
    a1 = 0x60 << 16;                                            // 0x005b0e34: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0e38: addiu $a0, $s0, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0e3c: jal 0x10a4d8
    a1 = 0x005f9128;  // a1 + -0x6ed8                           // 0x005b0e40: addiu $a1, $a1, -0x6ed8
    a0 = s0;                                                    // 0x005b0e44: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0e48: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0e4c: jal 0x5b1610
    a1 = 0;                                                     // 0x005b0e50: move $a1, $zero
    s0 = v0;                                                    // 0x005b0e54: move $s0, $v0
    at = 0x5e << 16;                                            // 0x005b0e58: lui $at, 0x5e
    v0 = g_005dce34;  // Global at 0x005dce34                   // 0x005b0e5c: lw $v0, -0x31cc($at)
    a1 = 0x60 << 16;                                            // 0x005b0e60: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0e64: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0e68: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0e6c: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0e70: addiu $a1, $a1, -0x6f80
    a0 = s0;                                                    // 0x005b0e74: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0e78: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0e7c: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0e80: addiu $a1, $zero, 0x15
    a3 = *(uint16_t*)((s1) + 0xb0);                             // 0x005b0e84: lhu $a3, 0xb0($s1)
    at = (a3 < 0x2710) ? 1 : 0;                                 // 0x005b0e88: slti $at, $a3, 0x2710
    if (at != 0) goto label_0x5b0e98;                           // 0x005b0e8c: bnez $at, 0x5b0e98
    s0 = v0;                                                    // 0x005b0e90: move $s0, $v0
    a3 = 0x270f;                                                // 0x005b0e94: addiu $a3, $zero, 0x270f
label_0x5b0e98:
    at = 0x5e << 16;                                            // 0x005b0e98: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b0e9c: lui $a1, 0x60
    v0 = g_005dce38;  // Global at 0x005dce38                   // 0x005b0ea0: lw $v0, -0x31c8($at)
    a0 = s0 + 2;                                                // 0x005b0ea4: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0ea8: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0eac: jal 0x10a4d8
    a1 = 0x005f9140;  // a1 + -0x6ec0                           // 0x005b0eb0: addiu $a1, $a1, -0x6ec0
    a0 = s0;                                                    // 0x005b0eb4: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0eb8: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0ebc: jal 0x5b1610
    a1 = 0;                                                     // 0x005b0ec0: move $a1, $zero
    a3 = *(uint16_t*)((s1) + 0xb2);                             // 0x005b0ec4: lhu $a3, 0xb2($s1)
    at = (a3 < 0x2710) ? 1 : 0;                                 // 0x005b0ec8: slti $at, $a3, 0x2710
    if (at != 0) goto label_0x5b0ed8;                           // 0x005b0ecc: bnez $at, 0x5b0ed8
    s0 = v0;                                                    // 0x005b0ed0: move $s0, $v0
    a3 = 0x270f;                                                // 0x005b0ed4: addiu $a3, $zero, 0x270f
label_0x5b0ed8:
    at = 0x5e << 16;                                            // 0x005b0ed8: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b0edc: lui $a1, 0x60
    v0 = g_005dce3c;  // Global at 0x005dce3c                   // 0x005b0ee0: lw $v0, -0x31c4($at)
    a0 = s0 + 2;                                                // 0x005b0ee4: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0ee8: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0eec: jal 0x10a4d8
    a1 = 0x005f9140;  // a1 + -0x6ec0                           // 0x005b0ef0: addiu $a1, $a1, -0x6ec0
    a0 = s0;                                                    // 0x005b0ef4: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0ef8: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0efc: jal 0x5b1610
    a1 = 0;                                                     // 0x005b0f00: move $a1, $zero
    s0 = v0;                                                    // 0x005b0f04: move $s0, $v0
    at = 0x5e << 16;                                            // 0x005b0f08: lui $at, 0x5e
    v0 = g_005dce40;  // Global at 0x005dce40                   // 0x005b0f0c: lw $v0, -0x31c0($at)
    a1 = 0x60 << 16;                                            // 0x005b0f10: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0f14: addiu $a0, $s0, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0f18: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0f1c: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0f20: addiu $a1, $a1, -0x6f80
    a0 = s0;                                                    // 0x005b0f24: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0f28: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0f2c: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0f30: addiu $a1, $zero, 0x15
    a2 = *(uint16_t*)((s1) + 0xb4);                             // 0x005b0f34: lhu $a2, 0xb4($s1)
    at = (a2 < 0x2710) ? 1 : 0;                                 // 0x005b0f38: slti $at, $a2, 0x2710
    if (at != 0) goto label_0x5b0f48;                           // 0x005b0f3c: bnez $at, 0x5b0f48
    s0 = v0;                                                    // 0x005b0f40: move $s0, $v0
    a2 = 0x270f;                                                // 0x005b0f44: addiu $a2, $zero, 0x270f
label_0x5b0f48:
    a1 = 0x60 << 16;                                            // 0x005b0f48: lui $a1, 0x60
    a0 = s0 + 2;                                                // 0x005b0f4c: addiu $a0, $s0, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b0f50: jal 0x10a4d8
    a1 = 0x005f9128;  // a1 + -0x6ed8                           // 0x005b0f54: addiu $a1, $a1, -0x6ed8
    a0 = s0;                                                    // 0x005b0f58: move $a0, $s0
    a2 = s0 + 2;                                                // 0x005b0f5c: addiu $a2, $s0, 2
    func_005b1610();  // 5b1610                                 // 0x005b0f60: jal 0x5b1610
    a1 = 0;                                                     // 0x005b0f64: move $a1, $zero
    goto label_0x5b15d4;                                        // 0x005b0f68: b 0x5b15d4
    /* nop */                                                   // 0x005b0f6c: nop 
label_0x5b0f70:
    func_00546630();  // 546630                                 // 0x005b0f70: jal 0x546630
    /* nop */                                                   // 0x005b0f74: nop 
    if (v0 == 0) goto label_0x5b0fcc;                           // 0x005b0f78: beqz $v0, 0x5b0fcc
    /* nop */                                                   // 0x005b0f7c: nop 
    at = 0x31 << 16;                                            // 0x005b0f80: lui $at, 0x31
    func_00552070();  // 552070                                 // 0x005b0f84: jal 0x552070
    a0 = g_00313865;  // Global at 0x00313865                   // 0x005b0f88: lb $a0, 0x3865($at)
    at = 0x5e << 16;                                            // 0x005b0f8c: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b0f90: lui $a1, 0x60
    v1 = g_005dcea0;  // Global at 0x005dcea0                   // 0x005b0f94: lw $v1, -0x3160($at)
    a3 = v0;                                                    // 0x005b0f98: move $a3, $v0
    a0 = s3 + 2;                                                // 0x005b0f9c: addiu $a0, $s3, 2
    at = 0x5e << 16;                                            // 0x005b0fa0: lui $at, 0x5e
    a2 = *(int32_t*)(v1);                                       // 0x005b0fa4: lw $a2, 0($v1)
    v0 = g_005dcea4;  // Global at 0x005dcea4                   // 0x005b0fa8: lw $v0, -0x315c($at)
    t0 = *(int32_t*)(v0);                                       // 0x005b0fac: lw $t0, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0fb0: jal 0x10a4d8
    a1 = 0x005f9110;  // a1 + -0x6ef0                           // 0x005b0fb4: addiu $a1, $a1, -0x6ef0
    a0 = s3;                                                    // 0x005b0fb8: move $a0, $s3
    a2 = s3 + 2;                                                // 0x005b0fbc: addiu $a2, $s3, 2
    func_005b1610();  // 5b1610                                 // 0x005b0fc0: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0fc4: addiu $a1, $zero, 0x15
    s3 = v0;                                                    // 0x005b0fc8: move $s3, $v0
label_0x5b0fcc:
    at = 0x5e << 16;                                            // 0x005b0fcc: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b0fd0: lui $a1, 0x60
    v0 = g_005dce60;  // Global at 0x005dce60                   // 0x005b0fd4: lw $v0, -0x31a0($at)
    a0 = s3 + 2;                                                // 0x005b0fd8: addiu $a0, $s3, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b0fdc: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0fe0: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0fe4: addiu $a1, $a1, -0x6f80
    a0 = s3;                                                    // 0x005b0fe8: move $a0, $s3
    a2 = s3 + 2;                                                // 0x005b0fec: addiu $a2, $s3, 2
    func_005b1610();  // 5b1610                                 // 0x005b0ff0: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b0ff4: addiu $a1, $zero, 0x15
    s4 = v0;                                                    // 0x005b0ff8: move $s4, $v0
    goto label_0x5b1144;                                        // 0x005b0ffc: b 0x5b1144
    s3 = 1;                                                     // 0x005b1000: addiu $s3, $zero, 1
label_0x5b1004:
    func_0010ab20();  // 10ab20                                 // 0x005b1004: jal 0x10ab20
    a1 = s2 + 0x1c24;                                           // 0x005b1008: addiu $a1, $s2, 0x1c24
    if (v0 == 0) goto label_0x5b10a4;                           // 0x005b100c: beqz $v0, 0x5b10a4
    /* nop */                                                   // 0x005b1010: nop 
    v0 = s3 << 1;                                               // 0x005b1014: sll $v0, $s3, 1
    v0 = s0 + v0;                                               // 0x005b1018: addu $v0, $s0, $v0
    v0 = *(uint16_t*)((v0) + 0x1c);                             // 0x005b101c: lhu $v0, 0x1c($v0)
    if (v0 != 0) goto label_0x5b104c;                           // 0x005b1020: bnez $v0, 0x5b104c
    v0 = s1 + s3;                                               // 0x005b1024: addu $v0, $s1, $s3
    at = 0x5e << 16;                                            // 0x005b1028: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b102c: lui $a1, 0x60
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b1030: lw $v0, -0x3194($at)
    a0 = s4 + 2;                                                // 0x005b1034: addiu $a0, $s4, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b1038: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b103c: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b1040: addiu $a1, $a1, -0x6f80
    goto label_0x5b1130;                                        // 0x005b1044: b 0x5b1130
    a0 = s4;                                                    // 0x005b1048: move $a0, $s4
label_0x5b104c:
    v0 = *(uint8_t*)((v0) + 0x9c);                              // 0x005b104c: lbu $v0, 0x9c($v0)
    v0 = v0 & 0xf;                                              // 0x005b1050: andi $v0, $v0, 0xf
    if (v0 != 0) goto label_0x5b106c;                           // 0x005b1054: bnez $v0, 0x5b106c
    a0 = (int64_t)s3 << 0x38;                                   // 0x005b1058: dsll32 $a0, $s3, 0x18
    at = 0x5e << 16;                                            // 0x005b105c: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b1060: lw $v0, -0x3194($at)
    goto label_0x5b1088;                                        // 0x005b1064: b 0x5b1088
    v0 = *(int32_t*)(v0);                                       // 0x005b1068: lw $v0, 0($v0)
label_0x5b106c:
    func_00551ff0();  // 551ff0                                 // 0x005b106c: jal 0x551ff0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b1070: dsra32 $a0, $a0, 0x18
    if (v0 != 0) goto label_0x5b1088;                           // 0x005b1074: bnez $v0, 0x5b1088
    /* nop */                                                   // 0x005b1078: nop 
    at = 0x5e << 16;                                            // 0x005b107c: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b1080: lw $v0, -0x3194($at)
    v0 = *(int32_t*)(v0);                                       // 0x005b1084: lw $v0, 0($v0)
label_0x5b1088:
    a1 = 0x60 << 16;                                            // 0x005b1088: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b108c: move $a2, $v0
    a0 = s4 + 2;                                                // 0x005b1090: addiu $a0, $s4, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b1094: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b1098: addiu $a1, $a1, -0x6f80
    goto label_0x5b112c;                                        // 0x005b109c: b 0x5b112c
    /* nop */                                                   // 0x005b10a0: nop 
label_0x5b10a4:
    v0 = s3 << 1;                                               // 0x005b10a4: sll $v0, $s3, 1
    v0 = s0 + v0;                                               // 0x005b10a8: addu $v0, $s0, $v0
    v0 = *(uint16_t*)((v0) + 0x1c);                             // 0x005b10ac: lhu $v0, 0x1c($v0)
    if (v0 != 0) goto label_0x5b10dc;                           // 0x005b10b0: bnez $v0, 0x5b10dc
    v0 = s0 + s3;                                               // 0x005b10b4: addu $v0, $s0, $s3
    at = 0x5e << 16;                                            // 0x005b10b8: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b10bc: lui $a1, 0x60
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b10c0: lw $v0, -0x3194($at)
    a0 = s4 + 2;                                                // 0x005b10c4: addiu $a0, $s4, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b10c8: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b10cc: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b10d0: addiu $a1, $a1, -0x6f80
    goto label_0x5b112c;                                        // 0x005b10d4: b 0x5b112c
    /* nop */                                                   // 0x005b10d8: nop 
label_0x5b10dc:
    v0 = *(uint8_t*)((v0) + 0x9c);                              // 0x005b10dc: lbu $v0, 0x9c($v0)
    v0 = v0 & 0xf;                                              // 0x005b10e0: andi $v0, $v0, 0xf
    if (v0 != 0) goto label_0x5b10fc;                           // 0x005b10e4: bnez $v0, 0x5b10fc
    a0 = (int64_t)s3 << 0x38;                                   // 0x005b10e8: dsll32 $a0, $s3, 0x18
    at = 0x5e << 16;                                            // 0x005b10ec: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b10f0: lw $v0, -0x3194($at)
    goto label_0x5b1118;                                        // 0x005b10f4: b 0x5b1118
    v0 = *(int32_t*)(v0);                                       // 0x005b10f8: lw $v0, 0($v0)
label_0x5b10fc:
    func_00551ff0();  // 551ff0                                 // 0x005b10fc: jal 0x551ff0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b1100: dsra32 $a0, $a0, 0x18
    if (v0 != 0) goto label_0x5b1118;                           // 0x005b1104: bnez $v0, 0x5b1118
    /* nop */                                                   // 0x005b1108: nop 
    at = 0x5e << 16;                                            // 0x005b110c: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b1110: lw $v0, -0x3194($at)
    v0 = *(int32_t*)(v0);                                       // 0x005b1114: lw $v0, 0($v0)
label_0x5b1118:
    a1 = 0x60 << 16;                                            // 0x005b1118: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b111c: move $a2, $v0
    a0 = s4 + 2;                                                // 0x005b1120: addiu $a0, $s4, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b1124: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b1128: addiu $a1, $a1, -0x6f80
label_0x5b112c:
    a0 = s4;                                                    // 0x005b112c: move $a0, $s4
label_0x5b1130:
    a2 = s4 + 2;                                                // 0x005b1130: addiu $a2, $s4, 2
    func_005b1610();  // 5b1610                                 // 0x005b1134: jal 0x5b1610
    a1 = 0;                                                     // 0x005b1138: move $a1, $zero
    s4 = v0;                                                    // 0x005b113c: move $s4, $v0
    s3 = s3 + 1;                                                // 0x005b1140: addiu $s3, $s3, 1
label_0x5b1144:
    at = 0x31 << 16;                                            // 0x005b1144: lui $at, 0x31
    v0 = g_00311d54;  // Global at 0x00311d54                   // 0x005b1148: lbu $v0, 0x1d54($at)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x005b114c: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x5b1004;                           // 0x005b1150: bnez $v0, 0x5b1004
    a0 = s2 + 0x3d0c;                                           // 0x005b1154: addiu $a0, $s2, 0x3d0c
    at = 0x5e << 16;                                            // 0x005b1158: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b115c: lui $a1, 0x60
    v0 = g_005dce64;  // Global at 0x005dce64                   // 0x005b1160: lw $v0, -0x319c($at)
    a0 = s4 + 2;                                                // 0x005b1164: addiu $a0, $s4, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b1168: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b116c: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b1170: addiu $a1, $a1, -0x6f80
    a0 = s4;                                                    // 0x005b1174: move $a0, $s4
    a2 = s4 + 2;                                                // 0x005b1178: addiu $a2, $s4, 2
    func_005b1610();  // 5b1610                                 // 0x005b117c: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b1180: addiu $a1, $zero, 0x15
    s4 = v0;                                                    // 0x005b1184: move $s4, $v0
    goto label_0x5b12d0;                                        // 0x005b1188: b 0x5b12d0
    s3 = 1;                                                     // 0x005b118c: addiu $s3, $zero, 1
label_0x5b1190:
    func_0010ab20();  // 10ab20                                 // 0x005b1190: jal 0x10ab20
    a1 = s2 + 0x1c24;                                           // 0x005b1194: addiu $a1, $s2, 0x1c24
    if (v0 == 0) goto label_0x5b1230;                           // 0x005b1198: beqz $v0, 0x5b1230
    /* nop */                                                   // 0x005b119c: nop 
    v0 = s3 << 1;                                               // 0x005b11a0: sll $v0, $s3, 1
    v0 = s0 + v0;                                               // 0x005b11a4: addu $v0, $s0, $v0
    v0 = *(uint16_t*)((v0) + 0x1c);                             // 0x005b11a8: lhu $v0, 0x1c($v0)
    if (v0 != 0) goto label_0x5b11d8;                           // 0x005b11ac: bnez $v0, 0x5b11d8
    v0 = s1 + s3;                                               // 0x005b11b0: addu $v0, $s1, $s3
    at = 0x5e << 16;                                            // 0x005b11b4: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b11b8: lui $a1, 0x60
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b11bc: lw $v0, -0x3194($at)
    a0 = s4 + 2;                                                // 0x005b11c0: addiu $a0, $s4, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b11c4: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b11c8: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b11cc: addiu $a1, $a1, -0x6f80
    goto label_0x5b12bc;                                        // 0x005b11d0: b 0x5b12bc
    a0 = s4;                                                    // 0x005b11d4: move $a0, $s4
label_0x5b11d8:
    v0 = *(uint8_t*)((v0) + 0x9c);                              // 0x005b11d8: lbu $v0, 0x9c($v0)
    v0 = v0 & 0xf0;                                             // 0x005b11dc: andi $v0, $v0, 0xf0
    if (v0 != 0) goto label_0x5b11f8;                           // 0x005b11e0: bnez $v0, 0x5b11f8
    a0 = (int64_t)s3 << 0x38;                                   // 0x005b11e4: dsll32 $a0, $s3, 0x18
    at = 0x5e << 16;                                            // 0x005b11e8: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b11ec: lw $v0, -0x3194($at)
    goto label_0x5b1214;                                        // 0x005b11f0: b 0x5b1214
    v0 = *(int32_t*)(v0);                                       // 0x005b11f4: lw $v0, 0($v0)
label_0x5b11f8:
    func_00551ff0();  // 551ff0                                 // 0x005b11f8: jal 0x551ff0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b11fc: dsra32 $a0, $a0, 0x18
    if (v0 != 0) goto label_0x5b1214;                           // 0x005b1200: bnez $v0, 0x5b1214
    /* nop */                                                   // 0x005b1204: nop 
    at = 0x5e << 16;                                            // 0x005b1208: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b120c: lw $v0, -0x3194($at)
    v0 = *(int32_t*)(v0);                                       // 0x005b1210: lw $v0, 0($v0)
label_0x5b1214:
    a1 = 0x60 << 16;                                            // 0x005b1214: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b1218: move $a2, $v0
    a0 = s4 + 2;                                                // 0x005b121c: addiu $a0, $s4, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b1220: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b1224: addiu $a1, $a1, -0x6f80
    goto label_0x5b12b8;                                        // 0x005b1228: b 0x5b12b8
    /* nop */                                                   // 0x005b122c: nop 
label_0x5b1230:
    v0 = s3 << 1;                                               // 0x005b1230: sll $v0, $s3, 1
    v0 = s1 + v0;                                               // 0x005b1234: addu $v0, $s1, $v0
    v0 = *(uint16_t*)((v0) + 0x1c);                             // 0x005b1238: lhu $v0, 0x1c($v0)
    if (v0 != 0) goto label_0x5b1268;                           // 0x005b123c: bnez $v0, 0x5b1268
    v0 = s0 + s3;                                               // 0x005b1240: addu $v0, $s0, $s3
    at = 0x5e << 16;                                            // 0x005b1244: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b1248: lui $a1, 0x60
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b124c: lw $v0, -0x3194($at)
    a0 = s4 + 2;                                                // 0x005b1250: addiu $a0, $s4, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b1254: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b1258: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b125c: addiu $a1, $a1, -0x6f80
    goto label_0x5b12b8;                                        // 0x005b1260: b 0x5b12b8
    /* nop */                                                   // 0x005b1264: nop 
label_0x5b1268:
    v0 = *(uint8_t*)((v0) + 0x9c);                              // 0x005b1268: lbu $v0, 0x9c($v0)
    v0 = v0 & 0xf0;                                             // 0x005b126c: andi $v0, $v0, 0xf0
    if (v0 != 0) goto label_0x5b1288;                           // 0x005b1270: bnez $v0, 0x5b1288
    a0 = (int64_t)s3 << 0x38;                                   // 0x005b1274: dsll32 $a0, $s3, 0x18
    at = 0x5e << 16;                                            // 0x005b1278: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b127c: lw $v0, -0x3194($at)
    goto label_0x5b12a4;                                        // 0x005b1280: b 0x5b12a4
    v0 = *(int32_t*)(v0);                                       // 0x005b1284: lw $v0, 0($v0)
label_0x5b1288:
    func_00551ff0();  // 551ff0                                 // 0x005b1288: jal 0x551ff0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b128c: dsra32 $a0, $a0, 0x18
    if (v0 != 0) goto label_0x5b12a4;                           // 0x005b1290: bnez $v0, 0x5b12a4
    /* nop */                                                   // 0x005b1294: nop 
    at = 0x5e << 16;                                            // 0x005b1298: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b129c: lw $v0, -0x3194($at)
    v0 = *(int32_t*)(v0);                                       // 0x005b12a0: lw $v0, 0($v0)
label_0x5b12a4:
    a1 = 0x60 << 16;                                            // 0x005b12a4: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b12a8: move $a2, $v0
    a0 = s4 + 2;                                                // 0x005b12ac: addiu $a0, $s4, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b12b0: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b12b4: addiu $a1, $a1, -0x6f80
label_0x5b12b8:
    a0 = s4;                                                    // 0x005b12b8: move $a0, $s4
label_0x5b12bc:
    a2 = s4 + 2;                                                // 0x005b12bc: addiu $a2, $s4, 2
    func_005b1610();  // 5b1610                                 // 0x005b12c0: jal 0x5b1610
    a1 = 0;                                                     // 0x005b12c4: move $a1, $zero
    s4 = v0;                                                    // 0x005b12c8: move $s4, $v0
    s3 = s3 + 1;                                                // 0x005b12cc: addiu $s3, $s3, 1
label_0x5b12d0:
    at = 0x31 << 16;                                            // 0x005b12d0: lui $at, 0x31
    v0 = g_00311d54;  // Global at 0x00311d54                   // 0x005b12d4: lbu $v0, 0x1d54($at)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x005b12d8: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x5b1190;                           // 0x005b12dc: bnez $v0, 0x5b1190
    a0 = s2 + 0x3d0c;                                           // 0x005b12e0: addiu $a0, $s2, 0x3d0c
    at = 0x5e << 16;                                            // 0x005b12e4: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b12e8: lui $a1, 0x60
    v0 = g_005dce68;  // Global at 0x005dce68                   // 0x005b12ec: lw $v0, -0x3198($at)
    a0 = s4 + 2;                                                // 0x005b12f0: addiu $a0, $s4, 2
    a2 = *(int32_t*)(v0);                                       // 0x005b12f4: lw $a2, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b12f8: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b12fc: addiu $a1, $a1, -0x6f80
    a0 = s4;                                                    // 0x005b1300: move $a0, $s4
    a2 = s4 + 2;                                                // 0x005b1304: addiu $a2, $s4, 2
    func_005b1610();  // 5b1610                                 // 0x005b1308: jal 0x5b1610
    a1 = 0x15;                                                  // 0x005b130c: addiu $a1, $zero, 0x15
    s4 = v0;                                                    // 0x005b1310: move $s4, $v0
    goto label_0x5b15c0;                                        // 0x005b1314: b 0x5b15c0
    s3 = 1;                                                     // 0x005b1318: addiu $s3, $zero, 1
label_0x5b131c:
    func_0010ab20();  // 10ab20                                 // 0x005b131c: jal 0x10ab20
    a1 = s2 + 0x1c24;                                           // 0x005b1320: addiu $a1, $s2, 0x1c24
    if (v0 == 0) goto label_0x5b146c;                           // 0x005b1324: beqz $v0, 0x5b146c
    fp = s3 << 1;                                               // 0x005b1328: sll $fp, $s3, 1
    v0 = s0 + fp;                                               // 0x005b132c: addu $v0, $s0, $fp
    v0 = *(uint16_t*)((v0) + 0x1c);                             // 0x005b1330: lhu $v0, 0x1c($v0)
    if (v0 != 0) goto label_0x5b1368;                           // 0x005b1334: bnez $v0, 0x5b1368
    v1 = s3 << 2;                                               // 0x005b1338: sll $v1, $s3, 2
    at = 0x5e << 16;                                            // 0x005b133c: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b1340: lw $v0, -0x3194($at)
    func_005b0540();  // 5b0540                                 // 0x005b1344: jal 0x5b0540
    a0 = *(int32_t*)(v0);                                       // 0x005b1348: lw $a0, 0($v0)
    a1 = 0x60 << 16;                                            // 0x005b134c: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b1350: move $a2, $v0
    a0 = s4 + 2;                                                // 0x005b1354: addiu $a0, $s4, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b1358: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b135c: addiu $a1, $a1, -0x6f80
    goto label_0x5b15ac;                                        // 0x005b1360: b 0x5b15ac
    a0 = s4;                                                    // 0x005b1364: move $a0, $s4
label_0x5b1368:
    v0 = 0xa4 << 16;                                            // 0x005b1368: lui $v0, 0xa4
    v1 = s1 + v1;                                               // 0x005b136c: addu $v1, $s1, $v1
    v0 = 0x00a4cb62;  // v0 | 0xcb62                            // 0x005b1370: ori $v0, $v0, 0xcb62
    a0 = *(int32_t*)((v1) + 0x5c);                              // 0x005b1374: lw $a0, 0x5c($v1)
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x005b1378: sltu $v0, $a0, $v0
    if (v0 != 0) goto label_0x5b1390;                           // 0x005b137c: bnez $v0, 0x5b1390
    s6 = 0x3b;                                                  // 0x005b1380: addiu $s6, $zero, 0x3b
    s7 = 0x63;                                                  // 0x005b1384: addiu $s7, $zero, 0x63
    goto label_0x5b13e8;                                        // 0x005b1388: b 0x5b13e8
    s5 = s6;                                                    // 0x005b138c: move $s5, $s6
label_0x5b1390:
    v1 = 0x1e;                                                  // 0x005b1390: addiu $v1, $zero, 0x1e
    v0 = 0x3c;                                                  // 0x005b1394: addiu $v0, $zero, 0x3c
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x005b1398: divu $zero, $a0, $v1
    /* nop */                                                   // 0x005b139c: nop 
    /* nop */                                                   // 0x005b13a0: nop 
    s5 = lo;                                                    // 0x005b13a4: mflo $s5
    lo = s5 / v0; hi = s5 % v0;                                 // 0x005b13a8: div $zero, $s5, $v0
    /* nop */                                                   // 0x005b13ac: nop 
    /* nop */                                                   // 0x005b13b0: nop 
    s6 = lo;                                                    // 0x005b13b4: mflo $s6
    lo = s6 / v0; hi = s6 % v0;                                 // 0x005b13b8: div $zero, $s6, $v0
    /* nop */                                                   // 0x005b13bc: nop 
    /* nop */                                                   // 0x005b13c0: nop 
    s7 = lo;                                                    // 0x005b13c4: mflo $s7
    lo = s6 / v0; hi = s6 % v0;                                 // 0x005b13c8: div $zero, $s6, $v0
    /* nop */                                                   // 0x005b13cc: nop 
    /* nop */                                                   // 0x005b13d0: nop 
    s6 = hi;                                                    // 0x005b13d4: mfhi $s6
    lo = s5 / v0; hi = s5 % v0;                                 // 0x005b13d8: div $zero, $s5, $v0
    /* nop */                                                   // 0x005b13dc: nop 
    /* nop */                                                   // 0x005b13e0: nop 
    s5 = hi;                                                    // 0x005b13e4: mfhi $s5
label_0x5b13e8:
    a0 = (int64_t)s3 << 0x38;                                   // 0x005b13e8: dsll32 $a0, $s3, 0x18
    func_00551ff0();  // 551ff0                                 // 0x005b13ec: jal 0x551ff0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b13f0: dsra32 $a0, $a0, 0x18
    if (v0 != 0) goto label_0x5b1408;                           // 0x005b13f4: bnez $v0, 0x5b1408
    v1 = s1 + fp;                                               // 0x005b13f8: addu $v1, $s1, $fp
    at = 0x5e << 16;                                            // 0x005b13fc: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b1400: lw $v0, -0x3194($at)
    v0 = *(int32_t*)(v0);                                       // 0x005b1404: lw $v0, 0($v0)
label_0x5b1408:
    v1 = *(uint16_t*)((v1) + 0x3c);                             // 0x005b1408: lhu $v1, 0x3c($v1)
    if (v1 == 0) goto label_0x5b1444;                           // 0x005b140c: beqz $v1, 0x5b1444
    at = 0x5e << 16;                                            // 0x005b1410: lui $at, 0x5e
    func_005b0540();  // 5b0540                                 // 0x005b1414: jal 0x5b0540
    a0 = v0;                                                    // 0x005b1418: move $a0, $v0
    a1 = 0x60 << 16;                                            // 0x005b141c: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b1420: move $a2, $v0
    a3 = s7;                                                    // 0x005b1424: move $a3, $s7
    t0 = s6;                                                    // 0x005b1428: move $t0, $s6
    t1 = s5;                                                    // 0x005b142c: move $t1, $s5
    a0 = s4 + 2;                                                // 0x005b1430: addiu $a0, $s4, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b1434: jal 0x10a4d8
    a1 = 0x005f9150;  // a1 + -0x6eb0                           // 0x005b1438: addiu $a1, $a1, -0x6eb0
    goto label_0x5b15a8;                                        // 0x005b143c: b 0x5b15a8
    /* nop */                                                   // 0x005b1440: nop 
label_0x5b1444:
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b1444: lw $v0, -0x3194($at)
    func_005b0540();  // 5b0540                                 // 0x005b1448: jal 0x5b0540
    a0 = *(int32_t*)(v0);                                       // 0x005b144c: lw $a0, 0($v0)
    a1 = 0x60 << 16;                                            // 0x005b1450: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b1454: move $a2, $v0
    a0 = s4 + 2;                                                // 0x005b1458: addiu $a0, $s4, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b145c: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b1460: addiu $a1, $a1, -0x6f80
    goto label_0x5b15a8;                                        // 0x005b1464: b 0x5b15a8
    /* nop */                                                   // 0x005b1468: nop 
label_0x5b146c:
    v0 = s3 << 1;                                               // 0x005b146c: sll $v0, $s3, 1
    s7 = s1 + v0;                                               // 0x005b1470: addu $s7, $s1, $v0
    v0 = *(uint16_t*)((s7) + 0x1c);                             // 0x005b1474: lhu $v0, 0x1c($s7)
    if (v0 != 0) goto label_0x5b14ac;                           // 0x005b1478: bnez $v0, 0x5b14ac
    v1 = s3 << 2;                                               // 0x005b147c: sll $v1, $s3, 2
    at = 0x5e << 16;                                            // 0x005b1480: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b1484: lw $v0, -0x3194($at)
    func_005b0540();  // 5b0540                                 // 0x005b1488: jal 0x5b0540
    a0 = *(int32_t*)(v0);                                       // 0x005b148c: lw $a0, 0($v0)
    a1 = 0x60 << 16;                                            // 0x005b1490: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b1494: move $a2, $v0
    a0 = s4 + 2;                                                // 0x005b1498: addiu $a0, $s4, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b149c: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b14a0: addiu $a1, $a1, -0x6f80
    goto label_0x5b15a8;                                        // 0x005b14a4: b 0x5b15a8
    /* nop */                                                   // 0x005b14a8: nop 
label_0x5b14ac:
    v0 = 0xa4 << 16;                                            // 0x005b14ac: lui $v0, 0xa4
    v1 = s0 + v1;                                               // 0x005b14b0: addu $v1, $s0, $v1
    v0 = 0x00a4cb62;  // v0 | 0xcb62                            // 0x005b14b4: ori $v0, $v0, 0xcb62
    a0 = *(int32_t*)((v1) + 0x5c);                              // 0x005b14b8: lw $a0, 0x5c($v1)
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x005b14bc: sltu $v0, $a0, $v0
    if (v0 != 0) goto label_0x5b14d4;                           // 0x005b14c0: bnez $v0, 0x5b14d4
    s5 = 0x3b;                                                  // 0x005b14c4: addiu $s5, $zero, 0x3b
    fp = 0x63;                                                  // 0x005b14c8: addiu $fp, $zero, 0x63
    goto label_0x5b152c;                                        // 0x005b14cc: b 0x5b152c
    s6 = s5;                                                    // 0x005b14d0: move $s6, $s5
label_0x5b14d4:
    v1 = 0x1e;                                                  // 0x005b14d4: addiu $v1, $zero, 0x1e
    v0 = 0x3c;                                                  // 0x005b14d8: addiu $v0, $zero, 0x3c
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x005b14dc: divu $zero, $a0, $v1
    /* nop */                                                   // 0x005b14e0: nop 
    /* nop */                                                   // 0x005b14e4: nop 
    s6 = lo;                                                    // 0x005b14e8: mflo $s6
    lo = s6 / v0; hi = s6 % v0;                                 // 0x005b14ec: div $zero, $s6, $v0
    /* nop */                                                   // 0x005b14f0: nop 
    /* nop */                                                   // 0x005b14f4: nop 
    s5 = lo;                                                    // 0x005b14f8: mflo $s5
    lo = s5 / v0; hi = s5 % v0;                                 // 0x005b14fc: div $zero, $s5, $v0
    /* nop */                                                   // 0x005b1500: nop 
    /* nop */                                                   // 0x005b1504: nop 
    fp = lo;                                                    // 0x005b1508: mflo $fp
    lo = s5 / v0; hi = s5 % v0;                                 // 0x005b150c: div $zero, $s5, $v0
    /* nop */                                                   // 0x005b1510: nop 
    /* nop */                                                   // 0x005b1514: nop 
    s5 = hi;                                                    // 0x005b1518: mfhi $s5
    lo = s6 / v0; hi = s6 % v0;                                 // 0x005b151c: div $zero, $s6, $v0
    /* nop */                                                   // 0x005b1520: nop 
    /* nop */                                                   // 0x005b1524: nop 
    s6 = hi;                                                    // 0x005b1528: mfhi $s6
label_0x5b152c:
    a0 = (int64_t)s3 << 0x38;                                   // 0x005b152c: dsll32 $a0, $s3, 0x18
    func_00551ff0();  // 551ff0                                 // 0x005b1530: jal 0x551ff0
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b1534: dsra32 $a0, $a0, 0x18
    if (v0 != 0) goto label_0x5b1548;                           // 0x005b1538: bnez $v0, 0x5b1548
    at = 0x5e << 16;                                            // 0x005b153c: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b1540: lw $v0, -0x3194($at)
    v0 = *(int32_t*)(v0);                                       // 0x005b1544: lw $v0, 0($v0)
label_0x5b1548:
    v1 = *(uint16_t*)((s7) + 0x3c);                             // 0x005b1548: lhu $v1, 0x3c($s7)
    if (v1 != 0) goto label_0x5b1580;                           // 0x005b154c: bnez $v1, 0x5b1580
    a0 = v0;                                                    // 0x005b1550: move $a0, $v0
    at = 0x5e << 16;                                            // 0x005b1554: lui $at, 0x5e
    v0 = g_005dce6c;  // Global at 0x005dce6c                   // 0x005b1558: lw $v0, -0x3194($at)
    func_005b0540();  // 5b0540                                 // 0x005b155c: jal 0x5b0540
    a0 = *(int32_t*)(v0);                                       // 0x005b1560: lw $a0, 0($v0)
    a1 = 0x60 << 16;                                            // 0x005b1564: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b1568: move $a2, $v0
    a0 = s4 + 2;                                                // 0x005b156c: addiu $a0, $s4, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b1570: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b1574: addiu $a1, $a1, -0x6f80
    goto label_0x5b15a8;                                        // 0x005b1578: b 0x5b15a8
    /* nop */                                                   // 0x005b157c: nop 
label_0x5b1580:
    func_005b0540();  // 5b0540                                 // 0x005b1580: jal 0x5b0540
    /* nop */                                                   // 0x005b1584: nop 
    a1 = 0x60 << 16;                                            // 0x005b1588: lui $a1, 0x60
    a2 = v0;                                                    // 0x005b158c: move $a2, $v0
    a3 = fp;                                                    // 0x005b1590: move $a3, $fp
    t0 = s5;                                                    // 0x005b1594: move $t0, $s5
    t1 = s6;                                                    // 0x005b1598: move $t1, $s6
    a0 = s4 + 2;                                                // 0x005b159c: addiu $a0, $s4, 2
    func_0010a4d8();  // 10a4d8                                 // 0x005b15a0: jal 0x10a4d8
    a1 = 0x005f9150;  // a1 + -0x6eb0                           // 0x005b15a4: addiu $a1, $a1, -0x6eb0
label_0x5b15a8:
    a0 = s4;                                                    // 0x005b15a8: move $a0, $s4
label_0x5b15ac:
    a2 = s4 + 2;                                                // 0x005b15ac: addiu $a2, $s4, 2
    func_005b1610();  // 5b1610                                 // 0x005b15b0: jal 0x5b1610
    a1 = 0;                                                     // 0x005b15b4: move $a1, $zero
    s4 = v0;                                                    // 0x005b15b8: move $s4, $v0
    s3 = s3 + 1;                                                // 0x005b15bc: addiu $s3, $s3, 1
label_0x5b15c0:
    at = 0x31 << 16;                                            // 0x005b15c0: lui $at, 0x31
    v1 = g_00311d54;  // Global at 0x00311d54                   // 0x005b15c4: lbu $v1, 0x1d54($at)
    v1 = (s3 < v1) ? 1 : 0;                                     // 0x005b15c8: slt $v1, $s3, $v1
    if (v1 != 0) goto label_0x5b131c;                           // 0x005b15cc: bnez $v1, 0x5b131c
    a0 = s2 + 0x3d0c;                                           // 0x005b15d0: addiu $a0, $s2, 0x3d0c
label_0x5b15d4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005b15d4: ld $ra, 0x90($sp)
label_0x5b15d8:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005b15d8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005b15dc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005b15e0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005b15e4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b15e8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b15ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b15f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b15f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b15f8: lq $s0, 0($sp)
    return;                                                     // 0x005b15fc: jr $ra
    sp = sp + 0x100;                                            // 0x005b1600: addiu $sp, $sp, 0x100
}