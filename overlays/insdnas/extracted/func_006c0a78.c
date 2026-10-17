void func_006c0a78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c0a78: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006c0a7c: sd $s3, 0x38($sp)
    s3 = a0;                                                    // 0x006c0a80: move $s3, $a0
    a0 = sp;                                                    // 0x006c0a84: move $a0, $sp
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006c0a88: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c0a8c: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x006c0a90: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c0a94: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c0a98: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c0a9c: sd $ra, 0x48($sp)
    func_006bed70();  // 6bed70                                 // 0x006c0aa0: jal 0x6bed70
    s1 = a2;                                                    // 0x006c0aa4: move $s1, $a2
    s4 = sp + 0x10;                                             // 0x006c0aa8: addiu $s4, $sp, 0x10
    func_006bed70();  // 6bed70                                 // 0x006c0aac: jal 0x6bed70
    a0 = s4;                                                    // 0x006c0ab0: move $a0, $s4
    goto label_0x6c0bf0;                                        // 0x006c0ab4: b 0x6c0bf0
    a0 = s3;                                                    // 0x006c0ab8: move $a0, $s3
    /* nop */                                                   // 0x006c0abc: nop 
label_0x6c0ac0:
    func_006bff40();  // 6bff40                                 // 0x006c0ac0: jal 0x6bff40
    /* nop */                                                   // 0x006c0ac4: nop 
    a0 = s4;                                                    // 0x006c0ac8: move $a0, $s4
    s0 = v0;                                                    // 0x006c0acc: move $s0, $v0
    a1 = sp;                                                    // 0x006c0ad0: move $a1, $sp
    a2 = s1;                                                    // 0x006c0ad4: move $a2, $s1
    if (s0 != 0) goto label_0x6c0c50;                           // 0x006c0ad8: bnez $s0, 0x6c0c50
    t0 = 2;                                                     // 0x006c0adc: addiu $t0, $zero, 2
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c0ae0: lw $v0, 4($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c0ae4: lw $v1, 8($sp)
    v0 = v0 << 3;                                               // 0x006c0ae8: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0aec: addu $v1, $v1, $v0
    a3 = *(int64_t*)((v1) + -8);                                // 0x006c0af0: ld $a3, -8($v1)
    if (a3 == 0) goto label_0x6c0b70;                           // 0x006c0af4: beqz $a3, 0x6c0b70
    /* nop */                                                   // 0x006c0af8: nop 
    func_006bff40();  // 6bff40                                 // 0x006c0afc: jal 0x6bff40
    /* nop */                                                   // 0x006c0b00: nop 
    s0 = v0;                                                    // 0x006c0b04: move $s0, $v0
    if (s0 != 0) goto label_0x6c0c50;                           // 0x006c0b08: bnez $s0, 0x6c0c50
    t0 = 1;                                                     // 0x006c0b0c: addiu $t0, $zero, 1
label_0x6c0b10:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006c0b10: lw $v0, 4($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006c0b14: lw $v1, 8($s1)
    v0 = v0 << 3;                                               // 0x006c0b18: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0b1c: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c0b20: ld $a0, -8($v1)
    if (a0 == 0) goto label_0x6c0b70;                           // 0x006c0b24: beqz $a0, 0x6c0b70
    /* nop */                                                   // 0x006c0b28: nop 
    a0 = sp;                                                    // 0x006c0b2c: move $a0, $sp
    a1 = s1;                                                    // 0x006c0b30: move $a1, $s1
    func_006bff40();  // 6bff40                                 // 0x006c0b34: jal 0x6bff40
    a2 = s4;                                                    // 0x006c0b38: move $a2, $s4
    a0 = s1;                                                    // 0x006c0b3c: move $a0, $s1
    s0 = v0;                                                    // 0x006c0b40: move $s0, $v0
    a1 = s4;                                                    // 0x006c0b44: move $a1, $s4
    a2 = sp;                                                    // 0x006c0b48: move $a2, $sp
    if (s0 != 0) goto label_0x6c0c50;                           // 0x006c0b4c: bnez $s0, 0x6c0c50
    t0 = 0;                                                     // 0x006c0b50: move $t0, $zero
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x006c0b54: lw $v0, 0x14($sp)
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x006c0b58: lw $v1, 0x18($sp)
    v0 = v0 << 3;                                               // 0x006c0b5c: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0b60: addu $v1, $v1, $v0
    a3 = *(int64_t*)((v1) + -8);                                // 0x006c0b64: ld $a3, -8($v1)
    if (a3 != 0) goto label_0x6c0ac0;                           // 0x006c0b68: bnez $a3, 0x6c0ac0
    /* nop */                                                   // 0x006c0b6c: nop 
label_0x6c0b70:
    if (s0 != 0) goto label_0x6c0c50;                           // 0x006c0b70: bnez $s0, 0x6c0c50
    v0 = 2;                                                     // 0x006c0b74: addiu $v0, $zero, 2
    if (t0 == v0) goto label_0x6c0bb0;                          // 0x006c0b78: beq $t0, $v0, 0x6c0bb0
    v0 = (t0 < 3) ? 1 : 0;                                      // 0x006c0b7c: slti $v0, $t0, 3
    if (v0 == 0) goto label_0x6c0ba0;                           // 0x006c0b80: beqz $v0, 0x6c0ba0
    v0 = 3;                                                     // 0x006c0b84: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x006c0b88: addiu $v0, $zero, 1
    if (t0 == v0) { a1 = s1; goto label_0x6c0bdc; }             // 0x006c0b8c: beql $t0, $v0, 0x6c0bdc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0b90: move $a1, $s1
    goto label_0x6c0c50;                                        // 0x006c0b94: b 0x6c0c50
    /* nop */                                                   // 0x006c0b98: nop 
    /* nop */                                                   // 0x006c0b9c: nop 
label_0x6c0ba0:
    if (t0 == v0) goto label_0x6c0bc0;                          // 0x006c0ba0: beq $t0, $v0, 0x6c0bc0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c0ba4: lw $v0, 4($sp)
    goto label_0x6c0c50;                                        // 0x006c0ba8: b 0x6c0c50
    /* nop */                                                   // 0x006c0bac: nop 
label_0x6c0bb0:
    a1 = s1;                                                    // 0x006c0bb0: move $a1, $s1
    goto label_0x6c0be0;                                        // 0x006c0bb4: b 0x6c0be0
    a0 = s4;                                                    // 0x006c0bb8: move $a0, $s4
    /* nop */                                                   // 0x006c0bbc: nop 
label_0x6c0bc0:
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c0bc0: lw $v1, 8($sp)
    v0 = v0 << 3;                                               // 0x006c0bc4: sll $v0, $v0, 3
    v1 = v1 + v0;                                               // 0x006c0bc8: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c0bcc: ld $a0, -8($v1)
    if (a0 == 0) goto label_0x6c0c50;                           // 0x006c0bd0: beqz $a0, 0x6c0c50
    s0 = 0x10a;                                                 // 0x006c0bd4: addiu $s0, $zero, 0x10a
    a1 = s1;                                                    // 0x006c0bd8: move $a1, $s1
label_0x6c0bdc:
    a0 = sp;                                                    // 0x006c0bdc: move $a0, $sp
label_0x6c0be0:
    func_006bd118();  // 6bd118                                 // 0x006c0be0: jal 0x6bd118
    /* nop */                                                   // 0x006c0be4: nop 
    goto label_0x6c0c50;                                        // 0x006c0be8: b 0x6c0c50
    s0 = v0;                                                    // 0x006c0bec: move $s0, $v0
label_0x6c0bf0:
    func_006bd188();  // 6bd188                                 // 0x006c0bf0: jal 0x6bd188
    a1 = s2;                                                    // 0x006c0bf4: move $a1, $s2
    if (v0 < 0) goto label_0x6c0c20;                            // 0x006c0bf8: bltz $v0, 0x6c0c20
    a0 = s3;                                                    // 0x006c0bfc: move $a0, $s3
    func_006bd118();  // 6bd118                                 // 0x006c0c00: jal 0x6bd118
    a1 = sp;                                                    // 0x006c0c04: move $a1, $sp
    s0 = v0;                                                    // 0x006c0c08: move $s0, $v0
    if (s0 != 0) goto label_0x6c0c50;                           // 0x006c0c0c: bnez $s0, 0x6c0c50
    /* nop */                                                   // 0x006c0c10: nop 
    goto label_0x6c0c3c;                                        // 0x006c0c14: b 0x6c0c3c
    a0 = s2;                                                    // 0x006c0c18: move $a0, $s2
    /* nop */                                                   // 0x006c0c1c: nop 
label_0x6c0c20:
    a0 = s2;                                                    // 0x006c0c20: move $a0, $s2
    func_006bd118();  // 6bd118                                 // 0x006c0c24: jal 0x6bd118
    a1 = sp;                                                    // 0x006c0c28: move $a1, $sp
    s0 = v0;                                                    // 0x006c0c2c: move $s0, $v0
    if (s0 != 0) goto label_0x6c0c50;                           // 0x006c0c30: bnez $s0, 0x6c0c50
    /* nop */                                                   // 0x006c0c34: nop 
    a0 = s3;                                                    // 0x006c0c38: move $a0, $s3
label_0x6c0c3c:
    func_006bd118();  // 6bd118                                 // 0x006c0c3c: jal 0x6bd118
    a1 = s1;                                                    // 0x006c0c40: move $a1, $s1
    s0 = v0;                                                    // 0x006c0c44: move $s0, $v0
    if (s0 == 0) goto label_0x6c0b10;                           // 0x006c0c48: beqz $s0, 0x6c0b10
    t0 = 3;                                                     // 0x006c0c4c: addiu $t0, $zero, 3
label_0x6c0c50:
    func_006bed80();  // 6bed80                                 // 0x006c0c50: jal 0x6bed80
    a0 = sp;                                                    // 0x006c0c54: move $a0, $sp
    func_006bed80();  // 6bed80                                 // 0x006c0c58: jal 0x6bed80
    a0 = s4;                                                    // 0x006c0c5c: move $a0, $s4
    v0 = s0;                                                    // 0x006c0c60: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006c0c64: ld $s1, 0x28($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c0c68: ld $s0, 0x20($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c0c6c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006c0c70: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c0c74: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c0c78: ld $ra, 0x48($sp)
    return;                                                     // 0x006c0c7c: jr $ra
    sp = sp + 0x50;                                             // 0x006c0c80: addiu $sp, $sp, 0x50
}