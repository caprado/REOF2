void func_00548900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00548900: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00548904: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00548908: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054890c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x10);                              // 0x00548910: lw $s0, 0x10($a0)
    v1 = *(int8_t*)((s0) + 0x42c);                              // 0x00548914: lb $v1, 0x42c($s0)
    if (v1 != 0) goto label_0x548930;                           // 0x00548918: bnez $v1, 0x548930
    s1 = a0;                                                    // 0x0054891c: move $s1, $a0
    func_00549300();  // 549300                                 // 0x00548920: jal 0x549300
    /* nop */                                                   // 0x00548924: nop 
    goto label_0x548af0;                                        // 0x00548928: b 0x548af0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054892c: ld $ra, 0x20($sp)
label_0x548930:
    a3 = *(int8_t*)((s1) + 4);                                  // 0x00548930: lb $a3, 4($s1)
    a1 = 0xb;                                                   // 0x00548934: addiu $a1, $zero, 0xb
    if (a3 == a1) goto label_0x548ae8;                          // 0x00548938: beq $a3, $a1, 0x548ae8
    v1 = 4;                                                     // 0x0054893c: addiu $v1, $zero, 4
    a2 = 0xa;                                                   // 0x00548940: addiu $a2, $zero, 0xa
    if (a3 == a2) goto label_0x548ab8;                          // 0x00548944: beq $a3, $a2, 0x548ab8
    v1 = 4;                                                     // 0x00548948: addiu $v1, $zero, 4
    if (a3 == v1) goto label_0x548aa8;                          // 0x0054894c: beq $a3, $v1, 0x548aa8
    /* nop */                                                   // 0x00548950: nop 
    v1 = 3;                                                     // 0x00548954: addiu $v1, $zero, 3
    if (a3 == v1) goto label_0x548a74;                          // 0x00548958: beq $a3, $v1, 0x548a74
    v1 = 2;                                                     // 0x0054895c: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x5489d0;                          // 0x00548960: beq $a3, $v1, 0x5489d0
    a1 = 1;                                                     // 0x00548964: addiu $a1, $zero, 1
    if (a3 == a1) goto label_0x548988;                          // 0x00548968: beq $a3, $a1, 0x548988
    v1 = a3 + 1;                                                // 0x0054896c: addiu $v1, $a3, 1
    if (a3 == 0) goto label_0x548980;                           // 0x00548970: beqz $a3, 0x548980
    v1 = a3 + 1;                                                // 0x00548974: addiu $v1, $a3, 1
    goto label_0x548aec;                                        // 0x00548978: b 0x548aec
    /* nop */                                                   // 0x0054897c: nop 
label_0x548980:
    goto label_0x548aec;                                        // 0x00548980: b 0x548aec
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00548984: sb $v1, 4($s1)
label_0x548988:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00548988: sb $v1, 4($s1)
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0054898c: lbu $v1, 2($s1)
    if (v1 == 0) goto label_0x5489c8;                           // 0x00548990: beqz $v1, 0x5489c8
    /* nop */                                                   // 0x00548994: nop 
    *(uint8_t*)((s1) + 4) = a2;                                 // 0x00548998: sb $a2, 4($s1)
    v1 = 0x5d << 16;                                            // 0x0054899c: lui $v1, 0x5d
    a0 = 0x60;                                                  // 0x005489a0: addiu $a0, $zero, 0x60
    *(uint8_t*)((s1) + 1) = a1;                                 // 0x005489a4: sb $a1, 1($s1)
    *(uint16_t*)((s1) + 0x26) = a0;                             // 0x005489a8: sh $a0, 0x26($s1)
    v1 = 0x005d4400;  // v1 + 0x4400                            // 0x005489ac: addiu $v1, $v1, 0x4400
    a0 = *(int8_t*)((s0) + 0x42f);                              // 0x005489b0: lb $a0, 0x42f($s0)
    a0 = a0 << 1;                                               // 0x005489b4: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005489b8: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x005489bc: lh $v1, 0($v1)
    goto label_0x548aec;                                        // 0x005489c0: b 0x548aec
    *(uint16_t*)((s1) + 0x28) = v1;                             // 0x005489c4: sh $v1, 0x28($s1)
label_0x5489c8:
    goto label_0x548aec;                                        // 0x005489c8: b 0x548aec
    *(uint8_t*)((s1) + 1) = a1;                                 // 0x005489cc: sb $a1, 1($s1)
label_0x5489d0:
    func_00548c70();  // 548c70                                 // 0x005489d0: jal 0x548c70
    a0 = *(uint8_t*)((s0) + 0x42f);                             // 0x005489d4: lbu $a0, 0x42f($s0)
    func_00548c20();  // 548c20                                 // 0x005489d8: jal 0x548c20
    /* nop */                                                   // 0x005489dc: nop 
    v0 = *(uint8_t*)(v0);                                       // 0x005489e0: lbu $v0, 0($v0)
    a0 = s0 + 0x42f;                                            // 0x005489e4: addiu $a0, $s0, 0x42f
    a2 = 2;                                                     // 0x005489e8: addiu $a2, $zero, 2
    v0 = v0 + -1;                                               // 0x005489ec: addiu $v0, $v0, -1
    func_005477b0();  // 5477b0                                 // 0x005489f0: jal 0x5477b0
    a1 = v0 & 0xff;                                             // 0x005489f4: andi $a1, $v0, 0xff
    if (v0 != 0) goto label_0x548aec;                           // 0x005489f8: bnez $v0, 0x548aec
    a0 = 0x20;                                                  // 0x005489fc: addiu $a0, $zero, 0x20
    func_00548290();  // 548290                                 // 0x00548a00: jal 0x548290
    /* nop */                                                   // 0x00548a04: nop 
    if (v0 == 0) goto label_0x548a2c;                           // 0x00548a08: beqz $v0, 0x548a2c
    a0 = 0x10;                                                  // 0x00548a0c: addiu $a0, $zero, 0x10
    v0 = *(int8_t*)((s1) + 4);                                  // 0x00548a10: lb $v0, 4($s1)
    a0 = 1;                                                     // 0x00548a14: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x00548a18: addiu $v0, $v0, 1
    func_001b8010();  // 1b8010                                 // 0x00548a1c: jal 0x1b8010
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x00548a20: sb $v0, 4($s1)
    goto label_0x548aec;                                        // 0x00548a24: b 0x548aec
    /* nop */                                                   // 0x00548a28: nop 
