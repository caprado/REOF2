void func_00634720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00634720: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x00634724: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00634728: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063472c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00634730: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00634734: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x634750;                           // 0x00634738: bnez $v1, 0x634750
    s0 = a0;                                                    // 0x0063473c: move $s0, $a0
    at = 0x49 << 16;                                            // 0x00634740: lui $at, 0x49
    v1 = g_0049135d;  // Global at 0x0049135d                   // 0x00634744: lbu $v1, 0x135d($at)
    if (v1 == 0) goto label_0x634758;                           // 0x00634748: beqz $v1, 0x634758
    /* nop */                                                   // 0x0063474c: nop 
label_0x634750:
    goto label_0x634ec0;                                        // 0x00634750: b 0x634ec0
    *(uint8_t*)((s0) + 0x13f) = 0;                              // 0x00634754: sb $zero, 0x13f($s0)
label_0x634758:
    v1 = *(uint8_t*)((s0) + 0x13f);                             // 0x00634758: lbu $v1, 0x13f($s0)
    if (v1 == 0) goto label_0x634ec0;                           // 0x0063475c: beqz $v1, 0x634ec0
    /* nop */                                                   // 0x00634760: nop 
    *(uint8_t*)((s0) + 0x13f) = 0;                              // 0x00634764: sb $zero, 0x13f($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x00634768: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0063476c: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x00634770: sb $v1, 0x115($s0)
    a2 = *(uint8_t*)((s0) + 2);                                 // 0x00634774: lbu $a2, 2($s0)
    if (a2 != 0) goto label_0x63480c;                           // 0x00634778: bnez $a2, 0x63480c
    /* nop */                                                   // 0x0063477c: nop 
    a1 = *(uint8_t*)((s0) + 0x150);                             // 0x00634780: lbu $a1, 0x150($s0)
    v1 = 2;                                                     // 0x00634784: addiu $v1, $zero, 2
    if (a1 != v1) goto label_0x63480c;                          // 0x00634788: bne $a1, $v1, 0x63480c
    /* nop */                                                   // 0x0063478c: nop 
    a1 = *(uint8_t*)((s0) + 0x13d);                             // 0x00634790: lbu $a1, 0x13d($s0)
    v1 = 9;                                                     // 0x00634794: addiu $v1, $zero, 9
    if (a1 != v1) goto label_0x63480c;                          // 0x00634798: bne $a1, $v1, 0x63480c
    /* nop */                                                   // 0x0063479c: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006347a0: lw $v1, 0xbb8($s0)
    v0 = 0x21 << 16;                                            // 0x006347a4: lui $v0, 0x21
    a1 = 0;                                                     // 0x006347a8: move $a1, $zero
    v0 = v1 | v0;                                               // 0x006347ac: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x006347b0: sw $v0, 0xbb8($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006347b4: sh $zero, 0x540($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006347b8: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x40;                                             // 0x006347bc: ori $v0, $v0, 0x40
    func_005ca1f0();  // 5ca1f0                                 // 0x006347c0: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x006347c4: sw $v0, 0xbb8($s0)
    v1 = 0xa0;                                                  // 0x006347c8: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x006347cc: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x006347d0: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x006347d4: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006347d8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006347dc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006347e0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006347e4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006347e8: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006347ec: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x006347f0: move $a0, $s0
    a1 = 5;                                                     // 0x006347f4: addiu $a1, $zero, 5
    v0 = v0 | 1;                                                // 0x006347f8: ori $v0, $v0, 1
    func_0065d140();  // 65d140                                 // 0x006347fc: jal 0x65d140
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00634800: sb $v0, 0x115($s0)
    goto label_0x634ec4;                                        // 0x00634804: b 0x634ec4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00634808: ld $ra, 0x20($sp)
label_0x63480c:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063480c: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x1008;                                           // 0x00634810: andi $v1, $v1, 0x1008
    if (v1 != 0) goto label_0x634ec0;                           // 0x00634814: bnez $v1, 0x634ec0
    /* nop */                                                   // 0x00634818: nop 
    v1 = 1;                                                     // 0x0063481c: addiu $v1, $zero, 1
    if (a2 != v1) goto label_0x63483c;                          // 0x00634820: bne $a2, $v1, 0x63483c
    /* nop */                                                   // 0x00634824: nop 
    at = 0x49 << 16;                                            // 0x00634828: lui $at, 0x49
    func_001af980();  // 1af980                                 // 0x0063482c: jal 0x1af980
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00634830: lbu $a0, 0x12bd($at)
    if (v0 == 0) goto label_0x634ec0;                           // 0x00634834: beqz $v0, 0x634ec0
    /* nop */                                                   // 0x00634838: nop 
