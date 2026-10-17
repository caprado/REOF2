void func_006f4b68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006f4b68: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f4b6c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006f4b70: sd $s7, 0x80($sp)
    s1 = t1;                                                    // 0x006f4b74: move $s1, $t1
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006f4b78: sd $s6, 0x70($sp)
    s7 = 0;                                                     // 0x006f4b7c: move $s7, $zero
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006f4b80: sd $s5, 0x60($sp)
    s6 = a1;                                                    // 0x006f4b84: move $s6, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006f4b88: sd $s4, 0x50($sp)
    s5 = a2;                                                    // 0x006f4b8c: move $s5, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006f4b90: sd $s3, 0x40($sp)
    s4 = 0;                                                     // 0x006f4b94: move $s4, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f4b98: sd $s2, 0x30($sp)
    s3 = t0;                                                    // 0x006f4b9c: move $s3, $t0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f4ba0: sd $ra, 0x90($sp)
    s2 = a3;                                                    // 0x006f4ba4: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f4ba8: sd $s0, 0x10($sp)
    func_006e5fc0();  // 6e5fc0                                 // 0x006f4bac: jal 0x6e5fc0
    a0 = s1;                                                    // 0x006f4bb0: move $a0, $s1
    if (s3 == v0) goto label_0x6f4bd8;                          // 0x006f4bb4: beq $s3, $v0, 0x6f4bd8
    a0 = 4;                                                     // 0x006f4bb8: addiu $a0, $zero, 4
    a1 = 0x81;                                                  // 0x006f4bbc: addiu $a1, $zero, 0x81
    a2 = 0x75;                                                  // 0x006f4bc0: addiu $a2, $zero, 0x75
    a3 = 0;                                                     // 0x006f4bc4: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f4bc8: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f4bcc: move $t0, $zero
    goto label_0x6f4ca4;                                        // 0x006f4bd0: b 0x6f4ca4
    v0 = 0;                                                     // 0x006f4bd4: move $v0, $zero
label_0x6f4bd8:
    func_006e0128();  // 6e0128                                 // 0x006f4bd8: jal 0x6e0128
    a0 = s3;                                                    // 0x006f4bdc: move $a0, $s3
    s0 = v0;                                                    // 0x006f4be0: move $s0, $v0
    if (s0 != 0) goto label_0x6f4bfc;                           // 0x006f4be4: bnez $s0, 0x6f4bfc
    a1 = s2;                                                    // 0x006f4be8: move $a1, $s2
    a0 = 4;                                                     // 0x006f4bec: addiu $a0, $zero, 4
    a1 = 0x81;                                                  // 0x006f4bf0: addiu $a1, $zero, 0x81
    goto label_0x6f4c60;                                        // 0x006f4bf4: b 0x6f4c60
    a2 = 0x21;                                                  // 0x006f4bf8: addiu $a2, $zero, 0x21
label_0x6f4bfc:
    a3 = s1;                                                    // 0x006f4bfc: move $a3, $s1
    a0 = s3;                                                    // 0x006f4c00: move $a0, $s3
    a2 = s0;                                                    // 0x006f4c04: move $a2, $s0
    func_006e63e8();  // 6e63e8                                 // 0x006f4c08: jal 0x6e63e8
    t0 = 1;                                                     // 0x006f4c0c: addiu $t0, $zero, 1
    if (v0 <= 0) goto label_0x6f4c78;                           // 0x006f4c10: blez $v0, 0x6f4c78
    a2 = v0;                                                    // 0x006f4c14: move $a2, $v0
    *(uint32_t*)(sp) = s0;                                      // 0x006f4c18: sw $s0, 0($sp)
    a0 = 0;                                                     // 0x006f4c1c: move $a0, $zero
    func_006c01c8();  // 6c01c8                                 // 0x006f4c20: jal 0x6c01c8
    a1 = sp;                                                    // 0x006f4c24: move $a1, $sp
    s4 = v0;                                                    // 0x006f4c28: move $s4, $v0
    if (s4 == 0) goto label_0x6f4c8c;                           // 0x006f4c2c: beqz $s4, 0x6f4c8c
    a2 = s3;                                                    // 0x006f4c30: move $a2, $s3
    v0 = *(int32_t*)(s4);                                       // 0x006f4c34: lw $v0, 0($s4)
    if (v0 != s5) goto label_0x6f4c58;                          // 0x006f4c38: bne $v0, $s5, 0x6f4c58
    a0 = 4;                                                     // 0x006f4c3c: addiu $a0, $zero, 4
    a1 = *(int32_t*)((s4) + 8);                                 // 0x006f4c40: lw $a1, 8($s4)
    a0 = s6;                                                    // 0x006f4c44: move $a0, $s6
    func_00107a20();  // 107a20                                 // 0x006f4c48: jal 0x107a20
    a2 = s5;                                                    // 0x006f4c4c: move $a2, $s5
    if (v0 == 0) goto label_0x6f4c74;                           // 0x006f4c50: beqz $v0, 0x6f4c74
    a0 = 4;                                                     // 0x006f4c54: addiu $a0, $zero, 4
label_0x6f4c58:
    a1 = 0x81;                                                  // 0x006f4c58: addiu $a1, $zero, 0x81
    a2 = 0x67;                                                  // 0x006f4c5c: addiu $a2, $zero, 0x67
label_0x6f4c60:
    a3 = 0;                                                     // 0x006f4c60: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f4c64: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f4c68: move $t0, $zero
    goto label_0x6f4c78;                                        // 0x006f4c6c: b 0x6f4c78
    /* nop */                                                   // 0x006f4c70: nop 
label_0x6f4c74:
    s7 = 1;                                                     // 0x006f4c74: addiu $s7, $zero, 1
label_0x6f4c78:
    if (s4 == 0) goto label_0x6f4c8c;                           // 0x006f4c78: beqz $s4, 0x6f4c8c
    a2 = s3;                                                    // 0x006f4c7c: move $a2, $s3
    func_006bf760();  // 6bf760                                 // 0x006f4c80: jal 0x6bf760
    a0 = s4;                                                    // 0x006f4c84: move $a0, $s4
    a2 = s3;                                                    // 0x006f4c88: move $a2, $s3
label_0x6f4c8c:
    a0 = s0;                                                    // 0x006f4c8c: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x006f4c90: jal 0x107c70
    a1 = 0;                                                     // 0x006f4c94: move $a1, $zero
    func_006e0178();  // 6e0178                                 // 0x006f4c98: jal 0x6e0178
    a0 = s0;                                                    // 0x006f4c9c: move $a0, $s0
    v0 = s7;                                                    // 0x006f4ca0: move $v0, $s7
label_0x6f4ca4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f4ca4: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006f4ca8: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006f4cac: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006f4cb0: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006f4cb4: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f4cb8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f4cbc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f4cc0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f4cc4: ld $s0, 0x10($sp)
    return;                                                     // 0x006f4cc8: jr $ra
    sp = sp + 0xa0;                                             // 0x006f4ccc: addiu $sp, $sp, 0xa0
}