void func_0054e8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054e8d0: addiu $sp, $sp, -0x40
    a0 = 0x63 << 16;                                            // 0x0054e8d4: lui $a0, 0x63
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054e8d8: sd $ra, 0x30($sp)
    a0 = 0x00637310;  // a0 + 0x7310                            // 0x0054e8dc: addiu $a0, $a0, 0x7310
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054e8e0: sq $s2, 0x20($sp)
    a1 = 0;                                                     // 0x0054e8e4: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054e8e8: sq $s1, 0x10($sp)
    a2 = 0x258;                                                 // 0x0054e8ec: addiu $a2, $zero, 0x258
    func_00107c70();  // 107c70                                 // 0x0054e8f0: jal 0x107c70
    *(vec128_t*)(sp) = s0;                                      // 0x0054e8f4: sq $s0, 0($sp)
    at = 0x63 << 16;                                            // 0x0054e8f8: lui $at, 0x63
    s2 = 0x63 << 16;                                            // 0x0054e8fc: lui $s2, 0x63
    g_00637594 = 0;  // Global at 0x00637594                    // 0x0054e900: sh $zero, 0x7594($at)
    s2 = 0x00637310;  // s2 + 0x7310                            // 0x0054e904: addiu $s2, $s2, 0x7310
    at = 0x63 << 16;                                            // 0x0054e908: lui $at, 0x63
    s1 = s2;                                                    // 0x0054e90c: move $s1, $s2
    g_00637592 = 0;  // Global at 0x00637592                    // 0x0054e910: sb $zero, 0x7592($at)
    goto label_0x54eb74;                                        // 0x0054e914: b 0x54eb74
    s0 = 0;                                                     // 0x0054e918: move $s0, $zero
label_0x54e91c:
    v0 = s0 & 0xff;                                             // 0x0054e91c: andi $v0, $s0, 0xff
    at = (v0 < 0x1f) ? 1 : 0;                                   // 0x0054e920: slti $at, $v0, 0x1f
    if (at != 0) goto label_0x54e940;                           // 0x0054e924: bnez $at, 0x54e940
    at = 0x63 << 16;                                            // 0x0054e928: lui $at, 0x63
    v1 = 1;                                                     // 0x0054e92c: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x0054e930: lui $at, 0x63
    v0 = s2;                                                    // 0x0054e934: move $v0, $s2
    goto label_0x54eba0;                                        // 0x0054e938: b 0x54eba0
    g_00637591 = v1;  // Global at 0x00637591                   // 0x0054e93c: sb $v1, 0x7591($at)
label_0x54e940:
    a2 = 1;                                                     // 0x0054e940: addiu $a2, $zero, 1
    v0 = g_0063758c;  // Global at 0x0063758c                   // 0x0054e944: lw $v0, 0x758c($at)
    a0 = *(int8_t*)(v0);                                        // 0x0054e948: lb $a0, 0($v0)
    v1 = a0 & 0xff;                                             // 0x0054e94c: andi $v1, $a0, 0xff
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x0054e950: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x54e96c;                           // 0x0054e954: bnez $v0, 0x54e96c
    a1 = 0;                                                     // 0x0054e958: move $a1, $zero
    at = (v1 < 0xa0) ? 1 : 0;                                   // 0x0054e95c: slti $at, $v1, 0xa0
    if (at == 0) goto label_0x54e96c;                           // 0x0054e960: beqz $at, 0x54e96c
    /* nop */                                                   // 0x0054e964: nop 
    a1 = a2;                                                    // 0x0054e968: move $a1, $a2
label_0x54e96c:
    if (a1 != 0) goto label_0x54e990;                           // 0x0054e96c: bnez $a1, 0x54e990
    v0 = (v1 < 0xe0) ? 1 : 0;                                   // 0x0054e970: slti $v0, $v1, 0xe0
    v0 = v0 ^ 1;                                                // 0x0054e974: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x54e984;                           // 0x0054e978: beqz $v0, 0x54e984
    /* nop */                                                   // 0x0054e97c: nop 
    v0 = (v1 < 0x100) ? 1 : 0;                                  // 0x0054e980: slti $v0, $v1, 0x100
label_0x54e984:
    if (v0 != 0) goto label_0x54e990;                           // 0x0054e984: bnez $v0, 0x54e990
    /* nop */                                                   // 0x0054e988: nop 
    a2 = 0;                                                     // 0x0054e98c: move $a2, $zero
