void func_006c8b18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006c8b18: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006c8b1c: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c8b20: sd $s2, 0x40($sp)
    s5 = a2;                                                    // 0x006c8b24: move $s5, $a2
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c8b28: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006c8b2c: sd $ra, 0x80($sp)
    s0 = a1;                                                    // 0x006c8b30: move $s0, $a1
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006c8b34: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006c8b38: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006c8b3c: sd $s1, 0x30($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c8b40: lw $v0, 4($s0)
    if (v0 != 0) goto label_0x6c8b54;                           // 0x006c8b44: bnez $v0, 0x6c8b54
    s2 = a0;                                                    // 0x006c8b48: move $s2, $a0
    goto label_0x6c8c98;                                        // 0x006c8b4c: b 0x6c8c98
    v0 = 0;                                                     // 0x006c8b50: move $v0, $zero
label_0x6c8b54:
    a0 = sp;                                                    // 0x006c8b54: move $a0, $sp
    func_006c4330();  // 6c4330                                 // 0x006c8b58: jal 0x6c4330
    s4 = s2 + 0x20;                                             // 0x006c8b5c: addiu $s4, $s2, 0x20
    s3 = 1;                                                     // 0x006c8b60: addiu $s3, $zero, 1
    a1 = s0;                                                    // 0x006c8b64: move $a1, $s0
    func_006c4580();  // 6c4580                                 // 0x006c8b68: jal 0x6c4580
    a0 = s4;                                                    // 0x006c8b6c: move $a0, $s4
    s1 = s2 + 0xc;                                              // 0x006c8b70: addiu $s1, $s2, 0xc
    *(uint32_t*)(s2) = s3;                                      // 0x006c8b74: sw $s3, 0($s2)
    func_006c4118();  // 6c4118                                 // 0x006c8b78: jal 0x6c4118
    a0 = s0;                                                    // 0x006c8b7c: move $a0, $s0
    a1 = v0 + 0x3f;                                             // 0x006c8b80: addiu $a1, $v0, 0x3f
    v1 = -1;                                                    // 0x006c8b84: addiu $v1, $zero, -1
    v1 = (v1 < a1) ? 1 : 0;                                     // 0x006c8b88: slt $v1, $v1, $a1
    v0 = v0 + 0x7e;                                             // 0x006c8b8c: addiu $v0, $v0, 0x7e
    if (v1 != 0) v0 = a1;                                       // 0x006c8b90: movn $v0, $a1, $v1
    a0 = s1;                                                    // 0x006c8b94: move $a0, $s1
    v0 = v0 >> 6;                                               // 0x006c8b98: sra $v0, $v0, 6
    a1 = 0;                                                     // 0x006c8b9c: move $a1, $zero
    func_006c46b8();  // 6c46b8                                 // 0x006c8ba0: jal 0x6c46b8
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006c8ba4: sw $v0, 8($s2)
    a0 = s1;                                                    // 0x006c8ba8: move $a0, $s1
    func_006c4a58();  // 6c4a58                                 // 0x006c8bac: jal 0x6c4a58
    a1 = 0x40;                                                  // 0x006c8bb0: addiu $a1, $zero, 0x40
    v1 = *(int32_t*)(s0);                                       // 0x006c8bb4: lw $v1, 0($s0)
    s0 = *(int64_t*)(v1);                                       // 0x006c8bb8: ld $s0, 0($v1)
    func_006c3f38();  // 6c3f38                                 // 0x006c8bbc: jal 0x6c3f38
    a0 = s0;                                                    // 0x006c8bc0: move $a0, $s0
    a1 = v0;                                                    // 0x006c8bc4: move $a1, $v0
    func_006c46b8();  // 6c46b8                                 // 0x006c8bc8: jal 0x6c46b8
    a0 = sp;                                                    // 0x006c8bcc: move $a0, $sp
    a0 = sp;                                                    // 0x006c8bd0: move $a0, $sp
    a1 = sp;                                                    // 0x006c8bd4: move $a1, $sp
    func_006c4c58();  // 6c4c58                                 // 0x006c8bd8: jal 0x6c4c58
    a2 = 0x40;                                                  // 0x006c8bdc: addiu $a2, $zero, 0x40
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c8be0: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6c8c10;                           // 0x006c8be4: beqz $v0, 0x6c8c10
    a0 = sp;                                                    // 0x006c8be8: move $a0, $sp
    if (v0 != s3) goto label_0x6c8c00;                          // 0x006c8bec: bne $v0, $s3, 0x6c8c00
    v0 = *(int32_t*)(sp);                                       // 0x006c8bf0: lw $v0, 0($sp)
    v1 = *(int64_t*)(v0);                                       // 0x006c8bf4: ld $v1, 0($v0)
    if (v1 == 0) goto label_0x6c8c10;                           // 0x006c8bf8: beqz $v1, 0x6c8c10
    /* nop */                                                   // 0x006c8bfc: nop 
label_0x6c8c00:
    func_006c5f08();  // 6c5f08                                 // 0x006c8c00: jal 0x6c5f08
    a1 = 1;                                                     // 0x006c8c04: addiu $a1, $zero, 1
    goto label_0x6c8c1c;                                        // 0x006c8c08: b 0x6c8c1c
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c8c0c: lw $v1, 4($sp)
label_0x6c8c10:
    func_006c46b8();  // 6c46b8                                 // 0x006c8c10: jal 0x6c46b8
    a1 = -1;                                                    // 0x006c8c14: addiu $a1, $zero, -1
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c8c18: lw $v1, 4($sp)
label_0x6c8c1c:
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006c8c1c: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x6c8c30;                           // 0x006c8c20: bnez $v0, 0x6c8c30
    a0 = 0;                                                     // 0x006c8c24: move $a0, $zero
    v0 = *(int32_t*)(sp);                                       // 0x006c8c28: lw $v0, 0($sp)
    a0 = *(int64_t*)((v0) + 8);                                 // 0x006c8c2c: ld $a0, 8($v0)
label_0x6c8c30:
    if (v1 <= 0) goto label_0x6c8c40;                           // 0x006c8c30: blez $v1, 0x6c8c40
    v0 = *(int32_t*)(sp);                                       // 0x006c8c34: lw $v0, 0($sp)
    goto label_0x6c8c44;                                        // 0x006c8c38: b 0x6c8c44
    a1 = *(int64_t*)(v0);                                       // 0x006c8c3c: ld $a1, 0($v0)
label_0x6c8c40:
    a1 = 0;                                                     // 0x006c8c40: move $a1, $zero
label_0x6c8c44:
    func_006c8e90();  // 6c8e90                                 // 0x006c8c44: jal 0x6c8e90
    a2 = s0;                                                    // 0x006c8c48: move $a2, $s0
    *(uint64_t*)((s2) + 0x48) = v0;                             // 0x006c8c4c: sd $v0, 0x48($s2)
    func_006c41e8();  // 6c41e8                                 // 0x006c8c50: jal 0x6c41e8
    a0 = sp;                                                    // 0x006c8c54: move $a0, $sp
    a0 = s1;                                                    // 0x006c8c58: move $a0, $s1
    func_006c46b8();  // 6c46b8                                 // 0x006c8c5c: jal 0x6c46b8
    a1 = 0;                                                     // 0x006c8c60: move $a1, $zero
    a1 = *(int32_t*)((s2) + 8);                                 // 0x006c8c64: lw $a1, 8($s2)
    a0 = s1;                                                    // 0x006c8c68: move $a0, $s1
    func_006c4a58();  // 6c4a58                                 // 0x006c8c6c: jal 0x6c4a58
    a1 = a1 << 7;                                               // 0x006c8c70: sll $a1, $a1, 7
    a3 = s5;                                                    // 0x006c8c74: move $a3, $s5
    a2 = s4;                                                    // 0x006c8c78: move $a2, $s4
    a0 = s1;                                                    // 0x006c8c7c: move $a0, $s1
    func_006c3cb8();  // 6c3cb8                                 // 0x006c8c80: jal 0x6c3cb8
    a1 = s1;                                                    // 0x006c8c84: move $a1, $s1
    a1 = *(int32_t*)((s2) + 8);                                 // 0x006c8c88: lw $a1, 8($s2)
    func_006c4248();  // 6c4248                                 // 0x006c8c8c: jal 0x6c4248
    a0 = s1;                                                    // 0x006c8c90: move $a0, $s1
    v0 = 1;                                                     // 0x006c8c94: addiu $v0, $zero, 1
label_0x6c8c98:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c8c98: ld $ra, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006c8c9c: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006c8ca0: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006c8ca4: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c8ca8: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006c8cac: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c8cb0: ld $s0, 0x20($sp)
    return;                                                     // 0x006c8cb4: jr $ra
    sp = sp + 0x90;                                             // 0x006c8cb8: addiu $sp, $sp, 0x90
}