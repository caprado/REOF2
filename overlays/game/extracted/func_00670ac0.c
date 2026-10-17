void func_00670ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00670ac0: addiu $sp, $sp, -0x60
    v0 = 1;                                                     // 0x00670ac4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00670ac8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00670acc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00670ad0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00670ad4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00670ad8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00670adc: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00670ae0: lw $v1, 4($a0)
    if (v1 == v0) goto label_0x670bf4;                          // 0x00670ae4: beq $v1, $v0, 0x670bf4
    s0 = *(int32_t*)(a0);                                       // 0x00670ae8: lw $s0, 0($a0)
    if (v1 == 0) goto label_0x670afc;                           // 0x00670aec: beqz $v1, 0x670afc
    /* nop */                                                   // 0x00670af0: nop 
    goto label_0x670cdc;                                        // 0x00670af4: b 0x670cdc
    v0 = 0;                                                     // 0x00670af8: move $v0, $zero
label_0x670afc:
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00670afc: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x00670b00: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x670b14;                          // 0x00670b04: bne $v1, $v0, 0x670b14
    v0 = 0;                                                     // 0x00670b08: move $v0, $zero
    goto label_0x670ce0;                                        // 0x00670b0c: b 0x670ce0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00670b10: ld $ra, 0x50($sp)
label_0x670b14:
    s2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00670b14: lw $s2, -0x61a8($gp)
    a1 = 0;                                                     // 0x00670b18: move $a1, $zero
    v1 = 2;                                                     // 0x00670b1c: addiu $v1, $zero, 2
    goto label_0x670b68;                                        // 0x00670b20: b 0x670b68
    a0 = 3;                                                     // 0x00670b24: addiu $a0, $zero, 3
label_0x670b28:
    v0 = *(uint8_t*)((s2) + 0x30);                              // 0x00670b28: lbu $v0, 0x30($s2)
    if (v0 != a0) goto label_0x670b64;                          // 0x00670b2c: bne $v0, $a0, 0x670b64
    /* nop */                                                   // 0x00670b30: nop 
    v0 = *(int32_t*)((s2) + 0x44);                              // 0x00670b34: lw $v0, 0x44($s2)
    if (v0 == 0) goto label_0x670b48;                           // 0x00670b38: beqz $v0, 0x670b48
    /* nop */                                                   // 0x00670b3c: nop 
    if (v0 != v1) goto label_0x670b64;                          // 0x00670b40: bne $v0, $v1, 0x670b64
    /* nop */                                                   // 0x00670b44: nop 
label_0x670b48:
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x00670b48: lw $v0, 0x40($s2)
    if (v0 != s0) goto label_0x670b5c;                          // 0x00670b4c: bne $v0, $s0, 0x670b5c
    /* nop */                                                   // 0x00670b50: nop 
    goto label_0x670b70;                                        // 0x00670b54: b 0x670b70
    a1 = 1;                                                     // 0x00670b58: addiu $a1, $zero, 1
label_0x670b5c:
    goto label_0x670b68;                                        // 0x00670b5c: b 0x670b68
    s2 = *(int32_t*)((s2) + 0x28);                              // 0x00670b60: lw $s2, 0x28($s2)
label_0x670b64:
    s2 = *(int32_t*)((s2) + 0x28);                              // 0x00670b64: lw $s2, 0x28($s2)
label_0x670b68:
    if (s2 != 0) goto label_0x670b28;                           // 0x00670b68: bnez $s2, 0x670b28
    /* nop */                                                   // 0x00670b6c: nop 
label_0x670b70:
    if (a1 == 0) goto label_0x670cd8;                           // 0x00670b70: beqz $a1, 0x670cd8
    s1 = 0;                                                     // 0x00670b74: move $s1, $zero
    goto label_0x670bcc;                                        // 0x00670b78: b 0x670bcc
    s3 = 0;                                                     // 0x00670b7c: move $s3, $zero
