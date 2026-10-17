void func_006e6ab8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e6ab8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e6abc: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006e6ac0: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e6ac4: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e6ac8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e6acc: sd $s2, 0x20($sp)
    func_006e0778();  // 6e0778                                 // 0x006e6ad0: jal 0x6e0778
    *(uint64_t*)(sp) = s0;                                      // 0x006e6ad4: sd $s0, 0($sp)
    a0 = v0;                                                    // 0x006e6ad8: move $a0, $v0
    func_006e06e8();  // 6e06e8                                 // 0x006e6adc: jal 0x6e06e8
    a1 = 2;                                                     // 0x006e6ae0: addiu $a1, $zero, 2
    func_006d3138();  // 6d3138                                 // 0x006e6ae4: jal 0x6d3138
    /* nop */                                                   // 0x006e6ae8: nop 
    func_00104ef8();  // 104ef8                                 // 0x006e6aec: jal 0x104ef8
    /* nop */                                                   // 0x006e6af0: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006e6af4: sw $zero, 0($v0)
    v0 = *(int32_t*)((s1) + 0xc0);                              // 0x006e6af8: lw $v0, 0xc0($s1)
    if (v0 != 0) goto label_0x6e6b0c;                           // 0x006e6afc: bnez $v0, 0x6e6b0c
    s2 = v0;                                                    // 0x006e6b00: move $s2, $v0
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006e6b04: lw $v0, 0xdc($s1)
    s2 = *(int32_t*)((v0) + 0x7c);                              // 0x006e6b08: lw $s2, 0x7c($v0)
label_0x6e6b0c:
    func_006ee960();  // 6ee960                                 // 0x006e6b0c: jal 0x6ee960
    a0 = s1;                                                    // 0x006e6b10: move $a0, $s1
    v0 = v0 & 0x3000;                                           // 0x006e6b14: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6e6b34;                           // 0x006e6b18: beqz $v0, 0x6e6b34
    /* nop */                                                   // 0x006e6b1c: nop 
    func_006ee960();  // 6ee960                                 // 0x006e6b20: jal 0x6ee960
    a0 = s1;                                                    // 0x006e6b24: move $a0, $s1
    v0 = v0 & 0x4000;                                           // 0x006e6b28: andi $v0, $v0, 0x4000
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6e6b40; }  // 0x006e6b2c: beqzl $v0, 0x6e6b40
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6b30: lw $v0, 0x1c($s1)
label_0x6e6b34:
    func_006eccc8();  // 6eccc8                                 // 0x006e6b34: jal 0x6eccc8
    a0 = s1;                                                    // 0x006e6b38: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e6b3c: lw $v0, 0x1c($s1)
label_0x6e6b40:
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006e6b40: lw $s0, 0x30($s1)
    v0 = v0 + 1;                                                // 0x006e6b44: addiu $v0, $v0, 1
    goto label_0x6e6b68;                                        // 0x006e6b48: b 0x6e6b68
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006e6b4c: sw $v0, 0x1c($s1)
label_0x6e6b50:
    a1 = 0x75;                                                  // 0x006e6b50: addiu $a1, $zero, 0x75
    goto label_0x6e6ca8;                                        // 0x006e6b54: b 0x6e6ca8
    a2 = 0xdd;                                                  // 0x006e6b58: addiu $a2, $zero, 0xdd
label_0x6e6b5c:
    goto label_0x6e6d04;                                        // 0x006e6b5c: b 0x6e6d04
    s0 = -1;                                                    // 0x006e6b60: addiu $s0, $zero, -1
    /* nop */                                                   // 0x006e6b64: nop 
label_0x6e6b68:
    v0 = (s0 < 0x1212) ? 1 : 0;                                 // 0x006e6b68: slti $v0, $s0, 0x1212
    if (v0 == 0) goto label_0x6e6b98;                           // 0x006e6b6c: beqz $v0, 0x6e6b98
    s3 = s0;                                                    // 0x006e6b70: move $s3, $s0
    v0 = (s0 < 0x1210) ? 1 : 0;                                 // 0x006e6b74: slti $v0, $s0, 0x1210
    if (v0 == 0) goto label_0x6e6c78;                           // 0x006e6b78: beqz $v0, 0x6e6c78
    v0 = 0x1000;                                                // 0x006e6b7c: addiu $v0, $zero, 0x1000
    if (s0 == v0) goto label_0x6e6be0;                          // 0x006e6b80: beq $s0, $v0, 0x6e6be0
    v0 = 0x1003;                                                // 0x006e6b84: addiu $v0, $zero, 0x1003
    if (s0 == v0) goto label_0x6e6be0;                          // 0x006e6b88: beq $s0, $v0, 0x6e6be0
    a0 = 0x14;                                                  // 0x006e6b8c: addiu $a0, $zero, 0x14
    goto label_0x6e6ca4;                                        // 0x006e6b90: b 0x6e6ca4
    a1 = 0x75;                                                  // 0x006e6b94: addiu $a1, $zero, 0x75
