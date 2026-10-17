void func_006d4c68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d4c68: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d4c6c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4c70: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006d4c74: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d4c78: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d4c7c: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d4c80: sd $ra, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d4c84: sd $s0, 0($sp)
    a0 = *(int32_t*)(s2);                                       // 0x006d4c88: lw $a0, 0($s2)
    if (a0 != 0) goto label_0x6d4ce8;                           // 0x006d4c8c: bnez $a0, 0x6d4ce8
    s1 = a1;                                                    // 0x006d4c90: move $s1, $a1
    func_006f7f90();  // 6f7f90                                 // 0x006d4c94: jal 0x6f7f90
    a0 = 0;                                                     // 0x006d4c98: move $a0, $zero
    if (v0 != 0) goto label_0x6d4ce4;                           // 0x006d4c9c: bnez $v0, 0x6d4ce4
    *(uint32_t*)(s2) = v0;                                      // 0x006d4ca0: sw $v0, 0($s2)
    a0 = 0x26;                                                  // 0x006d4ca4: addiu $a0, $zero, 0x26
    a1 = 0x65;                                                  // 0x006d4ca8: addiu $a1, $zero, 0x65
    a2 = 0x21;                                                  // 0x006d4cac: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d4cb0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d4cb4: jal 0x6d3230
    t0 = 0;                                                     // 0x006d4cb8: move $t0, $zero
    goto label_0x6d4d38;                                        // 0x006d4cbc: b 0x6d4d38
    v0 = 0;                                                     // 0x006d4cc0: move $v0, $zero
label_0x6d4cc4:
    a0 = 0x26;                                                  // 0x006d4cc4: addiu $a0, $zero, 0x26
    a1 = 0x65;                                                  // 0x006d4cc8: addiu $a1, $zero, 0x65
    a2 = 0x21;                                                  // 0x006d4ccc: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d4cd0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d4cd4: jal 0x6d3230
    t0 = 0;                                                     // 0x006d4cd8: move $t0, $zero
    goto label_0x6d4d38;                                        // 0x006d4cdc: b 0x6d4d38
    v0 = 0;                                                     // 0x006d4ce0: move $v0, $zero
label_0x6d4ce4:
    a0 = v0;                                                    // 0x006d4ce4: move $a0, $v0
label_0x6d4ce8:
    v0 = -1;                                                    // 0x006d4ce8: addiu $v0, $zero, -1
    s0 = *(int32_t*)(a0);                                       // 0x006d4cec: lw $s0, 0($a0)
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006d4cf0: slt $v0, $v0, $s1
    if (v0 == 0) s1 = 0;                                        // 0x006d4cf4: movz $s1, $zero, $v0
    v1 = (s1 < s0) ? 1 : 0;                                     // 0x006d4cf8: slt $v1, $s1, $s0
    if (v1 != 0) { a0 = *(int32_t*)((a0) + 4); goto label_0x6d4d28; }  // 0x006d4cfc: bnezl $v1, 0x6d4d28
    /* (delay slot executed only when the branch above is taken) */  // 0x006d4d00: lw $a0, 4($a0)
    a0 = *(int32_t*)(s2);                                       // 0x006d4d04: lw $a0, 0($s2)
label_0x6d4d08:
    func_006f83b8();  // 6f83b8                                 // 0x006d4d08: jal 0x6f83b8
    a1 = 0;                                                     // 0x006d4d0c: move $a1, $zero
    if (v0 == 0) goto label_0x6d4cc4;                           // 0x006d4d10: beqz $v0, 0x6d4cc4
    s0 = s0 + 1;                                                // 0x006d4d14: addiu $s0, $s0, 1
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x006d4d18: slt $v0, $s1, $s0
    if (v0 == 0) goto label_0x6d4d08;                           // 0x006d4d1c: beqz $v0, 0x6d4d08
    a0 = *(int32_t*)(s2);                                       // 0x006d4d20: lw $a0, 0($s2)
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d4d24: lw $a0, 4($a0)
label_0x6d4d28:
    v1 = s1 << 2;                                               // 0x006d4d28: sll $v1, $s1, 2
    v0 = 1;                                                     // 0x006d4d2c: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x006d4d30: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = s3;                                      // 0x006d4d34: sw $s3, 0($v1)
label_0x6d4d38:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d4d38: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d4d3c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4d40: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d4d44: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4d48: ld $s0, 0($sp)
    return;                                                     // 0x006d4d4c: jr $ra
    sp = sp + 0x50;                                             // 0x006d4d50: addiu $sp, $sp, 0x50
}