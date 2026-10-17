void func_006bbdc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bbdc0: addiu $sp, $sp, -0x40
    at = 0x49 << 16;                                            // 0x006bbdc4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bbdc8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bbdcc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bbdd0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bbdd4: sq $s0, 0($sp)
    s1 = 0x76 << 16;                                            // 0x006bbdd8: lui $s1, 0x76
    v1 = g_0049135d;  // Global at 0x0049135d                   // 0x006bbddc: lbu $v1, 0x135d($at)
    if (v1 == 0) goto label_0x6bbdf8;                           // 0x006bbde0: beqz $v1, 0x6bbdf8
    s1 = 0x00767250;  // s1 + 0x7250                            // 0x006bbde4: addiu $s1, $s1, 0x7250
    func_006be350();  // 6be350                                 // 0x006bbde8: jal 0x6be350
    /* nop */                                                   // 0x006bbdec: nop 
    goto label_0x6bc0ac;                                        // 0x006bbdf0: b 0x6bc0ac
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bbdf4: ld $ra, 0x30($sp)
label_0x6bbdf8:
    at = 0x49 << 16;                                            // 0x006bbdf8: lui $at, 0x49
    v1 = g_00491303;  // Global at 0x00491303                   // 0x006bbdfc: lbu $v1, 0x1303($at)
    if (v1 == 0) goto label_0x6bc0a8;                           // 0x006bbe00: beqz $v1, 0x6bc0a8
    /* nop */                                                   // 0x006bbe04: nop 
    func_006bba00();  // 6bba00                                 // 0x006bbe08: jal 0x6bba00
    /* nop */                                                   // 0x006bbe0c: nop 
    func_001afb50();  // 1afb50                                 // 0x006bbe10: jal 0x1afb50
    /* nop */                                                   // 0x006bbe14: nop 
    v1 = 1;                                                     // 0x006bbe18: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bbe48;                          // 0x006bbe1c: bne $v0, $v1, 0x6bbe48
    s0 = 0x48 << 16;                                            // 0x006bbe20: lui $s0, 0x48
    at = 0x49 << 16;                                            // 0x006bbe24: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006bbe28: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bbe2c: lbu $a1, 0x12bd($at)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006bbe30: addiu $v1, $v1, -0x42d0
    a0 = a1 << 4;                                               // 0x006bbe34: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006bbe38: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006bbe3c: sll $a0, $a0, 8
    goto label_0x6bbe4c;                                        // 0x006bbe40: b 0x6bbe4c
    s0 = v1 + a0;                                               // 0x006bbe44: addu $s0, $v1, $a0
label_0x6bbe48:
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x006bbe48: addiu $s0, $s0, -0x42d0
label_0x6bbe4c:
    a0 = g_00767254;  // Global at 0x00767254                   // 0x006bbe4c: lbu $a0, 4($s1)
    v1 = 1;                                                     // 0x006bbe50: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6bbe6c;                          // 0x006bbe54: beq $a0, $v1, 0x6bbe6c
    at = (a0 < 4) ? 1 : 0;                                      // 0x006bbe58: slti $at, $a0, 4
    if (at == 0) goto label_0x6bbe6c;                           // 0x006bbe5c: beqz $at, 0x6bbe6c
    /* nop */                                                   // 0x006bbe60: nop 
    func_006bc1c0();  // 6bc1c0                                 // 0x006bbe64: jal 0x6bc1c0
    /* nop */                                                   // 0x006bbe68: nop 
label_0x6bbe6c:
    v1 = g_00767254;  // Global at 0x00767254                   // 0x006bbe6c: lbu $v1, 4($s1)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x006bbe70: sltiu $at, $v1, 6
    if (at == 0) goto label_0x6bc0a8;                           // 0x006bbe74: beqz $at, 0x6bc0a8
    a0 = 0x75 << 16;                                            // 0x006bbe78: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x006bbe7c: sll $v1, $v1, 2
    a0 = 0x00755070;  // a0 + 0x5070                            // 0x006bbe80: addiu $a0, $a0, 0x5070
    v1 = v1 + a0;                                               // 0x006bbe84: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006bbe88: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006bbe8c: jr $v1
    /* nop */                                                   // 0x006bbe90: nop 