label_0x670b80:
    v1 = s3 << 4;                                               // 0x00670b80: sll $v1, $s3, 4
    v0 = 0x48 << 16;                                            // 0x00670b84: lui $v0, 0x48
    v1 = v1 + s3;                                               // 0x00670b88: addu $v1, $v1, $s3
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00670b8c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00670b90: sll $v1, $v1, 8
    a1 = 0;                                                     // 0x00670b94: move $a1, $zero
    s4 = v0 + v1;                                               // 0x00670b98: addu $s4, $v0, $v1
    func_00639f10();  // 639f10                                 // 0x00670b9c: jal 0x639f10
    a0 = s4;                                                    // 0x00670ba0: move $a0, $s4
    if (v0 == 0) goto label_0x670bb4;                           // 0x00670ba4: beqz $v0, 0x670bb4
    a1 = s4 + 0x38;                                             // 0x00670ba8: addiu $a1, $s4, 0x38
    goto label_0x670bc8;                                        // 0x00670bac: b 0x670bc8
    s1 = s1 + 1;                                                // 0x00670bb0: addiu $s1, $s1, 1
label_0x670bb4:
    func_005ae910();  // 5ae910                                 // 0x00670bb4: jal 0x5ae910
    a0 = s2;                                                    // 0x00670bb8: move $a0, $s2
    if (v0 == 0) goto label_0x670bc8;                           // 0x00670bbc: beqz $v0, 0x670bc8
    /* nop */                                                   // 0x00670bc0: nop 
    s1 = s1 + 1;                                                // 0x00670bc4: addiu $s1, $s1, 1
label_0x670bc8:
    s3 = s3 + 1;                                                // 0x00670bc8: addiu $s3, $s3, 1
label_0x670bcc:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00670bcc: lw $v1, -0x6124($gp)
    v0 = ((unsigned)s3 < (unsigned)v1) ? 1 : 0;                 // 0x00670bd0: sltu $v0, $s3, $v1
    if (v0 != 0) goto label_0x670b80;                           // 0x00670bd4: bnez $v0, 0x670b80
    /* nop */                                                   // 0x00670bd8: nop 
    if (v1 != s1) goto label_0x670cd8;                          // 0x00670bdc: bne $v1, $s1, 0x670cd8
    a0 = s0;                                                    // 0x00670be0: move $a0, $s0
    func_005433f0();  // 5433f0                                 // 0x00670be4: jal 0x5433f0
    a1 = 1;                                                     // 0x00670be8: addiu $a1, $zero, 1
    goto label_0x670cd8;                                        // 0x00670bec: b 0x670cd8
    /* nop */                                                   // 0x00670bf0: nop 
label_0x670bf4:
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00670bf4: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x00670bf8: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x670c0c;                          // 0x00670bfc: bne $v1, $v0, 0x670c0c
    v0 = 0;                                                     // 0x00670c00: move $v0, $zero
    goto label_0x670cdc;                                        // 0x00670c04: b 0x670cdc
    /* nop */                                                   // 0x00670c08: nop 
label_0x670c0c:
    s3 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00670c0c: lw $s3, -0x61a8($gp)
    a1 = 0;                                                     // 0x00670c10: move $a1, $zero
    v1 = 2;                                                     // 0x00670c14: addiu $v1, $zero, 2
    goto label_0x670c60;                                        // 0x00670c18: b 0x670c60
    a0 = 3;                                                     // 0x00670c1c: addiu $a0, $zero, 3
label_0x670c20:
    v0 = *(uint8_t*)((s3) + 0x30);                              // 0x00670c20: lbu $v0, 0x30($s3)
    if (v0 != a0) goto label_0x670c5c;                          // 0x00670c24: bne $v0, $a0, 0x670c5c
    /* nop */                                                   // 0x00670c28: nop 
    v0 = *(int32_t*)((s3) + 0x44);                              // 0x00670c2c: lw $v0, 0x44($s3)
    if (v0 == 0) goto label_0x670c40;                           // 0x00670c30: beqz $v0, 0x670c40
    /* nop */                                                   // 0x00670c34: nop 
    if (v0 != v1) goto label_0x670c5c;                          // 0x00670c38: bne $v0, $v1, 0x670c5c
    /* nop */                                                   // 0x00670c3c: nop 
