void func_00712ae8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00712ae8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00712aec: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00712af0: move $s0, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00712af4: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00712af8: sd $s4, 0x30($sp)
    s4 = 0;                                                     // 0x00712afc: move $s4, $zero
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00712b00: sd $s5, 0x38($sp)
    s5 = a0;                                                    // 0x00712b04: move $s5, $a0
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00712b08: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00712b0c: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00712b10: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00712b14: sd $ra, 0x48($sp)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00712b18: lw $v1, 0x18($s0)
    *(uint32_t*)(sp) = 0;                                       // 0x00712b1c: sw $zero, 0($sp)
    v0 = v1 << 1;                                               // 0x00712b20: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00712b24: addu $v0, $v0, $v1
    s6 = v0 + 2;                                                // 0x00712b28: addiu $s6, $v0, 2
    goto label_0x712d48;                                        // 0x00712b2c: b 0x712d48
    s3 = s6 << 2;                                               // 0x00712b30: sll $s3, $s6, 2
    /* nop */                                                   // 0x00712b34: nop 
label_0x712b38:
    a0 = s5;                                                    // 0x00712b38: move $a0, $s5
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x00712b3c: lw $a2, 0x18($s0)
    a1 = a1 + 0x1c;                                             // 0x00712b40: addiu $a1, $a1, 0x1c
    func_0070b838();  // 70b838                                 // 0x00712b44: jal 0x70b838
    a2 = a2 << 3;                                               // 0x00712b48: sll $a2, $a2, 3
    s2 = v0;                                                    // 0x00712b4c: move $s2, $v0
    if (s2 != 0) goto label_0x712d8c;                           // 0x00712b50: bnez $s2, 0x712d8c
    a1 = *(int32_t*)(sp);                                       // 0x00712b54: lw $a1, 0($sp)
    a0 = s5;                                                    // 0x00712b58: move $a0, $s5
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x00712b5c: lw $a2, 0x18($s0)
    a1 = a1 + 0x20;                                             // 0x00712b60: addiu $a1, $a1, 0x20
    func_0070b838();  // 70b838                                 // 0x00712b64: jal 0x70b838
    a2 = a2 << 3;                                               // 0x00712b68: sll $a2, $a2, 3
    s2 = v0;                                                    // 0x00712b6c: move $s2, $v0
    if (s2 != 0) goto label_0x712d8c;                           // 0x00712b70: bnez $s2, 0x712d8c
    a1 = *(int32_t*)(sp);                                       // 0x00712b74: lw $a1, 0($sp)
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x00712b78: lw $a2, 0x18($s0)
    a0 = s5;                                                    // 0x00712b7c: move $a0, $s5
    a2 = a2 + -1;                                               // 0x00712b80: addiu $a2, $a2, -1
    a1 = a1 + 0x24;                                             // 0x00712b84: addiu $a1, $a1, 0x24
    func_0070b838();  // 70b838                                 // 0x00712b88: jal 0x70b838
    a2 = a2 << 3;                                               // 0x00712b8c: sll $a2, $a2, 3
    s2 = v0;                                                    // 0x00712b90: move $s2, $v0
    if (s2 != 0) goto label_0x712d8c;                           // 0x00712b94: bnez $s2, 0x712d8c
    v0 = s0 + 8;                                                // 0x00712b98: addiu $v0, $s0, 8
    v1 = s0 + 0x10;                                             // 0x00712b9c: addiu $v1, $s0, 0x10
    *(uint32_t*)((s1) + 4) = v0;                                // 0x00712ba0: sw $v0, 4($s1)
    s3 = 3;                                                     // 0x00712ba4: addiu $s3, $zero, 3
    *(uint32_t*)((s1) + 8) = v1;                                // 0x00712ba8: sw $v1, 8($s1)
    t0 = 0;                                                     // 0x00712bac: move $t0, $zero
    *(uint32_t*)(s1) = s0;                                      // 0x00712bb0: sw $s0, 0($s1)
    v1 = *(int32_t*)(sp);                                       // 0x00712bb4: lw $v1, 0($sp)
    *(uint32_t*)(s4) = v1;                                      // 0x00712bb8: sw $v1, 0($s4)
    v0 = *(int32_t*)(sp);                                       // 0x00712bbc: lw $v0, 0($sp)
    v0 = v0 + 8;                                                // 0x00712bc0: addiu $v0, $v0, 8
    *(uint32_t*)((s4) + 4) = v0;                                // 0x00712bc4: sw $v0, 4($s4)
    v1 = *(int32_t*)(sp);                                       // 0x00712bc8: lw $v1, 0($sp)
    v1 = v1 + 0x10;                                             // 0x00712bcc: addiu $v1, $v1, 0x10
    *(uint32_t*)((s4) + 8) = v1;                                // 0x00712bd0: sw $v1, 8($s4)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00712bd4: lw $v0, 0x1c($s0)
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x00712bd8: sw $v0, 0xc($s1)
    v1 = *(int32_t*)(sp);                                       // 0x00712bdc: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x00712be0: lw $a0, 0x1c($v1)
    *(uint32_t*)((s4) + 0xc) = a0;                              // 0x00712be4: sw $a0, 0xc($s4)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00712be8: lw $v0, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x00712bec: lw $a0, 0x20($s0)
    v0 = v0 + s3;                                               // 0x00712bf0: addu $v0, $v0, $s3
    v0 = v0 << 2;                                               // 0x00712bf4: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x00712bf8: addu $v0, $v0, $s1
    *(uint32_t*)(v0) = a0;                                      // 0x00712bfc: sw $a0, 0($v0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00712c00: lw $v1, 0x18($s0)
    a0 = *(int32_t*)(sp);                                       // 0x00712c04: lw $a0, 0($sp)
    v1 = v1 + s3;                                               // 0x00712c08: addu $v1, $v1, $s3
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00712c0c: lw $v0, 0x20($a0)
    v1 = v1 << 2;                                               // 0x00712c10: sll $v1, $v1, 2
    v1 = v1 + s4;                                               // 0x00712c14: addu $v1, $v1, $s4
    *(uint32_t*)(v1) = v0;                                      // 0x00712c18: sw $v0, 0($v1)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00712c1c: lw $v1, 0x18($s0)
    v0 = v1 + -1;                                               // 0x00712c20: addiu $v0, $v1, -1
    if (v0 == s2) goto label_0x712cec;                          // 0x00712c24: beq $v0, $s2, 0x712cec
    a3 = 0;                                                     // 0x00712c28: move $a3, $zero
    v0 = v1 << 1;                                               // 0x00712c2c: sll $v0, $v1, 1