label_0x54e990:
    if (a2 != 0) goto label_0x54eb08;                           // 0x0054e990: bnez $a2, 0x54eb08
    at = 0x63 << 16;                                            // 0x0054e994: lui $at, 0x63
    v0 = (int64_t)a0 << 0x38;                                   // 0x0054e998: dsll32 $v0, $a0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0054e99c: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x54e9bc;                           // 0x0054e9a0: bnez $v0, 0x54e9bc
    at = 0x63 << 16;                                            // 0x0054e9a4: lui $at, 0x63
    v1 = 1;                                                     // 0x0054e9a8: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x0054e9ac: lui $at, 0x63
    v0 = s2;                                                    // 0x0054e9b0: move $v0, $s2
    goto label_0x54eba0;                                        // 0x0054e9b4: b 0x54eba0
    g_00637591 = v1;  // Global at 0x00637591                   // 0x0054e9b8: sb $v1, 0x7591($at)
label_0x54e9bc:
    a0 = s2;                                                    // 0x0054e9bc: move $a0, $s2
    func_0054e7e0();  // 54e7e0                                 // 0x0054e9c0: jal 0x54e7e0
    g_00637592 = 0;  // Global at 0x00637592                    // 0x0054e9c4: sb $zero, 0x7592($at)
    at = 0x63 << 16;                                            // 0x0054e9c8: lui $at, 0x63
    a0 = g_00637592;  // Global at 0x00637592                   // 0x0054e9cc: lbu $a0, 0x7592($at)
    if (a0 != 0) goto label_0x54ea54;                           // 0x0054e9d0: bnez $a0, 0x54ea54
    v0 = 8;                                                     // 0x0054e9d4: addiu $v0, $zero, 8
    at = 0x63 << 16;                                            // 0x0054e9d8: lui $at, 0x63
    v0 = 0x5c;                                                  // 0x0054e9dc: addiu $v0, $zero, 0x5c
    v1 = g_00637594;  // Global at 0x00637594                   // 0x0054e9e0: lhu $v1, 0x7594($at)
    at = 0x63 << 16;                                            // 0x0054e9e4: lui $at, 0x63
    v1 = v1 + 1;                                                // 0x0054e9e8: addiu $v1, $v1, 1
    a0 = g_0063758c;  // Global at 0x0063758c                   // 0x0054e9ec: lw $a0, 0x758c($at)
    at = 0x63 << 16;                                            // 0x0054e9f0: lui $at, 0x63
    g_00637594 = v1;  // Global at 0x00637594                   // 0x0054e9f4: sh $v1, 0x7594($at)
    v1 = *(int8_t*)(a0);                                        // 0x0054e9f8: lb $v1, 0($a0)
    if (v1 != v0) goto label_0x54ea3c;                          // 0x0054e9fc: bne $v1, $v0, 0x54ea3c
    v0 = a0 + 1;                                                // 0x0054ea00: addiu $v0, $a0, 1
    v0 = a0 + 1;                                                // 0x0054ea04: addiu $v0, $a0, 1
    at = 0x63 << 16;                                            // 0x0054ea08: lui $at, 0x63
    g_0063758c = v0;  // Global at 0x0063758c                   // 0x0054ea0c: sw $v0, 0x758c($at)
    v1 = 1;                                                     // 0x0054ea10: addiu $v1, $zero, 1
    v0 = s0 + 1;                                                // 0x0054ea14: addiu $v0, $s0, 1
    *(uint32_t*)((s2) + 4) = v1;                                // 0x0054ea18: sw $v1, 4($s2)
    s0 = v0 & 0xff;                                             // 0x0054ea1c: andi $s0, $v0, 0xff
    at = 0x63 << 16;                                            // 0x0054ea20: lui $at, 0x63
    v0 = g_0063758c;  // Global at 0x0063758c                   // 0x0054ea24: lw $v0, 0x758c($at)
    s1 = s2;                                                    // 0x0054ea28: move $s1, $s2
    *(uint32_t*)(s2) = v0;                                      // 0x0054ea2c: sw $v0, 0($s2)
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x0054ea30: sb $v1, 0xb($s2)
    goto label_0x54e91c;                                        // 0x0054ea34: b 0x54e91c
    s2 = s2 + 0xc;                                              // 0x0054ea38: addiu $s2, $s2, 0xc
