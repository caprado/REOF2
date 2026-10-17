void func_005d06a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d06a0: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x005d06a4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d06a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d06ac: sq $s0, 0($sp)
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005d06b0: lb $v1, 0x12a1($at)
    s0 = 0x49 << 16;                                            // 0x005d06b4: lui $s0, 0x49
    at = ((unsigned)v1 < (unsigned)0x15) ? 1 : 0;               // 0x005d06b8: sltiu $at, $v1, 0x15
    if (at == 0) goto label_0x5d0e24;                           // 0x005d06bc: beqz $at, 0x5d0e24
    s0 = 0x004912a0;  // s0 + 0x12a0                            // 0x005d06c0: addiu $s0, $s0, 0x12a0
    a0 = 0x75 << 16;                                            // 0x005d06c4: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005d06c8: sll $v1, $v1, 2
    a0 = 0x007524c0;  // a0 + 0x24c0                            // 0x005d06cc: addiu $a0, $a0, 0x24c0
    v1 = v1 + a0;                                               // 0x005d06d0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005d06d4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005d06d8: jr $v1
    /* nop */                                                   // 0x005d06dc: nop 
label_0x5d06e0:
    at = 0x49 << 16;                                            // 0x005d06e0: lui $at, 0x49
    v0 = g_0049136d;  // Global at 0x0049136d                   // 0x005d06e4: lb $v0, 0x136d($at)
    if (v0 < 0) goto label_0x5d0700;                            // 0x005d06e8: bltz $v0, 0x5d0700
    /* nop */                                                   // 0x005d06ec: nop 
    func_001ce640();  // 1ce640                                 // 0x005d06f0: jal 0x1ce640
    /* nop */                                                   // 0x005d06f4: nop 
    if (v0 != 0) goto label_0x5d0e24;                           // 0x005d06f8: bnez $v0, 0x5d0e24
    /* nop */                                                   // 0x005d06fc: nop 
label_0x5d0700:
    func_001af470();  // 1af470                                 // 0x005d0700: jal 0x1af470
    /* nop */                                                   // 0x005d0704: nop 
    at = 0x31 << 16;                                            // 0x005d0708: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005d070c: lhu $a0, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005d0710: lui $at, 0x31
    func_0034e4b0();  // 34e4b0                                 // 0x005d0714: jal 0x34e4b0
    g_00308073 = a0;  // Global at 0x00308073                   // 0x005d0718: sb $a0, -0x7f8d($at)
    at = 0x31 << 16;                                            // 0x005d071c: lui $at, 0x31
    g_00308076 = v0;  // Global at 0x00308076                   // 0x005d0720: sb $v0, -0x7f8a($at)
    at = 0x49 << 16;                                            // 0x005d0724: lui $at, 0x49
    v0 = g_0049136d;  // Global at 0x0049136d                   // 0x005d0728: lb $v0, 0x136d($at)
    if (v0 >= 0) goto label_0x5d0758;                           // 0x005d072c: bgez $v0, 0x5d0758
    a0 = 2;                                                     // 0x005d0730: addiu $a0, $zero, 2
    v1 = *(int8_t*)((s0) + 0xcd);                               // 0x005d0734: lb $v1, 0xcd($s0)
    v0 = -2;                                                    // 0x005d0738: addiu $v0, $zero, -2
    if (v1 != v0) goto label_0x5d0760;                          // 0x005d073c: bne $v1, $v0, 0x5d0760
    /* nop */                                                   // 0x005d0740: nop 
    func_001af240();  // 1af240                                 // 0x005d0744: jal 0x1af240
    /* nop */                                                   // 0x005d0748: nop 
    v1 = 3;                                                     // 0x005d074c: addiu $v1, $zero, 3
    goto label_0x5d0e24;                                        // 0x005d0750: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0754: sb $v1, 1($s0)
label_0x5d0758:
    func_007d6ea0();  // 7d6ea0                                 // 0x005d0758: jal 0x7d6ea0
    /* nop */                                                   // 0x005d075c: nop 