label_0x63483c:
    v1 = *(uint8_t*)((s0) + 0xbe8);                             // 0x0063483c: lbu $v1, 0xbe8($s0)
    if (v1 == 0) goto label_0x634854;                           // 0x00634840: beqz $v1, 0x634854
    /* nop */                                                   // 0x00634844: nop 
    v1 = *(uint8_t*)((s0) + 0x148);                             // 0x00634848: lbu $v1, 0x148($s0)
    if (v1 == 0) goto label_0x634ec0;                           // 0x0063484c: beqz $v1, 0x634ec0
    /* nop */                                                   // 0x00634850: nop 
label_0x634854:
    at = 0x49 << 16;                                            // 0x00634854: lui $at, 0x49
    v1 = g_00491366;  // Global at 0x00491366                   // 0x00634858: lbu $v1, 0x1366($at)
    v1 = v1 & 2;                                                // 0x0063485c: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x6348a4;                           // 0x00634860: beqz $v1, 0x6348a4
    /* nop */                                                   // 0x00634864: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00634868: lbu $v1, 8($s0)
    v1 = (v1 < 3) ? 1 : 0;                                      // 0x0063486c: slti $v1, $v1, 3
    if (v1 != 0) goto label_0x6348a4;                           // 0x00634870: bnez $v1, 0x6348a4
    /* nop */                                                   // 0x00634874: nop 
    v1 = *(uint8_t*)((s0) + 0x148);                             // 0x00634878: lbu $v1, 0x148($s0)
    a0 = 1;                                                     // 0x0063487c: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x634ec0;                          // 0x00634880: beq $v1, $a0, 0x634ec0
    /* nop */                                                   // 0x00634884: nop 
    if (v1 == 0) goto label_0x634ec0;                           // 0x00634888: beqz $v1, 0x634ec0
    /* nop */                                                   // 0x0063488c: nop 
    v1 = *(uint8_t*)((s0) + 0x14a);                             // 0x00634890: lbu $v1, 0x14a($s0)
    if (v1 == a0) goto label_0x634ec0;                          // 0x00634894: beq $v1, $a0, 0x634ec0
    /* nop */                                                   // 0x00634898: nop 
    if (v1 == 0) goto label_0x634ec0;                           // 0x0063489c: beqz $v1, 0x634ec0
    /* nop */                                                   // 0x006348a0: nop 
label_0x6348a4:
    v1 = *(uint8_t*)((s0) + 0x13d);                             // 0x006348a4: lbu $v1, 0x13d($s0)
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x006348a8: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x6348c4;                           // 0x006348ac: bnez $v0, 0x6348c4
    /* nop */                                                   // 0x006348b0: nop 
    at = (v1 < 0x40) ? 1 : 0;                                   // 0x006348b4: slti $at, $v1, 0x40
    if (at == 0) goto label_0x6348c4;                           // 0x006348b8: beqz $at, 0x6348c4
    /* nop */                                                   // 0x006348bc: nop 
    *(uint8_t*)((s0) + 0x13d) = 0;                              // 0x006348c0: sb $zero, 0x13d($s0)
label_0x6348c4:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006348c4: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x20;                                             // 0x006348c8: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x634964;                           // 0x006348cc: beqz $v0, 0x634964
    /* nop */                                                   // 0x006348d0: nop 
    a0 = *(uint8_t*)((s0) + 0x140);                             // 0x006348d4: lbu $a0, 0x140($s0)
    v0 = 0x25 << 16;                                            // 0x006348d8: lui $v0, 0x25
    v0 = 0x00249e28;  // v0 + -0x61d8                           // 0x006348dc: addiu $v0, $v0, -0x61d8
    v1 = *(uint16_t*)((s0) + 0xc6e);                            // 0x006348e0: lhu $v1, 0xc6e($s0)
    a0 = a0 << 1;                                               // 0x006348e4: sll $a0, $a0, 1
    a0 = v0 + a0;                                               // 0x006348e8: addu $a0, $v0, $a0
    a0 = *(int16_t*)(a0);                                       // 0x006348ec: lh $a0, 0($a0)
    v0 = (int64_t)v1 << 0x30;                                   // 0x006348f0: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006348f4: dsra32 $v0, $v0, 0x10
    v0 = v0 - a0;                                               // 0x006348f8: subu $v0, $v0, $a0
    if (v0 > 0) goto label_0x634914;                            // 0x006348fc: bgtz $v0, 0x634914
    v0 = a0 & 0xffff;                                           // 0x00634900: andi $v0, $a0, 0xffff
    v0 = 1;                                                     // 0x00634904: addiu $v0, $zero, 1
    goto label_0x63491c;                                        // 0x00634908: b 0x63491c
    *(uint16_t*)((s0) + 0xc6e) = v0;                            // 0x0063490c: sh $v0, 0xc6e($s0)
    v0 = a0 & 0xffff;                                           // 0x00634910: andi $v0, $a0, 0xffff