label_0x6e6b98:
    v0 = 0x4000;                                                // 0x006e6b98: addiu $v0, $zero, 0x4000
    if (s0 == v0) goto label_0x6e6be0;                          // 0x006e6b9c: beq $s0, $v0, 0x6e6be0
    v0 = (s0 < 0x4001) ? 1 : 0;                                 // 0x006e6ba0: slti $v0, $s0, 0x4001
    if (v0 == 0) goto label_0x6e6bd4;                           // 0x006e6ba4: beqz $v0, 0x6e6bd4
    v0 = (s0 < 0x1222) ? 1 : 0;                                 // 0x006e6ba8: slti $v0, $s0, 0x1222
    if (v0 == 0) goto label_0x6e6c9c;                           // 0x006e6bac: beqz $v0, 0x6e6c9c
    v0 = (s0 < 0x1220) ? 1 : 0;                                 // 0x006e6bb0: slti $v0, $s0, 0x1220
    if (v0 != 0) goto label_0x6e6ca0;                           // 0x006e6bb4: bnez $v0, 0x6e6ca0
    a0 = 0x14;                                                  // 0x006e6bb8: addiu $a0, $zero, 0x14
    func_006e6fd8();  // 6e6fd8                                 // 0x006e6bbc: jal 0x6e6fd8
    a0 = s1;                                                    // 0x006e6bc0: move $a0, $s1
    s0 = v0;                                                    // 0x006e6bc4: move $s0, $v0
    v0 = (s0 < 0) ? 1 : 0;                                      // 0x006e6bc8: slti $v0, $s0, 0
    goto label_0x6e6d04;                                        // 0x006e6bcc: b 0x6e6d04
    if (v0 == 0) s2 = 0;                                        // 0x006e6bd0: movz $s2, $zero, $v0
label_0x6e6bd4:
    v0 = 0x5000;                                                // 0x006e6bd4: addiu $v0, $zero, 0x5000
    if (s0 != v0) goto label_0x6e6ca0;                          // 0x006e6bd8: bne $s0, $v0, 0x6e6ca0
    a0 = 0x14;                                                  // 0x006e6bdc: addiu $a0, $zero, 0x14
label_0x6e6be0:
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006e6be0: lw $v0, 0xb0($s1)
    if (v0 != 0) goto label_0x6e6b50;                           // 0x006e6be4: bnez $v0, 0x6e6b50
    a0 = 0x14;                                                  // 0x006e6be8: addiu $a0, $zero, 0x14
    if (s2 == 0) goto label_0x6e6c04;                           // 0x006e6bec: beqz $s2, 0x6e6c04
    *(uint32_t*)((s1) + 0x24) = 0;                              // 0x006e6bf0: sw $zero, 0x24($s1)
    a0 = s1;                                                    // 0x006e6bf4: move $a0, $s1
    a1 = 0x10;                                                  // 0x006e6bf8: addiu $a1, $zero, 0x10
    /* call function at address in s2 */                        // 0x006e6bfc: jalr $s2
    a2 = 1;                                                     // 0x006e6c00: addiu $a2, $zero, 1
label_0x6e6c04:
    v0 = 0x1000;                                                // 0x006e6c04: addiu $v0, $zero, 0x1000
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006e6c08: lw $v1, 0x3c($s1)
    if (v1 != 0) goto label_0x6e6c3c;                           // 0x006e6c0c: bnez $v1, 0x6e6c3c
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006e6c10: sw $v0, 4($s1)
    func_006ca130();  // 6ca130                                 // 0x006e6c14: jal 0x6ca130
    /* nop */                                                   // 0x006e6c18: nop 
    s0 = v0;                                                    // 0x006e6c1c: move $s0, $v0
    if (s0 == 0) goto label_0x6e6b5c;                           // 0x006e6c20: beqz $s0, 0x6e6b5c
    a0 = s0;                                                    // 0x006e6c24: move $a0, $s0
    func_006ca1e0();  // 6ca1e0                                 // 0x006e6c28: jal 0x6ca1e0
    a1 = 0x800;                                                 // 0x006e6c2c: addiu $a1, $zero, 0x800
    if (v0 == 0) { s0 = -1; goto label_0x6e6d04; }              // 0x006e6c30: beqzl $v0, 0x6e6d04
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6c34: addiu $s0, $zero, -1
    *(uint32_t*)((s1) + 0x3c) = s0;                             // 0x006e6c38: sw $s0, 0x3c($s1)