label_0x712c30:
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x00712c30: lw $a0, 0x24($s0)
    v0 = v0 + s3;                                               // 0x00712c34: addu $v0, $v0, $s3
    t0 = t0 + 1;                                                // 0x00712c38: addiu $t0, $t0, 1
    v0 = v0 << 2;                                               // 0x00712c3c: sll $v0, $v0, 2
    a0 = a0 + a3;                                               // 0x00712c40: addu $a0, $a0, $a3
    v0 = v0 + s1;                                               // 0x00712c44: addu $v0, $v0, $s1
    *(uint32_t*)(v0) = a0;                                      // 0x00712c48: sw $a0, 0($v0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00712c4c: lw $v1, 0x18($s0)
    v0 = *(int32_t*)(sp);                                       // 0x00712c50: lw $v0, 0($sp)
    v1 = v1 << 1;                                               // 0x00712c54: sll $v1, $v1, 1
    a0 = *(int32_t*)((v0) + 0x24);                              // 0x00712c58: lw $a0, 0x24($v0)
    v1 = v1 + s3;                                               // 0x00712c5c: addu $v1, $v1, $s3
    v1 = v1 << 2;                                               // 0x00712c60: sll $v1, $v1, 2
    s3 = s3 + 1;                                                // 0x00712c64: addiu $s3, $s3, 1
    a0 = a0 + a3;                                               // 0x00712c68: addu $a0, $a0, $a3
    a3 = t0 << 3;                                               // 0x00712c6c: sll $a3, $t0, 3
    v1 = v1 + s4;                                               // 0x00712c70: addu $v1, $v1, $s4
    a1 = s3 << 2;                                               // 0x00712c74: sll $a1, $s3, 2
    *(uint32_t*)(v1) = a0;                                      // 0x00712c78: sw $a0, 0($v1)
    a2 = a1 + s1;                                               // 0x00712c7c: addu $a2, $a1, $s1
    a1 = a1 + s4;                                               // 0x00712c80: addu $a1, $a1, $s4
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00712c84: lw $v0, 0x1c($s0)
    v0 = v0 + a3;                                               // 0x00712c88: addu $v0, $v0, $a3
    *(uint32_t*)(a2) = v0;                                      // 0x00712c8c: sw $v0, 0($a2)
    v1 = *(int32_t*)(sp);                                       // 0x00712c90: lw $v1, 0($sp)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00712c94: lw $v0, 0x1c($v1)
    v0 = v0 + a3;                                               // 0x00712c98: addu $v0, $v0, $a3
    *(uint32_t*)(a1) = v0;                                      // 0x00712c9c: sw $v0, 0($a1)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00712ca0: lw $v1, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x00712ca4: lw $a0, 0x20($s0)
    v1 = s3 + v1;                                               // 0x00712ca8: addu $v1, $s3, $v1
    v1 = v1 << 2;                                               // 0x00712cac: sll $v1, $v1, 2
    a0 = a0 + a3;                                               // 0x00712cb0: addu $a0, $a0, $a3
    v1 = v1 + s1;                                               // 0x00712cb4: addu $v1, $v1, $s1
    *(uint32_t*)(v1) = a0;                                      // 0x00712cb8: sw $a0, 0($v1)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00712cbc: lw $v0, 0x18($s0)
    a0 = *(int32_t*)(sp);                                       // 0x00712cc0: lw $a0, 0($sp)
    v0 = s3 + v0;                                               // 0x00712cc4: addu $v0, $s3, $v0
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x00712cc8: lw $v1, 0x20($a0)
    v0 = v0 << 2;                                               // 0x00712ccc: sll $v0, $v0, 2
    v0 = v0 + s4;                                               // 0x00712cd0: addu $v0, $v0, $s4
    v1 = v1 + a3;                                               // 0x00712cd4: addu $v1, $v1, $a3
    *(uint32_t*)(v0) = v1;                                      // 0x00712cd8: sw $v1, 0($v0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00712cdc: lw $v1, 0x18($s0)
    v0 = v1 + -1;                                               // 0x00712ce0: addiu $v0, $v1, -1
    if (t0 != v0) goto label_0x712c30;                          // 0x00712ce4: bne $t0, $v0, 0x712c30
    v0 = v1 << 1;                                               // 0x00712ce8: sll $v0, $v1, 1
