void func_0054f740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054f740: addiu $sp, $sp, -0x20
    a1 = 2;                                                     // 0x0054f744: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054f748: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054f74c: sq $s0, 0($sp)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x0054f750: lb $a2, 4($a0)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x0054f754: lw $v1, 0x10($a0)
    if (a2 == a1) goto label_0x54fb20;                          // 0x0054f758: beq $a2, $a1, 0x54fb20
    s0 = a0;                                                    // 0x0054f75c: move $s0, $a0
    a0 = 1;                                                     // 0x0054f760: addiu $a0, $zero, 1
    if (a2 == a0) goto label_0x54f7a8;                          // 0x0054f764: beq $a2, $a0, 0x54f7a8
    /* nop */                                                   // 0x0054f768: nop 
    if (a2 == 0) goto label_0x54f77c;                           // 0x0054f76c: beqz $a2, 0x54f77c
    /* nop */                                                   // 0x0054f770: nop 
    goto label_0x54fb2c;                                        // 0x0054f774: b 0x54fb2c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054f778: ld $ra, 0x10($sp)
label_0x54f77c:
    v0 = a2 + 1;                                                // 0x0054f77c: addiu $v0, $a2, 1
    a0 = 0x14;                                                  // 0x0054f780: addiu $a0, $zero, 0x14
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x0054f784: sb $v0, 4($s0)
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0054f788: sb $a0, 8($s0)
    v0 = -1;                                                    // 0x0054f78c: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0054f790: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054f794: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0x3a) = 0;                              // 0x0054f798: sh $zero, 0x3a($s0)
    v0 = *(uint16_t*)((s0) + 0x24);                             // 0x0054f79c: lhu $v0, 0x24($s0)
    v0 = v0 | 0x80;                                             // 0x0054f7a0: ori $v0, $v0, 0x80
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x0054f7a4: sh $v0, 0x24($s0)
label_0x54f7a8:
    v0 = 1;                                                     // 0x0054f7a8: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054f7ac: lui $at, 0x63
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054f7b0: sb $v0, 1($s0)
    v0 = g_0062e233;  // Global at 0x0062e233                   // 0x0054f7b4: lb $v0, -0x1dcd($at)
    if (v0 == 0) goto label_0x54f7d0;                           // 0x0054f7b8: beqz $v0, 0x54f7d0
    a0 = s0;                                                    // 0x0054f7bc: move $a0, $s0
    func_00549300();  // 549300                                 // 0x0054f7c0: jal 0x549300
    /* nop */                                                   // 0x0054f7c4: nop 
    goto label_0x54fb28;                                        // 0x0054f7c8: b 0x54fb28
    /* nop */                                                   // 0x0054f7cc: nop 
label_0x54f7d0:
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0054f7d0: lbu $a0, 2($s0)
    v0 = 0x21;                                                  // 0x0054f7d4: addiu $v0, $zero, 0x21
    if (a0 == v0) goto label_0x54fa08;                          // 0x0054f7d8: beq $a0, $v0, 0x54fa08
    v0 = 0x20;                                                  // 0x0054f7dc: addiu $v0, $zero, 0x20
    if (a0 == v0) goto label_0x54fa54;                          // 0x0054f7e0: beq $a0, $v0, 0x54fa54
    /* nop */                                                   // 0x0054f7e4: nop 
    v0 = 2;                                                     // 0x0054f7e8: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x54f9a0;                          // 0x0054f7ec: beq $a0, $v0, 0x54f9a0
    v0 = 0x22;                                                  // 0x0054f7f0: addiu $v0, $zero, 0x22
    if (a0 == v0) goto label_0x54f950;                          // 0x0054f7f4: beq $a0, $v0, 0x54f950
    /* nop */                                                   // 0x0054f7f8: nop 
    v0 = 0x23;                                                  // 0x0054f7fc: addiu $v0, $zero, 0x23
    if (a0 == v0) goto label_0x54f934;                          // 0x0054f800: beq $a0, $v0, 0x54f934
    v0 = 0xa;                                                   // 0x0054f804: addiu $v0, $zero, 0xa
    if (a0 == v0) goto label_0x54f8e0;                          // 0x0054f808: beq $a0, $v0, 0x54f8e0
    /* nop */                                                   // 0x0054f80c: nop 
    v0 = 0x11;                                                  // 0x0054f810: addiu $v0, $zero, 0x11
    if (a0 == v0) goto label_0x54f8e0;                          // 0x0054f814: beq $a0, $v0, 0x54f8e0
    v0 = 6;                                                     // 0x0054f818: addiu $v0, $zero, 6
    if (a0 == v0) goto label_0x54f88c;                          // 0x0054f81c: beq $a0, $v0, 0x54f88c
    /* nop */                                                   // 0x0054f820: nop 
    v0 = 8;                                                     // 0x0054f824: addiu $v0, $zero, 8
    if (a0 == v0) goto label_0x54f838;                          // 0x0054f828: beq $a0, $v0, 0x54f838
    /* nop */                                                   // 0x0054f82c: nop 
    goto label_0x54fa10;                                        // 0x0054f830: b 0x54fa10
    a1 = *(int8_t*)(v1);                                        // 0x0054f834: lb $a1, 0($v1)