label_0x634914:
    v0 = v1 - v0;                                               // 0x00634914: subu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0xc6e) = v0;                            // 0x00634918: sh $v0, 0xc6e($s0)
label_0x63491c:
    v0 = *(uint8_t*)((s0) + 0x13d);                             // 0x0063491c: lbu $v0, 0x13d($s0)
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x00634920: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x634938;                           // 0x00634924: bnez $v0, 0x634938
    v0 = 3;                                                     // 0x00634928: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x0063492c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x13d) = v0;                             // 0x00634930: sb $v0, 0x13d($s0)
    v0 = 3;                                                     // 0x00634934: addiu $v0, $zero, 3
label_0x634938:
    a0 = s0;                                                    // 0x00634938: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063493c: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0x13d);                             // 0x00634940: lbu $v0, 0x13d($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00634944: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00634948: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063494c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00634950: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x00634954: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x00634958: ori $v1, $v1, 1
    goto label_0x634ec0;                                        // 0x0063495c: b 0x634ec0
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x00634960: sb $v1, 0x115($s0)
label_0x634964:
    v0 = *(uint8_t*)((s0) + 0x148);                             // 0x00634964: lbu $v0, 0x148($s0)
    if (v0 != 0) goto label_0x634a00;                           // 0x00634968: bnez $v0, 0x634a00
    /* nop */                                                   // 0x0063496c: nop 
    func_001afb80();  // 1afb80                                 // 0x00634970: jal 0x1afb80
    a0 = s0;                                                    // 0x00634974: move $a0, $s0
    v1 = 1;                                                     // 0x00634978: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x634a00;                          // 0x0063497c: bne $v0, $v1, 0x634a00
    /* nop */                                                   // 0x00634980: nop 
    a1 = *(uint8_t*)((s0) + 0x149);                             // 0x00634984: lbu $a1, 0x149($s0)
    v0 = 0x48 << 16;                                            // 0x00634988: lui $v0, 0x48
    v0 = 0x0047c8e8;  // v0 + -0x3718                           // 0x0063498c: addiu $v0, $v0, -0x3718
    a0 = a1 & 3;                                                // 0x00634990: andi $a0, $a1, 3
    v1 = a0 << 4;                                               // 0x00634994: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00634998: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0063499c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006349a0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006349a4: lw $v0, 0($v0)
    v0 = v0 & 0x20;                                             // 0x006349a8: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x634a00;                           // 0x006349ac: beqz $v0, 0x634a00
    /* nop */                                                   // 0x006349b0: nop 
    v0 = a1 << 4;                                               // 0x006349b4: sll $v0, $a1, 4
    v1 = 0x48 << 16;                                            // 0x006349b8: lui $v1, 0x48
    a0 = v0 + a1;                                               // 0x006349bc: addu $a0, $v0, $a1
    v1 = 0x0047c8e0;  // v1 + -0x3720                           // 0x006349c0: addiu $v1, $v1, -0x3720
    a1 = a0 << 8;                                               // 0x006349c4: sll $a1, $a0, 8
    v0 = 0x48 << 16;                                            // 0x006349c8: lui $v0, 0x48
    v0 = 0x0047c8f8;  // v0 + -0x3708                           // 0x006349cc: addiu $v0, $v0, -0x3708
    v1 = v1 + a1;                                               // 0x006349d0: addu $v1, $v1, $a1
    v0 = v0 + a1;                                               // 0x006349d4: addu $v0, $v0, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006349d8: lbu $v1, 0($v1)
    v0 = *(uint16_t*)(v0);                                      // 0x006349dc: lhu $v0, 0($v0)
    a0 = 0x25;                                                  // 0x006349e0: addiu $a0, $zero, 0x25
    a2 = 0;                                                     // 0x006349e4: move $a2, $zero
    v1 = v1 & 0xf;                                              // 0x006349e8: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x006349ec: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x006349f0: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x006349f4: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x006349f8: jal 0x34ecb0
    a1 = v0 & 0xffff;                                           // 0x006349fc: andi $a1, $v0, 0xffff