label_0x54ea3c:
    at = 0x63 << 16;                                            // 0x0054ea3c: lui $at, 0x63
    g_0063758c = v0;  // Global at 0x0063758c                   // 0x0054ea40: sw $v0, 0x758c($at)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x0054ea44: lbu $v0, 0xb($s1)
    v0 = v0 + 1;                                                // 0x0054ea48: addiu $v0, $v0, 1
    goto label_0x54e91c;                                        // 0x0054ea4c: b 0x54e91c
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x0054ea50: sb $v0, 0xb($s1)
label_0x54ea54:
    if (a0 == v0) goto label_0x54ea74;                          // 0x0054ea54: beq $a0, $v0, 0x54ea74
    /* nop */                                                   // 0x0054ea58: nop 
    v0 = 4;                                                     // 0x0054ea5c: addiu $v0, $zero, 4
    if (a0 == v0) goto label_0x54ea74;                          // 0x0054ea60: beq $a0, $v0, 0x54ea74
    /* nop */                                                   // 0x0054ea64: nop 
    v0 = 9;                                                     // 0x0054ea68: addiu $v0, $zero, 9
    if (a0 != v0) goto label_0x54eaa8;                          // 0x0054ea6c: bne $a0, $v0, 0x54eaa8
    at = 0x63 << 16;                                            // 0x0054ea70: lui $at, 0x63
label_0x54ea74:
    at = 0x63 << 16;                                            // 0x0054ea74: lui $at, 0x63
    v0 = 2;                                                     // 0x0054ea78: addiu $v0, $zero, 2
    v1 = g_00637591;  // Global at 0x00637591                   // 0x0054ea7c: lbu $v1, 0x7591($at)
    if (v1 == v0) goto label_0x54eaa0;                          // 0x0054ea80: beq $v1, $v0, 0x54eaa0
    v0 = s2;                                                    // 0x0054ea84: move $v0, $s2
    v0 = 8;                                                     // 0x0054ea88: addiu $v0, $zero, 8
    if (a0 != v0) goto label_0x54ea9c;                          // 0x0054ea8c: bne $a0, $v0, 0x54ea9c
    v0 = 1;                                                     // 0x0054ea90: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054ea94: lui $at, 0x63
    g_00637591 = v0;  // Global at 0x00637591                   // 0x0054ea98: sb $v0, 0x7591($at)
label_0x54ea9c:
    v0 = s2;                                                    // 0x0054ea9c: move $v0, $s2
label_0x54eaa0:
    goto label_0x54eba4;                                        // 0x0054eaa0: b 0x54eba4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054eaa4: ld $ra, 0x30($sp)
label_0x54eaa8:
    v0 = 0x5c;                                                  // 0x0054eaa8: addiu $v0, $zero, 0x5c
    a0 = g_0063758c;  // Global at 0x0063758c                   // 0x0054eaac: lw $a0, 0x758c($at)
    v1 = *(int8_t*)(a0);                                        // 0x0054eab0: lb $v1, 0($a0)
    if (v1 != v0) goto label_0x54eae4;                          // 0x0054eab4: bne $v1, $v0, 0x54eae4
    v1 = a0 + 1;                                                // 0x0054eab8: addiu $v1, $a0, 1
    at = 0x63 << 16;                                            // 0x0054eabc: lui $at, 0x63
    g_0063758c = v1;  // Global at 0x0063758c                   // 0x0054eac0: sw $v1, 0x758c($at)
    v0 = 1;                                                     // 0x0054eac4: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0054eac8: sb $v0, 0xb($s2)
    at = 0x63 << 16;                                            // 0x0054eacc: lui $at, 0x63
    v0 = g_00637594;  // Global at 0x00637594                   // 0x0054ead0: lhu $v0, 0x7594($at)
    v0 = v0 + 1;                                                // 0x0054ead4: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x0054ead8: lui $at, 0x63
    goto label_0x54eae8;                                        // 0x0054eadc: b 0x54eae8
    g_00637594 = v0;  // Global at 0x00637594                   // 0x0054eae0: sh $v0, 0x7594($at)
label_0x54eae4:
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0054eae4: sb $zero, 0xb($s2)
label_0x54eae8:
    at = 0x63 << 16;                                            // 0x0054eae8: lui $at, 0x63
    v0 = s0 + 1;                                                // 0x0054eaec: addiu $v0, $s0, 1
    v1 = g_0063758c;  // Global at 0x0063758c                   // 0x0054eaf0: lw $v1, 0x758c($at)
    s1 = s2;                                                    // 0x0054eaf4: move $s1, $s2
    s0 = v0 & 0xff;                                             // 0x0054eaf8: andi $s0, $v0, 0xff
    *(uint32_t*)(s2) = v1;                                      // 0x0054eafc: sw $v1, 0($s2)
    goto label_0x54e91c;                                        // 0x0054eb00: b 0x54e91c
    s2 = s2 + 0xc;                                              // 0x0054eb04: addiu $s2, $s2, 0xc