label_0x54f838:
    v0 = *(int8_t*)((s0) + 3);                                  // 0x0054f838: lb $v0, 3($s0)
    if (v0 != 0) goto label_0x54f85c;                           // 0x0054f83c: bnez $v0, 0x54f85c
    at = 0x63 << 16;                                            // 0x0054f840: lui $at, 0x63
    at = 0x63 << 16;                                            // 0x0054f844: lui $at, 0x63
    v0 = g_0062e238;  // Global at 0x0062e238                   // 0x0054f848: lb $v0, -0x1dc8($at)
    if (v0 != 0) goto label_0x54fa54;                           // 0x0054f84c: bnez $v0, 0x54fa54
    /* nop */                                                   // 0x0054f850: nop 
    goto label_0x54fa54;                                        // 0x0054f854: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f858: sb $zero, 1($s0)
label_0x54f85c:
    v1 = g_0062d882;  // Global at 0x0062d882                   // 0x0054f85c: lhu $v1, -0x277e($at)
    v0 = (v1 < 5) ? 1 : 0;                                      // 0x0054f860: slti $v0, $v1, 5
    if (v0 != 0) goto label_0x54f884;                           // 0x0054f864: bnez $v0, 0x54f884
    v0 = v1 + -5;                                               // 0x0054f868: addiu $v0, $v1, -5
    at = 0x63 << 16;                                            // 0x0054f86c: lui $at, 0x63
    v1 = g_0062e238;  // Global at 0x0062e238                   // 0x0054f870: lb $v1, -0x1dc8($at)
    if (v1 != v0) goto label_0x54fa54;                          // 0x0054f874: bne $v1, $v0, 0x54fa54
    /* nop */                                                   // 0x0054f878: nop 
    goto label_0x54fa54;                                        // 0x0054f87c: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f880: sb $zero, 1($s0)
label_0x54f884:
    goto label_0x54fa54;                                        // 0x0054f884: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f888: sb $zero, 1($s0)
label_0x54f88c:
    v0 = *(int8_t*)((s0) + 3);                                  // 0x0054f88c: lb $v0, 3($s0)
    if (v0 != 0) goto label_0x54f8b0;                           // 0x0054f890: bnez $v0, 0x54f8b0
    at = 0x63 << 16;                                            // 0x0054f894: lui $at, 0x63
    at = 0x63 << 16;                                            // 0x0054f898: lui $at, 0x63
    v0 = g_0062e23a;  // Global at 0x0062e23a                   // 0x0054f89c: lb $v0, -0x1dc6($at)
    if (v0 != 0) goto label_0x54fa54;                           // 0x0054f8a0: bnez $v0, 0x54fa54
    /* nop */                                                   // 0x0054f8a4: nop 
    goto label_0x54fa54;                                        // 0x0054f8a8: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f8ac: sb $zero, 1($s0)
label_0x54f8b0:
    v1 = g_0062d87e;  // Global at 0x0062d87e                   // 0x0054f8b0: lhu $v1, -0x2782($at)
    v0 = (v1 < 7) ? 1 : 0;                                      // 0x0054f8b4: slti $v0, $v1, 7
    if (v0 != 0) goto label_0x54f8d8;                           // 0x0054f8b8: bnez $v0, 0x54f8d8
    v0 = v1 + -7;                                               // 0x0054f8bc: addiu $v0, $v1, -7
    at = 0x63 << 16;                                            // 0x0054f8c0: lui $at, 0x63
    v1 = g_0062e23a;  // Global at 0x0062e23a                   // 0x0054f8c4: lb $v1, -0x1dc6($at)
    if (v1 != v0) goto label_0x54fa54;                          // 0x0054f8c8: bne $v1, $v0, 0x54fa54
    /* nop */                                                   // 0x0054f8cc: nop 
    goto label_0x54fa54;                                        // 0x0054f8d0: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f8d4: sb $zero, 1($s0)
