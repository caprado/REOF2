void func_007d4700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007d4700: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007d4704: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d4708: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d470c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d4710: sq $s0, 0($sp)
    s1 = 0x86 << 16;                                            // 0x007d4714: lui $s1, 0x86
    s0 = 1;                                                     // 0x007d4718: addiu $s0, $zero, 1
    if (a0 != s0) goto label_0x7d47b4;                          // 0x007d471c: bne $a0, $s0, 0x7d47b4
    s1 = 0x00866ad0;  // s1 + 0x6ad0                            // 0x007d4720: addiu $s1, $s1, 0x6ad0
label_0x7d4724:
    a0 = s1;                                                    // 0x007d4724: move $a0, $s1
    a1 = 0x80;                                                  // 0x007d4728: addiu $a1, $zero, 0x80
    func_007d4530();  // 7d4530                                 // 0x007d472c: jal 0x7d4530
    a2 = -1;                                                    // 0x007d4730: addiu $a2, $zero, -1
    a1 = v0;                                                    // 0x007d4734: move $a1, $v0
    if (a1 == 0) goto label_0x7d479c;                           // 0x007d4738: beqz $a1, 0x7d479c
    /* nop */                                                   // 0x007d473c: nop 
    v0 = *(uint16_t*)((a1) + 4);                                // 0x007d4740: lhu $v0, 4($a1)
    if (v0 <= 0) goto label_0x7d4764;                           // 0x007d4744: blez $v0, 0x7d4764
    s2 = 0;                                                     // 0x007d4748: move $s2, $zero
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x007d474c: slti $at, $v0, 0xa
    if (at == 0) goto label_0x7d4768;                           // 0x007d4750: beqz $at, 0x7d4768
    a0 = 0;                                                     // 0x007d4754: move $a0, $zero
    a0 = s0;                                                    // 0x007d4758: move $a0, $s0
    func_007d2620();  // 7d2620                                 // 0x007d475c: jal 0x7d2620
    s2 = 1;                                                     // 0x007d4760: addiu $s2, $zero, 1
label_0x7d4764:
    a0 = 0;                                                     // 0x007d4764: move $a0, $zero
label_0x7d4768:
    func_001b7a70();  // 1b7a70                                 // 0x007d4768: jal 0x1b7a70
    /* nop */                                                   // 0x007d476c: nop 
    if (v0 == 0) goto label_0x7d479c;                           // 0x007d4770: beqz $v0, 0x7d479c
    a0 = 0x68;                                                  // 0x007d4774: addiu $a0, $zero, 0x68
    func_001b7a70();  // 1b7a70                                 // 0x007d4778: jal 0x1b7a70
    /* nop */                                                   // 0x007d477c: nop 
    if (v0 == 0) goto label_0x7d479c;                           // 0x007d4780: beqz $v0, 0x7d479c
    a2 = 0x7d << 16;                                            // 0x007d4784: lui $a2, 0x7d
    a3 = s2;                                                    // 0x007d4788: move $a3, $s2
    a0 = 0xf;                                                   // 0x007d478c: addiu $a0, $zero, 0xf
    a1 = 2;                                                     // 0x007d4790: addiu $a1, $zero, 2
    func_001b3340();  // 1b3340                                 // 0x007d4794: jal 0x1b3340
    a2 = 0x007d7210;  // a2 + 0x7210                            // 0x007d4798: addiu $a2, $a2, 0x7210
