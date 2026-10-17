void func_00633950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00633950: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x00633954: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00633958: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063395c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00633960: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00633964: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00633968: lbu $v1, 2($a0)
    if (v1 == v0) goto label_0x63399c;                          // 0x0063396c: beq $v1, $v0, 0x63399c
    s0 = a1;                                                    // 0x00633970: move $s0, $a1
    if (v1 == 0) goto label_0x633984;                           // 0x00633974: beqz $v1, 0x633984
    at = 0x49 << 16;                                            // 0x00633978: lui $at, 0x49
    goto label_0x6339a8;                                        // 0x0063397c: b 0x6339a8
    v1 = (int64_t)a2 << 0x38;                                   // 0x00633980: dsll32 $v1, $a2, 0x18
label_0x633984:
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00633984: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00633988: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x6339a4;                          // 0x0063398c: beq $v1, $v0, 0x6339a4
    v0 = 0;                                                     // 0x00633990: move $v0, $zero
    goto label_0x633b1c;                                        // 0x00633994: b 0x633b1c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00633998: ld $ra, 0x20($sp)
label_0x63399c:
    goto label_0x633b18;                                        // 0x0063399c: b 0x633b18
    v0 = 0;                                                     // 0x006339a0: move $v0, $zero
label_0x6339a4:
    v1 = (int64_t)a2 << 0x38;                                   // 0x006339a4: dsll32 $v1, $a2, 0x18
label_0x6339a8:
    v0 = 1;                                                     // 0x006339a8: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006339ac: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x633af4;                          // 0x006339b0: beq $v1, $v0, 0x633af4
    /* nop */                                                   // 0x006339b4: nop 
    if (v1 == 0) goto label_0x6339c8;                           // 0x006339b8: beqz $v1, 0x6339c8
    /* nop */                                                   // 0x006339bc: nop 
    goto label_0x633b18;                                        // 0x006339c0: b 0x633b18
    v0 = 0;                                                     // 0x006339c4: move $v0, $zero
label_0x6339c8:
    v0 = *(uint16_t*)((s1) + 0xbca);                            // 0x006339c8: lhu $v0, 0xbca($s1)
    if (v0 != 0) goto label_0x6339f0;                           // 0x006339cc: bnez $v0, 0x6339f0
    v0 = 0;                                                     // 0x006339d0: move $v0, $zero
    v0 = *(uint16_t*)((s1) + 0xbcc);                            // 0x006339d4: lhu $v0, 0xbcc($s1)
    if (v0 != 0) goto label_0x6339ec;                           // 0x006339d8: bnez $v0, 0x6339ec
    /* nop */                                                   // 0x006339dc: nop 
    v0 = *(uint16_t*)((s1) + 0xbce);                            // 0x006339e0: lhu $v0, 0xbce($s1)
    if (v0 == 0) goto label_0x6339f8;                           // 0x006339e4: beqz $v0, 0x6339f8
    /* nop */                                                   // 0x006339e8: nop 
label_0x6339ec:
    v0 = 0;                                                     // 0x006339ec: move $v0, $zero
label_0x6339f0:
    goto label_0x633b18;                                        // 0x006339f0: b 0x633b18
    /* nop */                                                   // 0x006339f4: nop 
label_0x6339f8:
    v0 = *(int32_t*)((s1) + 0xbbc);                             // 0x006339f8: lw $v0, 0xbbc($s1)
    v0 = v0 & 0x1000;                                           // 0x006339fc: andi $v0, $v0, 0x1000
    if (v0 == 0) goto label_0x633a10;                           // 0x00633a00: beqz $v0, 0x633a10
    v0 = 0;                                                     // 0x00633a04: move $v0, $zero
    goto label_0x633b18;                                        // 0x00633a08: b 0x633b18
    /* nop */                                                   // 0x00633a0c: nop 
label_0x633a10:
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00633a10: lw $v1, 0xbb8($s1)
    v0 = 0x1000 << 16;                                          // 0x00633a14: lui $v0, 0x1000
    v0 = v1 & v0;                                               // 0x00633a18: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x633a2c;                           // 0x00633a1c: beqz $v0, 0x633a2c
    v0 = 0;                                                     // 0x00633a20: move $v0, $zero
    goto label_0x633b18;                                        // 0x00633a24: b 0x633b18
    /* nop */                                                   // 0x00633a28: nop 