label_0x5d0760:
    v0 = *(int8_t*)((s0) + 0xa6);                               // 0x005d0760: lb $v0, 0xa6($s0)
    if (v0 == 0) goto label_0x5d078c;                           // 0x005d0764: beqz $v0, 0x5d078c
    /* nop */                                                   // 0x005d0768: nop 
    v0 = *(int8_t*)((s0) + 0xa7);                               // 0x005d076c: lb $v0, 0xa7($s0)
    if (v0 == 0) goto label_0x5d078c;                           // 0x005d0770: beqz $v0, 0x5d078c
    /* nop */                                                   // 0x005d0774: nop 
    func_001af240();  // 1af240                                 // 0x005d0778: jal 0x1af240
    /* nop */                                                   // 0x005d077c: nop 
    v1 = 3;                                                     // 0x005d0780: addiu $v1, $zero, 3
    goto label_0x5d0e24;                                        // 0x005d0784: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0788: sb $v1, 1($s0)
label_0x5d078c:
    func_001af240();  // 1af240                                 // 0x005d078c: jal 0x1af240
    /* nop */                                                   // 0x005d0790: nop 
    at = 0x31 << 16;                                            // 0x005d0794: lui $at, 0x31
    v0 = 6;                                                     // 0x005d0798: addiu $v0, $zero, 6
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005d079c: lhu $v1, 0x37ba($at)
    if (v1 == v0) goto label_0x5d07b0;                          // 0x005d07a0: beq $v1, $v0, 0x5d07b0
    /* nop */                                                   // 0x005d07a4: nop 
    goto label_0x5d07c4;                                        // 0x005d07a8: b 0x5d07c4
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d07ac: sb $v0, 1($s0)
label_0x5d07b0:
    v0 = 0xd;                                                   // 0x005d07b0: addiu $v0, $zero, 0xd
    func_001adbe0();  // 1adbe0                                 // 0x005d07b4: jal 0x1adbe0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d07b8: sb $v0, 1($s0)
    goto label_0x5d0e28;                                        // 0x005d07bc: b 0x5d0e28
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d07c0: ld $ra, 0x10($sp)
label_0x5d07c4:
    func_001adbe0();  // 1adbe0                                 // 0x005d07c4: jal 0x1adbe0
    /* nop */                                                   // 0x005d07c8: nop 
    goto label_0x5d0e24;                                        // 0x005d07cc: b 0x5d0e24
    /* nop */                                                   // 0x005d07d0: nop 
label_0x5d07d4:
    func_001bb080();  // 1bb080                                 // 0x005d07d4: jal 0x1bb080
    /* nop */                                                   // 0x005d07d8: nop 
    if (v0 == 0) goto label_0x5d0e24;                           // 0x005d07dc: beqz $v0, 0x5d0e24
    a0 = 0;                                                     // 0x005d07e0: move $a0, $zero
    func_001aeef0();  // 1aeef0                                 // 0x005d07e4: jal 0x1aeef0
    /* nop */                                                   // 0x005d07e8: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d07ec: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d07f0: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d07f4: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d07f8: sb $v1, 1($s0)
label_0x5d07fc:
    func_001ac990();  // 1ac990                                 // 0x005d07fc: jal 0x1ac990
    /* nop */                                                   // 0x005d0800: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d0804: jal 0x1adbe0
    /* nop */                                                   // 0x005d0808: nop 
    func_00344ad0();  // 344ad0                                 // 0x005d080c: jal 0x344ad0
    /* nop */                                                   // 0x005d0810: nop 
    func_005cfa60();  // 5cfa60                                 // 0x005d0814: jal 0x5cfa60
    a0 = 0xd;                                                   // 0x005d0818: addiu $a0, $zero, 0xd
    goto label_0x5d0e24;                                        // 0x005d081c: b 0x5d0e24
    /* nop */                                                   // 0x005d0820: nop 
