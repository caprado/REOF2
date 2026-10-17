void func_005d0770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d0770: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x005d0774: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d0778: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d077c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d0780: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005d0784: move $s1, $a0
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x005d0788: lbu $a0, 2($a1)
    if (a0 == v1) goto label_0x5d08e8;                          // 0x005d078c: beq $a0, $v1, 0x5d08e8
    s0 = a1;                                                    // 0x005d0790: move $s0, $a1
    if (a0 == 0) goto label_0x5d07a4;                           // 0x005d0794: beqz $a0, 0x5d07a4
    /* nop */                                                   // 0x005d0798: nop 
    goto label_0x5d0924;                                        // 0x005d079c: b 0x5d0924
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d07a0: ld $ra, 0x20($sp)
label_0x5d07a4:
    v0 = 4 << 16;                                               // 0x005d07a4: lui $v0, 4
    func_00548290();  // 548290                                 // 0x005d07a8: jal 0x548290
    a0 = 0x00040004;  // v0 | 4                                 // 0x005d07ac: ori $a0, $v0, 4
    if (v0 != 0) goto label_0x5d07e0;                           // 0x005d07b0: bnez $v0, 0x5d07e0
    at = 0x63 << 16;                                            // 0x005d07b4: lui $at, 0x63
    v1 = 0x50;                                                  // 0x005d07b8: addiu $v1, $zero, 0x50
    a0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005d07bc: lbu $a0, -0x2756($at)
    if (a0 == v1) goto label_0x5d07e0;                          // 0x005d07c0: beq $a0, $v1, 0x5d07e0
    v1 = 0x2b;                                                  // 0x005d07c4: addiu $v1, $zero, 0x2b
    if (a0 != v1) goto label_0x5d07fc;                          // 0x005d07c8: bne $a0, $v1, 0x5d07fc
    at = 0x63 << 16;                                            // 0x005d07cc: lui $at, 0x63
    v1 = g_0062d8ab;  // Global at 0x0062d8ab                   // 0x005d07d0: lbu $v1, -0x2755($at)
    v1 = v1 & 0x22;                                             // 0x005d07d4: andi $v1, $v1, 0x22
    if (v1 == 0) goto label_0x5d07fc;                           // 0x005d07d8: beqz $v1, 0x5d07fc
    /* nop */                                                   // 0x005d07dc: nop 
label_0x5d07e0:
    v1 = *(int8_t*)((s1) + 0x43c);                              // 0x005d07e0: lb $v1, 0x43c($s1)
    if (v1 == 0) goto label_0x5d07f4;                           // 0x005d07e4: beqz $v1, 0x5d07f4
    a0 = 0;                                                     // 0x005d07e8: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x005d07ec: jal 0x1b8010
    /* nop */                                                   // 0x005d07f0: nop 
label_0x5d07f4:
    goto label_0x5d0920;                                        // 0x005d07f4: b 0x5d0920
    *(uint8_t*)((s1) + 0x43c) = 0;                              // 0x005d07f8: sb $zero, 0x43c($s1)
label_0x5d07fc:
    v0 = 8 << 16;                                               // 0x005d07fc: lui $v0, 8
    func_00548290();  // 548290                                 // 0x005d0800: jal 0x548290
    a0 = 0x00080008;  // v0 | 8                                 // 0x005d0804: ori $a0, $v0, 8
    if (v0 != 0) goto label_0x5d0828;                           // 0x005d0808: bnez $v0, 0x5d0828
    at = 0x63 << 16;                                            // 0x005d080c: lui $at, 0x63
    v1 = 0x4f;                                                  // 0x005d0810: addiu $v1, $zero, 0x4f
    a0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005d0814: lbu $a0, -0x2756($at)
    if (a0 == v1) goto label_0x5d0828;                          // 0x005d0818: beq $a0, $v1, 0x5d0828
    v1 = 0x2b;                                                  // 0x005d081c: addiu $v1, $zero, 0x2b
    if (a0 != v1) goto label_0x5d0848;                          // 0x005d0820: bne $a0, $v1, 0x5d0848
    /* nop */                                                   // 0x005d0824: nop 
label_0x5d0828:
    v1 = *(int8_t*)((s1) + 0x43c);                              // 0x005d0828: lb $v1, 0x43c($s1)
    if (v1 != 0) goto label_0x5d0840;                           // 0x005d082c: bnez $v1, 0x5d0840
    v1 = 1;                                                     // 0x005d0830: addiu $v1, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005d0834: jal 0x1b8010
    a0 = 0;                                                     // 0x005d0838: move $a0, $zero
    v1 = 1;                                                     // 0x005d083c: addiu $v1, $zero, 1
label_0x5d0840:
    goto label_0x5d0920;                                        // 0x005d0840: b 0x5d0920
    *(uint8_t*)((s1) + 0x43c) = v1;                             // 0x005d0844: sb $v1, 0x43c($s1)
