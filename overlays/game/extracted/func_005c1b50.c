void func_005c1b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c1b50: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c1b54: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c1b58: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c1b5c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c1b60: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c1b64: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c1b68: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005c1b6c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005c1b70: move $s1, $a1
    v0 = *(int32_t*)(a0);                                       // 0x005c1b74: lw $v0, 0($a0)
    s0 = *(int32_t*)(a1);                                       // 0x005c1b78: lw $s0, 0($a1)
    v0 = s0 + v0;                                               // 0x005c1b7c: addu $v0, $s0, $v0
    *(uint32_t*)(a1) = v0;                                      // 0x005c1b80: sw $v0, 0($a1)
    a0 = *(int32_t*)((a1) + 4);                                 // 0x005c1b84: lw $a0, 4($a1)
    v0 = *(int32_t*)((a1) + 0x10);                              // 0x005c1b88: lw $v0, 0x10($a1)
    v1 = a0 << 1;                                               // 0x005c1b8c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005c1b90: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x005c1b94: sll $v1, $v1, 3
    if (a0 == 0) goto label_0x5c1bbc;                           // 0x005c1b98: beqz $a0, 0x5c1bbc
    s3 = v0 + v1;                                               // 0x005c1b9c: addu $s3, $v0, $v1
    v1 = *(uint16_t*)((s3) + -0x16);                            // 0x005c1ba0: lhu $v1, -0x16($s3)
    v0 = 0 | 0xffff;                                            // 0x005c1ba4: ori $v0, $zero, 0xffff
    if (v1 != v0) goto label_0x5c1bc0;                          // 0x005c1ba8: bne $v1, $v0, 0x5c1bc0
    s4 = 0;                                                     // 0x005c1bac: move $s4, $zero
    v0 = a0 + -1;                                               // 0x005c1bb0: addiu $v0, $a0, -1
    s3 = s3 + -0x18;                                            // 0x005c1bb4: addiu $s3, $s3, -0x18
    *(uint32_t*)((s1) + 4) = v0;                                // 0x005c1bb8: sw $v0, 4($s1)
label_0x5c1bbc:
    s4 = 0;                                                     // 0x005c1bbc: move $s4, $zero
label_0x5c1bc0:
    goto label_0x5c1c0c;                                        // 0x005c1bc0: b 0x5c1c0c
    v1 = *(int32_t*)((s2) + 4);                                 // 0x005c1bc4: lw $v1, 4($s2)
label_0x5c1bc8:
    v0 = *(int32_t*)((s2) + 0x10);                              // 0x005c1bc8: lw $v0, 0x10($s2)
    v1 = s4 << 1;                                               // 0x005c1bcc: sll $v1, $s4, 1
    v1 = v1 + s4;                                               // 0x005c1bd0: addu $v1, $v1, $s4
    a0 = s3;                                                    // 0x005c1bd4: move $a0, $s3
    v1 = v1 << 3;                                               // 0x005c1bd8: sll $v1, $v1, 3
    a2 = 0x18;                                                  // 0x005c1bdc: addiu $a2, $zero, 0x18
    func_0018da10();  // 18da10                                 // 0x005c1be0: jal 0x18da10
    a1 = v0 + v1;                                               // 0x005c1be4: addu $a1, $v0, $v1
    v1 = *(uint16_t*)((s3) + 2);                                // 0x005c1be8: lhu $v1, 2($s3)
    v0 = 0 | 0xffff;                                            // 0x005c1bec: ori $v0, $zero, 0xffff
    if (v1 == v0) goto label_0x5c1c00;                          // 0x005c1bf0: beq $v1, $v0, 0x5c1c00
    v0 = s0 & 0xffff;                                           // 0x005c1bf4: andi $v0, $s0, 0xffff
    v0 = v1 + v0;                                               // 0x005c1bf8: addu $v0, $v1, $v0
    *(uint16_t*)((s3) + 2) = v0;                                // 0x005c1bfc: sh $v0, 2($s3)
label_0x5c1c00:
    s4 = s4 + 1;                                                // 0x005c1c00: addiu $s4, $s4, 1
    s3 = s3 + 0x18;                                             // 0x005c1c04: addiu $s3, $s3, 0x18
    v1 = *(int32_t*)((s2) + 4);                                 // 0x005c1c08: lw $v1, 4($s2)