label_0x5d0824:
    at = 0x49 << 16;                                            // 0x005d0824: lui $at, 0x49
    v0 = g_0049136d;  // Global at 0x0049136d                   // 0x005d0828: lb $v0, 0x136d($at)
    if (v0 >= 0) goto label_0x5d085c;                           // 0x005d082c: bgez $v0, 0x5d085c
    v0 = 1;                                                     // 0x005d0830: addiu $v0, $zero, 1
    func_005cfeb0();  // 5cfeb0                                 // 0x005d0834: jal 0x5cfeb0
    /* nop */                                                   // 0x005d0838: nop 
    v1 = 0x96;                                                  // 0x005d083c: addiu $v1, $zero, 0x96
    v0 = 9;                                                     // 0x005d0840: addiu $v0, $zero, 9
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0844: sh $v1, 8($s0)
    a0 = 0xa;                                                   // 0x005d0848: addiu $a0, $zero, 0xa
    func_001bb9e0();  // 1bb9e0                                 // 0x005d084c: jal 0x1bb9e0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d0850: sb $v0, 1($s0)
    goto label_0x5d0e24;                                        // 0x005d0854: b 0x5d0e24
    /* nop */                                                   // 0x005d0858: nop 
label_0x5d085c:
    at = 0x49 << 16;                                            // 0x005d085c: lui $at, 0x49
    func_0034ddf0();  // 34ddf0                                 // 0x005d0860: jal 0x34ddf0
    g_004912db = v0;  // Global at 0x004912db                   // 0x005d0864: sb $v0, 0x12db($at)
    v1 = 0x96;                                                  // 0x005d0868: addiu $v1, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d086c: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0870: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0874: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0878: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d087c: sb $v1, 1($s0)
label_0x5d0880:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0880: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005d0884: addiu $v0, $v0, -1
    func_0034d9d0();  // 34d9d0                                 // 0x005d0888: jal 0x34d9d0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d088c: sh $v0, 8($s0)
    v1 = 2;                                                     // 0x005d0890: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5d08a8;                          // 0x005d0894: beq $v0, $v1, 0x5d08a8
    a0 = 0;                                                     // 0x005d0898: move $a0, $zero
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d089c: lh $v1, 8($s0)
    if (v1 > 0) goto label_0x5d0e24;                            // 0x005d08a0: bgtz $v1, 0x5d0e24
    /* nop */                                                   // 0x005d08a4: nop 
label_0x5d08a8:
    func_001ad940();  // 1ad940                                 // 0x005d08a8: jal 0x1ad940
    /* nop */                                                   // 0x005d08ac: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005d08b0: jal 0x1bbab0
    /* nop */                                                   // 0x005d08b4: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x005d08b8: sh $zero, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d08bc: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d08c0: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d08c4: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d08c8: sb $v1, 1($s0)
label_0x5d08cc:
    func_0034da30();  // 34da30                                 // 0x005d08cc: jal 0x34da30
    /* nop */                                                   // 0x005d08d0: nop 
    if (v0 != 0) goto label_0x5d08f8;                           // 0x005d08d4: bnez $v0, 0x5d08f8
    at = 0x31 << 16;                                            // 0x005d08d8: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d08dc: jal 0x34d560
    /* nop */                                                   // 0x005d08e0: nop 
    a0 = 0x1e;                                                  // 0x005d08e4: addiu $a0, $zero, 0x1e
    v1 = 0xb;                                                   // 0x005d08e8: addiu $v1, $zero, 0xb
    *(uint16_t*)((s0) + 8) = a0;                                // 0x005d08ec: sh $a0, 8($s0)
    goto label_0x5d0e24;                                        // 0x005d08f0: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d08f4: sb $v1, 1($s0)
label_0x5d08f8:
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005d08f8: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005d08fc: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5d0e24;                           // 0x005d0900: beqz $v1, 0x5d0e24
    /* nop */                                                   // 0x005d0904: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d0908: jal 0x1adbe0
    /* nop */                                                   // 0x005d090c: nop 
    at = 0x31 << 16;                                            // 0x005d0910: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0914: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d0918: sb $zero, 0x37dc($at)
    a0 = 0x1e;                                                  // 0x005d091c: addiu $a0, $zero, 0x1e
    v1 = 0xb;                                                   // 0x005d0920: addiu $v1, $zero, 0xb
    *(uint16_t*)((s0) + 8) = a0;                                // 0x005d0924: sh $a0, 8($s0)
    goto label_0x5d0e24;                                        // 0x005d0928: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d092c: sb $v1, 1($s0)
