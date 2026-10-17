void func_00694970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00694970: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00694974: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00694978: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0069497c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00694980: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00694984: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00694988: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0069498c: move $s1, $a1
    s0 = 0;                                                     // 0x00694990: move $s0, $zero
label_0x694994:
    v0 = s0 << 3;                                               // 0x00694994: sll $v0, $s0, 3
    a1 = s2;                                                    // 0x00694998: move $a1, $s2
    v0 = s1 + v0;                                               // 0x0069499c: addu $v0, $s1, $v0
    func_005cab40();  // 5cab40                                 // 0x006949a0: jal 0x5cab40
    a0 = v0 + 4;                                                // 0x006949a4: addiu $a0, $v0, 4
    v1 = s1 + s0;                                               // 0x006949a8: addu $v1, $s1, $s0
    *(uint8_t*)((v1) + 0x3a) = v0;                              // 0x006949ac: sb $v0, 0x3a($v1)
    s0 = s0 + 1;                                                // 0x006949b0: addiu $s0, $s0, 1
    v0 = (s0 < 6) ? 1 : 0;                                      // 0x006949b4: slti $v0, $s0, 6
    if (v0 != 0) goto label_0x694994;                           // 0x006949b8: bnez $v0, 0x694994
    /* nop */                                                   // 0x006949bc: nop 
    s0 = *(int8_t*)((s1) + 0x3a);                               // 0x006949c0: lb $s0, 0x3a($s1)
    v1 = 0;                                                     // 0x006949c4: move $v1, $zero
    a0 = s1 + v1;                                               // 0x006949c8: addu $a0, $s1, $v1
label_0x6949cc:
    v0 = *(int8_t*)((a0) + 0x34);                               // 0x006949cc: lb $v0, 0x34($a0)
    if (v0 != 0) goto label_0x6949e4;                           // 0x006949d0: bnez $v0, 0x6949e4
    /* nop */                                                   // 0x006949d4: nop 
    v0 = *(int8_t*)((a0) + 0x3b);                               // 0x006949d8: lb $v0, 0x3b($a0)
    goto label_0x6949fc;                                        // 0x006949dc: b 0x6949fc
    s0 = s0 & v0;                                               // 0x006949e0: and $s0, $s0, $v0
label_0x6949e4:
    v0 = (int64_t)v0 << 0x38;                                   // 0x006949e4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006949e8: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x6949fc;                           // 0x006949ec: blez $v0, 0x6949fc
    /* nop */                                                   // 0x006949f0: nop 
    v0 = *(int8_t*)((a0) + 0x3b);                               // 0x006949f4: lb $v0, 0x3b($a0)
    s0 = s0 | v0;                                               // 0x006949f8: or $s0, $s0, $v0
label_0x6949fc:
    v1 = v1 + 1;                                                // 0x006949fc: addiu $v1, $v1, 1
    v0 = (v1 < 5) ? 1 : 0;                                      // 0x00694a00: slti $v0, $v1, 5
    if (v0 != 0) goto label_0x6949cc;                           // 0x00694a04: bnez $v0, 0x6949cc
    a0 = s1 + v1;                                               // 0x00694a08: addu $a0, $s1, $v1
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00694a0c: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x694a30;                           // 0x00694a10: bnez $v0, 0x694a30
    /* nop */                                                   // 0x00694a14: nop 
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x00694a18: lbu $a0, 3($s2)
    a1 = *(int16_t*)(s1);                                       // 0x00694a1c: lh $a1, 0($s1)
    func_00692990();  // 692990                                 // 0x00694a20: jal 0x692990
    a2 = 1;                                                     // 0x00694a24: addiu $a2, $zero, 1
    goto label_0x694a44;                                        // 0x00694a28: b 0x694a44
    s3 = v0;                                                    // 0x00694a2c: move $s3, $v0
label_0x694a30:
    a1 = *(int16_t*)(s1);                                       // 0x00694a30: lh $a1, 0($s1)
    a0 = 8;                                                     // 0x00694a34: addiu $a0, $zero, 8
    func_00692990();  // 692990                                 // 0x00694a38: jal 0x692990
    a2 = 1;                                                     // 0x00694a3c: addiu $a2, $zero, 1
    s3 = v0;                                                    // 0x00694a40: move $s3, $v0