label_0x54f8d8:
    goto label_0x54fa54;                                        // 0x0054f8d8: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f8dc: sb $zero, 1($s0)
label_0x54f8e0:
    v0 = *(int8_t*)((s0) + 3);                                  // 0x0054f8e0: lb $v0, 3($s0)
    if (v0 != 0) goto label_0x54f904;                           // 0x0054f8e4: bnez $v0, 0x54f904
    at = 0x63 << 16;                                            // 0x0054f8e8: lui $at, 0x63
    at = 0x63 << 16;                                            // 0x0054f8ec: lui $at, 0x63
    v0 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x0054f8f0: lb $v0, -0x1910($at)
    if (v0 != 0) goto label_0x54fa54;                           // 0x0054f8f4: bnez $v0, 0x54fa54
    /* nop */                                                   // 0x0054f8f8: nop 
    goto label_0x54fa54;                                        // 0x0054f8fc: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f900: sb $zero, 1($s0)
label_0x54f904:
    v1 = g_0062e6ed;  // Global at 0x0062e6ed                   // 0x0054f904: lb $v1, -0x1913($at)
    v0 = (v1 < 7) ? 1 : 0;                                      // 0x0054f908: slti $v0, $v1, 7
    if (v0 != 0) goto label_0x54f92c;                           // 0x0054f90c: bnez $v0, 0x54f92c
    v0 = v1 + -7;                                               // 0x0054f910: addiu $v0, $v1, -7
    at = 0x63 << 16;                                            // 0x0054f914: lui $at, 0x63
    v1 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x0054f918: lb $v1, -0x1910($at)
    if (v1 != v0) goto label_0x54fa54;                          // 0x0054f91c: bne $v1, $v0, 0x54fa54
    /* nop */                                                   // 0x0054f920: nop 
    goto label_0x54fa54;                                        // 0x0054f924: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f928: sb $zero, 1($s0)
label_0x54f92c:
    goto label_0x54fa54;                                        // 0x0054f92c: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f930: sb $zero, 1($s0)
label_0x54f934:
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0054f934: lw $v0, 0x10($s0)
    v0 = *(int16_t*)((v0) + 8);                                 // 0x0054f938: lh $v0, 8($v0)
    at = (v0 < 7) ? 1 : 0;                                      // 0x0054f93c: slti $at, $v0, 7
    if (at == 0) goto label_0x54fa54;                           // 0x0054f940: beqz $at, 0x54fa54
    /* nop */                                                   // 0x0054f944: nop 
    goto label_0x54fa54;                                        // 0x0054f948: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f94c: sb $zero, 1($s0)
label_0x54f950:
    v0 = *(int8_t*)((s0) + 3);                                  // 0x0054f950: lb $v0, 3($s0)
    if (v0 != 0) goto label_0x54f970;                           // 0x0054f954: bnez $v0, 0x54f970
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0054f958: lw $v1, 0x10($s0)
    v0 = *(int16_t*)((v1) + 0xe);                               // 0x0054f95c: lh $v0, 0xe($v1)
    if (v0 != 0) goto label_0x54fa54;                           // 0x0054f960: bnez $v0, 0x54fa54
    /* nop */                                                   // 0x0054f964: nop 
    goto label_0x54fa54;                                        // 0x0054f968: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f96c: sb $zero, 1($s0)
label_0x54f970:
    a0 = *(int16_t*)((v1) + 8);                                 // 0x0054f970: lh $a0, 8($v1)
    v0 = (a0 < 7) ? 1 : 0;                                      // 0x0054f974: slti $v0, $a0, 7
    if (v0 != 0) goto label_0x54f998;                           // 0x0054f978: bnez $v0, 0x54f998
    /* nop */                                                   // 0x0054f97c: nop 
    v1 = *(int16_t*)((v1) + 0xe);                               // 0x0054f980: lh $v1, 0xe($v1)
    v0 = a0 + -7;                                               // 0x0054f984: addiu $v0, $a0, -7
    if (v1 != v0) goto label_0x54fa54;                          // 0x0054f988: bne $v1, $v0, 0x54fa54
    /* nop */                                                   // 0x0054f98c: nop 
    goto label_0x54fa54;                                        // 0x0054f990: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f994: sb $zero, 1($s0)