label_0x5d0930:
    at = 0x31 << 16;                                            // 0x005d0930: lui $at, 0x31
    func_0034e530();  // 34e530                                 // 0x005d0934: jal 0x34e530
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005d0938: lhu $a0, 0x37ba($at)
    if (v0 == 0) goto label_0x5d0954;                           // 0x005d093c: beqz $v0, 0x5d0954
    /* nop */                                                   // 0x005d0940: nop 
    func_0034dfd0();  // 34dfd0                                 // 0x005d0944: jal 0x34dfd0
    /* nop */                                                   // 0x005d0948: nop 
    goto label_0x5d0960;                                        // 0x005d094c: b 0x5d0960
    v0 = 0x96;                                                  // 0x005d0950: addiu $v0, $zero, 0x96
label_0x5d0954:
    func_0034dee0();  // 34dee0                                 // 0x005d0954: jal 0x34dee0
    /* nop */                                                   // 0x005d0958: nop 
    v0 = 0x96;                                                  // 0x005d095c: addiu $v0, $zero, 0x96
label_0x5d0960:
    func_001bbab0();  // 1bbab0                                 // 0x005d0960: jal 0x1bbab0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0964: sh $v0, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0968: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d096c: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0970: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0974: sb $v1, 1($s0)
label_0x5d0978:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0978: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005d097c: addiu $v0, $v0, -1
    func_0034d9d0();  // 34d9d0                                 // 0x005d0980: jal 0x34d9d0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0984: sh $v0, 8($s0)
    v1 = 2;                                                     // 0x005d0988: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5d09a0;                          // 0x005d098c: beq $v0, $v1, 0x5d09a0
    a0 = 0;                                                     // 0x005d0990: move $a0, $zero
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0994: lh $v1, 8($s0)
    if (v1 > 0) goto label_0x5d0e24;                            // 0x005d0998: bgtz $v1, 0x5d0e24
    /* nop */                                                   // 0x005d099c: nop 
label_0x5d09a0:
    func_001ad940();  // 1ad940                                 // 0x005d09a0: jal 0x1ad940
    /* nop */                                                   // 0x005d09a4: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x005d09a8: sh $zero, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d09ac: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d09b0: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d09b4: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d09b8: sb $v1, 1($s0)
label_0x5d09bc:
    func_0034da30();  // 34da30                                 // 0x005d09bc: jal 0x34da30
    /* nop */                                                   // 0x005d09c0: nop 
    if (v0 != 0) goto label_0x5d09e8;                           // 0x005d09c4: bnez $v0, 0x5d09e8
    at = 0x31 << 16;                                            // 0x005d09c8: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d09cc: jal 0x34d560
    /* nop */                                                   // 0x005d09d0: nop 
    a0 = 0x1e;                                                  // 0x005d09d4: addiu $a0, $zero, 0x1e
    v1 = 0xb;                                                   // 0x005d09d8: addiu $v1, $zero, 0xb
    *(uint16_t*)((s0) + 8) = a0;                                // 0x005d09dc: sh $a0, 8($s0)
    goto label_0x5d0e24;                                        // 0x005d09e0: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d09e4: sb $v1, 1($s0)
label_0x5d09e8:
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005d09e8: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005d09ec: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5d0e24;                           // 0x005d09f0: beqz $v1, 0x5d0e24
    /* nop */                                                   // 0x005d09f4: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d09f8: jal 0x1adbe0
    /* nop */                                                   // 0x005d09fc: nop 
    at = 0x31 << 16;                                            // 0x005d0a00: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0a04: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d0a08: sb $zero, 0x37dc($at)
    a0 = 0x1e;                                                  // 0x005d0a0c: addiu $a0, $zero, 0x1e
    v1 = 0xb;                                                   // 0x005d0a10: addiu $v1, $zero, 0xb
    *(uint16_t*)((s0) + 8) = a0;                                // 0x005d0a14: sh $a0, 8($s0)
    goto label_0x5d0e24;                                        // 0x005d0a18: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0a1c: sb $v1, 1($s0)
label_0x5d0a20:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0a20: lh $v0, 8($s0)
    if (v0 == 0) goto label_0x5d0a34;                           // 0x005d0a24: beqz $v0, 0x5d0a34
    /* nop */                                                   // 0x005d0a28: nop 
    v0 = v0 + -1;                                               // 0x005d0a2c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0a30: sh $v0, 8($s0)