label_0x54eb08:
    v0 = 2;                                                     // 0x0054eb08: addiu $v0, $zero, 2
    v1 = g_00637590;  // Global at 0x00637590                   // 0x0054eb0c: lbu $v1, 0x7590($at)
    if (v1 != v0) goto label_0x54eb3c;                          // 0x0054eb10: bne $v1, $v0, 0x54eb3c
    v0 = 1;                                                     // 0x0054eb14: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054eb18: lui $at, 0x63
    g_00637590 = v0;  // Global at 0x00637590                   // 0x0054eb1c: sb $v0, 0x7590($at)
    s1 = s2;                                                    // 0x0054eb20: move $s1, $s2
    *(uint32_t*)((s2) + 4) = v0;                                // 0x0054eb24: sw $v0, 4($s2)
    at = 0x63 << 16;                                            // 0x0054eb28: lui $at, 0x63
    v0 = g_0063758c;  // Global at 0x0063758c                   // 0x0054eb2c: lw $v0, 0x758c($at)
    *(uint32_t*)(s2) = v0;                                      // 0x0054eb30: sw $v0, 0($s2)
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0054eb34: sb $zero, 0xb($s2)
    s2 = s2 + 0xc;                                              // 0x0054eb38: addiu $s2, $s2, 0xc
label_0x54eb3c:
    at = 0x63 << 16;                                            // 0x0054eb3c: lui $at, 0x63
    v0 = g_0063758c;  // Global at 0x0063758c                   // 0x0054eb40: lw $v0, 0x758c($at)
    v0 = v0 + 2;                                                // 0x0054eb44: addiu $v0, $v0, 2
    at = 0x63 << 16;                                            // 0x0054eb48: lui $at, 0x63
    g_0063758c = v0;  // Global at 0x0063758c                   // 0x0054eb4c: sw $v0, 0x758c($at)
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x0054eb50: lbu $v0, 0xb($s1)
    at = 0x63 << 16;                                            // 0x0054eb54: lui $at, 0x63
    v0 = v0 + 2;                                                // 0x0054eb58: addiu $v0, $v0, 2
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x0054eb5c: sb $v0, 0xb($s1)
    v0 = g_00637594;  // Global at 0x00637594                   // 0x0054eb60: lhu $v0, 0x7594($at)
    v0 = v0 + 2;                                                // 0x0054eb64: addiu $v0, $v0, 2
    at = 0x63 << 16;                                            // 0x0054eb68: lui $at, 0x63
    goto label_0x54e91c;                                        // 0x0054eb6c: b 0x54e91c
    g_00637594 = v0;  // Global at 0x00637594                   // 0x0054eb70: sh $v0, 0x7594($at)
label_0x54eb74:
    at = 0x63 << 16;                                            // 0x0054eb74: lui $at, 0x63
    v0 = 4;                                                     // 0x0054eb78: addiu $v0, $zero, 4
    v1 = g_00637592;  // Global at 0x00637592                   // 0x0054eb7c: lbu $v1, 0x7592($at)
    if (v1 == v0) goto label_0x54eba0;                          // 0x0054eb80: beq $v1, $v0, 0x54eba0
    v0 = s2;                                                    // 0x0054eb84: move $v0, $s2
    v0 = 8;                                                     // 0x0054eb88: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x54eb9c;                          // 0x0054eb8c: beq $v1, $v0, 0x54eb9c
    v0 = 9;                                                     // 0x0054eb90: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x54e91c;                          // 0x0054eb94: bne $v1, $v0, 0x54e91c
    /* nop */                                                   // 0x0054eb98: nop 
label_0x54eb9c:
    v0 = s2;                                                    // 0x0054eb9c: move $v0, $s2
label_0x54eba0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054eba0: ld $ra, 0x30($sp)
label_0x54eba4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054eba4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054eba8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054ebac: lq $s0, 0($sp)
    return;                                                     // 0x0054ebb0: jr $ra
    sp = sp + 0x40;                                             // 0x0054ebb4: addiu $sp, $sp, 0x40
}