label_0x634a00:
    v0 = *(uint8_t*)((s0) + 0x143);                             // 0x00634a00: lbu $v0, 0x143($s0)
    v0 = v0 & 2;                                                // 0x00634a04: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x634a30;                           // 0x00634a08: beqz $v0, 0x634a30
    /* nop */                                                   // 0x00634a0c: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00634a10: lw $v1, 0xbb8($s0)
    v0 = 0x1000 << 16;                                          // 0x00634a14: lui $v0, 0x1000
    v0 = v1 & v0;                                               // 0x00634a18: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x634a30;                           // 0x00634a1c: bnez $v0, 0x634a30
    /* nop */                                                   // 0x00634a20: nop 
    a0 = s0;                                                    // 0x00634a24: move $a0, $s0
    func_00634220();  // 634220                                 // 0x00634a28: jal 0x634220
    a1 = 1;                                                     // 0x00634a2c: addiu $a1, $zero, 1
label_0x634a30:
    v0 = *(uint8_t*)((s0) + 0x143);                             // 0x00634a30: lbu $v0, 0x143($s0)
    v0 = v0 & 4;                                                // 0x00634a34: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x634a74;                           // 0x00634a38: beqz $v0, 0x634a74
    /* nop */                                                   // 0x00634a3c: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00634a40: lw $v1, 0xbb8($s0)
    v0 = 0x1000 << 16;                                          // 0x00634a44: lui $v0, 0x1000
    v0 = v1 & v0;                                               // 0x00634a48: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x634a74;                           // 0x00634a4c: bnez $v0, 0x634a74
    /* nop */                                                   // 0x00634a50: nop 
    a0 = s0;                                                    // 0x00634a54: move $a0, $s0
    func_005c5e00();  // 5c5e00                                 // 0x00634a58: jal 0x5c5e00
    a1 = 0x1a2;                                                 // 0x00634a5c: addiu $a1, $zero, 0x1a2
    if (v0 != 0) goto label_0x634a74;                           // 0x00634a60: bnez $v0, 0x634a74
    /* nop */                                                   // 0x00634a64: nop 
    a0 = s0;                                                    // 0x00634a68: move $a0, $s0
    func_00634220();  // 634220                                 // 0x00634a6c: jal 0x634220
    a1 = 2;                                                     // 0x00634a70: addiu $a1, $zero, 2
label_0x634a74:
    v0 = *(uint8_t*)((s0) + 0x151);                             // 0x00634a74: lbu $v0, 0x151($s0)
    v0 = v0 & 1;                                                // 0x00634a78: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x634a9c;                           // 0x00634a7c: beqz $v0, 0x634a9c
    /* nop */                                                   // 0x00634a80: nop 
    a0 = s0;                                                    // 0x00634a84: move $a0, $s0
    func_006340e0();  // 6340e0                                 // 0x00634a88: jal 0x6340e0
    a1 = 3;                                                     // 0x00634a8c: addiu $a1, $zero, 3
    a0 = s0;                                                    // 0x00634a90: move $a0, $s0
    func_0068fcb0();  // 68fcb0                                 // 0x00634a94: jal 0x68fcb0
    a1 = 1;                                                     // 0x00634a98: addiu $a1, $zero, 1
label_0x634a9c:
    v0 = *(uint8_t*)((s0) + 0x151);                             // 0x00634a9c: lbu $v0, 0x151($s0)
    v0 = v0 & 2;                                                // 0x00634aa0: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x634ac4;                           // 0x00634aa4: beqz $v0, 0x634ac4
    /* nop */                                                   // 0x00634aa8: nop 
    a0 = s0;                                                    // 0x00634aac: move $a0, $s0
    func_006340e0();  // 6340e0                                 // 0x00634ab0: jal 0x6340e0
    a1 = 2;                                                     // 0x00634ab4: addiu $a1, $zero, 2
    a0 = s0;                                                    // 0x00634ab8: move $a0, $s0
    func_0068fcb0();  // 68fcb0                                 // 0x00634abc: jal 0x68fcb0
    a1 = 2;                                                     // 0x00634ac0: addiu $a1, $zero, 2
label_0x634ac4:
    v0 = *(uint8_t*)((s0) + 0x151);                             // 0x00634ac4: lbu $v0, 0x151($s0)
    v0 = v0 & 4;                                                // 0x00634ac8: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x634aec;                           // 0x00634acc: beqz $v0, 0x634aec
    /* nop */                                                   // 0x00634ad0: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00634ad4: lw $v0, 0xbbc($s0)
    a0 = s0;                                                    // 0x00634ad8: move $a0, $s0
    a1 = 0;                                                     // 0x00634adc: move $a1, $zero
    v0 = v0 | 8;                                                // 0x00634ae0: ori $v0, $v0, 8
    func_0068fcb0();  // 68fcb0                                 // 0x00634ae4: jal 0x68fcb0
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00634ae8: sw $v0, 0xbbc($s0)
label_0x634aec:
    v0 = *(int32_t*)((s0) + 0x138);                             // 0x00634aec: lw $v0, 0x138($s0)
    if (v0 >= 0) goto label_0x634b04;                           // 0x00634af0: bgez $v0, 0x634b04
    /* nop */                                                   // 0x00634af4: nop 
    a0 = s0;                                                    // 0x00634af8: move $a0, $s0
    func_0068fcb0();  // 68fcb0                                 // 0x00634afc: jal 0x68fcb0
    a1 = 3;                                                     // 0x00634b00: addiu $a1, $zero, 3