label_0x548a2c:
    func_00548290();  // 548290                                 // 0x00548a2c: jal 0x548290
    /* nop */                                                   // 0x00548a30: nop 
    if (v0 != 0) goto label_0x548a4c;                           // 0x00548a34: bnez $v0, 0x548a4c
    a0 = 0 | 0x8000;                                            // 0x00548a38: ori $a0, $zero, 0x8000
    func_00548290();  // 548290                                 // 0x00548a3c: jal 0x548290
    /* nop */                                                   // 0x00548a40: nop 
    if (v0 == 0) goto label_0x548aec;                           // 0x00548a44: beqz $v0, 0x548aec
    /* nop */                                                   // 0x00548a48: nop 
label_0x548a4c:
    v0 = 1;                                                     // 0x00548a4c: addiu $v0, $zero, 1
    v1 = 4;                                                     // 0x00548a50: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x438) = v0;                             // 0x00548a54: sb $v0, 0x438($s0)
    a0 = 2;                                                     // 0x00548a58: addiu $a0, $zero, 2
    v0 = 7;                                                     // 0x00548a5c: addiu $v0, $zero, 7
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00548a60: sb $v1, 4($s1)
    func_001b8010();  // 1b8010                                 // 0x00548a64: jal 0x1b8010
    *(uint8_t*)((s0) + 0x42d) = v0;                             // 0x00548a68: sb $v0, 0x42d($s0)
    goto label_0x548aec;                                        // 0x00548a6c: b 0x548aec
    /* nop */                                                   // 0x00548a70: nop 
label_0x548a74:
    func_00548c70();  // 548c70                                 // 0x00548a74: jal 0x548c70
    a0 = *(uint8_t*)((s0) + 0x42f);                             // 0x00548a78: lbu $a0, 0x42f($s0)
    v0 = 1;                                                     // 0x00548a7c: addiu $v0, $zero, 1
    func_00548c20();  // 548c20                                 // 0x00548a80: jal 0x548c20
    *(uint8_t*)((s0) + 0x438) = v0;                             // 0x00548a84: sb $v0, 0x438($s0)
    v1 = *(int8_t*)((s0) + 0x42f);                              // 0x00548a88: lb $v1, 0x42f($s0)
    v1 = v1 + v0;                                               // 0x00548a8c: addu $v1, $v1, $v0
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x00548a90: lbu $v1, 1($v1)
    *(uint8_t*)((s0) + 0x42d) = v1;                             // 0x00548a94: sb $v1, 0x42d($s0)
    v1 = *(int8_t*)((s1) + 4);                                  // 0x00548a98: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x00548a9c: addiu $v1, $v1, 1
    goto label_0x548aec;                                        // 0x00548aa0: b 0x548aec
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00548aa4: sb $v1, 4($s1)
label_0x548aa8:
    func_00549300();  // 549300                                 // 0x00548aa8: jal 0x549300
    /* nop */                                                   // 0x00548aac: nop 
    goto label_0x548aec;                                        // 0x00548ab0: b 0x548aec
    /* nop */                                                   // 0x00548ab4: nop 
label_0x548ab8:
    a0 = *(int8_t*)((s0) + 0x42f);                              // 0x00548ab8: lb $a0, 0x42f($s0)
    v1 = 0x5d << 16;                                            // 0x00548abc: lui $v1, 0x5d
    v1 = 0x005d4400;  // v1 + 0x4400                            // 0x00548ac0: addiu $v1, $v1, 0x4400
    a0 = a0 << 1;                                               // 0x00548ac4: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x00548ac8: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x00548acc: lh $v1, 0($v1)
    *(uint16_t*)((s1) + 0x28) = v1;                             // 0x00548ad0: sh $v1, 0x28($s1)
    v1 = *(int8_t*)((s0) + 0x438);                              // 0x00548ad4: lb $v1, 0x438($s0)
    if (v1 == 0) goto label_0x548aec;                           // 0x00548ad8: beqz $v1, 0x548aec
    /* nop */                                                   // 0x00548adc: nop 
    goto label_0x548aec;                                        // 0x00548ae0: b 0x548aec
    *(uint8_t*)((s1) + 4) = a1;                                 // 0x00548ae4: sb $a1, 4($s1)
label_0x548ae8:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00548ae8: sb $v1, 4($s1)
label_0x548aec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00548aec: ld $ra, 0x20($sp)
label_0x548af0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00548af0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548af4: lq $s0, 0($sp)
    return;                                                     // 0x00548af8: jr $ra
    sp = sp + 0x30;                                             // 0x00548afc: addiu $sp, $sp, 0x30
}