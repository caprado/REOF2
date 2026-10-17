void func_006e4b28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e4b28: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e4b2c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e4b30: sd $s1, 0x10($sp)
    s3 = 0;                                                     // 0x006e4b34: move $s3, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e4b38: sd $ra, 0x40($sp)
    s1 = a0;                                                    // 0x006e4b3c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e4b40: sd $s2, 0x20($sp)
    if (s1 != 0) goto label_0x6e4b5c;                           // 0x006e4b44: bnez $s1, 0x6e4b5c
    *(uint64_t*)(sp) = s0;                                      // 0x006e4b48: sd $s0, 0($sp)
    a0 = 4;                                                     // 0x006e4b4c: addiu $a0, $zero, 4
    a1 = 0x6b;                                                  // 0x006e4b50: addiu $a1, $zero, 0x6b
    goto label_0x6e4b7c;                                        // 0x006e4b54: b 0x6e4b7c
    a2 = 0xe;                                                   // 0x006e4b58: addiu $a2, $zero, 0xe
label_0x6e4b5c:
    func_006def58();  // 6def58                                 // 0x006e4b5c: jal 0x6def58
    a0 = 0x1c;                                                  // 0x006e4b60: addiu $a0, $zero, 0x1c
    s0 = v0;                                                    // 0x006e4b64: move $s0, $v0
    if (s0 != 0) goto label_0x6e4b90;                           // 0x006e4b68: bnez $s0, 0x6e4b90
    a0 = s0;                                                    // 0x006e4b6c: move $a0, $s0
    a0 = 4;                                                     // 0x006e4b70: addiu $a0, $zero, 4
    a1 = 0x6b;                                                  // 0x006e4b74: addiu $a1, $zero, 0x6b
    a2 = 0x21;                                                  // 0x006e4b78: addiu $a2, $zero, 0x21
label_0x6e4b7c:
    a3 = 0;                                                     // 0x006e4b7c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e4b80: jal 0x6d3230
    t0 = 0;                                                     // 0x006e4b84: move $t0, $zero
    goto label_0x6e4c34;                                        // 0x006e4b88: b 0x6e4c34
    v0 = 0;                                                     // 0x006e4b8c: move $v0, $zero
label_0x6e4b90:
    a1 = 0;                                                     // 0x006e4b90: move $a1, $zero
    a2 = 0x1c;                                                  // 0x006e4b94: addiu $a2, $zero, 0x1c
    func_00107c70();  // 107c70                                 // 0x006e4b98: jal 0x107c70
    s2 = 1;                                                     // 0x006e4b9c: addiu $s2, $zero, 1
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006e4ba0: sw $s1, 8($s0)
    *(uint32_t*)((s0) + 0x10) = s2;                             // 0x006e4ba4: sw $s2, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006e4ba8: sw $zero, 0xc($s0)
    func_006de270();  // 6de270                                 // 0x006e4bac: jal 0x6de270
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006e4bb0: sw $zero, 0x18($s0)
    if (v0 == 0) goto label_0x6e4c0c;                           // 0x006e4bb4: beqz $v0, 0x6e4c0c
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006e4bb8: sw $v0, 4($s0)
    *(uint32_t*)((s0) + 0x10) = s2;                             // 0x006e4bbc: sw $s2, 0x10($s0)
    func_006df5a8();  // 6df5a8                                 // 0x006e4bc0: jal 0x6df5a8
    s3 = s0;                                                    // 0x006e4bc4: move $s3, $s0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e4bc8: lw $a0, 4($s0)
    t0 = v0;                                                    // 0x006e4bcc: move $t0, $v0
    a1 = 1;                                                     // 0x006e4bd0: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006e4bd4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006e4bd8: move $a3, $zero
    t1 = 0;                                                     // 0x006e4bdc: move $t1, $zero
    func_006de370();  // 6de370                                 // 0x006e4be0: jal 0x6de370
    t2 = 0;                                                     // 0x006e4be4: move $t2, $zero
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e4be8: lw $a0, 4($s0)
    a1 = 1;                                                     // 0x006e4bec: addiu $a1, $zero, 1
    a2 = 3;                                                     // 0x006e4bf0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x006e4bf4: move $a3, $zero
    t0 = 0;                                                     // 0x006e4bf8: move $t0, $zero
    t1 = 0;                                                     // 0x006e4bfc: move $t1, $zero
    t2 = 0;                                                     // 0x006e4c00: move $t2, $zero
    func_006de370();  // 6de370                                 // 0x006e4c04: jal 0x6de370
    s0 = 0;                                                     // 0x006e4c08: move $s0, $zero
label_0x6e4c0c:
    if (s0 == 0) goto label_0x6e4c34;                           // 0x006e4c0c: beqz $s0, 0x6e4c34
    v0 = s3;                                                    // 0x006e4c10: move $v0, $s3
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e4c14: lw $a0, 4($s0)
    if (a0 == 0) goto label_0x6e4c28;                           // 0x006e4c18: beqz $a0, 0x6e4c28
    /* nop */                                                   // 0x006e4c1c: nop 
    func_006de2c0();  // 6de2c0                                 // 0x006e4c20: jal 0x6de2c0
    /* nop */                                                   // 0x006e4c24: nop 
label_0x6e4c28:
    func_006defa8();  // 6defa8                                 // 0x006e4c28: jal 0x6defa8
    a0 = s0;                                                    // 0x006e4c2c: move $a0, $s0
    v0 = s3;                                                    // 0x006e4c30: move $v0, $s3
label_0x6e4c34:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e4c34: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e4c38: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e4c3c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e4c40: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e4c44: ld $s0, 0($sp)
    return;                                                     // 0x006e4c48: jr $ra
    sp = sp + 0x50;                                             // 0x006e4c4c: addiu $sp, $sp, 0x50
}