label_0x54f998:
    goto label_0x54fa54;                                        // 0x0054f998: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f99c: sb $zero, 1($s0)
label_0x54f9a0:
    a1 = *(int8_t*)(v1);                                        // 0x0054f9a0: lb $a1, 0($v1)
    v0 = *(int8_t*)((s0) + 3);                                  // 0x0054f9a4: lb $v0, 3($s0)
    v1 = *(int8_t*)((s0) + 0xb);                                // 0x0054f9a8: lb $v1, 0xb($s0)
    v1 = v1 + -1;                                               // 0x0054f9ac: addiu $v1, $v1, -1
    a0 = (int64_t)v1 << 0x38;                                   // 0x0054f9b0: dsll32 $a0, $v1, 0x18
    if (v0 != 0) goto label_0x54f9cc;                           // 0x0054f9b4: bnez $v0, 0x54f9cc
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0054f9b8: dsra32 $a0, $a0, 0x18
    if (a1 != 0) goto label_0x54f9e8;                           // 0x0054f9bc: bnez $a1, 0x54f9e8
    /* nop */                                                   // 0x0054f9c0: nop 
    goto label_0x54f9e8;                                        // 0x0054f9c4: b 0x54f9e8
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f9c8: sb $zero, 1($s0)
label_0x54f9cc:
    v1 = (int64_t)a1 << 0x38;                                   // 0x0054f9cc: dsll32 $v1, $a1, 0x18
    v0 = (int64_t)a0 << 0x38;                                   // 0x0054f9d0: dsll32 $v0, $a0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0054f9d4: dsra32 $v1, $v1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0054f9d8: dsra32 $v0, $v0, 0x18
    if (v1 != v0) goto label_0x54f9e8;                          // 0x0054f9dc: bne $v1, $v0, 0x54f9e8
    /* nop */                                                   // 0x0054f9e0: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054f9e4: sb $zero, 1($s0)
label_0x54f9e8:
    at = 0x63 << 16;                                            // 0x0054f9e8: lui $at, 0x63
    v0 = g_0062e6f1;  // Global at 0x0062e6f1                   // 0x0054f9ec: lb $v0, -0x190f($at)
    if (v0 != 0) goto label_0x54fa00;                           // 0x0054f9f0: bnez $v0, 0x54fa00
    v0 = 1;                                                     // 0x0054f9f4: addiu $v0, $zero, 1
    goto label_0x54fa54;                                        // 0x0054f9f8: b 0x54fa54
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0054f9fc: sb $v0, 1($s0)
label_0x54fa00:
    goto label_0x54fa54;                                        // 0x0054fa00: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054fa04: sb $zero, 1($s0)
label_0x54fa08:
    *(uint32_t*)((s0) + 0x30) = 0;                              // 0x0054fa08: sw $zero, 0x30($s0)
    a1 = *(int8_t*)(v1);                                        // 0x0054fa0c: lb $a1, 0($v1)
label_0x54fa10:
    v0 = *(int8_t*)((s0) + 3);                                  // 0x0054fa10: lb $v0, 3($s0)
    v1 = *(int8_t*)((s0) + 0xb);                                // 0x0054fa14: lb $v1, 0xb($s0)
    v1 = v1 + -1;                                               // 0x0054fa18: addiu $v1, $v1, -1
    a0 = (int64_t)v1 << 0x38;                                   // 0x0054fa1c: dsll32 $a0, $v1, 0x18
    if (v0 != 0) goto label_0x54fa38;                           // 0x0054fa20: bnez $v0, 0x54fa38
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0054fa24: dsra32 $a0, $a0, 0x18
    if (a1 != 0) goto label_0x54fa54;                           // 0x0054fa28: bnez $a1, 0x54fa54
    /* nop */                                                   // 0x0054fa2c: nop 
    goto label_0x54fa54;                                        // 0x0054fa30: b 0x54fa54
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054fa34: sb $zero, 1($s0)
label_0x54fa38:
    v1 = (int64_t)a1 << 0x38;                                   // 0x0054fa38: dsll32 $v1, $a1, 0x18
    v0 = (int64_t)a0 << 0x38;                                   // 0x0054fa3c: dsll32 $v0, $a0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0054fa40: dsra32 $v1, $v1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0054fa44: dsra32 $v0, $v0, 0x18
    if (v1 != v0) goto label_0x54fa54;                          // 0x0054fa48: bne $v1, $v0, 0x54fa54
    /* nop */                                                   // 0x0054fa4c: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054fa50: sb $zero, 1($s0)
