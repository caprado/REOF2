void func_007d2940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x007d2940: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d2944: sd $ra, 0x10($sp)
    if (a0 <= 0) goto label_0x7d2a48;                           // 0x007d2948: blez $a0, 0x7d2a48
    *(vec128_t*)(sp) = s0;                                      // 0x007d294c: sq $s0, 0($sp)
    v1 = (a0 < 0xa) ? 1 : 0;                                    // 0x007d2950: slti $v1, $a0, 0xa
    if (v1 != 0) goto label_0x7d2964;                           // 0x007d2954: bnez $v1, 0x7d2964
    /* nop */                                                   // 0x007d2958: nop 
    goto label_0x7d2a4c;                                        // 0x007d295c: b 0x7d2a4c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d2960: ld $ra, 0x10($sp)
label_0x7d2964:
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x007d2964: lbu $v0, 1($a1)
    at = ((unsigned)v0 < (unsigned)0xf1) ? 1 : 0;               // 0x007d2968: sltiu $at, $v0, 0xf1
    if (at != 0) goto label_0x7d2994;                           // 0x007d296c: bnez $at, 0x7d2994
    /* nop */                                                   // 0x007d2970: nop 
    a3 = 0x7f << 16;                                            // 0x007d2974: lui $a3, 0x7f
    a0 = 0xd;                                                   // 0x007d2978: addiu $a0, $zero, 0xd
    a1 = 5;                                                     // 0x007d297c: addiu $a1, $zero, 5
    a2 = 0xffff << 16;                                          // 0x007d2980: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d2984: jal 0x1b3190
    a3 = 0x007f2538;  // a3 + 0x2538                            // 0x007d2988: addiu $a3, $a3, 0x2538
    goto label_0x7d2a48;                                        // 0x007d298c: b 0x7d2a48
    /* nop */                                                   // 0x007d2990: nop 
label_0x7d2994:
    *(uint8_t*)((sp) + 0x22) = a3;                              // 0x007d2994: sb $a3, 0x22($sp)
    at = 0x80 << 16;                                            // 0x007d2998: lui $at, 0x80
    a3 = *(uint8_t*)((a1) + 1);                                 // 0x007d299c: lbu $a3, 1($a1)
    v0 = 1;                                                     // 0x007d29a0: addiu $v0, $zero, 1
    v1 = g_008054c8;  // Global at 0x008054c8                   // 0x007d29a4: lw $v1, 0x54c8($at)
    s0 = sp + 0x20;                                             // 0x007d29a8: addiu $s0, $sp, 0x20
    *(uint8_t*)((sp) + 0x23) = a3;                              // 0x007d29ac: sb $a3, 0x23($sp)
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x007d29b0: sw $v1, 0x24($sp)
    v1 = *(uint8_t*)(a1);                                       // 0x007d29b4: lbu $v1, 0($a1)
    if (a2 == v0) goto label_0x7d29e4;                          // 0x007d29b8: beq $a2, $v0, 0x7d29e4
    *(uint8_t*)((sp) + 0x2a) = v1;                              // 0x007d29bc: sb $v1, 0x2a($sp)
    if (a2 == 0) goto label_0x7d29d0;                           // 0x007d29c0: beqz $a2, 0x7d29d0
    /* nop */                                                   // 0x007d29c4: nop 
    goto label_0x7d2a08;                                        // 0x007d29c8: b 0x7d2a08
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x007d29cc: lbu $a2, 3($s0)
label_0x7d29d0:
    *(uint16_t*)(s0) = a0;                                      // 0x007d29d0: sh $a0, 0($s0)
    v0 = *(uint16_t*)(s0);                                      // 0x007d29d4: lhu $v0, 0($s0)
    *(uint16_t*)((s0) + 8) = v0;                                // 0x007d29d8: sh $v0, 8($s0)
    goto label_0x7d2a04;                                        // 0x007d29dc: b 0x7d2a04
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007d29e0: sb $zero, 0xb($s0)
label_0x7d29e4:
    v1 = 7;                                                     // 0x007d29e4: addiu $v1, $zero, 7
    at = 0x49 << 16;                                            // 0x007d29e8: lui $at, 0x49
    *(uint16_t*)(s0) = v1;                                      // 0x007d29ec: sh $v1, 0($s0)
    v0 = 0x80;                                                  // 0x007d29f0: addiu $v0, $zero, 0x80
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d29f4: lbu $v1, 0x12bd($at)
    v1 = v1 + 1;                                                // 0x007d29f8: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x007d29fc: sh $v1, 8($s0)
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x007d2a00: sb $v0, 0xb($s0)
label_0x7d2a04:
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x007d2a04: lbu $a2, 3($s0)
label_0x7d2a08:
    func_00107ab8();  // 107ab8                                 // 0x007d2a08: jal 0x107ab8
    a0 = s0 + 0xc;                                              // 0x007d2a0c: addiu $a0, $s0, 0xc
    at = 0x80 << 16;                                            // 0x007d2a10: lui $at, 0x80
    a0 = s0;                                                    // 0x007d2a14: move $a0, $s0
    a1 = g_008054e4;  // Global at 0x008054e4                   // 0x007d2a18: lw $a1, 0x54e4($at)
    at = 0x80 << 16;                                            // 0x007d2a1c: lui $at, 0x80
    a1 = a1 + 1;                                                // 0x007d2a20: addiu $a1, $a1, 1
    v1 = g_008054e8;  // Global at 0x008054e8                   // 0x007d2a24: lw $v1, 0x54e8($at)
    at = 0x80 << 16;                                            // 0x007d2a28: lui $at, 0x80
    g_008054e4 = a1;  // Global at 0x008054e4                   // 0x007d2a2c: sw $a1, 0x54e4($at)
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x007d2a30: lbu $a1, 3($s0)
    at = 0x80 << 16;                                            // 0x007d2a34: lui $at, 0x80
    a1 = a1 + 0x10;                                             // 0x007d2a38: addiu $a1, $a1, 0x10
    v1 = v1 + a1;                                               // 0x007d2a3c: addu $v1, $v1, $a1
    func_007d2860();  // 7d2860                                 // 0x007d2a40: jal 0x7d2860
    g_008054e8 = v1;  // Global at 0x008054e8                   // 0x007d2a44: sw $v1, 0x54e8($at)
label_0x7d2a48:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d2a48: ld $ra, 0x10($sp)
label_0x7d2a4c:
    s0 = *(vec128_t*)(sp);                                      // 0x007d2a4c: lq $s0, 0($sp)
    return;                                                     // 0x007d2a50: jr $ra
    sp = sp + 0x120;                                            // 0x007d2a54: addiu $sp, $sp, 0x120
}