label_0x5d0a34:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0a34: lh $v1, 8($s0)
    at = (v1 < 0x1f) ? 1 : 0;                                   // 0x005d0a38: slti $at, $v1, 0x1f
    if (at == 0) goto label_0x5d0a78;                           // 0x005d0a3c: beqz $at, 0x5d0a78
    at = 0x31 << 16;                                            // 0x005d0a40: lui $at, 0x31
    v0 = g_003136e0;  // Global at 0x003136e0                   // 0x005d0a44: lw $v0, 0x36e0($at)
    v0 = v0 & 0xfff0;                                           // 0x005d0a48: andi $v0, $v0, 0xfff0
    if (v0 != 0) goto label_0x5d0a5c;                           // 0x005d0a4c: bnez $v0, 0x5d0a5c
    /* nop */                                                   // 0x005d0a50: nop 
    if (v1 != 0) goto label_0x5d0a78;                           // 0x005d0a54: bnez $v1, 0x5d0a78
    /* nop */                                                   // 0x005d0a58: nop 
label_0x5d0a5c:
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005d0a5c: lb $v0, 1($s0)
    a0 = 9;                                                     // 0x005d0a60: addiu $a0, $zero, 9
    v0 = v0 + 1;                                                // 0x005d0a64: addiu $v0, $v0, 1
    func_001bb9e0();  // 1bb9e0                                 // 0x005d0a68: jal 0x1bb9e0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d0a6c: sb $v0, 1($s0)
    v0 = 0xa;                                                   // 0x005d0a70: addiu $v0, $zero, 0xa
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0a74: sh $v0, 8($s0)
label_0x5d0a78:
    func_005cff40();  // 5cff40                                 // 0x005d0a78: jal 0x5cff40
    /* nop */                                                   // 0x005d0a7c: nop 
    goto label_0x5d0e24;                                        // 0x005d0a80: b 0x5d0e24
    /* nop */                                                   // 0x005d0a84: nop 
