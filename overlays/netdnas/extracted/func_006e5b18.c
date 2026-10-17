void func_006e5b18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006e5b18: addiu $sp, $sp, -0x60
    v0 = 2;                                                     // 0x006e5b1c: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e5b20: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e5b24: sd $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006e5b28: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e5b2c: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006e5b30: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e5b34: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006e5b38: move $s1, $a0
    if (s2 == v0) goto label_0x6e5bf0;                          // 0x006e5b3c: beq $s2, $v0, 0x6e5bf0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e5b40: sd $s0, 0x10($sp)
    v0 = (s2 < 3) ? 1 : 0;                                      // 0x006e5b44: slti $v0, $s2, 3
    if (v0 == 0) goto label_0x6e5b60;                           // 0x006e5b48: beqz $v0, 0x6e5b60
    v0 = 1;                                                     // 0x006e5b4c: addiu $v0, $zero, 1
    if (s2 == v0) goto label_0x6e5b7c;                          // 0x006e5b50: beq $s2, $v0, 0x6e5b7c
    v0 = 0;                                                     // 0x006e5b54: move $v0, $zero
    goto label_0x6e5c94;                                        // 0x006e5b58: b 0x6e5c94
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e5b5c: ld $ra, 0x50($sp)
label_0x6e5b60:
    v0 = 3;                                                     // 0x006e5b60: addiu $v0, $zero, 3
    if (s2 == v0) goto label_0x6e5c44;                          // 0x006e5b64: beq $s2, $v0, 0x6e5c44
    v0 = 0x10;                                                  // 0x006e5b68: addiu $v0, $zero, 0x10
    if (s2 == v0) goto label_0x6e5c5c;                          // 0x006e5b6c: beq $s2, $v0, 0x6e5c5c
    v0 = 0;                                                     // 0x006e5b70: move $v0, $zero
    goto label_0x6e5c94;                                        // 0x006e5b74: b 0x6e5c94
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e5b78: ld $ra, 0x50($sp)
label_0x6e5b7c:
    if (s1 != 0) goto label_0x6e5b88;                           // 0x006e5b7c: bnez $s1, 0x6e5b88
    v0 = 0x74 << 16;                                            // 0x006e5b80: lui $v0, 0x74
    s1 = 0x00743c10;  // v0 + 0x3c10                            // 0x006e5b84: addiu $s1, $v0, 0x3c10
label_0x6e5b88:
    func_006e0128();  // 6e0128                                 // 0x006e5b88: jal 0x6e0128
    a0 = 0x38;                                                  // 0x006e5b8c: addiu $a0, $zero, 0x38
    s0 = v0;                                                    // 0x006e5b90: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6e5ba4; }  // 0x006e5b94: bnezl $s0, 0x6e5ba4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5b98: lw $a0, 0xc($s1)
    goto label_0x6e5c90;                                        // 0x006e5b9c: b 0x6e5c90
    v0 = 1;                                                     // 0x006e5ba0: addiu $v0, $zero, 1
label_0x6e5ba4:
    v0 = *(int32_t*)((a0) + 0x18);                              // 0x006e5ba4: lw $v0, 0x18($a0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006e5ba8: sw $v0, 0x18($s0)
    v1 = *(int64_t*)(a0);                                       // 0x006e5bac: ld $v1, 0($a0)
    *(uint64_t*)(s0) = v1;                                      // 0x006e5bb0: sd $v1, 0($s0)
    v0 = *(int64_t*)((a0) + 8);                                 // 0x006e5bb4: ld $v0, 8($a0)
    *(uint64_t*)((s0) + 8) = v0;                                // 0x006e5bb8: sd $v0, 8($s0)
    v1 = *(int64_t*)((a0) + 0x10);                              // 0x006e5bbc: ld $v1, 0x10($a0)
    *(uint64_t*)((s0) + 0x10) = v1;                             // 0x006e5bc0: sd $v1, 0x10($s0)
    a1 = *(int64_t*)((a0) + 0x28);                              // 0x006e5bc4: ld $a1, 0x28($a0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006e5bc8: sw $zero, 0x1c($s0)
    *(uint64_t*)((s0) + 0x28) = a1;                             // 0x006e5bcc: sd $a1, 0x28($s0)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x006e5bd0: lw $v0, 0x20($a0)
    func_006d4458();  // 6d4458                                 // 0x006e5bd4: jal 0x6d4458
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006e5bd8: sw $v0, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006e5bdc: sw $v0, 0x24($s0)
    *(uint32_t*)((s0) + 0x30) = s2;                             // 0x006e5be0: sw $s2, 0x30($s0)
    v0 = 0;                                                     // 0x006e5be4: move $v0, $zero
    goto label_0x6e5c90;                                        // 0x006e5be8: b 0x6e5c90
    *(uint32_t*)((s3) + 0xc) = s0;                              // 0x006e5bec: sw $s0, 0xc($s3)
