void func_007d6a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d6a40: addiu $sp, $sp, -0x30
    v0 = a1 & 0xffff;                                           // 0x007d6a44: andi $v0, $a1, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d6a48: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d6a4c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d6a50: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x7d6ae4;                           // 0x007d6a54: bnez $v0, 0x7d6ae4
    s0 = a3;                                                    // 0x007d6a58: move $s0, $a3
    a0 = (int64_t)a0 << 0x38;                                   // 0x007d6a5c: dsll32 $a0, $a0, 0x18
    v1 = 0x86 << 16;                                            // 0x007d6a60: lui $v1, 0x86
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007d6a64: dsra32 $a0, $a0, 0x18
    a1 = 0;                                                     // 0x007d6a68: move $a1, $zero
    goto label_0x7d6ad0;                                        // 0x007d6a6c: b 0x7d6ad0
    v1 = 0x00866e30;  // v1 + 0x6e30                            // 0x007d6a70: addiu $v1, $v1, 0x6e30
label_0x7d6a74:
    v0 = v0 + a1;                                               // 0x007d6a74: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x007d6a78: sll $v0, $v0, 2
    s1 = v1 + v0;                                               // 0x007d6a7c: addu $s1, $v1, $v0
    v0 = *(int8_t*)((s1) + 4);                                  // 0x007d6a80: lb $v0, 4($s1)
    if (v0 != 0) goto label_0x7d6acc;                           // 0x007d6a84: bnez $v0, 0x7d6acc
    /* nop */                                                   // 0x007d6a88: nop 
    v0 = *(int8_t*)((s1) + 1);                                  // 0x007d6a8c: lb $v0, 1($s1)
    if (a0 != v0) goto label_0x7d6acc;                          // 0x007d6a90: bne $a0, $v0, 0x7d6acc
    /* nop */                                                   // 0x007d6a94: nop 
    v0 = *(int8_t*)(s1);                                        // 0x007d6a98: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x7d6acc;                           // 0x007d6a9c: beqz $v0, 0x7d6acc
    /* nop */                                                   // 0x007d6aa0: nop 
    a0 = a2;                                                    // 0x007d6aa4: move $a0, $a2
    a1 = s1 + 8;                                                // 0x007d6aa8: addiu $a1, $s1, 8
    func_00107ab8();  // 107ab8                                 // 0x007d6aac: jal 0x107ab8
    a2 = 8;                                                     // 0x007d6ab0: addiu $a2, $zero, 8
    a0 = s0;                                                    // 0x007d6ab4: move $a0, $s0
    a1 = s1 + 0x10;                                             // 0x007d6ab8: addiu $a1, $s1, 0x10
    func_00107ab8();  // 107ab8                                 // 0x007d6abc: jal 0x107ab8
    a2 = 0x10;                                                  // 0x007d6ac0: addiu $a2, $zero, 0x10
    goto label_0x7d6b68;                                        // 0x007d6ac4: b 0x7d6b68
    v0 = 1;                                                     // 0x007d6ac8: addiu $v0, $zero, 1
label_0x7d6acc:
    a1 = a1 + 1;                                                // 0x007d6acc: addiu $a1, $a1, 1
label_0x7d6ad0:
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x007d6ad0: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x7d6a74;                           // 0x007d6ad4: bnez $v0, 0x7d6a74
    v0 = a1 << 3;                                               // 0x007d6ad8: sll $v0, $a1, 3
    goto label_0x7d6b68;                                        // 0x007d6adc: b 0x7d6b68
    v0 = 0;                                                     // 0x007d6ae0: move $v0, $zero
label_0x7d6ae4:
    a1 = (int64_t)a1 << 0x38;                                   // 0x007d6ae4: dsll32 $a1, $a1, 0x18
    v1 = 0x86 << 16;                                            // 0x007d6ae8: lui $v1, 0x86
    a1 = (int64_t)a1 >> 0x38;                                   // 0x007d6aec: dsra32 $a1, $a1, 0x18
    a0 = 0;                                                     // 0x007d6af0: move $a0, $zero
    goto label_0x7d6b58;                                        // 0x007d6af4: b 0x7d6b58
    v1 = 0x00866e30;  // v1 + 0x6e30                            // 0x007d6af8: addiu $v1, $v1, 0x6e30
label_0x7d6afc:
    v0 = v0 + a0;                                               // 0x007d6afc: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x007d6b00: sll $v0, $v0, 2
    s1 = v1 + v0;                                               // 0x007d6b04: addu $s1, $v1, $v0
    v0 = *(int8_t*)((s1) + 4);                                  // 0x007d6b08: lb $v0, 4($s1)
    if (v0 == 0) goto label_0x7d6b54;                           // 0x007d6b0c: beqz $v0, 0x7d6b54
    /* nop */                                                   // 0x007d6b10: nop 
    v0 = *(int8_t*)((s1) + 5);                                  // 0x007d6b14: lb $v0, 5($s1)
    if (a1 != v0) goto label_0x7d6b54;                          // 0x007d6b18: bne $a1, $v0, 0x7d6b54
    /* nop */                                                   // 0x007d6b1c: nop 
    v0 = *(int8_t*)(s1);                                        // 0x007d6b20: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x7d6b54;                           // 0x007d6b24: beqz $v0, 0x7d6b54
    /* nop */                                                   // 0x007d6b28: nop 
    a0 = a2;                                                    // 0x007d6b2c: move $a0, $a2
    a1 = s1 + 8;                                                // 0x007d6b30: addiu $a1, $s1, 8
    func_00107ab8();  // 107ab8                                 // 0x007d6b34: jal 0x107ab8
    a2 = 8;                                                     // 0x007d6b38: addiu $a2, $zero, 8
    a0 = s0;                                                    // 0x007d6b3c: move $a0, $s0
    a1 = s1 + 0x10;                                             // 0x007d6b40: addiu $a1, $s1, 0x10
    func_00107ab8();  // 107ab8                                 // 0x007d6b44: jal 0x107ab8
    a2 = 0x10;                                                  // 0x007d6b48: addiu $a2, $zero, 0x10
    goto label_0x7d6b68;                                        // 0x007d6b4c: b 0x7d6b68
    v0 = 1;                                                     // 0x007d6b50: addiu $v0, $zero, 1
label_0x7d6b54:
    a0 = a0 + 1;                                                // 0x007d6b54: addiu $a0, $a0, 1
label_0x7d6b58:
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x007d6b58: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x7d6afc;                           // 0x007d6b5c: bnez $v0, 0x7d6afc
    v0 = a0 << 3;                                               // 0x007d6b60: sll $v0, $a0, 3
    v0 = 0;                                                     // 0x007d6b64: move $v0, $zero
label_0x7d6b68:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d6b68: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d6b6c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d6b70: lq $s0, 0($sp)
    return;                                                     // 0x007d6b74: jr $ra
    sp = sp + 0x30;                                             // 0x007d6b78: addiu $sp, $sp, 0x30
}