label_0x633a2c:
    a1 = *(int32_t*)((s1) + 0xbc4);                             // 0x00633a2c: lw $a1, 0xbc4($s1)
    v0 = s0 & 0xffff;                                           // 0x00633a30: andi $v0, $s0, 0xffff
    a0 = s1;                                                    // 0x00633a34: move $a0, $s1
    func_0063bbd0();  // 63bbd0                                 // 0x00633a38: jal 0x63bbd0
    a2 = a1 + v0;                                               // 0x00633a3c: addu $a2, $a1, $v0
    v0 = *(int32_t*)((s1) + 0xbc4);                             // 0x00633a40: lw $v0, 0xbc4($s1)
    v1 = s0 & 0xffff;                                           // 0x00633a44: andi $v1, $s0, 0xffff
    v0 = v0 + v1;                                               // 0x00633a48: addu $v0, $v0, $v1
    func_0063bd60();  // 63bd60                                 // 0x00633a4c: jal 0x63bd60
    *(uint32_t*)((s1) + 0xbc4) = v0;                            // 0x00633a50: sw $v0, 0xbc4($s1)
    FPU_F1 = *(float*)((gp) + -0x7ea8);  // Load float          // 0x00633a54: lwc1 $f1, -0x7ea8($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00633a58: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x633a74;                          // 0x00633a5c: bc1t 0x633a74
    v0 = 0x42c8 << 16;                                          // 0x00633a60: lui $v0, 0x42c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00633a64: mtc1 $v0, $f12
    func_0063be40();  // 63be40                                 // 0x00633a68: jal 0x63be40
    a0 = s1;                                                    // 0x00633a6c: move $a0, $s1
    *(uint32_t*)((s1) + 0xbc4) = v0;                            // 0x00633a70: sw $v0, 0xbc4($s1)
label_0x633a74:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00633a74: lbu $a0, 0xbb0($s1)
    v1 = 0x73 << 16;                                            // 0x00633a78: lui $v1, 0x73
    v1 = 0x00728500;  // v1 + -0x7b00                           // 0x00633a7c: addiu $v1, $v1, -0x7b00
    v0 = *(int32_t*)((s1) + 0xbc4);                             // 0x00633a80: lw $v0, 0xbc4($s1)
    a0 = a0 << 2;                                               // 0x00633a84: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00633a88: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00633a8c: lw $v1, 0($v1)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x00633a90: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x633aec;                           // 0x00633a94: bnez $v0, 0x633aec
    v0 = 0;                                                     // 0x00633a98: move $v0, $zero
    *(uint32_t*)((s1) + 0xbc4) = v1;                            // 0x00633a9c: sw $v1, 0xbc4($s1)
    func_001afb80();  // 1afb80                                 // 0x00633aa0: jal 0x1afb80
    a0 = s1;                                                    // 0x00633aa4: move $a0, $s1
    v1 = 1;                                                     // 0x00633aa8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x633ae0;                          // 0x00633aac: bne $v0, $v1, 0x633ae0
    /* nop */                                                   // 0x00633ab0: nop 
    a0 = *(int32_t*)((s1) + 0xbbc);                             // 0x00633ab4: lw $a0, 0xbbc($s1)
    v1 = 0x1000 << 16;                                          // 0x00633ab8: lui $v1, 0x1000
    v0 = a0 & v1;                                               // 0x00633abc: and $v0, $a0, $v1
    if (v0 != 0) goto label_0x633ae4;                           // 0x00633ac0: bnez $v0, 0x633ae4
    v0 = 1;                                                     // 0x00633ac4: addiu $v0, $zero, 1
    v0 = a0 | v1;                                               // 0x00633ac8: or $v0, $a0, $v1
    a1 = 0;                                                     // 0x00633acc: move $a1, $zero
    a0 = 0x24;                                                  // 0x00633ad0: addiu $a0, $zero, 0x24
    *(uint32_t*)((s1) + 0xbbc) = v0;                            // 0x00633ad4: sw $v0, 0xbbc($s1)
    func_0034ecb0();  // 34ecb0                                 // 0x00633ad8: jal 0x34ecb0
    a2 = 0;                                                     // 0x00633adc: move $a2, $zero
label_0x633ae0:
    v0 = 1;                                                     // 0x00633ae0: addiu $v0, $zero, 1
label_0x633ae4:
    goto label_0x633b18;                                        // 0x00633ae4: b 0x633b18
    /* nop */                                                   // 0x00633ae8: nop 
label_0x633aec:
    goto label_0x633b18;                                        // 0x00633aec: b 0x633b18
    /* nop */                                                   // 0x00633af0: nop 
label_0x633af4:
    v1 = *(int32_t*)((s1) + 0xbc4);                             // 0x00633af4: lw $v1, 0xbc4($s1)
    v0 = s0 & 0xffff;                                           // 0x00633af8: andi $v0, $s0, 0xffff
    v0 = v1 - v0;                                               // 0x00633afc: subu $v0, $v1, $v0
    if (v0 > 0) goto label_0x633b10;                            // 0x00633b00: bgtz $v0, 0x633b10
    /* nop */                                                   // 0x00633b04: nop 
    goto label_0x633b14;                                        // 0x00633b08: b 0x633b14
    *(uint32_t*)((s1) + 0xbc4) = 0;                             // 0x00633b0c: sw $zero, 0xbc4($s1)
label_0x633b10:
    *(uint32_t*)((s1) + 0xbc4) = v0;                            // 0x00633b10: sw $v0, 0xbc4($s1)
label_0x633b14:
    v0 = 0;                                                     // 0x00633b14: move $v0, $zero
label_0x633b18:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00633b18: ld $ra, 0x20($sp)
label_0x633b1c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00633b1c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00633b20: lq $s0, 0($sp)
    return;                                                     // 0x00633b24: jr $ra
    sp = sp + 0x30;                                             // 0x00633b28: addiu $sp, $sp, 0x30
}