label_0x5c1c0c:
    v0 = (s4 < v1) ? 1 : 0;                                     // 0x005c1c0c: slt $v0, $s4, $v1
    if (v0 != 0) goto label_0x5c1bc8;                           // 0x005c1c10: bnez $v0, 0x5c1bc8
    /* nop */                                                   // 0x005c1c14: nop 
    v0 = *(int32_t*)((s1) + 4);                                 // 0x005c1c18: lw $v0, 4($s1)
    v0 = v0 + v1;                                               // 0x005c1c1c: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 4) = v0;                                // 0x005c1c20: sw $v0, 4($s1)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x005c1c24: lw $a0, 8($s1)
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x005c1c28: lw $v0, 0x14($s1)
    v1 = a0 << 2;                                               // 0x005c1c2c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005c1c30: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x005c1c34: sll $v1, $v1, 3
    if (a0 == 0) goto label_0x5c1c5c;                           // 0x005c1c38: beqz $a0, 0x5c1c5c
    s4 = v0 + v1;                                               // 0x005c1c3c: addu $s4, $v0, $v1
    v1 = *(uint16_t*)((s4) + -0x26);                            // 0x005c1c40: lhu $v1, -0x26($s4)
    v0 = 0 | 0xffff;                                            // 0x005c1c44: ori $v0, $zero, 0xffff
    if (v1 != v0) goto label_0x5c1c60;                          // 0x005c1c48: bne $v1, $v0, 0x5c1c60
    s3 = 0;                                                     // 0x005c1c4c: move $s3, $zero
    v0 = a0 + -1;                                               // 0x005c1c50: addiu $v0, $a0, -1
    s4 = s4 + -0x28;                                            // 0x005c1c54: addiu $s4, $s4, -0x28
    *(uint32_t*)((s1) + 8) = v0;                                // 0x005c1c58: sw $v0, 8($s1)
label_0x5c1c5c:
    s3 = 0;                                                     // 0x005c1c5c: move $s3, $zero
label_0x5c1c60:
    goto label_0x5c1cac;                                        // 0x005c1c60: b 0x5c1cac
    v1 = *(int32_t*)((s2) + 8);                                 // 0x005c1c64: lw $v1, 8($s2)
label_0x5c1c68:
    v0 = *(int32_t*)((s2) + 0x14);                              // 0x005c1c68: lw $v0, 0x14($s2)
    v1 = s3 << 2;                                               // 0x005c1c6c: sll $v1, $s3, 2
    v1 = v1 + s3;                                               // 0x005c1c70: addu $v1, $v1, $s3
    a0 = s4;                                                    // 0x005c1c74: move $a0, $s4
    v1 = v1 << 3;                                               // 0x005c1c78: sll $v1, $v1, 3
    a2 = 0x28;                                                  // 0x005c1c7c: addiu $a2, $zero, 0x28
    func_0018da10();  // 18da10                                 // 0x005c1c80: jal 0x18da10
    a1 = v0 + v1;                                               // 0x005c1c84: addu $a1, $v0, $v1
    v1 = *(uint16_t*)((s4) + 2);                                // 0x005c1c88: lhu $v1, 2($s4)
    v0 = 0 | 0xffff;                                            // 0x005c1c8c: ori $v0, $zero, 0xffff
    if (v1 == v0) goto label_0x5c1ca0;                          // 0x005c1c90: beq $v1, $v0, 0x5c1ca0
    v0 = s0 & 0xffff;                                           // 0x005c1c94: andi $v0, $s0, 0xffff
    v0 = v1 + v0;                                               // 0x005c1c98: addu $v0, $v1, $v0
    *(uint16_t*)((s4) + 2) = v0;                                // 0x005c1c9c: sh $v0, 2($s4)
label_0x5c1ca0:
    s3 = s3 + 1;                                                // 0x005c1ca0: addiu $s3, $s3, 1
    s4 = s4 + 0x28;                                             // 0x005c1ca4: addiu $s4, $s4, 0x28
    v1 = *(int32_t*)((s2) + 8);                                 // 0x005c1ca8: lw $v1, 8($s2)