label_0x6e5bf0:
    if (s1 != 0) { s0 = *(int32_t*)((s1) + 0xc); goto label_0x6e5c04; }  // 0x006e5bf0: bnezl $s1, 0x6e5c04
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5bf4: lw $s0, 0xc($s1)
    v0 = 0x74 << 16;                                            // 0x006e5bf8: lui $v0, 0x74
    s1 = 0x00743c10;  // v0 + 0x3c10                            // 0x006e5bfc: addiu $s1, $v0, 0x3c10
    s0 = g_00743c1c;  // Global at 0x00743c1c                   // 0x006e5c00: lw $s0, 0xc($s1)
label_0x6e5c04:
    if (s0 == 0) goto label_0x6e5c90;                           // 0x006e5c04: beqz $s0, 0x6e5c90
    v0 = 0;                                                     // 0x006e5c08: move $v0, $zero
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006e5c0c: lw $a0, 0x24($s0)
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 0x30); goto label_0x6e5c28; }  // 0x006e5c10: beqzl $a0, 0x6e5c28
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5c14: lw $v0, 0x30($s0)
    func_006d44d0();  // 6d44d0                                 // 0x006e5c18: jal 0x6d44d0
    /* nop */                                                   // 0x006e5c1c: nop 
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x006e5c20: sw $zero, 0x24($s0)
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x006e5c24: lw $v0, 0x30($s0)
label_0x6e5c28:
    v0 = v0 & 1;                                                // 0x006e5c28: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6e5c90;                           // 0x006e5c2c: beqz $v0, 0x6e5c90
    v0 = 0;                                                     // 0x006e5c30: move $v0, $zero
    func_006e0178();  // 6e0178                                 // 0x006e5c34: jal 0x6e0178
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006e5c38: lw $a0, 0xc($s1)
    goto label_0x6e5c90;                                        // 0x006e5c3c: b 0x6e5c90
    v0 = 0;                                                     // 0x006e5c40: move $v0, $zero
label_0x6e5c44:
    if (s3 == 0) goto label_0x6e5c8c;                           // 0x006e5c44: beqz $s3, 0x6e5c8c
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x006e5c48: lw $s0, 0xc($s1)
    v1 = *(int64_t*)((s0) + 0x28);                              // 0x006e5c4c: ld $v1, 0x28($s0)
    v0 = 0;                                                     // 0x006e5c50: move $v0, $zero
    goto label_0x6e5c90;                                        // 0x006e5c54: b 0x6e5c90
    *(uint64_t*)(s3) = v1;                                      // 0x006e5c58: sd $v1, 0($s3)
label_0x6e5c5c:
    func_006f3e80();  // 6f3e80                                 // 0x006e5c5c: jal 0x6f3e80
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x006e5c60: lw $s0, 0xc($s1)
    *(uint64_t*)(sp) = v0;                                      // 0x006e5c64: sd $v0, 0($sp)
    a0 = s1;                                                    // 0x006e5c68: move $a0, $s1
    a1 = sp;                                                    // 0x006e5c6c: move $a1, $sp
    func_006e5968();  // 6e5968                                 // 0x006e5c70: jal 0x6e5968
    a2 = 8;                                                     // 0x006e5c74: addiu $a2, $zero, 8
    v1 = *(int64_t*)((s0) + 0x28);                              // 0x006e5c78: ld $v1, 0x28($s0)
    v0 = 0;                                                     // 0x006e5c7c: move $v0, $zero
    v1 = v1 + 1;                                                // 0x006e5c80: daddiu $v1, $v1, 1
    goto label_0x6e5c90;                                        // 0x006e5c84: b 0x6e5c90
    *(uint64_t*)((s0) + 0x28) = v1;                             // 0x006e5c88: sd $v1, 0x28($s0)
label_0x6e5c8c:
    v0 = 0;                                                     // 0x006e5c8c: move $v0, $zero
label_0x6e5c90:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e5c90: ld $ra, 0x50($sp)
label_0x6e5c94:
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e5c94: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e5c98: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e5c9c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e5ca0: ld $s0, 0x10($sp)
    return;                                                     // 0x006e5ca4: jr $ra
    sp = sp + 0x60;                                             // 0x006e5ca8: addiu $sp, $sp, 0x60
}