label_0x634b04:
    *(uint8_t*)((s0) + 0xc74) = 0;                              // 0x00634b04: sb $zero, 0xc74($s0)
    a0 = s0;                                                    // 0x00634b08: move $a0, $s0
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x00634b0c: sb $zero, 0xab8($s0)
    func_001afb80();  // 1afb80                                 // 0x00634b10: jal 0x1afb80
    *(uint8_t*)((s0) + 0xad4) = 0;                              // 0x00634b14: sb $zero, 0xad4($s0)
    v1 = 1;                                                     // 0x00634b18: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x634b2c;                          // 0x00634b1c: bne $v0, $v1, 0x634b2c
    /* nop */                                                   // 0x00634b20: nop 
    func_005c8a10();  // 5c8a10                                 // 0x00634b24: jal 0x5c8a10
    /* nop */                                                   // 0x00634b28: nop 
label_0x634b2c:
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00634b2c: lbu $a0, 2($s0)
    if (a0 != 0) goto label_0x634ba8;                           // 0x00634b30: bnez $a0, 0x634ba8
    /* nop */                                                   // 0x00634b34: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00634b38: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x00634b3c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x634ba8;                          // 0x00634b40: bne $v1, $v0, 0x634ba8
    /* nop */                                                   // 0x00634b44: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00634b48: lbu $v1, 9($s0)
    v0 = 0x16;                                                  // 0x00634b4c: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x634ba8;                          // 0x00634b50: bne $v1, $v0, 0x634ba8
    /* nop */                                                   // 0x00634b54: nop 
    if (a0 != 0) goto label_0x634b6c;                           // 0x00634b58: bnez $a0, 0x634b6c
    /* nop */                                                   // 0x00634b5c: nop 
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x00634b60: lbu $v0, 3($s0)
    goto label_0x634b74;                                        // 0x00634b64: b 0x634b74
    a0 = v0 + 1;                                                // 0x00634b68: addiu $a0, $v0, 1
label_0x634b6c:
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x00634b6c: lhu $v0, 0xbc8($s0)
    a0 = v0 + 5;                                                // 0x00634b70: addiu $a0, $v0, 5
label_0x634b74:
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x00634b74: lbu $a2, 0xc8a($s0)
    v0 = 0x39 << 16;                                            // 0x00634b78: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x00634b7c: addiu $v0, $v0, 0x7b68
    v1 = a2 << 4;                                               // 0x00634b80: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x00634b84: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00634b88: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00634b8c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00634b90: lhu $v0, 0($v0)
    if (v0 == a0) goto label_0x634ba8;                          // 0x00634b94: beq $v0, $a0, 0x634ba8
    /* nop */                                                   // 0x00634b98: nop 
    a0 = s0;                                                    // 0x00634b9c: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x00634ba0: jal 0x65f360
    a1 = 2;                                                     // 0x00634ba4: addiu $a1, $zero, 2
label_0x634ba8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00634ba8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x634bf0;                           // 0x00634bac: bnez $v0, 0x634bf0
    /* nop */                                                   // 0x00634bb0: nop 
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00634bb4: lbu $v0, 8($s0)
    a1 = 1;                                                     // 0x00634bb8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x634bf0;                          // 0x00634bbc: bne $v0, $a1, 0x634bf0
    /* nop */                                                   // 0x00634bc0: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00634bc4: lbu $v1, 9($s0)
    v0 = 0x24;                                                  // 0x00634bc8: addiu $v0, $zero, 0x24
    if (v1 != v0) goto label_0x634bf0;                          // 0x00634bcc: bne $v1, $v0, 0x634bf0
    /* nop */                                                   // 0x00634bd0: nop 
    a2 = *(uint8_t*)((s0) + 0xc8f);                             // 0x00634bd4: lbu $a2, 0xc8f($s0)
    func_0065f360();  // 65f360                                 // 0x00634bd8: jal 0x65f360
    a0 = s0;                                                    // 0x00634bdc: move $a0, $s0
    a2 = *(uint8_t*)((s0) + 0xc8f);                             // 0x00634be0: lbu $a2, 0xc8f($s0)
    a0 = s0;                                                    // 0x00634be4: move $a0, $s0
    func_005c9670();  // 5c9670                                 // 0x00634be8: jal 0x5c9670
    a1 = 0;                                                     // 0x00634bec: move $a1, $zero