label_0x6bbe94:
    at = 0x49 << 16;                                            // 0x006bbe94: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006bbe98: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6bc0a8;                           // 0x006bbe9c: bnez $v1, 0x6bc0a8
    a0 = s0;                                                    // 0x006bbea0: move $a0, $s0
    func_005c58f0();  // 5c58f0                                 // 0x006bbea4: jal 0x5c58f0
    /* nop */                                                   // 0x006bbea8: nop 
    s2 = v0 & 0xff;                                             // 0x006bbeac: andi $s2, $v0, 0xff
    func_001b7a70();  // 1b7a70                                 // 0x006bbeb0: jal 0x1b7a70
    a0 = 0x54;                                                  // 0x006bbeb4: addiu $a0, $zero, 0x54
    if (v0 != 0) goto label_0x6bbf04;                           // 0x006bbeb8: bnez $v0, 0x6bbf04
    v1 = 1;                                                     // 0x006bbebc: addiu $v1, $zero, 1
    func_001afb40();  // 1afb40                                 // 0x006bbec0: jal 0x1afb40
    /* nop */                                                   // 0x006bbec4: nop 
    v1 = 1;                                                     // 0x006bbec8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bbf00;                          // 0x006bbecc: bne $v0, $v1, 0x6bbf00
    /* nop */                                                   // 0x006bbed0: nop 
    v1 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006bbed4: lhu $v1, 0x32c0($s1)
    v1 = v1 & 0x4000;                                           // 0x006bbed8: andi $v1, $v1, 0x4000
    if (v1 == 0) goto label_0x6bbf00;                           // 0x006bbedc: beqz $v1, 0x6bbf00
    /* nop */                                                   // 0x006bbee0: nop 
    if (s2 == 0) goto label_0x6bc0a8;                           // 0x006bbee4: beqz $s2, 0x6bc0a8
    at = 0x49 << 16;                                            // 0x006bbee8: lui $at, 0x49
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bbeec: lbu $a1, 0x12bd($at)
    func_006bde70();  // 6bde70                                 // 0x006bbef0: jal 0x6bde70
    a0 = 4;                                                     // 0x006bbef4: addiu $a0, $zero, 4
    goto label_0x6bc0a8;                                        // 0x006bbef8: b 0x6bc0a8
    /* nop */                                                   // 0x006bbefc: nop 
label_0x6bbf00:
    v1 = 1;                                                     // 0x006bbf00: addiu $v1, $zero, 1
label_0x6bbf04:
    if (s2 != v1) goto label_0x6bc0a8;                          // 0x006bbf04: bne $s2, $v1, 0x6bc0a8
    /* nop */                                                   // 0x006bbf08: nop 
    v1 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006bbf0c: lhu $v1, 0x32c0($s1)
    v1 = v1 & 0x200;                                            // 0x006bbf10: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x6bbf6c;                           // 0x006bbf14: beqz $v1, 0x6bbf6c
    /* nop */                                                   // 0x006bbf18: nop 
    func_006b6a80();  // 6b6a80                                 // 0x006bbf1c: jal 0x6b6a80
    /* nop */                                                   // 0x006bbf20: nop 
    if (v0 != 0) goto label_0x6bbf6c;                           // 0x006bbf24: bnez $v0, 0x6bbf6c
    /* nop */                                                   // 0x006bbf28: nop 
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x006bbf2c: lbu $v0, 3($s0)
    at = 0x49 << 16;                                            // 0x006bbf30: lui $at, 0x49
    a0 = 0x39 << 16;                                            // 0x006bbf34: lui $a0, 0x39
    a1 = 0;                                                     // 0x006bbf38: move $a1, $zero
    a0 = 0x0038ae30;  // a0 + -0x51d0                           // 0x006bbf3c: addiu $a0, $a0, -0x51d0
    a2 = 0x10;                                                  // 0x006bbf40: addiu $a2, $zero, 0x10
    g_004912d8 = 0;  // Global at 0x004912d8                    // 0x006bbf44: sb $zero, 0x12d8($at)
    v0 = v0 + 1;                                                // 0x006bbf48: addiu $v0, $v0, 1
    at = 0x49 << 16;                                            // 0x006bbf4c: lui $at, 0x49
    func_00107c70();  // 107c70                                 // 0x006bbf50: jal 0x107c70
    g_004912be = v0;  // Global at 0x004912be                   // 0x006bbf54: sb $v0, 0x12be($at)
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006bbf58: lbu $a1, 3($s0)
    func_006bde70();  // 6bde70                                 // 0x006bbf5c: jal 0x6bde70
    a0 = 1;                                                     // 0x006bbf60: addiu $a0, $zero, 1
    goto label_0x6bc0a8;                                        // 0x006bbf64: b 0x6bc0a8
    /* nop */                                                   // 0x006bbf68: nop 
