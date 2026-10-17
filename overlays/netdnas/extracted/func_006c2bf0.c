void func_006c2bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c2bf0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c2bf4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2bf8: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c2bfc: sd $ra, 0x20($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006c2c00: jal 0x6ccda0
    s0 = a0;                                                    // 0x006c2c04: move $s0, $a0
    if (s0 != 0) goto label_0x6c2c18;                           // 0x006c2c08: bnez $s0, 0x6c2c18
    s1 = *(int32_t*)(v0);                                       // 0x006c2c0c: lw $s1, 0($v0)
    goto label_0x6c2cbc;                                        // 0x006c2c10: b 0x6c2cbc
    v0 = 0;                                                     // 0x006c2c14: move $v0, $zero
label_0x6c2c18:
    a3 = 0x75 << 16;                                            // 0x006c2c18: lui $a3, 0x75
    a0 = s0 + 0x2c;                                             // 0x006c2c1c: addiu $a0, $s0, 0x2c
    a3 = 0x0074b7a0;  // a3 + -0x4860                           // 0x006c2c20: addiu $a3, $a3, -0x4860
    a1 = -1;                                                    // 0x006c2c24: addiu $a1, $zero, -1
    a2 = 0x12;                                                  // 0x006c2c28: addiu $a2, $zero, 0x12
    func_006dfe68();  // 6dfe68                                 // 0x006c2c2c: jal 0x6dfe68
    t0 = 0x7f;                                                  // 0x006c2c30: addiu $t0, $zero, 0x7f
    if (v0 > 0) goto label_0x6c2cbc;                            // 0x006c2c34: bgtz $v0, 0x6c2cbc
    v0 = 1;                                                     // 0x006c2c38: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c2c3c: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x6c2c70;                           // 0x006c2c40: beqz $v0, 0x6c2c70
    a0 = s0;                                                    // 0x006c2c44: move $a0, $s0
    a1 = 1;                                                     // 0x006c2c48: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006c2c4c: move $a2, $zero
    a3 = 0;                                                     // 0x006c2c50: move $a3, $zero
    t0 = 0;                                                     // 0x006c2c54: move $t0, $zero
    /* call function at address in v0 */                        // 0x006c2c58: jalr $v0
    t1 = 1;                                                     // 0x006c2c5c: addiu $t1, $zero, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c2c60: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c2c64: dsra32 $v0, $v0, 0
    if (v0 <= 0) goto label_0x6c2cc0;                           // 0x006c2c68: blez $v0, 0x6c2cc0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2c6c: ld $ra, 0x20($sp)
label_0x6c2c70:
    a2 = *(int32_t*)((s0) + 0x40);                              // 0x006c2c70: lw $a2, 0x40($s0)
    if (a2 == 0) { v0 = *(int32_t*)(s0); goto label_0x6c2c94; } // 0x006c2c74: beqzl $a2, 0x6c2c94
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2c78: lw $v0, 0($s0)
    a0 = s1;                                                    // 0x006c2c7c: move $a0, $s1
    func_006d4bc0();  // 6d4bc0                                 // 0x006c2c80: jal 0x6d4bc0
    a1 = s0;                                                    // 0x006c2c84: move $a1, $s0
    func_006e0178();  // 6e0178                                 // 0x006c2c88: jal 0x6e0178
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x006c2c8c: lw $a0, 0x40($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006c2c90: lw $v0, 0($s0)
label_0x6c2c94:
    if (v0 == 0) { v0 = 1; goto label_0x6c2cbc; }               // 0x006c2c94: beqzl $v0, 0x6c2cbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2c98: addiu $v0, $zero, 1
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006c2c9c: lw $v0, 0x20($v0)
    if (v0 == 0) { v0 = 1; goto label_0x6c2cbc; }               // 0x006c2ca0: beqzl $v0, 0x6c2cbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2ca4: addiu $v0, $zero, 1
    /* call function at address in v0 */                        // 0x006c2ca8: jalr $v0
    a0 = s0;                                                    // 0x006c2cac: move $a0, $s0
    func_006e0178();  // 6e0178                                 // 0x006c2cb0: jal 0x6e0178
    a0 = s0;                                                    // 0x006c2cb4: move $a0, $s0
    v0 = 1;                                                     // 0x006c2cb8: addiu $v0, $zero, 1
label_0x6c2cbc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2cbc: ld $ra, 0x20($sp)
label_0x6c2cc0:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2cc0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2cc4: ld $s0, 0($sp)
    return;                                                     // 0x006c2cc8: jr $ra
    sp = sp + 0x30;                                             // 0x006c2ccc: addiu $sp, $sp, 0x30
}