label_0x7d479c:
    s0 = s0 + 1;                                                // 0x007d479c: addiu $s0, $s0, 1
    v1 = (s0 < 0xa) ? 1 : 0;                                    // 0x007d47a0: slti $v1, $s0, 0xa
    if (v1 != 0) goto label_0x7d4724;                           // 0x007d47a4: bnez $v1, 0x7d4724
    s1 = s1 + 0x28;                                             // 0x007d47a8: addiu $s1, $s1, 0x28
    goto label_0x7d4840;                                        // 0x007d47ac: b 0x7d4840
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007d47b0: ld $ra, 0x30($sp)
label_0x7d47b4:
    a0 = s1;                                                    // 0x007d47b4: move $a0, $s1
    a1 = 0;                                                     // 0x007d47b8: move $a1, $zero
    func_007d4530();  // 7d4530                                 // 0x007d47bc: jal 0x7d4530
    a2 = -1;                                                    // 0x007d47c0: addiu $a2, $zero, -1
    if (v0 == 0) goto label_0x7d482c;                           // 0x007d47c4: beqz $v0, 0x7d482c
    /* nop */                                                   // 0x007d47c8: nop 
    v1 = *(uint16_t*)((v0) + 4);                                // 0x007d47cc: lhu $v1, 4($v0)
    if (v1 <= 0) goto label_0x7d47f4;                           // 0x007d47d0: blez $v1, 0x7d47f4
    s2 = 0;                                                     // 0x007d47d4: move $s2, $zero
    at = (v1 < 0xa) ? 1 : 0;                                    // 0x007d47d8: slti $at, $v1, 0xa
    if (at == 0) goto label_0x7d47f8;                           // 0x007d47dc: beqz $at, 0x7d47f8
    a0 = 0;                                                     // 0x007d47e0: move $a0, $zero
    a1 = v0 + 8;                                                // 0x007d47e4: addiu $a1, $v0, 8
    a0 = s0;                                                    // 0x007d47e8: move $a0, $s0
    func_007d2080();  // 7d2080                                 // 0x007d47ec: jal 0x7d2080
    s2 = 1;                                                     // 0x007d47f0: addiu $s2, $zero, 1
label_0x7d47f4:
    a0 = 0;                                                     // 0x007d47f4: move $a0, $zero
label_0x7d47f8:
    func_001b7a70();  // 1b7a70                                 // 0x007d47f8: jal 0x1b7a70
    /* nop */                                                   // 0x007d47fc: nop 
    if (v0 == 0) goto label_0x7d482c;                           // 0x007d4800: beqz $v0, 0x7d482c
    a0 = 0x68;                                                  // 0x007d4804: addiu $a0, $zero, 0x68
    func_001b7a70();  // 1b7a70                                 // 0x007d4808: jal 0x1b7a70
    /* nop */                                                   // 0x007d480c: nop 
    if (v0 == 0) goto label_0x7d482c;                           // 0x007d4810: beqz $v0, 0x7d482c
    a2 = 0x7d << 16;                                            // 0x007d4814: lui $a2, 0x7d
    a3 = s2;                                                    // 0x007d4818: move $a3, $s2
    a0 = 0xf;                                                   // 0x007d481c: addiu $a0, $zero, 0xf
    a1 = 1;                                                     // 0x007d4820: addiu $a1, $zero, 1
    func_001b3340();  // 1b3340                                 // 0x007d4824: jal 0x1b3340
    a2 = 0x007d7230;  // a2 + 0x7230                            // 0x007d4828: addiu $a2, $a2, 0x7230
label_0x7d482c:
    s0 = s0 + 1;                                                // 0x007d482c: addiu $s0, $s0, 1
    v1 = (s0 < 0xa) ? 1 : 0;                                    // 0x007d4830: slti $v1, $s0, 0xa
    if (v1 != 0) goto label_0x7d47b4;                           // 0x007d4834: bnez $v1, 0x7d47b4
    s1 = s1 + 0x28;                                             // 0x007d4838: addiu $s1, $s1, 0x28
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007d483c: ld $ra, 0x30($sp)
label_0x7d4840:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d4840: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d4844: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d4848: lq $s0, 0($sp)
    return;                                                     // 0x007d484c: jr $ra
    sp = sp + 0x40;                                             // 0x007d4850: addiu $sp, $sp, 0x40
}