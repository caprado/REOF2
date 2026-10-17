void func_0055c910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055c910: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055c914: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055c918: sq $s1, 0x10($sp)
    s1 = 0x64 << 16;                                            // 0x0055c91c: lui $s1, 0x64
    *(vec128_t*)(sp) = s0;                                      // 0x0055c920: sq $s0, 0($sp)
    s1 = 0x00638b44;  // s1 + -0x74bc                           // 0x0055c924: addiu $s1, $s1, -0x74bc
    v1 = g_00638b64;  // Global at 0x00638b64                   // 0x0055c928: lbu $v1, 0x20($s1)
    if (v1 == 0) goto label_0x55cc3c;                           // 0x0055c92c: beqz $v1, 0x55cc3c
    /* nop */                                                   // 0x0055c930: nop 
    a1 = g_00638b65;  // Global at 0x00638b65                   // 0x0055c934: lbu $a1, 0x21($s1)
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x0055c938: sltiu $at, $a1, 7
    if (at == 0) goto label_0x55cc3c;                           // 0x0055c93c: beqz $at, 0x55cc3c
    a0 = 0x5f << 16;                                            // 0x0055c940: lui $a0, 0x5f
    v1 = a1 << 2;                                               // 0x0055c944: sll $v1, $a1, 2
    a0 = 0x005f1770;  // a0 + 0x1770                            // 0x0055c948: addiu $a0, $a0, 0x1770
    v1 = v1 + a0;                                               // 0x0055c94c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0055c950: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0055c954: jr $v1
    /* nop */                                                   // 0x0055c958: nop 
label_0x55c95c:
    v1 = a1 + 1;                                                // 0x0055c95c: addiu $v1, $a1, 1
    v0 = 1;                                                     // 0x0055c960: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055c964: sb $v1, 0x21($s1)
    a0 = 0;                                                     // 0x0055c968: move $a0, $zero
    *(uint32_t*)((s1) + 8) = v0;                                // 0x0055c96c: sw $v0, 8($s1)
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x0055c970: sw $v0, 0xc($s1)
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055c974: sb $zero, 0x22($s1)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055c978: lw $v1, 0x18($s1)
    *(uint8_t*)((s1) + 0x23) = 0;                               // 0x0055c97c: sb $zero, 0x23($s1)
label_0x55c980:
    v0 = v1 & 1;                                                // 0x0055c980: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x55c998;                           // 0x0055c984: beqz $v0, 0x55c998
    /* nop */                                                   // 0x0055c988: nop 
    v0 = *(uint8_t*)((s1) + 0x23);                              // 0x0055c98c: lbu $v0, 0x23($s1)
    v0 = v0 + 1;                                                // 0x0055c990: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0x23) = v0;                              // 0x0055c994: sb $v0, 0x23($s1)
label_0x55c998:
    a0 = a0 + 1;                                                // 0x0055c998: addiu $a0, $a0, 1
    v0 = (a0 < 0x20) ? 1 : 0;                                   // 0x0055c99c: slti $v0, $a0, 0x20
    if (v0 != 0) goto label_0x55c980;                           // 0x0055c9a0: bnez $v0, 0x55c980
    v1 = v1 >> 1;                                               // 0x0055c9a4: sra $v1, $v1, 1
    at = 0x64 << 16;                                            // 0x0055c9a8: lui $at, 0x64
    a0 = 0x64 << 16;                                            // 0x0055c9ac: lui $a0, 0x64
    g_00638cf2 = 0;  // Global at 0x00638cf2                    // 0x0055c9b0: sh $zero, -0x730e($at)
    a0 = 0x0063d348;  // a0 + -0x2cb8                           // 0x0055c9b4: addiu $a0, $a0, -0x2cb8
    at = 0x64 << 16;                                            // 0x0055c9b8: lui $at, 0x64
    a1 = 0;                                                     // 0x0055c9bc: move $a1, $zero
    a2 = 0x14dc;                                                // 0x0055c9c0: addiu $a2, $zero, 0x14dc
    func_00107c70();  // 107c70                                 // 0x0055c9c4: jal 0x107c70
    g_0063c54e = 0;  // Global at 0x0063c54e                    // 0x0055c9c8: sh $zero, -0x3ab2($at)
    a0 = 0x56 << 16;                                            // 0x0055c9cc: lui $a0, 0x56
    func_00559a50();  // 559a50                                 // 0x0055c9d0: jal 0x559a50
    a0 = 0x0055c870;  // a0 + -0x3790                           // 0x0055c9d4: addiu $a0, $a0, -0x3790
    goto label_0x55cc40;                                        // 0x0055c9d8: b 0x55cc40
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055c9dc: ld $ra, 0x20($sp)
label_0x55c9e0:
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x0055c9e0: lbu $a0, 0x22($s1)
    v1 = 1;                                                     // 0x0055c9e4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55ca3c;                          // 0x0055c9e8: bne $a0, $v1, 0x55ca3c
    v1 = 2;                                                     // 0x0055c9ec: addiu $v1, $zero, 2
    v0 = a1 + 1;                                                // 0x0055c9f0: addiu $v0, $a1, 1
    at = 0x64 << 16;                                            // 0x0055c9f4: lui $at, 0x64
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055c9f8: sb $v0, 0x21($s1)
    v1 = 2;                                                     // 0x0055c9fc: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055ca00: sb $zero, 0x22($s1)
    v0 = 0xa;                                                   // 0x0055ca04: addiu $v0, $zero, 0xa
    a2 = *(uint8_t*)((s1) + 0x23);                              // 0x0055ca08: lbu $a2, 0x23($s1)
    a0 = g_0063c54e;  // Global at 0x0063c54e                   // 0x0055ca0c: lhu $a0, -0x3ab2($at)
    *(uint8_t*)((sp) + 0x38) = v1;                              // 0x0055ca10: sb $v1, 0x38($sp)
    v1 = lo = (uint64_t)a0 * a2; hi = high32;                   // 0x0055ca14: mult $v1, $a0, $a2
    at = 0x64 << 16;                                            // 0x0055ca18: lui $at, 0x64
    *(uint8_t*)((sp) + 0x39) = v0;                              // 0x0055ca1c: sb $v0, 0x39($sp)
    g_00638cf2 = v1;  // Global at 0x00638cf2                   // 0x0055ca20: sh $v1, -0x730e($at)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055ca24: ld $a0, 0x38($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055ca28: lw $v0, 4($s1)
    /* call function at address in v0 */                        // 0x0055ca2c: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055ca30: addiu $a1, $sp, 0x38
    goto label_0x55cc3c;                                        // 0x0055ca34: b 0x55cc3c
    /* nop */                                                   // 0x0055ca38: nop 