label_0x6e6c3c:
    func_006ea720();  // 6ea720                                 // 0x006e6c3c: jal 0x6ea720
    a0 = s1;                                                    // 0x006e6c40: move $a0, $s1
    if (v0 == 0) goto label_0x6e6d04;                           // 0x006e6c44: beqz $v0, 0x6e6d04
    s0 = -1;                                                    // 0x006e6c48: addiu $s0, $zero, -1
    func_006eb770();  // 6eb770                                 // 0x006e6c4c: jal 0x6eb770
    a0 = s1;                                                    // 0x006e6c50: move $a0, $s1
    if (v0 == 0) goto label_0x6e6b5c;                           // 0x006e6c54: beqz $v0, 0x6e6b5c
    v0 = 0x1210;                                                // 0x006e6c58: addiu $v0, $zero, 0x1210
    a0 = *(int32_t*)((s1) + 0xdc);                              // 0x006e6c5c: lw $a0, 0xdc($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e6c60: sw $v0, 0x30($s1)
    v1 = *(int32_t*)((a0) + 0x4c);                              // 0x006e6c64: lw $v1, 0x4c($a0)
    v1 = v1 + 1;                                                // 0x006e6c68: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x4c) = v1;                             // 0x006e6c6c: sw $v1, 0x4c($a0)
    goto label_0x6e6cc0;                                        // 0x006e6c70: b 0x6e6cc0
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e6c74: sw $zero, 0x40($s1)
label_0x6e6c78:
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x006e6c78: sw $zero, 0x2c($s1)
    func_006e6d48();  // 6e6d48                                 // 0x006e6c7c: jal 0x6e6d48
    a0 = s1;                                                    // 0x006e6c80: move $a0, $s1
    s0 = v0;                                                    // 0x006e6c84: move $s0, $v0
    if (s0 <= 0) goto label_0x6e6d04;                           // 0x006e6c88: blez $s0, 0x6e6d04
    v0 = 0x1220;                                                // 0x006e6c8c: addiu $v0, $zero, 0x1220
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e6c90: sw $zero, 0x40($s1)
    goto label_0x6e6cc0;                                        // 0x006e6c94: b 0x6e6cc0
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e6c98: sw $v0, 0x30($s1)
label_0x6e6c9c:
    a0 = 0x14;                                                  // 0x006e6c9c: addiu $a0, $zero, 0x14
label_0x6e6ca0:
    a1 = 0x75;                                                  // 0x006e6ca0: addiu $a1, $zero, 0x75
label_0x6e6ca4:
    a2 = 0xff;                                                  // 0x006e6ca4: addiu $a2, $zero, 0xff
label_0x6e6ca8:
    a3 = 0;                                                     // 0x006e6ca8: move $a3, $zero
    t0 = 0;                                                     // 0x006e6cac: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e6cb0: jal 0x6d2f80
    s0 = -1;                                                    // 0x006e6cb4: addiu $s0, $zero, -1
    goto label_0x6e6d08;                                        // 0x006e6cb8: b 0x6e6d08
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e6cbc: lw $v0, 0x1c($s1)
label_0x6e6cc0:
    v0 = *(int32_t*)((s1) + 0xe0);                              // 0x006e6cc0: lw $v0, 0xe0($s1)
    if (v0 == 0) goto label_0x6e6cdc;                           // 0x006e6cc4: beqz $v0, 0x6e6cdc
    a1 = 0xb;                                                   // 0x006e6cc8: addiu $a1, $zero, 0xb
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006e6ccc: lw $a0, 0x10($s1)
    a2 = 0;                                                     // 0x006e6cd0: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006e6cd4: jal 0x6c3090
    a3 = 0;                                                     // 0x006e6cd8: move $a3, $zero
label_0x6e6cdc:
    if (s2 == 0) goto label_0x6e6b68;                           // 0x006e6cdc: beqz $s2, 0x6e6b68
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006e6ce0: lw $s0, 0x30($s1)
    if (s0 == s3) goto label_0x6e6b68;                          // 0x006e6ce4: beq $s0, $s3, 0x6e6b68
    a0 = s1;                                                    // 0x006e6ce8: move $a0, $s1
    *(uint32_t*)((s1) + 0x30) = s3;                             // 0x006e6cec: sw $s3, 0x30($s1)
    a1 = 0x1001;                                                // 0x006e6cf0: addiu $a1, $zero, 0x1001
    /* call function at address in s2 */                        // 0x006e6cf4: jalr $s2
    a2 = 1;                                                     // 0x006e6cf8: addiu $a2, $zero, 1
    goto label_0x6e6b68;                                        // 0x006e6cfc: b 0x6e6b68
    *(uint32_t*)((s1) + 0x30) = s0;                             // 0x006e6d00: sw $s0, 0x30($s1)
label_0x6e6d04:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e6d04: lw $v0, 0x1c($s1)
label_0x6e6d08:
    v0 = v0 + -1;                                               // 0x006e6d08: addiu $v0, $v0, -1
    if (s2 == 0) goto label_0x6e6d24;                           // 0x006e6d0c: beqz $s2, 0x6e6d24
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006e6d10: sw $v0, 0x1c($s1)
    a0 = s1;                                                    // 0x006e6d14: move $a0, $s1
    a1 = 0x1002;                                                // 0x006e6d18: addiu $a1, $zero, 0x1002
    /* call function at address in s2 */                        // 0x006e6d1c: jalr $s2
    a2 = s0;                                                    // 0x006e6d20: move $a2, $s0
label_0x6e6d24:
    v0 = s0;                                                    // 0x006e6d24: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e6d28: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e6d2c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e6d30: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e6d34: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e6d38: ld $s0, 0($sp)
    return;                                                     // 0x006e6d3c: jr $ra
    sp = sp + 0x50;                                             // 0x006e6d40: addiu $sp, $sp, 0x50
}