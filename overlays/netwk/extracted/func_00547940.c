void func_00547940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00547940: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00547944: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00547948: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054794c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00547950: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00547954: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00547958: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0054795c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00547960: sq $s0, 0($sp)
    s0 = a2 & 0xff;                                             // 0x00547964: andi $s0, $a2, 0xff
    v1 = s0 ^ 0;                                                // 0x00547968: xor $v1, $s0, $zero
    v0 = s0 ^ 2;                                                // 0x0054796c: xori $v0, $s0, 2
    v1 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x00547970: sltiu $v1, $v1, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00547974: sltiu $v0, $v0, 1
    v0 = v1 | v0;                                               // 0x00547978: or $v0, $v1, $v0
    if (v0 == 0) goto label_0x5479a0;                           // 0x0054797c: beqz $v0, 0x5479a0
    s1 = a1;                                                    // 0x00547980: move $s1, $a1
    v1 = 1 << 16;                                               // 0x00547984: lui $v1, 1
    v0 = 2 << 16;                                               // 0x00547988: lui $v0, 2
    a0 = 0x00010001;  // v1 | 1                                 // 0x0054798c: ori $a0, $v1, 1
    s5 = 0x00020002;  // v0 | 2                                 // 0x00547990: ori $s5, $v0, 2
    s4 = 0x52;                                                  // 0x00547994: addiu $s4, $zero, 0x52
    goto label_0x5479b8;                                        // 0x00547998: b 0x5479b8
    s3 = 0x51;                                                  // 0x0054799c: addiu $s3, $zero, 0x51
label_0x5479a0:
    v1 = 4 << 16;                                               // 0x005479a0: lui $v1, 4
    v0 = 8 << 16;                                               // 0x005479a4: lui $v0, 8
    a0 = 0x00040004;  // v1 | 4                                 // 0x005479a8: ori $a0, $v1, 4
    s5 = 0x00080008;  // v0 | 8                                 // 0x005479ac: ori $s5, $v0, 8
    s4 = 0x50;                                                  // 0x005479b0: addiu $s4, $zero, 0x50
    s3 = 0x4f;                                                  // 0x005479b4: addiu $s3, $zero, 0x4f
label_0x5479b8:
    func_00548290();  // 548290                                 // 0x005479b8: jal 0x548290
    /* nop */                                                   // 0x005479bc: nop 
    if (v0 != 0) goto label_0x5479dc;                           // 0x005479c0: bnez $v0, 0x5479dc
    at = (s0 < 2) ? 1 : 0;                                      // 0x005479c4: slti $at, $s0, 2
    at = 0x63 << 16;                                            // 0x005479c8: lui $at, 0x63
    v0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x005479cc: lbu $v0, -0x2756($at)
    if (v0 != s4) goto label_0x547a30;                          // 0x005479d0: bne $v0, $s4, 0x547a30
    a0 = s5;                                                    // 0x005479d4: move $a0, $s5
    at = (s0 < 2) ? 1 : 0;                                      // 0x005479d8: slti $at, $s0, 2
label_0x5479dc:
    if (at == 0) goto label_0x547a04;                           // 0x005479dc: beqz $at, 0x547a04
    /* nop */                                                   // 0x005479e0: nop 
    v0 = *(int16_t*)(s2);                                       // 0x005479e4: lh $v0, 0($s2)
    if (v0 != 0) goto label_0x5479f8;                           // 0x005479e8: bnez $v0, 0x5479f8
    /* nop */                                                   // 0x005479ec: nop 
    goto label_0x547a20;                                        // 0x005479f0: b 0x547a20
    *(uint16_t*)(s2) = s1;                                      // 0x005479f4: sh $s1, 0($s2)
label_0x5479f8:
    v0 = v0 + -1;                                               // 0x005479f8: addiu $v0, $v0, -1
    goto label_0x547a20;                                        // 0x005479fc: b 0x547a20
    *(uint16_t*)(s2) = v0;                                      // 0x00547a00: sh $v0, 0($s2)