label_0x55ca3c:
    if (a0 != v1) goto label_0x55cc3c;                          // 0x0055ca3c: bne $a0, $v1, 0x55cc3c
    /* nop */                                                   // 0x0055ca40: nop 
    v1 = 6;                                                     // 0x0055ca44: addiu $v1, $zero, 6
    goto label_0x55cc3c;                                        // 0x0055ca48: b 0x55cc3c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055ca4c: sb $v1, 0x21($s1)
label_0x55ca50:
    v1 = a1 + 1;                                                // 0x0055ca50: addiu $v1, $a1, 1
    at = 0x64 << 16;                                            // 0x0055ca54: lui $at, 0x64
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055ca58: sb $v1, 0x21($s1)
    *(uint8_t*)((s1) + 0x22) = 0;                               // 0x0055ca5c: sb $zero, 0x22($s1)
    v1 = g_0063c54e;  // Global at 0x0063c54e                   // 0x0055ca60: lhu $v1, -0x3ab2($at)
    if (v1 != 0) goto label_0x55cc3c;                           // 0x0055ca64: bnez $v1, 0x55cc3c
    v1 = 5;                                                     // 0x0055ca68: addiu $v1, $zero, 5
    goto label_0x55cc3c;                                        // 0x0055ca6c: b 0x55cc3c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055ca70: sb $v1, 0x21($s1)
label_0x55ca74:
    v1 = *(uint8_t*)((s1) + 0x22);                              // 0x0055ca74: lbu $v1, 0x22($s1)
    v0 = 2;                                                     // 0x0055ca78: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x55ca94;                          // 0x0055ca7c: bne $v1, $v0, 0x55ca94
    v0 = 6;                                                     // 0x0055ca80: addiu $v0, $zero, 6
    func_00557970();  // 557970                                 // 0x0055ca84: jal 0x557970
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055ca88: sb $v0, 0x21($s1)
    goto label_0x55cc3c;                                        // 0x0055ca8c: b 0x55cc3c
    /* nop */                                                   // 0x0055ca90: nop 
label_0x55ca94:
    func_00557c30();  // 557c30                                 // 0x0055ca94: jal 0x557c30
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x0055ca98: lw $s0, 0xc($s1)
    v1 = *(uint8_t*)((s1) + 0x23);                              // 0x0055ca9c: lbu $v1, 0x23($s1)
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x0055caa0: slt $v1, $v0, $v1
    if (v1 != 0) goto label_0x55cc3c;                           // 0x0055caa4: bnez $v1, 0x55cc3c
    /* nop */                                                   // 0x0055caa8: nop 
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055caac: lw $v1, 0x18($s1)
    v1 = v1 & 1;                                                // 0x0055cab0: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x55cac8;                           // 0x0055cab4: beqz $v1, 0x55cac8
    a1 = 0x56 << 16;                                            // 0x0055cab8: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055cabc: andi $a0, $s0, 0xffff
    func_00559c90();  // 559c90                                 // 0x0055cac0: jal 0x559c90
    a1 = 0x0055c8b0;  // a1 + -0x3750                           // 0x0055cac4: addiu $a1, $a1, -0x3750