label_0x634bf0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00634bf0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x634c38;                           // 0x00634bf4: bnez $v0, 0x634c38
    a0 = s0;                                                    // 0x00634bf8: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00634bfc: lbu $v1, 8($s0)
    v0 = 2;                                                     // 0x00634c00: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x634c34;                          // 0x00634c04: bne $v1, $v0, 0x634c34
    /* nop */                                                   // 0x00634c08: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00634c0c: lbu $v1, 9($s0)
    v0 = 0xb;                                                   // 0x00634c10: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x634c34;                          // 0x00634c14: bne $v1, $v0, 0x634c34
    /* nop */                                                   // 0x00634c18: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00634c1c: lw $v1, 0xbb8($s0)
    v0 = 0x8000 << 16;                                          // 0x00634c20: lui $v0, 0x8000
    a0 = s0;                                                    // 0x00634c24: move $a0, $s0
    v0 = v1 | v0;                                               // 0x00634c28: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x00634c2c: jal 0x631c50
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00634c30: sw $v0, 0xbb8($s0)
label_0x634c34:
    a0 = s0;                                                    // 0x00634c34: move $a0, $s0
label_0x634c38:
    func_0063a420();  // 63a420                                 // 0x00634c38: jal 0x63a420
    /* nop */                                                   // 0x00634c3c: nop 
    func_0063aae0();  // 63aae0                                 // 0x00634c40: jal 0x63aae0
    a0 = s0;                                                    // 0x00634c44: move $a0, $s0
    func_0063e180();  // 63e180                                 // 0x00634c48: jal 0x63e180
    a0 = s0;                                                    // 0x00634c4c: move $a0, $s0
    a1 = *(uint16_t*)((s0) + 0x14e);                            // 0x00634c50: lhu $a1, 0x14e($s0)
    if (a1 == 0) goto label_0x634c6c;                           // 0x00634c54: beqz $a1, 0x634c6c
    a0 = 0xad;                                                  // 0x00634c58: addiu $a0, $zero, 0xad
    a0 = s0;                                                    // 0x00634c5c: move $a0, $s0
    func_00633950();  // 633950                                 // 0x00634c60: jal 0x633950
    a2 = 0;                                                     // 0x00634c64: move $a2, $zero
    a0 = 0xad;                                                  // 0x00634c68: addiu $a0, $zero, 0xad
label_0x634c6c:
    func_001b7a70();  // 1b7a70                                 // 0x00634c6c: jal 0x1b7a70
    /* nop */                                                   // 0x00634c70: nop 
    if (v0 != 0) goto label_0x634c9c;                           // 0x00634c74: bnez $v0, 0x634c9c
    a0 = s0;                                                    // 0x00634c78: move $a0, $s0
    func_001afb80();  // 1afb80                                 // 0x00634c7c: jal 0x1afb80
    a0 = s0;                                                    // 0x00634c80: move $a0, $s0
    v1 = 1;                                                     // 0x00634c84: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x634c98;                          // 0x00634c88: bne $v0, $v1, 0x634c98
    /* nop */                                                   // 0x00634c8c: nop 
    func_006bc0c0();  // 6bc0c0                                 // 0x00634c90: jal 0x6bc0c0
    /* nop */                                                   // 0x00634c94: nop 
label_0x634c98:
    a0 = s0;                                                    // 0x00634c98: move $a0, $s0
label_0x634c9c:
    func_0063ca10();  // 63ca10                                 // 0x00634c9c: jal 0x63ca10
    /* nop */                                                   // 0x00634ca0: nop 
    v1 = *(uint8_t*)((s0) + 0x13d);                             // 0x00634ca4: lbu $v1, 0x13d($s0)
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x00634ca8: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x634d48;                           // 0x00634cac: bnez $v0, 0x634d48
    /* nop */                                                   // 0x00634cb0: nop 
    func_001afb80();  // 1afb80                                 // 0x00634cb4: jal 0x1afb80
    a0 = s0;                                                    // 0x00634cb8: move $a0, $s0
    a0 = 1;                                                     // 0x00634cbc: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x634ce0;                          // 0x00634cc0: bne $v0, $a0, 0x634ce0
    /* nop */                                                   // 0x00634cc4: nop 
    v1 = *(uint8_t*)((s0) + 0x143);                             // 0x00634cc8: lbu $v1, 0x143($s0)
    v1 = v1 & 1;                                                // 0x00634ccc: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x634ce0;                           // 0x00634cd0: bnez $v1, 0x634ce0
    /* nop */                                                   // 0x00634cd4: nop 
    at = 0x39 << 16;                                            // 0x00634cd8: lui $at, 0x39
    g_0038ae14 = a0;  // Global at 0x0038ae14                   // 0x00634cdc: sb $a0, -0x51ec($at)