label_0x547a04:
    v0 = *(int16_t*)(s2);                                       // 0x00547a04: lh $v0, 0($s2)
    if (v0 != 0) goto label_0x547a18;                           // 0x00547a08: bnez $v0, 0x547a18
    /* nop */                                                   // 0x00547a0c: nop 
    goto label_0x547aa4;                                        // 0x00547a10: b 0x547aa4
    v0 = 0;                                                     // 0x00547a14: move $v0, $zero
label_0x547a18:
    v0 = v0 + -1;                                               // 0x00547a18: addiu $v0, $v0, -1
    *(uint16_t*)(s2) = v0;                                      // 0x00547a1c: sh $v0, 0($s2)
label_0x547a20:
    func_001b8010();  // 1b8010                                 // 0x00547a20: jal 0x1b8010
    a0 = 0;                                                     // 0x00547a24: move $a0, $zero
    goto label_0x547aa4;                                        // 0x00547a28: b 0x547aa4
    v0 = 1;                                                     // 0x00547a2c: addiu $v0, $zero, 1
label_0x547a30:
    func_00548290();  // 548290                                 // 0x00547a30: jal 0x548290
    /* nop */                                                   // 0x00547a34: nop 
    if (v0 != 0) goto label_0x547a54;                           // 0x00547a38: bnez $v0, 0x547a54
    at = (s0 < 2) ? 1 : 0;                                      // 0x00547a3c: slti $at, $s0, 2
    at = 0x63 << 16;                                            // 0x00547a40: lui $at, 0x63
    v0 = g_0062d8aa;  // Global at 0x0062d8aa                   // 0x00547a44: lbu $v0, -0x2756($at)
    if (v0 != s3) goto label_0x547aa4;                          // 0x00547a48: bne $v0, $s3, 0x547aa4
    v0 = 0;                                                     // 0x00547a4c: move $v0, $zero
    at = (s0 < 2) ? 1 : 0;                                      // 0x00547a50: slti $at, $s0, 2
label_0x547a54:
    if (at == 0) goto label_0x547a7c;                           // 0x00547a54: beqz $at, 0x547a7c
    /* nop */                                                   // 0x00547a58: nop 
    v1 = *(int16_t*)(s2);                                       // 0x00547a5c: lh $v1, 0($s2)
    v0 = s1 & 0xffff;                                           // 0x00547a60: andi $v0, $s1, 0xffff
    if (v1 != v0) goto label_0x547a74;                          // 0x00547a64: bne $v1, $v0, 0x547a74
    v0 = v1 + 1;                                                // 0x00547a68: addiu $v0, $v1, 1
    goto label_0x547a98;                                        // 0x00547a6c: b 0x547a98
    *(uint16_t*)(s2) = 0;                                       // 0x00547a70: sh $zero, 0($s2)
label_0x547a74:
    goto label_0x547a98;                                        // 0x00547a74: b 0x547a98
    *(uint16_t*)(s2) = v0;                                      // 0x00547a78: sh $v0, 0($s2)
label_0x547a7c:
    v1 = *(int16_t*)(s2);                                       // 0x00547a7c: lh $v1, 0($s2)
    v0 = s1 & 0xffff;                                           // 0x00547a80: andi $v0, $s1, 0xffff
    if (v1 != v0) goto label_0x547a94;                          // 0x00547a84: bne $v1, $v0, 0x547a94
    v0 = v1 + 1;                                                // 0x00547a88: addiu $v0, $v1, 1
    goto label_0x547aa4;                                        // 0x00547a8c: b 0x547aa4
    v0 = 0;                                                     // 0x00547a90: move $v0, $zero
label_0x547a94:
    *(uint16_t*)(s2) = v0;                                      // 0x00547a94: sh $v0, 0($s2)
label_0x547a98:
    func_001b8010();  // 1b8010                                 // 0x00547a98: jal 0x1b8010
    a0 = 0;                                                     // 0x00547a9c: move $a0, $zero
    v0 = 1;                                                     // 0x00547aa0: addiu $v0, $zero, 1
label_0x547aa4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00547aa4: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00547aa8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00547aac: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00547ab0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00547ab4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00547ab8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547abc: lq $s0, 0($sp)
    return;                                                     // 0x00547ac0: jr $ra
    sp = sp + 0x70;                                             // 0x00547ac4: addiu $sp, $sp, 0x70
}