label_0x6bbf6c:
    a0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006bbf6c: lhu $a0, 0x32c0($s1)
    v1 = a0 & 0x8000;                                           // 0x006bbf70: andi $v1, $a0, 0x8000
    if (v1 == 0) goto label_0x6bc0a8;                           // 0x006bbf74: beqz $v1, 0x6bc0a8
    /* nop */                                                   // 0x006bbf78: nop 
    v0 = a0 & 0x7fff;                                           // 0x006bbf7c: andi $v0, $a0, 0x7fff
    at = 0x49 << 16;                                            // 0x006bbf80: lui $at, 0x49
    *(uint16_t*)((s1) + 0x32c0) = v0;                           // 0x006bbf84: sh $v0, 0x32c0($s1)
    a0 = 0x39 << 16;                                            // 0x006bbf88: lui $a0, 0x39
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x006bbf8c: lbu $v0, 3($s0)
    a0 = 0x0038ae30;  // a0 + -0x51d0                           // 0x006bbf90: addiu $a0, $a0, -0x51d0
    a1 = 0;                                                     // 0x006bbf94: move $a1, $zero
    a2 = 0x10;                                                  // 0x006bbf98: addiu $a2, $zero, 0x10
    g_004912d8 = 0;  // Global at 0x004912d8                    // 0x006bbf9c: sb $zero, 0x12d8($at)
    v0 = v0 + 1;                                                // 0x006bbfa0: addiu $v0, $v0, 1
    at = 0x49 << 16;                                            // 0x006bbfa4: lui $at, 0x49
    func_00107c70();  // 107c70                                 // 0x006bbfa8: jal 0x107c70
    g_004912be = v0;  // Global at 0x004912be                   // 0x006bbfac: sb $v0, 0x12be($at)
    func_005c5f40();  // 5c5f40                                 // 0x006bbfb0: jal 0x5c5f40
    a0 = s0;                                                    // 0x006bbfb4: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006bbfb8: lbu $a1, 3($s0)
    func_006bde70();  // 6bde70                                 // 0x006bbfbc: jal 0x6bde70
    a0 = 0;                                                     // 0x006bbfc0: move $a0, $zero
    at = 0x39 << 16;                                            // 0x006bbfc4: lui $at, 0x39
    goto label_0x6bc0a8;                                        // 0x006bbfc8: b 0x6bc0a8
    g_0038ae30 = 0;  // Global at 0x0038ae30                    // 0x006bbfcc: sb $zero, -0x51d0($at)
label_0x6bbfd0:
    func_006bbb80();  // 6bbb80                                 // 0x006bbfd0: jal 0x6bbb80
    /* nop */                                                   // 0x006bbfd4: nop 
    func_006ba190();  // 6ba190                                 // 0x006bbfd8: jal 0x6ba190
    /* nop */                                                   // 0x006bbfdc: nop 
    at = 0x77 << 16;                                            // 0x006bbfe0: lui $at, 0x77
    a2 = 2;                                                     // 0x006bbfe4: addiu $a2, $zero, 2
    v1 = g_0076a60e;  // Global at 0x0076a60e                   // 0x006bbfe8: lbu $v1, -0x59f2($at)
    if (v1 == a2) goto label_0x6bc02c;                          // 0x006bbfec: beq $v1, $a2, 0x6bc02c
    a1 = 1;                                                     // 0x006bbff0: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6bc01c;                          // 0x006bbff4: beq $v1, $a1, 0x6bc01c
    /* nop */                                                   // 0x006bbff8: nop 
    if (v1 == 0) goto label_0x6bc00c;                           // 0x006bbffc: beqz $v1, 0x6bc00c
    /* nop */                                                   // 0x006bc000: nop 
    goto label_0x6bc03c;                                        // 0x006bc004: b 0x6bc03c
    a0 = *(uint16_t*)((s1) + 0x32c0);                           // 0x006bc008: lhu $a0, 0x32c0($s1)
