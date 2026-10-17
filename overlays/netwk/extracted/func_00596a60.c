void func_00596a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x00596a60: addiu $sp, $sp, -0xf0
    v0 = -1;                                                    // 0x00596a64: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00596a68: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00596a6c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00596a70: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00596a74: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00596a78: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00596a7c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00596a80: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00596a84: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00596a88: move $s1, $a1
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00596a8c: lw $v1, -0x6728($gp)
    if (v1 != v0) goto label_0x596aa0;                          // 0x00596a90: bne $v1, $v0, 0x596aa0
    s0 = a2;                                                    // 0x00596a94: move $s0, $a2
    goto label_0x596c2c;                                        // 0x00596a98: b 0x596c2c
    v0 = -3;                                                    // 0x00596a9c: addiu $v0, $zero, -3
label_0x596aa0:
    s4 = (int64_t)s1 << 0x30;                                   // 0x00596aa0: dsll32 $s4, $s1, 0x10
    a0 = sp + 0x90;                                             // 0x00596aa4: addiu $a0, $sp, 0x90
    s4 = (int64_t)s4 >> 0x30;                                   // 0x00596aa8: dsra32 $s4, $s4, 0x10
    a1 = s2;                                                    // 0x00596aac: move $a1, $s2
    func_0010b2a0();  // 10b2a0                                 // 0x00596ab0: jal 0x10b2a0
    a2 = s4;                                                    // 0x00596ab4: move $a2, $s4
    v0 = s4;                                                    // 0x00596ab8: move $v0, $s4
    a0 = sp + 0x90;                                             // 0x00596abc: addiu $a0, $sp, 0x90
    v0 = v0 + sp;                                               // 0x00596ac0: addu $v0, $v0, $sp
    a1 = s1;                                                    // 0x00596ac4: move $a1, $s1
    s3 = v0 + 0x90;                                             // 0x00596ac8: addiu $s3, $v0, 0x90
    a2 = sp + 0x80;                                             // 0x00596acc: addiu $a2, $sp, 0x80
    func_00596c50();  // 596c50                                 // 0x00596ad0: jal 0x596c50
    *(uint8_t*)(s3) = 0;                                        // 0x00596ad4: sb $zero, 0($s3)
    v1 = 2;                                                     // 0x00596ad8: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x596aec;                          // 0x00596adc: bne $v0, $v1, 0x596aec
    s5 = v0;                                                    // 0x00596ae0: move $s5, $v0
    goto label_0x596c2c;                                        // 0x00596ae4: b 0x596c2c
    v0 = v1;                                                    // 0x00596ae8: move $v0, $v1
label_0x596aec:
    a1 = s2;                                                    // 0x00596aec: move $a1, $s2
    a2 = s4;                                                    // 0x00596af0: move $a2, $s4
    func_0010b2a0();  // 10b2a0                                 // 0x00596af4: jal 0x10b2a0
    a0 = sp + 0x90;                                             // 0x00596af8: addiu $a0, $sp, 0x90
    a1 = s1;                                                    // 0x00596afc: move $a1, $s1
    a0 = sp + 0x90;                                             // 0x00596b00: addiu $a0, $sp, 0x90
    a2 = sp + 0x70;                                             // 0x00596b04: addiu $a2, $sp, 0x70
    func_00599de0();  // 599de0                                 // 0x00596b08: jal 0x599de0
    *(uint8_t*)(s3) = 0;                                        // 0x00596b0c: sb $zero, 0($s3)
    v1 = 2;                                                     // 0x00596b10: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x596b24;                          // 0x00596b14: bne $v0, $v1, 0x596b24
    /* nop */                                                   // 0x00596b18: nop 
    goto label_0x596c2c;                                        // 0x00596b1c: b 0x596c2c
    v0 = v1;                                                    // 0x00596b20: move $v0, $v1
label_0x596b24:
    if (s5 != 0) goto label_0x596b3c;                           // 0x00596b24: bnez $s5, 0x596b3c
    /* nop */                                                   // 0x00596b28: nop 
    if (v0 != 0) goto label_0x596b3c;                           // 0x00596b2c: bnez $v0, 0x596b3c
    /* nop */                                                   // 0x00596b30: nop 
    goto label_0x596c2c;                                        // 0x00596b34: b 0x596c2c
    v0 = 0;                                                     // 0x00596b38: move $v0, $zero