label_0x5c1cac:
    v0 = (s3 < v1) ? 1 : 0;                                     // 0x005c1cac: slt $v0, $s3, $v1
    if (v0 != 0) goto label_0x5c1c68;                           // 0x005c1cb0: bnez $v0, 0x5c1c68
    /* nop */                                                   // 0x005c1cb4: nop 
    v0 = *(int32_t*)((s1) + 8);                                 // 0x005c1cb8: lw $v0, 8($s1)
    v0 = v0 + v1;                                               // 0x005c1cbc: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 8) = v0;                                // 0x005c1cc0: sw $v0, 8($s1)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x005c1cc4: lw $a0, 0xc($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x005c1cc8: lw $v0, 0x18($s1)
    v1 = a0 << 2;                                               // 0x005c1ccc: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005c1cd0: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x005c1cd4: sll $v1, $v1, 3
    if (a0 == 0) goto label_0x5c1cfc;                           // 0x005c1cd8: beqz $a0, 0x5c1cfc
    s4 = v0 + v1;                                               // 0x005c1cdc: addu $s4, $v0, $v1
    v1 = *(uint16_t*)((s4) + -0x26);                            // 0x005c1ce0: lhu $v1, -0x26($s4)
    v0 = 0 | 0xffff;                                            // 0x005c1ce4: ori $v0, $zero, 0xffff
    if (v1 != v0) goto label_0x5c1d00;                          // 0x005c1ce8: bne $v1, $v0, 0x5c1d00
    s3 = 0;                                                     // 0x005c1cec: move $s3, $zero
    v0 = a0 + -1;                                               // 0x005c1cf0: addiu $v0, $a0, -1
    s4 = s4 + -0x28;                                            // 0x005c1cf4: addiu $s4, $s4, -0x28
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x005c1cf8: sw $v0, 0xc($s1)
label_0x5c1cfc:
    s3 = 0;                                                     // 0x005c1cfc: move $s3, $zero
label_0x5c1d00:
    goto label_0x5c1d4c;                                        // 0x005c1d00: b 0x5c1d4c
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x005c1d04: lw $a0, 0xc($s2)
label_0x5c1d08:
    v0 = *(int32_t*)((s2) + 0x18);                              // 0x005c1d08: lw $v0, 0x18($s2)
    v1 = s3 << 2;                                               // 0x005c1d0c: sll $v1, $s3, 2
    v1 = v1 + s3;                                               // 0x005c1d10: addu $v1, $v1, $s3
    a0 = s4;                                                    // 0x005c1d14: move $a0, $s4
    v1 = v1 << 3;                                               // 0x005c1d18: sll $v1, $v1, 3
    a2 = 0x28;                                                  // 0x005c1d1c: addiu $a2, $zero, 0x28
    func_0018da10();  // 18da10                                 // 0x005c1d20: jal 0x18da10
    a1 = v0 + v1;                                               // 0x005c1d24: addu $a1, $v0, $v1
    v1 = *(uint16_t*)((s4) + 2);                                // 0x005c1d28: lhu $v1, 2($s4)
    v0 = 0 | 0xffff;                                            // 0x005c1d2c: ori $v0, $zero, 0xffff
    if (v1 == v0) goto label_0x5c1d40;                          // 0x005c1d30: beq $v1, $v0, 0x5c1d40
    v0 = s0 & 0xffff;                                           // 0x005c1d34: andi $v0, $s0, 0xffff
    v0 = v1 + v0;                                               // 0x005c1d38: addu $v0, $v1, $v0
    *(uint16_t*)((s4) + 2) = v0;                                // 0x005c1d3c: sh $v0, 2($s4)
label_0x5c1d40:
    s3 = s3 + 1;                                                // 0x005c1d40: addiu $s3, $s3, 1
    s4 = s4 + 0x28;                                             // 0x005c1d44: addiu $s4, $s4, 0x28
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x005c1d48: lw $a0, 0xc($s2)
label_0x5c1d4c:
    v0 = (s3 < a0) ? 1 : 0;                                     // 0x005c1d4c: slt $v0, $s3, $a0
    if (v0 != 0) goto label_0x5c1d08;                           // 0x005c1d50: bnez $v0, 0x5c1d08
    /* nop */                                                   // 0x005c1d54: nop 
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x005c1d58: lw $v1, 0xc($s1)
    v0 = 0;                                                     // 0x005c1d5c: move $v0, $zero
    v1 = v1 + a0;                                               // 0x005c1d60: addu $v1, $v1, $a0
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x005c1d64: sw $v1, 0xc($s1)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c1d68: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c1d6c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c1d70: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c1d74: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c1d78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c1d7c: lq $s0, 0($sp)
    return;                                                     // 0x005c1d80: jr $ra
    sp = sp + 0x60;                                             // 0x005c1d84: addiu $sp, $sp, 0x60
}