label_0x712cec:
    v0 = *(int32_t*)(sp);                                       // 0x00712cec: lw $v0, 0($sp)
    s3 = 0;                                                     // 0x00712cf0: move $s3, $zero
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00712cf4: sw $v1, 0x18($v0)
    v0 = (s3 < s6) ? 1 : 0;                                     // 0x00712cf8: slt $v0, $s3, $s6
    /* nop */                                                   // 0x00712cfc: nop 
label_0x712d00:
    if (v0 == 0) goto label_0x712d8c;                           // 0x00712d00: beqz $v0, 0x712d8c
    v0 = s3 << 2;                                               // 0x00712d04: sll $v0, $s3, 2
    s3 = s3 + 1;                                                // 0x00712d08: addiu $s3, $s3, 1
    v1 = v0 + s1;                                               // 0x00712d0c: addu $v1, $v0, $s1
    v0 = v0 + s4;                                               // 0x00712d10: addu $v0, $v0, $s4
    a0 = *(int32_t*)(v0);                                       // 0x00712d14: lw $a0, 0($v0)
    a3 = s1;                                                    // 0x00712d18: move $a3, $s1
    a1 = *(int32_t*)(v1);                                       // 0x00712d1c: lw $a1, 0($v1)
    t0 = 1;                                                     // 0x00712d20: addiu $t0, $zero, 1
    a2 = *(int32_t*)(s1);                                       // 0x00712d24: lw $a2, 0($s1)
    func_00712440();  // 712440                                 // 0x00712d28: jal 0x712440
    t1 = s5;                                                    // 0x00712d2c: move $t1, $s5
    s2 = v0;                                                    // 0x00712d30: move $s2, $v0
    if (s2 == 0) goto label_0x712d00;                           // 0x00712d34: beqz $s2, 0x712d00
    v0 = (s3 < s6) ? 1 : 0;                                     // 0x00712d38: slt $v0, $s3, $s6
    goto label_0x712d8c;                                        // 0x00712d3c: b 0x712d8c
    /* nop */                                                   // 0x00712d40: nop 
    /* nop */                                                   // 0x00712d44: nop 