label_0x54fa54:
    v0 = *(uint16_t*)((s0) + 0x3a);                             // 0x0054fa54: lhu $v0, 0x3a($s0)
    v0 = v0 + 0x400;                                            // 0x0054fa58: addiu $v0, $v0, 0x400
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x0054fa5c: sh $v0, 0x3a($s0)
    v0 = *(uint16_t*)((s0) + 0x3a);                             // 0x0054fa60: lhu $v0, 0x3a($s0)
    v0 = v0 & 0x7fff;                                           // 0x0054fa64: andi $v0, $v0, 0x7fff
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x0054fa68: sh $v0, 0x3a($s0)
    v0 = *(int8_t*)((s0) + 9);                                  // 0x0054fa6c: lb $v0, 9($s0)
    if (v0 == 0) goto label_0x54fa80;                           // 0x0054fa70: beqz $v0, 0x54fa80
    v0 = 0x4000;                                                // 0x0054fa74: addiu $v0, $zero, 0x4000
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x0054fa78: sh $v0, 0x3a($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0054fa7c: sb $zero, 9($s0)
label_0x54fa80:
    v1 = *(uint16_t*)((s0) + 0x3a);                             // 0x0054fa80: lhu $v1, 0x3a($s0)
    v0 = 0x4780 << 16;                                          // 0x0054fa84: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0054fa88: lwc1 $f1, -0x7e10($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054fa8c: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054fa90: mtc1 $v1, $f2
    /* nop */                                                   // 0x0054fa94: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0054fa98: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0054fa9c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0054faa0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0054faa4: nop 
    /* nop */                                                   // 0x0054faa8: nop 
    func_00191f40();  // 191f40                                 // 0x0054faac: jal 0x191f40
    /* nop */                                                   // 0x0054fab0: nop 
    v1 = 0x437f << 16;                                          // 0x0054fab4: lui $v1, 0x437f
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x0054fab8: lw $a0, 0x2c($s0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054fabc: mtc1 $v1, $f2
    /* nop */                                                   // 0x0054fac0: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0054fac4: mul.s $f0, $f2, $f0
    v1 = 0x4f00 << 16;                                          // 0x0054fac8: lui $v1, 0x4f00
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054facc: mtc1 $v1, $f1
    v1 = (int64_t)a0 << 0x28;                                   // 0x0054fad0: dsll32 $v1, $a0, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x0054fad4: dsrl32 $v1, $v1, 8
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0054fad8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x54faf4;                          // 0x0054fadc: bc1t 0x54faf4
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x0054fae0: sw $v1, 0x2c($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054fae4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054fae8: mfc1 $a0, $f0
    goto label_0x54fb10;                                        // 0x0054faec: b 0x54fb10
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x0054faf0: lw $v1, 0x2c($s0)
label_0x54faf4:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0054faf4: sub.s $f0, $f0, $f1
    v1 = 0x8000 << 16;                                          // 0x0054faf8: lui $v1, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054fafc: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054fb00: mfc1 $a0, $f0
    /* nop */                                                   // 0x0054fb04: nop 
    a0 = a0 | v1;                                               // 0x0054fb08: or $a0, $a0, $v1
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x0054fb0c: lw $v1, 0x2c($s0)
label_0x54fb10:
    a0 = a0 << 0x18;                                            // 0x0054fb10: sll $a0, $a0, 0x18
    v1 = v1 | a0;                                               // 0x0054fb14: or $v1, $v1, $a0
    goto label_0x54fb28;                                        // 0x0054fb18: b 0x54fb28
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x0054fb1c: sw $v1, 0x2c($s0)
label_0x54fb20:
    func_00549300();  // 549300                                 // 0x0054fb20: jal 0x549300
    /* nop */                                                   // 0x0054fb24: nop 
label_0x54fb28:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054fb28: ld $ra, 0x10($sp)
label_0x54fb2c:
    s0 = *(vec128_t*)(sp);                                      // 0x0054fb2c: lq $s0, 0($sp)
    return;                                                     // 0x0054fb30: jr $ra
    sp = sp + 0x20;                                             // 0x0054fb34: addiu $sp, $sp, 0x20
}