label_0x670c40:
    v0 = *(int32_t*)((s3) + 0x40);                              // 0x00670c40: lw $v0, 0x40($s3)
    if (v0 != s0) goto label_0x670c54;                          // 0x00670c44: bne $v0, $s0, 0x670c54
    /* nop */                                                   // 0x00670c48: nop 
    goto label_0x670c68;                                        // 0x00670c4c: b 0x670c68
    a1 = 1;                                                     // 0x00670c50: addiu $a1, $zero, 1
label_0x670c54:
    goto label_0x670c60;                                        // 0x00670c54: b 0x670c60
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x00670c58: lw $s3, 0x28($s3)
label_0x670c5c:
    s3 = *(int32_t*)((s3) + 0x28);                              // 0x00670c5c: lw $s3, 0x28($s3)
label_0x670c60:
    if (s3 != 0) goto label_0x670c20;                           // 0x00670c60: bnez $s3, 0x670c20
    /* nop */                                                   // 0x00670c64: nop 
label_0x670c68:
    if (a1 == 0) goto label_0x670cd8;                           // 0x00670c68: beqz $a1, 0x670cd8
    s2 = 0;                                                     // 0x00670c6c: move $s2, $zero
    goto label_0x670cb8;                                        // 0x00670c70: b 0x670cb8
    s1 = 0;                                                     // 0x00670c74: move $s1, $zero
label_0x670c78:
    v0 = 0x48 << 16;                                            // 0x00670c78: lui $v0, 0x48
    v1 = v1 + s1;                                               // 0x00670c7c: addu $v1, $v1, $s1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00670c80: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00670c84: sll $v1, $v1, 8
    a1 = 0;                                                     // 0x00670c88: move $a1, $zero
    s4 = v0 + v1;                                               // 0x00670c8c: addu $s4, $v0, $v1
    func_00639f10();  // 639f10                                 // 0x00670c90: jal 0x639f10
    a0 = s4;                                                    // 0x00670c94: move $a0, $s4
    if (v0 != 0) goto label_0x670cb4;                           // 0x00670c98: bnez $v0, 0x670cb4
    a1 = s4 + 0x38;                                             // 0x00670c9c: addiu $a1, $s4, 0x38
    func_005ae910();  // 5ae910                                 // 0x00670ca0: jal 0x5ae910
    a0 = s3;                                                    // 0x00670ca4: move $a0, $s3
    if (v0 == 0) goto label_0x670cb4;                           // 0x00670ca8: beqz $v0, 0x670cb4
    /* nop */                                                   // 0x00670cac: nop 
    s2 = s2 + 1;                                                // 0x00670cb0: addiu $s2, $s2, 1
label_0x670cb4:
    s1 = s1 + 1;                                                // 0x00670cb4: addiu $s1, $s1, 1
label_0x670cb8:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00670cb8: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x00670cbc: sltu $v0, $s1, $v0
    if (v0 != 0) goto label_0x670c78;                           // 0x00670cc0: bnez $v0, 0x670c78
    v1 = s1 << 4;                                               // 0x00670cc4: sll $v1, $s1, 4
    if (s2 != 0) goto label_0x670cd8;                           // 0x00670cc8: bnez $s2, 0x670cd8
    a0 = s0;                                                    // 0x00670ccc: move $a0, $s0
    func_005433f0();  // 5433f0                                 // 0x00670cd0: jal 0x5433f0
    a1 = 1;                                                     // 0x00670cd4: addiu $a1, $zero, 1
label_0x670cd8:
    v0 = 0;                                                     // 0x00670cd8: move $v0, $zero
label_0x670cdc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00670cdc: ld $ra, 0x50($sp)
label_0x670ce0:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00670ce0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00670ce4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00670ce8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00670cec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00670cf0: lq $s0, 0($sp)
    return;                                                     // 0x00670cf4: jr $ra
    sp = sp + 0x60;                                             // 0x00670cf8: addiu $sp, $sp, 0x60
}