label_0x596b3c:
    v0 = 1;                                                     // 0x00596b3c: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00596b40: sh $v0, 0x12($s0)
    v0 = *(int16_t*)((sp) + 0x76);                              // 0x00596b44: lh $v0, 0x76($sp)
    v1 = *(int16_t*)((sp) + 0x86);                              // 0x00596b48: lh $v1, 0x86($sp)
    *(uint32_t*)((sp) + 0xec) = 0;                              // 0x00596b4c: sw $zero, 0xec($sp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00596b50: slt $at, $v0, $v1
    if (at == 0) v1 = v0;                                       // 0x00596b54: movz $v1, $v0, $at
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00596b58: sh $v1, 0x10($s0)
    v1 = *(int16_t*)((sp) + 0x74);                              // 0x00596b5c: lh $v1, 0x74($sp)
    v0 = *(int16_t*)((sp) + 0x84);                              // 0x00596b60: lh $v0, 0x84($sp)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00596b64: slt $at, $v1, $v0
    if (at == 0) goto label_0x596b9c;                           // 0x00596b68: beqz $at, 0x596b9c
    at = (v0 < v1) ? 1 : 0;                                     // 0x00596b6c: slt $at, $v0, $v1
    *(uint16_t*)(s0) = v0;                                      // 0x00596b70: sh $v0, 0($s0)
    a1 = s0 + 0x16;                                             // 0x00596b74: addiu $a1, $s0, 0x16
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x00596b78: lw $a0, 0x8c($sp)
    a2 = 0;                                                     // 0x00596b7c: move $a2, $zero
    func_00596e90();  // 596e90                                 // 0x00596b80: jal 0x596e90
    a3 = sp + 0xec;                                             // 0x00596b84: addiu $a3, $sp, 0xec
    *(uint16_t*)((s0) + 0x14) = v0;                             // 0x00596b88: sh $v0, 0x14($s0)
    v0 = -1;                                                    // 0x00596b8c: addiu $v0, $zero, -1
    goto label_0x596bfc;                                        // 0x00596b90: b 0x596bfc
    *(uint16_t*)((sp) + 0x72) = v0;                             // 0x00596b94: sh $v0, 0x72($sp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00596b98: slt $at, $v0, $v1
label_0x596b9c:
    if (at == 0) goto label_0x596bcc;                           // 0x00596b9c: beqz $at, 0x596bcc
    /* nop */                                                   // 0x00596ba0: nop 
    *(uint16_t*)(s0) = v1;                                      // 0x00596ba4: sh $v1, 0($s0)
    a1 = s0 + 0x16;                                             // 0x00596ba8: addiu $a1, $s0, 0x16
    a0 = *(int32_t*)((sp) + 0x7c);                              // 0x00596bac: lw $a0, 0x7c($sp)
    a2 = 0;                                                     // 0x00596bb0: move $a2, $zero
    func_00596e90();  // 596e90                                 // 0x00596bb4: jal 0x596e90
    a3 = sp + 0xec;                                             // 0x00596bb8: addiu $a3, $sp, 0xec
    *(uint16_t*)((s0) + 0x14) = v0;                             // 0x00596bbc: sh $v0, 0x14($s0)
    v0 = -1;                                                    // 0x00596bc0: addiu $v0, $zero, -1
    goto label_0x596bfc;                                        // 0x00596bc4: b 0x596bfc
    *(uint16_t*)((sp) + 0x82) = v0;                             // 0x00596bc8: sh $v0, 0x82($sp)
label_0x596bcc:
    *(uint16_t*)(s0) = v0;                                      // 0x00596bcc: sh $v0, 0($s0)
    a1 = s0 + 0x16;                                             // 0x00596bd0: addiu $a1, $s0, 0x16
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x00596bd4: lw $a0, 0x8c($sp)
    a2 = 0;                                                     // 0x00596bd8: move $a2, $zero
    func_00596e90();  // 596e90                                 // 0x00596bdc: jal 0x596e90
    a3 = sp + 0xec;                                             // 0x00596be0: addiu $a3, $sp, 0xec
    a0 = *(int32_t*)((sp) + 0x7c);                              // 0x00596be4: lw $a0, 0x7c($sp)
    a1 = s0 + 0x16;                                             // 0x00596be8: addiu $a1, $s0, 0x16
    a2 = v0;                                                    // 0x00596bec: move $a2, $v0
    func_00596e90();  // 596e90                                 // 0x00596bf0: jal 0x596e90
    a3 = sp + 0xec;                                             // 0x00596bf4: addiu $a3, $sp, 0xec
    *(uint16_t*)((s0) + 0x14) = v0;                             // 0x00596bf8: sh $v0, 0x14($s0)
label_0x596bfc:
    a1 = *(int16_t*)((sp) + 0x82);                              // 0x00596bfc: lh $a1, 0x82($sp)
    a2 = *(int16_t*)((sp) + 0x72);                              // 0x00596c00: lh $a2, 0x72($sp)
    a3 = *(int32_t*)((sp) + 0xec);                              // 0x00596c04: lw $a3, 0xec($sp)
    func_00599170();  // 599170                                 // 0x00596c08: jal 0x599170
    a0 = *(int16_t*)((sp) + 0x80);                              // 0x00596c0c: lh $a0, 0x80($sp)
    v1 = (int64_t)v0 << 0x20;                                   // 0x00596c10: dsll32 $v1, $v0, 0
    v0 = -1;                                                    // 0x00596c14: addiu $v0, $zero, -1
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00596c18: dsra32 $v1, $v1, 0
    v0 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x00596c1c: pcpyld $v0, $zero, $v0
    *(uint64_t*)((s0) + 8) = v1;                                // 0x00596c20: sd $v1, 8($s0)
    v0 = v1 ^ v0;                                               // 0x00596c24: xor $v0, $v1, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00596c28: sltu $v0, $zero, $v0
label_0x596c2c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00596c2c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00596c30: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00596c34: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00596c38: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00596c3c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00596c40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00596c44: lq $s0, 0($sp)
    return;                                                     // 0x00596c48: jr $ra
    sp = sp + 0xf0;                                             // 0x00596c4c: addiu $sp, $sp, 0xf0
}