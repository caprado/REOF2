void func_00673ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00673ba0: addiu $sp, $sp, -0x80
    v0 = 0x80;                                                  // 0x00673ba4: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00673ba8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00673bac: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00673bb0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00673bb4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00673bb8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00673bbc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00673bc0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00673bc4: sq $s0, 0($sp)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00673bc8: lh $v1, -0x61b0($gp)
    s3 = *(int32_t*)((a0) + 4);                                 // 0x00673bcc: lw $s3, 4($a0)
    s4 = *(int32_t*)((a0) + 8);                                 // 0x00673bd0: lw $s4, 8($a0)
    s2 = *(int32_t*)((a0) + 0xc);                               // 0x00673bd4: lw $s2, 0xc($a0)
    s1 = *(int32_t*)((a0) + 0x10);                              // 0x00673bd8: lw $s1, 0x10($a0)
    if (v1 != v0) goto label_0x673bec;                          // 0x00673bdc: bne $v1, $v0, 0x673bec
    a1 = *(int32_t*)(a0);                                       // 0x00673be0: lw $a1, 0($a0)
    goto label_0x673cec;                                        // 0x00673be4: b 0x673cec
    v0 = 0;                                                     // 0x00673be8: move $v0, $zero
label_0x673bec:
    s0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00673bec: lw $s0, -0x61a8($gp)
    goto label_0x673c98;                                        // 0x00673bf0: b 0x673c98
    v1 = 0xc;                                                   // 0x00673bf4: addiu $v1, $zero, 0xc
label_0x673bf8:
    v0 = *(uint8_t*)((s0) + 0x30);                              // 0x00673bf8: lbu $v0, 0x30($s0)
    if (v0 != v1) goto label_0x673c94;                          // 0x00673bfc: bne $v0, $v1, 0x673c94
    /* nop */                                                   // 0x00673c00: nop 
    v0 = *(int32_t*)((s0) + 0x40);                              // 0x00673c04: lw $v0, 0x40($s0)
    if (v0 != 0) goto label_0x673c94;                           // 0x00673c08: bnez $v0, 0x673c94
    /* nop */                                                   // 0x00673c0c: nop 
    v0 = *(int32_t*)((s0) + 0x44);                              // 0x00673c10: lw $v0, 0x44($s0)
    if (v0 != a1) goto label_0x673c94;                          // 0x00673c14: bne $v0, $a1, 0x673c94
    v0 = 1;                                                     // 0x00673c18: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x3c) = v0;                              // 0x00673c1c: sb $v0, 0x3c($s0)
    s6 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00673c20: lw $s6, -0x6144($gp)
    goto label_0x673c84;                                        // 0x00673c24: b 0x673c84
    s5 = 0;                                                     // 0x00673c28: move $s5, $zero
label_0x673c2c:
    v0 = *(int8_t*)(s6);                                        // 0x00673c2c: lb $v0, 0($s6)
    if (v0 == 0) goto label_0x673c80;                           // 0x00673c30: beqz $v0, 0x673c80
    /* nop */                                                   // 0x00673c34: nop 
    v0 = *(uint8_t*)((s6) + 0xbc1);                             // 0x00673c38: lbu $v0, 0xbc1($s6)
    if (v0 != s2) goto label_0x673c80;                          // 0x00673c3c: bne $v0, $s2, 0x673c80
    a0 = s0;                                                    // 0x00673c40: move $a0, $s0
    func_005ae910();  // 5ae910                                 // 0x00673c44: jal 0x5ae910
    a1 = s6 + 0x38;                                             // 0x00673c48: addiu $a1, $s6, 0x38
    v1 = 1;                                                     // 0x00673c4c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x673c70;                          // 0x00673c50: bne $v0, $v1, 0x673c70
    /* nop */                                                   // 0x00673c54: nop 
    if (s1 != 0) goto label_0x673c68;                           // 0x00673c58: bnez $s1, 0x673c68
    s5 = v1;                                                    // 0x00673c5c: move $s5, $v1
    goto label_0x673ca0;                                        // 0x00673c60: b 0x673ca0
    s5 = v1;                                                    // 0x00673c64: move $s5, $v1
label_0x673c68:
    goto label_0x673c84;                                        // 0x00673c68: b 0x673c84
    s6 = *(int32_t*)((s6) + 0x1c);                              // 0x00673c6c: lw $s6, 0x1c($s6)
label_0x673c70:
    if (s1 != v1) goto label_0x673c80;                          // 0x00673c70: bne $s1, $v1, 0x673c80
    v0 = 0;                                                     // 0x00673c74: move $v0, $zero
    goto label_0x673cf0;                                        // 0x00673c78: b 0x673cf0
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00673c7c: ld $ra, 0x70($sp)
label_0x673c80:
    s6 = *(int32_t*)((s6) + 0x1c);                              // 0x00673c80: lw $s6, 0x1c($s6)
label_0x673c84:
    if (s6 != 0) goto label_0x673c2c;                           // 0x00673c84: bnez $s6, 0x673c2c
    /* nop */                                                   // 0x00673c88: nop 
    goto label_0x673ca4;                                        // 0x00673c8c: b 0x673ca4
    a1 = 1;                                                     // 0x00673c90: addiu $a1, $zero, 1
label_0x673c94:
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x00673c94: lw $s0, 0x28($s0)
label_0x673c98:
    if (s0 != 0) goto label_0x673bf8;                           // 0x00673c98: bnez $s0, 0x673bf8
    /* nop */                                                   // 0x00673c9c: nop 
label_0x673ca0:
    a1 = 1;                                                     // 0x00673ca0: addiu $a1, $zero, 1
label_0x673ca4:
    if (s5 != a1) goto label_0x673cec;                          // 0x00673ca4: bne $s5, $a1, 0x673cec
    v0 = 0;                                                     // 0x00673ca8: move $v0, $zero
    if (s3 != 0) goto label_0x673cc4;                           // 0x00673cac: bnez $s3, 0x673cc4
    v1 = s4 & 0x1f;                                             // 0x00673cb0: andi $v1, $s4, 0x1f
    func_005433f0();  // 5433f0                                 // 0x00673cb4: jal 0x5433f0
    a0 = s4;                                                    // 0x00673cb8: move $a0, $s4
    goto label_0x673ce8;                                        // 0x00673cbc: b 0x673ce8
    /* nop */                                                   // 0x00673cc0: nop 
label_0x673cc4:
    v0 = (unsigned)s4 >> 5;                                     // 0x00673cc4: srl $v0, $s4, 5
    a0 = a1 << v1;                                              // 0x00673cc8: sllv $a0, $a1, $v1
    v1 = v0 << 2;                                               // 0x00673ccc: sll $v1, $v0, 2
    v0 = 0x49 << 16;                                            // 0x00673cd0: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00673cd4: addiu $v0, $v0, -0x190
    v1 = v0 + v1;                                               // 0x00673cd8: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00673cdc: lw $v0, 0($v1)
    v0 = v0 | a0;                                               // 0x00673ce0: or $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x00673ce4: sw $v0, 0($v1)
label_0x673ce8:
    v0 = 0;                                                     // 0x00673ce8: move $v0, $zero
label_0x673cec:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00673cec: ld $ra, 0x70($sp)
label_0x673cf0:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00673cf0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00673cf4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00673cf8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00673cfc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00673d00: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00673d04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00673d08: lq $s0, 0($sp)
    return;                                                     // 0x00673d0c: jr $ra
    sp = sp + 0x80;                                             // 0x00673d10: addiu $sp, $sp, 0x80
}