label_0x712d48:
    a0 = s3;                                                    // 0x00712d48: move $a0, $s3
    func_00714330();  // 714330                                 // 0x00712d4c: jal 0x714330
    s2 = 0x206;                                                 // 0x00712d50: addiu $s2, $zero, 0x206
    s1 = v0;                                                    // 0x00712d54: move $s1, $v0
    if (s1 == 0) goto label_0x712d8c;                           // 0x00712d58: beqz $s1, 0x712d8c
    /* nop */                                                   // 0x00712d5c: nop 
    func_00714330();  // 714330                                 // 0x00712d60: jal 0x714330
    a0 = s3;                                                    // 0x00712d64: move $a0, $s3
    s4 = v0;                                                    // 0x00712d68: move $s4, $v0
    if (s4 == 0) goto label_0x712d8c;                           // 0x00712d6c: beqz $s4, 0x712d8c
    a1 = sp;                                                    // 0x00712d70: move $a1, $sp
    a0 = s5;                                                    // 0x00712d74: move $a0, $s5
    func_0070b838();  // 70b838                                 // 0x00712d78: jal 0x70b838
    a2 = 0x28;                                                  // 0x00712d7c: addiu $a2, $zero, 0x28
    s2 = v0;                                                    // 0x00712d80: move $s2, $v0
    if (s2 == 0) goto label_0x712b38;                           // 0x00712d84: beqz $s2, 0x712b38
    a1 = *(int32_t*)(sp);                                       // 0x00712d88: lw $a1, 0($sp)
label_0x712d8c:
    func_007143c0();  // 7143c0                                 // 0x00712d8c: jal 0x7143c0
    a0 = s1;                                                    // 0x00712d90: move $a0, $s1
    func_007143c0();  // 7143c0                                 // 0x00712d94: jal 0x7143c0
    a0 = s4;                                                    // 0x00712d98: move $a0, $s4
    if (s2 != 0) goto label_0x712db8;                           // 0x00712d9c: bnez $s2, 0x712db8
    v0 = s2;                                                    // 0x00712da0: move $v0, $s2
    a1 = 0x74 << 16;                                            // 0x00712da4: lui $a1, 0x74
    a2 = *(int32_t*)(sp);                                       // 0x00712da8: lw $a2, 0($sp)
    a0 = s5;                                                    // 0x00712dac: move $a0, $s5
    func_0070b470();  // 70b470                                 // 0x00712db0: jal 0x70b470
    a1 = 0x007467d0;  // a1 + 0x67d0                            // 0x00712db4: addiu $a1, $a1, 0x67d0
label_0x712db8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00712db8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00712dbc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00712dc0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00712dc4: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00712dc8: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00712dcc: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00712dd0: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00712dd4: ld $ra, 0x48($sp)
    return;                                                     // 0x00712dd8: jr $ra
    sp = sp + 0x50;                                             // 0x00712ddc: addiu $sp, $sp, 0x50
}