label_0x55cac8:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cac8: lw $v1, 0x18($s1)
    v1 = v1 & 2;                                                // 0x0055cacc: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x55cae4;                           // 0x0055cad0: beqz $v1, 0x55cae4
    a1 = 0x56 << 16;                                            // 0x0055cad4: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055cad8: andi $a0, $s0, 0xffff
    func_00559df0();  // 559df0                                 // 0x0055cadc: jal 0x559df0
    a1 = 0x0055c8b0;  // a1 + -0x3750                           // 0x0055cae0: addiu $a1, $a1, -0x3750
label_0x55cae4:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cae4: lw $v1, 0x18($s1)
    v1 = v1 & 4;                                                // 0x0055cae8: andi $v1, $v1, 4
    if (v1 == 0) goto label_0x55cb00;                           // 0x0055caec: beqz $v1, 0x55cb00
    a1 = 0x56 << 16;                                            // 0x0055caf0: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055caf4: andi $a0, $s0, 0xffff
    func_00559b20();  // 559b20                                 // 0x0055caf8: jal 0x559b20
    a1 = 0x0055c8b0;  // a1 + -0x3750                           // 0x0055cafc: addiu $a1, $a1, -0x3750
label_0x55cb00:
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x0055cb00: lw $v1, 0x18($s1)
    v1 = v1 & 8;                                                // 0x0055cb04: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x55cb1c;                           // 0x0055cb08: beqz $v1, 0x55cb1c
    a1 = 0x56 << 16;                                            // 0x0055cb0c: lui $a1, 0x56
    a0 = s0 & 0xffff;                                           // 0x0055cb10: andi $a0, $s0, 0xffff
    func_00559f30();  // 559f30                                 // 0x0055cb14: jal 0x559f30
    a1 = 0x0055c8b0;  // a1 + -0x3750                           // 0x0055cb18: addiu $a1, $a1, -0x3750
label_0x55cb1c:
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x0055cb1c: lw $v1, 0xc($s1)
    at = 0x64 << 16;                                            // 0x0055cb20: lui $at, 0x64
    a0 = s0 + 1;                                                // 0x0055cb24: addiu $a0, $s0, 1
    v1 = v1 + 1;                                                // 0x0055cb28: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x0055cb2c: sw $v1, 0xc($s1)
    v1 = g_0063c54e;  // Global at 0x0063c54e                   // 0x0055cb30: lhu $v1, -0x3ab2($at)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0055cb34: slt $at, $v1, $a0
    if (at != 0) goto label_0x55cb48;                           // 0x0055cb38: bnez $at, 0x55cb48
    at = (a0 < 0x10) ? 1 : 0;                                   // 0x0055cb3c: slti $at, $a0, 0x10
    if (at != 0) goto label_0x55cc3c;                           // 0x0055cb40: bnez $at, 0x55cc3c
    /* nop */                                                   // 0x0055cb44: nop 
label_0x55cb48:
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055cb48: lbu $v1, 0x21($s1)
    v1 = v1 + 1;                                                // 0x0055cb4c: addiu $v1, $v1, 1
    goto label_0x55cc3c;                                        // 0x0055cb50: b 0x55cc3c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055cb54: sb $v1, 0x21($s1)
label_0x55cb58:
    at = 0x64 << 16;                                            // 0x0055cb58: lui $at, 0x64
    a0 = 0x63 << 16;                                            // 0x0055cb5c: lui $a0, 0x63
    t1 = g_0063c54e;  // Global at 0x0063c54e                   // 0x0055cb60: lhu $t1, -0x3ab2($at)
    a2 = 1;                                                     // 0x0055cb64: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0055cb68: move $a3, $zero
    t2 = 0;                                                     // 0x0055cb6c: move $t2, $zero
    a1 = 0x164;                                                 // 0x0055cb70: addiu $a1, $zero, 0x164
    goto label_0x55cbb0;                                        // 0x0055cb74: b 0x55cbb0
    a0 = 0x00637cc0;  // a0 + 0x7cc0                            // 0x0055cb78: addiu $a0, $a0, 0x7cc0