label_0x5d0848:
    func_00548200();  // 548200                                 // 0x005d0848: jal 0x548200
    /* nop */                                                   // 0x005d084c: nop 
    if (v0 == 0) goto label_0x5d08b8;                           // 0x005d0850: beqz $v0, 0x5d08b8
    /* nop */                                                   // 0x005d0854: nop 
    v0 = *(int8_t*)((s1) + 0x43c);                              // 0x005d0858: lb $v0, 0x43c($s1)
    if (v0 != 0) goto label_0x5d0894;                           // 0x005d085c: bnez $v0, 0x5d0894
    v0 = 1;                                                     // 0x005d0860: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005d0864: lbu $v1, 2($s0)
    a0 = 1;                                                     // 0x005d0868: addiu $a0, $zero, 1
    v0 = 8;                                                     // 0x005d086c: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x005d0870: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005d0874: sb $v1, 2($s0)
    *(uint8_t*)((s1) + 0x43f) = a0;                             // 0x005d0878: sb $a0, 0x43f($s1)
    func_001b8010();  // 1b8010                                 // 0x005d087c: jal 0x1b8010
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005d0880: sh $v0, 4($s0)
    func_00550570();  // 550570                                 // 0x005d0884: jal 0x550570
    a0 = 0x4c;                                                  // 0x005d0888: addiu $a0, $zero, 0x4c
    goto label_0x5d0920;                                        // 0x005d088c: b 0x5d0920
    *(uint8_t*)((s1) + 0x45a) = 0;                              // 0x005d0890: sb $zero, 0x45a($s1)
label_0x5d0894:
    a0 = 2;                                                     // 0x005d0894: addiu $a0, $zero, 2
    *(uint8_t*)(s0) = v0;                                       // 0x005d0898: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d089c: sb $zero, 1($s0)
    func_001b8010();  // 1b8010                                 // 0x005d08a0: jal 0x1b8010
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d08a4: sb $zero, 2($s0)
    func_00550570();  // 550570                                 // 0x005d08a8: jal 0x550570
    a0 = 0x4c;                                                  // 0x005d08ac: addiu $a0, $zero, 0x4c
    goto label_0x5d0920;                                        // 0x005d08b0: b 0x5d0920
    /* nop */                                                   // 0x005d08b4: nop 
label_0x5d08b8:
    func_00548240();  // 548240                                 // 0x005d08b8: jal 0x548240
    /* nop */                                                   // 0x005d08bc: nop 
    if (v0 == 0) goto label_0x5d0920;                           // 0x005d08c0: beqz $v0, 0x5d0920
    /* nop */                                                   // 0x005d08c4: nop 
    v1 = *(int8_t*)((s1) + 0x43c);                              // 0x005d08c8: lb $v1, 0x43c($s1)
    if (v1 != 0) goto label_0x5d08e0;                           // 0x005d08cc: bnez $v1, 0x5d08e0
    v1 = 1;                                                     // 0x005d08d0: addiu $v1, $zero, 1
    func_001b8010();  // 1b8010                                 // 0x005d08d4: jal 0x1b8010
    a0 = 2;                                                     // 0x005d08d8: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x005d08dc: addiu $v1, $zero, 1
label_0x5d08e0:
    goto label_0x5d0920;                                        // 0x005d08e0: b 0x5d0920
    *(uint8_t*)((s1) + 0x43c) = v1;                             // 0x005d08e4: sb $v1, 0x43c($s1)
label_0x5d08e8:
    v1 = *(int16_t*)((s0) + 4);                                 // 0x005d08e8: lh $v1, 4($s0)
    v1 = v1 + -1;                                               // 0x005d08ec: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 4) = v1;                                // 0x005d08f0: sh $v1, 4($s0)
    v1 = *(int16_t*)((s0) + 4);                                 // 0x005d08f4: lh $v1, 4($s0)
    if (v1 > 0) goto label_0x5d0920;                            // 0x005d08f8: bgtz $v1, 0x5d0920
    /* nop */                                                   // 0x005d08fc: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005d0900: lbu $v1, 1($s0)
    v0 = 0x2e;                                                  // 0x005d0904: addiu $v0, $zero, 0x2e
    a0 = 0x34;                                                  // 0x005d0908: addiu $a0, $zero, 0x34
    v1 = v1 + 1;                                                // 0x005d090c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0910: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d0914: sb $zero, 2($s0)
    func_00550180();  // 550180                                 // 0x005d0918: jal 0x550180
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005d091c: sh $v0, 4($s0)
label_0x5d0920:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d0920: ld $ra, 0x20($sp)
label_0x5d0924:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d0924: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d0928: lq $s0, 0($sp)
    return;                                                     // 0x005d092c: jr $ra
    sp = sp + 0x30;                                             // 0x005d0930: addiu $sp, $sp, 0x30
}