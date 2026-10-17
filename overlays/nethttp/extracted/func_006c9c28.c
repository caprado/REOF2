void func_006c9c28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c9c28: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c9c2c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9c30: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c9c34: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c9c38: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006c9c3c: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c9c40: sd $ra, 0x40($sp)
    s0 = a2;                                                    // 0x006c9c44: move $s0, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9c48: sd $s1, 0x10($sp)
    func_006c27c0();  // 6c27c0                                 // 0x006c9c4c: jal 0x6c27c0
    s1 = *(int32_t*)((s2) + 0x20);                              // 0x006c9c50: lw $s1, 0x20($s2)
    v1 = *(int32_t*)(s1);                                       // 0x006c9c54: lw $v1, 0($s1)
    v0 = (v1 < s0) ? 1 : 0;                                     // 0x006c9c58: slt $v0, $v1, $s0
    if (s3 == 0) goto label_0x6c9cc0;                           // 0x006c9c5c: beqz $s3, 0x6c9cc0
    if (v0 != 0) s0 = v1;                                       // 0x006c9c60: movn $s0, $v1, $v0
    if (s0 <= 0) goto label_0x6c9cc0;                           // 0x006c9c64: blez $s0, 0x6c9cc0
    a0 = s3;                                                    // 0x006c9c68: move $a0, $s3
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006c9c6c: lw $a1, 4($s1)
    func_00107ab8();  // 107ab8                                 // 0x006c9c70: jal 0x107ab8
    a2 = s0;                                                    // 0x006c9c74: move $a2, $s0
    v0 = *(int32_t*)(s1);                                       // 0x006c9c78: lw $v0, 0($s1)
    a1 = 0;                                                     // 0x006c9c7c: move $a1, $zero
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006c9c80: lw $a2, 4($s1)
    v0 = v0 - s0;                                               // 0x006c9c84: subu $v0, $v0, $s0
    a3 = a2 + s0;                                               // 0x006c9c88: addu $a3, $a2, $s0
    if (v0 <= 0) goto label_0x6c9ce4;                           // 0x006c9c8c: blez $v0, 0x6c9ce4
    *(uint32_t*)(s1) = v0;                                      // 0x006c9c90: sw $v0, 0($s1)
    v0 = a3 + a1;                                               // 0x006c9c94: addu $v0, $a3, $a1
label_0x6c9c98:
    a0 = a2 + a1;                                               // 0x006c9c98: addu $a0, $a2, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006c9c9c: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006c9ca0: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x006c9ca4: sb $v1, 0($a0)
    v0 = *(int32_t*)(s1);                                       // 0x006c9ca8: lw $v0, 0($s1)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006c9cac: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x6c9c98;                           // 0x006c9cb0: bnez $v0, 0x6c9c98
    v0 = a3 + a1;                                               // 0x006c9cb4: addu $v0, $a3, $a1
    goto label_0x6c9ce8;                                        // 0x006c9cb8: b 0x6c9ce8
    v0 = s0;                                                    // 0x006c9cbc: move $v0, $s0
label_0x6c9cc0:
    if (v1 != 0) goto label_0x6c9ce8;                           // 0x006c9cc0: bnez $v1, 0x6c9ce8
    v0 = s0;                                                    // 0x006c9cc4: move $v0, $s0
    v0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c9cc8: lw $v0, 0x1c($s2)
    if (v0 == 0) goto label_0x6c9ce4;                           // 0x006c9ccc: beqz $v0, 0x6c9ce4
    s0 = v0;                                                    // 0x006c9cd0: move $s0, $v0
    func_006c2788();  // 6c2788                                 // 0x006c9cd4: jal 0x6c2788
    a0 = s2;                                                    // 0x006c9cd8: move $a0, $s2
    v0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c9cdc: lw $v0, 0x1c($s2)
    s0 = v0;                                                    // 0x006c9ce0: move $s0, $v0
label_0x6c9ce4:
    v0 = s0;                                                    // 0x006c9ce4: move $v0, $s0
label_0x6c9ce8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c9ce8: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c9cec: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c9cf0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9cf4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9cf8: ld $s0, 0($sp)
    return;                                                     // 0x006c9cfc: jr $ra
    sp = sp + 0x50;                                             // 0x006c9d00: addiu $sp, $sp, 0x50
}