label_0x634ce0:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00634ce0: lw $a0, 0xbb8($s0)
    v1 = a0 & 0x2000;                                           // 0x00634ce4: andi $v1, $a0, 0x2000
    if (v1 != 0) goto label_0x634ec0;                           // 0x00634ce8: bnez $v1, 0x634ec0
    /* nop */                                                   // 0x00634cec: nop 
    v1 = a0 & 0x68;                                             // 0x00634cf0: andi $v1, $a0, 0x68
    if (v1 != 0) goto label_0x634ec0;                           // 0x00634cf4: bnez $v1, 0x634ec0
    /* nop */                                                   // 0x00634cf8: nop 
    func_00634500();  // 634500                                 // 0x00634cfc: jal 0x634500
    a0 = s0;                                                    // 0x00634d00: move $a0, $s0
    if (v0 != 0) goto label_0x634ec0;                           // 0x00634d04: bnez $v0, 0x634ec0
    /* nop */                                                   // 0x00634d08: nop 
    v0 = 5;                                                     // 0x00634d0c: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x00634d10: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00634d14: sb $v0, 8($s0)
    v0 = *(int8_t*)((s0) + 0x13d);                              // 0x00634d18: lb $v0, 0x13d($s0)
    v0 = v0 + -0x80;                                            // 0x00634d1c: addiu $v0, $v0, -0x80
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00634d20: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00634d24: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00634d28: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00634d2c: sb $zero, 0xb($s0)
    a0 = s0 + 0xb34;                                            // 0x00634d30: addiu $a0, $s0, 0xb34
    a1 = 0;                                                     // 0x00634d34: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00634d38: jal 0x107c70
    a2 = 0x18;                                                  // 0x00634d3c: addiu $a2, $zero, 0x18
    goto label_0x634e6c;                                        // 0x00634d40: b 0x634e6c
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00634d44: lbu $v0, 0x115($s0)
label_0x634d48:
    v0 = *(int32_t*)((s0) + 0x138);                             // 0x00634d48: lw $v0, 0x138($s0)
    if (v0 <= 0) goto label_0x634d84;                           // 0x00634d4c: blez $v0, 0x634d84
    s1 = *(int16_t*)((s0) + 0x540);                             // 0x00634d50: lh $s1, 0x540($s0)
    func_001afb80();  // 1afb80                                 // 0x00634d54: jal 0x1afb80
    a0 = s0;                                                    // 0x00634d58: move $a0, $s0
    v1 = 1;                                                     // 0x00634d5c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x634d74;                          // 0x00634d60: bne $v0, $v1, 0x634d74
    a0 = s0;                                                    // 0x00634d64: move $a0, $s0
    at = 0x39 << 16;                                            // 0x00634d68: lui $at, 0x39
    g_0038ae14 = v1;  // Global at 0x0038ae14                   // 0x00634d6c: sb $v1, -0x51ec($at)
    a0 = s0;                                                    // 0x00634d70: move $a0, $s0
label_0x634d74:
    func_006399e0();  // 6399e0                                 // 0x00634d74: jal 0x6399e0
    a1 = 3;                                                     // 0x00634d78: addiu $a1, $zero, 3
    goto label_0x634da0;                                        // 0x00634d7c: b 0x634da0
    a1 = *(int16_t*)((s0) + 0x138);                             // 0x00634d80: lh $a1, 0x138($s0)
label_0x634d84:
    v0 = 0xa;                                                   // 0x00634d84: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x634d9c;                          // 0x00634d88: beq $v1, $v0, 0x634d9c
    /* nop */                                                   // 0x00634d8c: nop 
    a0 = s0;                                                    // 0x00634d90: move $a0, $s0
    func_006399e0();  // 6399e0                                 // 0x00634d94: jal 0x6399e0
    a1 = 3;                                                     // 0x00634d98: addiu $a1, $zero, 3
label_0x634d9c:
    a1 = *(int16_t*)((s0) + 0x138);                             // 0x00634d9c: lh $a1, 0x138($s0)