label_0x55cb7c:
    a3 = a3 + 1;                                                // 0x0055cb7c: addiu $a3, $a3, 1
    at = (t1 < a3) ? 1 : 0;                                     // 0x0055cb80: slt $at, $t1, $a3
    if (at != 0) goto label_0x55cbbc;                           // 0x0055cb84: bnez $at, 0x55cbbc
    v1 = lo = (uint64_t)a3 * a1; hi = high32;                   // 0x0055cb88: mult $v1, $a3, $a1
    t0 = *(int32_t*)((s1) + 0x18);                              // 0x0055cb8c: lw $t0, 0x18($s1)
    v1 = a0 + v1;                                               // 0x0055cb90: addu $v1, $a0, $v1
    v1 = *(int32_t*)((v1) + 0x5524);                            // 0x0055cb94: lw $v1, 0x5524($v1)
    v1 = t0 & v1;                                               // 0x0055cb98: and $v1, $t0, $v1
    if (t0 == v1) goto label_0x55cbac;                          // 0x0055cb9c: beq $t0, $v1, 0x55cbac
    /* nop */                                                   // 0x0055cba0: nop 
    goto label_0x55cbbc;                                        // 0x0055cba4: b 0x55cbbc
    a2 = 0;                                                     // 0x0055cba8: move $a2, $zero
label_0x55cbac:
    t2 = t2 + 1;                                                // 0x0055cbac: addiu $t2, $t2, 1
label_0x55cbb0:
    v1 = (t2 < 0xf) ? 1 : 0;                                    // 0x0055cbb0: slti $v1, $t2, 0xf
    if (v1 != 0) goto label_0x55cb7c;                           // 0x0055cbb4: bnez $v1, 0x55cb7c
    /* nop */                                                   // 0x0055cbb8: nop 
label_0x55cbbc:
    a0 = *(uint8_t*)((s1) + 0x22);                              // 0x0055cbbc: lbu $a0, 0x22($s1)
    v1 = 2;                                                     // 0x0055cbc0: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x55cbe0;                          // 0x0055cbc4: bne $a0, $v1, 0x55cbe0
    /* nop */                                                   // 0x0055cbc8: nop 
    v0 = 6;                                                     // 0x0055cbcc: addiu $v0, $zero, 6
    func_00557970();  // 557970                                 // 0x0055cbd0: jal 0x557970
    *(uint8_t*)((s1) + 0x21) = v0;                              // 0x0055cbd4: sb $v0, 0x21($s1)
    goto label_0x55cc3c;                                        // 0x0055cbd8: b 0x55cc3c
    /* nop */                                                   // 0x0055cbdc: nop 
label_0x55cbe0:
    if (a2 == 0) goto label_0x55cc3c;                           // 0x0055cbe0: beqz $a2, 0x55cc3c
    /* nop */                                                   // 0x0055cbe4: nop 
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x0055cbe8: lbu $v1, 0x21($s1)
    v1 = v1 + 1;                                                // 0x0055cbec: addiu $v1, $v1, 1
    goto label_0x55cc3c;                                        // 0x0055cbf0: b 0x55cc3c
    *(uint8_t*)((s1) + 0x21) = v1;                              // 0x0055cbf4: sb $v1, 0x21($s1)
label_0x55cbf8:
    *(uint8_t*)((sp) + 0x38) = 0;                               // 0x0055cbf8: sb $zero, 0x38($sp)
    *(uint8_t*)((s1) + 0x20) = 0;                               // 0x0055cbfc: sb $zero, 0x20($s1)
    *(uint8_t*)((s1) + 0x21) = 0;                               // 0x0055cc00: sb $zero, 0x21($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055cc04: lw $v0, 4($s1)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055cc08: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x0055cc0c: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055cc10: addiu $a1, $sp, 0x38
    goto label_0x55cc3c;                                        // 0x0055cc14: b 0x55cc3c
    /* nop */                                                   // 0x0055cc18: nop 
label_0x55cc1c:
    v0 = -1;                                                    // 0x0055cc1c: addiu $v0, $zero, -1
    *(uint8_t*)((sp) + 0x38) = v0;                              // 0x0055cc20: sb $v0, 0x38($sp)
    *(uint8_t*)((s1) + 0x20) = 0;                               // 0x0055cc24: sb $zero, 0x20($s1)
    *(uint8_t*)((s1) + 0x21) = 0;                               // 0x0055cc28: sb $zero, 0x21($s1)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0055cc2c: lw $v0, 4($s1)
    a0 = *(int64_t*)((sp) + 0x38);                              // 0x0055cc30: ld $a0, 0x38($sp)
    /* call function at address in v0 */                        // 0x0055cc34: jalr $v0
    a1 = sp + 0x38;                                             // 0x0055cc38: addiu $a1, $sp, 0x38
label_0x55cc3c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055cc3c: ld $ra, 0x20($sp)
label_0x55cc40:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055cc40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055cc44: lq $s0, 0($sp)
    return;                                                     // 0x0055cc48: jr $ra
    sp = sp + 0x40;                                             // 0x0055cc4c: addiu $sp, $sp, 0x40
}