label_0x694a44:
    if (s3 == 0) goto label_0x694a78;                           // 0x00694a44: beqz $s3, 0x694a78
    /* nop */                                                   // 0x00694a48: nop 
    v0 = *(int16_t*)((s3) + 8);                                 // 0x00694a4c: lh $v0, 8($s3)
    if (v0 == 0) goto label_0x694a5c;                           // 0x00694a50: beqz $v0, 0x694a5c
    a0 = s2;                                                    // 0x00694a54: move $a0, $s2
    s0 = 0;                                                     // 0x00694a58: move $s0, $zero
label_0x694a5c:
    func_00694b00();  // 694b00                                 // 0x00694a5c: jal 0x694b00
    /* nop */                                                   // 0x00694a60: nop 
    v1 = *(int16_t*)((s3) + 0xa);                               // 0x00694a64: lh $v1, 0xa($s3)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00694a68: slt $at, $v1, $v0
    if (at != 0) goto label_0x694a78;                           // 0x00694a6c: bnez $at, 0x694a78
    /* nop */                                                   // 0x00694a70: nop 
    s0 = 0;                                                     // 0x00694a74: move $s0, $zero
label_0x694a78:
    a0 = *(int8_t*)((s1) + 3);                                  // 0x00694a78: lb $a0, 3($s1)
    v1 = 1;                                                     // 0x00694a7c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x694a9c;                          // 0x00694a80: bne $a0, $v1, 0x694a9c
    /* nop */                                                   // 0x00694a84: nop 
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x00694a88: lw $v1, 0x40($s1)
    v1 = (v1 < 3) ? 1 : 0;                                      // 0x00694a8c: slti $v1, $v1, 3
    if (v1 != 0) goto label_0x694a9c;                           // 0x00694a90: bnez $v1, 0x694a9c
    /* nop */                                                   // 0x00694a94: nop 
    s0 = 0;                                                     // 0x00694a98: move $s0, $zero
label_0x694a9c:
    if (s0 != 0) goto label_0x694ac0;                           // 0x00694a9c: bnez $s0, 0x694ac0
    /* nop */                                                   // 0x00694aa0: nop 
    a0 = *(int8_t*)((s1) + 2);                                  // 0x00694aa4: lb $a0, 2($s1)
    v1 = 0x76 << 16;                                            // 0x00694aa8: lui $v1, 0x76
    v1 = 0x0075fb84;  // v1 + -0x47c                            // 0x00694aac: addiu $v1, $v1, -0x47c
    a0 = a0 << 2;                                               // 0x00694ab0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00694ab4: addu $v1, $v1, $a0
    goto label_0x694ae0;                                        // 0x00694ab8: b 0x694ae0
    *(uint32_t*)(v1) = 0;                                       // 0x00694abc: sw $zero, 0($v1)
label_0x694ac0:
    a0 = *(int8_t*)((s1) + 2);                                  // 0x00694ac0: lb $a0, 2($s1)
    v1 = 0x76 << 16;                                            // 0x00694ac4: lui $v1, 0x76
    a1 = *(int16_t*)(s1);                                       // 0x00694ac8: lh $a1, 0($s1)
    v1 = 0x0075fb84;  // v1 + -0x47c                            // 0x00694acc: addiu $v1, $v1, -0x47c
    a0 = a0 << 2;                                               // 0x00694ad0: sll $a0, $a0, 2
    a1 = a1 + 1;                                                // 0x00694ad4: addiu $a1, $a1, 1
    v1 = v1 + a0;                                               // 0x00694ad8: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = a1;                                      // 0x00694adc: sw $a1, 0($v1)
label_0x694ae0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00694ae0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00694ae4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00694ae8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00694aec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00694af0: lq $s0, 0($sp)
    return;                                                     // 0x00694af4: jr $ra
    sp = sp + 0x50;                                             // 0x00694af8: addiu $sp, $sp, 0x50
}