label_0x634da0:
    a0 = s0;                                                    // 0x00634da0: move $a0, $s0
    func_00633860();  // 633860                                 // 0x00634da4: jal 0x633860
    a2 = 0;                                                     // 0x00634da8: move $a2, $zero
    if (v0 == 0) goto label_0x634e24;                           // 0x00634dac: beqz $v0, 0x634e24
    a0 = s0;                                                    // 0x00634db0: move $a0, $s0
    a0 = s0;                                                    // 0x00634db4: move $a0, $s0
    func_00634500();  // 634500                                 // 0x00634db8: jal 0x634500
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00634dbc: sh $zero, 0x540($s0)
    if (v0 != 0) goto label_0x634ec0;                           // 0x00634dc0: bnez $v0, 0x634ec0
    /* nop */                                                   // 0x00634dc4: nop 
    func_005a3a60();  // 5a3a60                                 // 0x00634dc8: jal 0x5a3a60
    a0 = s0;                                                    // 0x00634dcc: move $a0, $s0
    v0 = (int64_t)s1 << 0x30;                                   // 0x00634dd0: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00634dd4: dsra32 $v0, $v0, 0x10
    at = (v0 < 2) ? 1 : 0;                                      // 0x00634dd8: slti $at, $v0, 2
    if (at != 0) goto label_0x634df0;                           // 0x00634ddc: bnez $at, 0x634df0
    v0 = 3;                                                     // 0x00634de0: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x00634de4: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x00634de8: sh $v0, 0x540($s0)
    v0 = 3;                                                     // 0x00634dec: addiu $v0, $zero, 3
label_0x634df0:
    a0 = s0;                                                    // 0x00634df0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00634df4: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0x13d);                             // 0x00634df8: lbu $v0, 0x13d($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00634dfc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00634e00: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00634e04: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00634e08: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x00634e0c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00634e10: jal 0x65d140
    a1 = 5;                                                     // 0x00634e14: addiu $a1, $zero, 5
    goto label_0x634e68;                                        // 0x00634e18: b 0x634e68
    /* nop */                                                   // 0x00634e1c: nop 
    a0 = s0;                                                    // 0x00634e20: move $a0, $s0
label_0x634e24:
    func_00634500();  // 634500                                 // 0x00634e24: jal 0x634500
    /* nop */                                                   // 0x00634e28: nop 
    if (v0 != 0) goto label_0x634ec0;                           // 0x00634e2c: bnez $v0, 0x634ec0
    /* nop */                                                   // 0x00634e30: nop 
    func_005a3a60();  // 5a3a60                                 // 0x00634e34: jal 0x5a3a60
    a0 = s0;                                                    // 0x00634e38: move $a0, $s0
    v0 = 3;                                                     // 0x00634e3c: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x00634e40: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00634e44: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0x13d);                             // 0x00634e48: lbu $v0, 0x13d($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00634e4c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00634e50: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00634e54: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00634e58: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x00634e5c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00634e60: jal 0x65d140
    a1 = 5;                                                     // 0x00634e64: addiu $a1, $zero, 5
label_0x634e68:
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00634e68: lbu $v0, 0x115($s0)
label_0x634e6c:
    v0 = v0 | 1;                                                // 0x00634e6c: ori $v0, $v0, 1
    func_001afb50();  // 1afb50                                 // 0x00634e70: jal 0x1afb50
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00634e74: sb $v0, 0x115($s0)
    a0 = 1;                                                     // 0x00634e78: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x634ec0;                          // 0x00634e7c: bne $v0, $a0, 0x634ec0
    /* nop */                                                   // 0x00634e80: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00634e84: lbu $v1, 2($s0)
    if (v1 != a0) goto label_0x634ec0;                          // 0x00634e88: bne $v1, $a0, 0x634ec0
    /* nop */                                                   // 0x00634e8c: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00634e90: lw $v1, 0xbb8($s0)
    v0 = 8 << 16;                                               // 0x00634e94: lui $v0, 8
    a0 = s0;                                                    // 0x00634e98: move $a0, $s0
    a1 = 5;                                                     // 0x00634e9c: addiu $a1, $zero, 5
    v0 = v1 | v0;                                               // 0x00634ea0: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x00634ea4: jal 0x65d140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00634ea8: sw $v0, 0xbb8($s0)
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00634eac: lw $a0, 0xbb8($s0)
    v1 = 0xfff7 << 16;                                          // 0x00634eb0: lui $v1, 0xfff7
    v1 = 0xfff7ffff;  // v1 | 0xffff                            // 0x00634eb4: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x00634eb8: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00634ebc: sw $v1, 0xbb8($s0)
label_0x634ec0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00634ec0: ld $ra, 0x20($sp)
label_0x634ec4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00634ec4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00634ec8: lq $s0, 0($sp)
    return;                                                     // 0x00634ecc: jr $ra
    sp = sp + 0x30;                                             // 0x00634ed0: addiu $sp, $sp, 0x30
}