label_0x6bc00c:
    func_006bea90();  // 6bea90                                 // 0x006bc00c: jal 0x6bea90
    /* nop */                                                   // 0x006bc010: nop 
    goto label_0x6bc0a8;                                        // 0x006bc014: b 0x6bc0a8
    /* nop */                                                   // 0x006bc018: nop 
label_0x6bc01c:
    func_006c30c0();  // 6c30c0                                 // 0x006bc01c: jal 0x6c30c0
    /* nop */                                                   // 0x006bc020: nop 
    goto label_0x6bc0a8;                                        // 0x006bc024: b 0x6bc0a8
    /* nop */                                                   // 0x006bc028: nop 
label_0x6bc02c:
    func_006c2d90();  // 6c2d90                                 // 0x006bc02c: jal 0x6c2d90
    /* nop */                                                   // 0x006bc030: nop 
    goto label_0x6bc0a8;                                        // 0x006bc034: b 0x6bc0a8
    /* nop */                                                   // 0x006bc038: nop 
label_0x6bc03c:
    v1 = a0 & 0x10;                                             // 0x006bc03c: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x6bc058;                           // 0x006bc040: beqz $v1, 0x6bc058
    at = 0x77 << 16;                                            // 0x006bc044: lui $at, 0x77
    func_006be350();  // 6be350                                 // 0x006bc048: jal 0x6be350
    /* nop */                                                   // 0x006bc04c: nop 
    goto label_0x6bc0a8;                                        // 0x006bc050: b 0x6bc0a8
    /* nop */                                                   // 0x006bc054: nop 
label_0x6bc058:
    v1 = g_0076a510;  // Global at 0x0076a510                   // 0x006bc058: lhu $v1, -0x5af0($at)
    v1 = v1 & 0x400;                                            // 0x006bc05c: andi $v1, $v1, 0x400
    if (v1 == 0) goto label_0x6bc070;                           // 0x006bc060: beqz $v1, 0x6bc070
    v1 = a0 & 0x800;                                            // 0x006bc064: andi $v1, $a0, 0x800
    goto label_0x6bc0a8;                                        // 0x006bc068: b 0x6bc0a8
    *(uint8_t*)((s1) + 0x33c0) = a1;                            // 0x006bc06c: sb $a1, 0x33c0($s1)
label_0x6bc070:
    if (v1 == 0) goto label_0x6bc0a8;                           // 0x006bc070: beqz $v1, 0x6bc0a8
    /* nop */                                                   // 0x006bc074: nop 
    goto label_0x6bc0a8;                                        // 0x006bc078: b 0x6bc0a8
    *(uint8_t*)((s1) + 0x33c0) = a2;                            // 0x006bc07c: sb $a2, 0x33c0($s1)
label_0x6bc080:
    func_006c33a0();  // 6c33a0                                 // 0x006bc080: jal 0x6c33a0
    /* nop */                                                   // 0x006bc084: nop 
    goto label_0x6bc0a8;                                        // 0x006bc088: b 0x6bc0a8
    /* nop */                                                   // 0x006bc08c: nop 
label_0x6bc090:
    func_006c9870();  // 6c9870                                 // 0x006bc090: jal 0x6c9870
    /* nop */                                                   // 0x006bc094: nop 
    goto label_0x6bc0a8;                                        // 0x006bc098: b 0x6bc0a8
    /* nop */                                                   // 0x006bc09c: nop 
label_0x6bc0a0:
    func_006ca2d0();  // 6ca2d0                                 // 0x006bc0a0: jal 0x6ca2d0
    /* nop */                                                   // 0x006bc0a4: nop 
label_0x6bc0a8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bc0a8: ld $ra, 0x30($sp)
label_0x6bc0ac:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006bc0ac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bc0b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bc0b4: lq $s0, 0($sp)
    return;                                                     // 0x006bc0b8: jr $ra
    sp = sp + 0x40;                                             // 0x006bc0bc: addiu $sp, $sp, 0x40
}