label_0x5d0a88:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0a88: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005d0a8c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0a90: sh $v0, 8($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d0a94: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d0a98: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5d0abc;                           // 0x005d0a9c: bnez $v0, 0x5d0abc
    /* nop */                                                   // 0x005d0aa0: nop 
    func_005cff10();  // 5cff10                                 // 0x005d0aa4: jal 0x5cff10
    /* nop */                                                   // 0x005d0aa8: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0aac: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0ab0: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0ab4: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0ab8: sb $v1, 1($s0)
label_0x5d0abc:
    func_005cff40();  // 5cff40                                 // 0x005d0abc: jal 0x5cff40
    /* nop */                                                   // 0x005d0ac0: nop 
    goto label_0x5d0e24;                                        // 0x005d0ac4: b 0x5d0e24
    /* nop */                                                   // 0x005d0ac8: nop 
label_0x5d0acc:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0acc: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x005d0ad0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0ad4: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d0ad8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d0adc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5d0e24;                            // 0x005d0ae0: bgtz $v1, 0x5d0e24
    /* nop */                                                   // 0x005d0ae4: nop 
    func_001ac990();  // 1ac990                                 // 0x005d0ae8: jal 0x1ac990
    /* nop */                                                   // 0x005d0aec: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d0af0: jal 0x1adbe0
    /* nop */                                                   // 0x005d0af4: nop 
    func_00344ad0();  // 344ad0                                 // 0x005d0af8: jal 0x344ad0
    /* nop */                                                   // 0x005d0afc: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x005d0b00: sh $zero, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0b04: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0b08: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0b0c: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0b10: sb $v1, 1($s0)
label_0x5d0b14:
    at = 0x49 << 16;                                            // 0x005d0b14: lui $at, 0x49
    v0 = -2;                                                    // 0x005d0b18: addiu $v0, $zero, -2
    v1 = g_0049136d;  // Global at 0x0049136d                   // 0x005d0b1c: lb $v1, 0x136d($at)
    if (v1 != v0) goto label_0x5d0b64;                          // 0x005d0b20: bne $v1, $v0, 0x5d0b64
    a0 = 0xd;                                                   // 0x005d0b24: addiu $a0, $zero, 0xd
    func_001bb060();  // 1bb060                                 // 0x005d0b28: jal 0x1bb060
    /* nop */                                                   // 0x005d0b2c: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005d0b30: jal 0x1bbab0
    /* nop */                                                   // 0x005d0b34: nop 
    func_001bb2c0();  // 1bb2c0                                 // 0x005d0b38: jal 0x1bb2c0
    a0 = 0;                                                     // 0x005d0b3c: move $a0, $zero
    a0 = 1;                                                     // 0x005d0b40: addiu $a0, $zero, 1
    func_001bb280();  // 1bb280                                 // 0x005d0b44: jal 0x1bb280
    a1 = a0;                                                    // 0x005d0b48: move $a1, $a0
    func_001d3430();  // 1d3430                                 // 0x005d0b4c: jal 0x1d3430
    /* nop */                                                   // 0x005d0b50: nop 
    func_005cfa60();  // 5cfa60                                 // 0x005d0b54: jal 0x5cfa60
    a0 = 0xf;                                                   // 0x005d0b58: addiu $a0, $zero, 0xf
    goto label_0x5d0e24;                                        // 0x005d0b5c: b 0x5d0e24
    /* nop */                                                   // 0x005d0b60: nop 
label_0x5d0b64:
    func_005cfa60();  // 5cfa60                                 // 0x005d0b64: jal 0x5cfa60
    /* nop */                                                   // 0x005d0b68: nop 
    goto label_0x5d0e24;                                        // 0x005d0b6c: b 0x5d0e24
    /* nop */                                                   // 0x005d0b70: nop 
label_0x5d0b74:
    a2 = 0x75 << 16;                                            // 0x005d0b74: lui $a2, 0x75
    a0 = 0;                                                     // 0x005d0b78: move $a0, $zero
    a2 = 0x00752450;  // a2 + 0x2450                            // 0x005d0b7c: addiu $a2, $a2, 0x2450
    a1 = 0;                                                     // 0x005d0b80: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x005d0b84: jal 0x1ae1b0
    a3 = 0;                                                     // 0x005d0b88: move $a3, $zero
    v0 = 0x96;                                                  // 0x005d0b8c: addiu $v0, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0b90: sh $v0, 8($s0)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005d0b94: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005d0b98: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d0b9c: sb $v0, 1($s0)
label_0x5d0ba0:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0ba0: lh $v0, 8($s0)
    a0 = 0;                                                     // 0x005d0ba4: move $a0, $zero
    v0 = v0 + -1;                                               // 0x005d0ba8: addiu $v0, $v0, -1
    func_001ae2f0();  // 1ae2f0                                 // 0x005d0bac: jal 0x1ae2f0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0bb0: sh $v0, 8($s0)
    if (v0 != 0) goto label_0x5d0bc8;                           // 0x005d0bb4: bnez $v0, 0x5d0bc8
    a0 = 0;                                                     // 0x005d0bb8: move $a0, $zero
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0bbc: lh $v1, 8($s0)
    if (v1 != 0) goto label_0x5d0e24;                           // 0x005d0bc0: bnez $v1, 0x5d0e24
    /* nop */                                                   // 0x005d0bc4: nop 
label_0x5d0bc8:
    func_0034dcb0();  // 34dcb0                                 // 0x005d0bc8: jal 0x34dcb0
    /* nop */                                                   // 0x005d0bcc: nop 
    v1 = 0x96;                                                  // 0x005d0bd0: addiu $v1, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0bd4: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0bd8: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0bdc: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0be0: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0be4: sb $v1, 1($s0)
label_0x5d0be8:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0be8: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005d0bec: addiu $v0, $v0, -1
    func_0034d9d0();  // 34d9d0                                 // 0x005d0bf0: jal 0x34d9d0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0bf4: sh $v0, 8($s0)
    v1 = 2;                                                     // 0x005d0bf8: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5d0c10;                          // 0x005d0bfc: beq $v0, $v1, 0x5d0c10
    a0 = 0;                                                     // 0x005d0c00: move $a0, $zero
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0c04: lh $v1, 8($s0)
    if (v1 != 0) goto label_0x5d0e24;                           // 0x005d0c08: bnez $v1, 0x5d0e24
    /* nop */                                                   // 0x005d0c0c: nop 
label_0x5d0c10:
    func_001ae380();  // 1ae380                                 // 0x005d0c10: jal 0x1ae380
    /* nop */                                                   // 0x005d0c14: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0c18: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0c1c: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0c20: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0c24: sb $v1, 1($s0)
label_0x5d0c28:
    func_0034da30();  // 34da30                                 // 0x005d0c28: jal 0x34da30
    /* nop */                                                   // 0x005d0c2c: nop 
    if (v0 != 0) goto label_0x5d0c5c;                           // 0x005d0c30: bnez $v0, 0x5d0c5c
    at = 0x31 << 16;                                            // 0x005d0c34: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x005d0c38: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0c3c: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d0c40: sb $zero, 0x37dc($at)
    v1 = 0xa;                                                   // 0x005d0c44: addiu $v1, $zero, 0xa
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0c48: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0c4c: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0c50: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0c54: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0c58: sb $v1, 1($s0)
label_0x5d0c5c:
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005d0c5c: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005d0c60: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5d0e24;                           // 0x005d0c64: beqz $v1, 0x5d0e24
    /* nop */                                                   // 0x005d0c68: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d0c6c: jal 0x1adbe0
    /* nop */                                                   // 0x005d0c70: nop 
    at = 0x31 << 16;                                            // 0x005d0c74: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0c78: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d0c7c: sb $zero, 0x37dc($at)
    v1 = 0xa;                                                   // 0x005d0c80: addiu $v1, $zero, 0xa
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0c84: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0c88: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0c8c: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0c90: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0c94: sb $v1, 1($s0)
label_0x5d0c98:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0c98: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x005d0c9c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0ca0: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d0ca4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d0ca8: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5d0e24;                           // 0x005d0cac: bnez $v1, 0x5d0e24
    a0 = 0x1b << 16;                                            // 0x005d0cb0: lui $a0, 0x1b
    func_001af280();  // 1af280                                 // 0x005d0cb4: jal 0x1af280
    a0 = 0x001b3fa0;  // a0 + 0x3fa0                            // 0x005d0cb8: addiu $a0, $a0, 0x3fa0
    at = 0x49 << 16;                                            // 0x005d0cbc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x005d0cc0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005d0cc4: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x005d0cc8: addiu $v0, $v0, -0x3720
    v1 = a0 << 4;                                               // 0x005d0ccc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005d0cd0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005d0cd4: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005d0cd8: addu $v0, $v0, $v1
    func_0034dbc0();  // 34dbc0                                 // 0x005d0cdc: jal 0x34dbc0
    a0 = *(uint8_t*)(v0);                                       // 0x005d0ce0: lbu $a0, 0($v0)
    v1 = 0x96;                                                  // 0x005d0ce4: addiu $v1, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0ce8: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0cec: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0cf0: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0cf4: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0cf8: sb $v1, 1($s0)
label_0x5d0cfc:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0cfc: lh $v0, 8($s0)
    a0 = 0;                                                     // 0x005d0d00: move $a0, $zero
    v0 = v0 + -1;                                               // 0x005d0d04: addiu $v0, $v0, -1
    func_001ae2f0();  // 1ae2f0                                 // 0x005d0d08: jal 0x1ae2f0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0d0c: sh $v0, 8($s0)
    v1 = 1;                                                     // 0x005d0d10: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5d0d28;                          // 0x005d0d14: beq $v0, $v1, 0x5d0d28
    at = 0x49 << 16;                                            // 0x005d0d18: lui $at, 0x49
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0d1c: lh $v1, 8($s0)
    if (v1 != 0) goto label_0x5d0e24;                           // 0x005d0d20: bnez $v1, 0x5d0e24
    /* nop */                                                   // 0x005d0d24: nop 
label_0x5d0d28:
    v0 = 0x48 << 16;                                            // 0x005d0d28: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005d0d2c: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e0;  // v0 + -0x3720                           // 0x005d0d30: addiu $v0, $v0, -0x3720
    v1 = a0 << 4;                                               // 0x005d0d34: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005d0d38: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005d0d3c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x005d0d40: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005d0d44: lbu $v0, 0($v0)
    func_0034dcb0();  // 34dcb0                                 // 0x005d0d48: jal 0x34dcb0
    a0 = v0 + 1;                                                // 0x005d0d4c: addiu $a0, $v0, 1
    v1 = 0x96;                                                  // 0x005d0d50: addiu $v1, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d0d54: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0d58: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0d5c: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0d60: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0d64: sb $v1, 1($s0)
label_0x5d0d68:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d0d68: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x005d0d6c: addiu $v0, $v0, -1
    func_0034d9d0();  // 34d9d0                                 // 0x005d0d70: jal 0x34d9d0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d0d74: sh $v0, 8($s0)
    v1 = 2;                                                     // 0x005d0d78: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5d0d90;                          // 0x005d0d7c: beq $v0, $v1, 0x5d0d90
    /* nop */                                                   // 0x005d0d80: nop 
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d0d84: lh $v1, 8($s0)
    if (v1 != 0) goto label_0x5d0e24;                           // 0x005d0d88: bnez $v1, 0x5d0e24
    /* nop */                                                   // 0x005d0d8c: nop 
label_0x5d0d90:
    func_001c2920();  // 1c2920                                 // 0x005d0d90: jal 0x1c2920
    /* nop */                                                   // 0x005d0d94: nop 
    func_001ae380();  // 1ae380                                 // 0x005d0d98: jal 0x1ae380
    a0 = 0;                                                     // 0x005d0d9c: move $a0, $zero
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d0da0: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d0da4: addiu $v1, $v1, 1
    goto label_0x5d0e24;                                        // 0x005d0da8: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0dac: sb $v1, 1($s0)
label_0x5d0db0:
    func_0034da30();  // 34da30                                 // 0x005d0db0: jal 0x34da30
    /* nop */                                                   // 0x005d0db4: nop 
    if (v0 != 0) goto label_0x5d0ddc;                           // 0x005d0db8: bnez $v0, 0x5d0ddc
    at = 0x31 << 16;                                            // 0x005d0dbc: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0dc0: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d0dc4: sb $zero, 0x37dc($at)
    a0 = 0x1e;                                                  // 0x005d0dc8: addiu $a0, $zero, 0x1e
    v1 = 0xb;                                                   // 0x005d0dcc: addiu $v1, $zero, 0xb
    *(uint16_t*)((s0) + 8) = a0;                                // 0x005d0dd0: sh $a0, 8($s0)
    goto label_0x5d0e24;                                        // 0x005d0dd4: b 0x5d0e24
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0dd8: sb $v1, 1($s0)
label_0x5d0ddc:
    func_001c2930();  // 1c2930                                 // 0x005d0ddc: jal 0x1c2930
    /* nop */                                                   // 0x005d0de0: nop 
    at = 0x31 << 16;                                            // 0x005d0de4: lui $at, 0x31
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005d0de8: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005d0dec: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5d0e24;                           // 0x005d0df0: beqz $v1, 0x5d0e24
    a0 = 0x1b << 16;                                            // 0x005d0df4: lui $a0, 0x1b
    func_001af2f0();  // 1af2f0                                 // 0x005d0df8: jal 0x1af2f0
    a0 = 0x001b3fa0;  // a0 + 0x3fa0                            // 0x005d0dfc: addiu $a0, $a0, 0x3fa0
    func_001b4550();  // 1b4550                                 // 0x005d0e00: jal 0x1b4550
    /* nop */                                                   // 0x005d0e04: nop 
    at = 0x31 << 16;                                            // 0x005d0e08: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d0e0c: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d0e10: sb $zero, 0x37dc($at)
    a0 = 0x1e;                                                  // 0x005d0e14: addiu $a0, $zero, 0x1e
    v1 = 0xb;                                                   // 0x005d0e18: addiu $v1, $zero, 0xb
    *(uint16_t*)((s0) + 8) = a0;                                // 0x005d0e1c: sh $a0, 8($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0e20: sb $v1, 1($s0)
label_0x5d0e24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0e24: ld $ra, 0x10($sp)
label_0x5d0e28:
    s0 = *(vec128_t*)(sp);                                      // 0x005d0e28: lq $s0, 0($sp)
    return;                                                     // 0x005d0e2c: jr $ra
    sp = sp + 0x20;                                             // 0x005d0e30: addiu $sp, $sp, 0x20
}