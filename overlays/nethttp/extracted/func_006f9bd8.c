void func_006f9bd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f9bd8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f9bdc: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f9be0: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006f9be4: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f9be8: sd $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006f9bec: move $s1, $a1
    s0 = a0;                                                    // 0x006f9bf0: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f9bf4: sd $ra, 0x40($sp)
    a0 = sp;                                                    // 0x006f9bf8: move $a0, $sp
    a1 = 0;                                                     // 0x006f9bfc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006f9c00: jal 0x107c70
    a2 = 0xc;                                                   // 0x006f9c04: addiu $a2, $zero, 0xc
    a0 = s0 + 8;                                                // 0x006f9c08: addiu $a0, $s0, 8
    a1 = s1 + 8;                                                // 0x006f9c0c: addiu $a1, $s1, 8
    if (s0 == 0) a0 = sp;                                       // 0x006f9c10: movz $a0, $sp, $s0
    if (s1 == 0) a1 = sp;                                       // 0x006f9c14: movz $a1, $sp, $s1
    a2 = *(int32_t*)(a0);                                       // 0x006f9c18: lw $a2, 0($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006f9c1c: lw $v1, 0($a1)
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x006f9c20: slt $v0, $v1, $a2
    if (v0 != 0) { v1 = 1; goto label_0x6f9c7c; }               // 0x006f9c24: bnezl $v0, 0x6f9c7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9c28: addiu $v1, $zero, 1
    v0 = (a2 < v1) ? 1 : 0;                                     // 0x006f9c2c: slt $v0, $a2, $v1
    if (v0 != 0) goto label_0x6f9c7c;                           // 0x006f9c30: bnez $v0, 0x6f9c7c
    v1 = -1;                                                    // 0x006f9c34: addiu $v1, $zero, -1
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006f9c38: lw $a2, 4($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006f9c3c: lw $v1, 4($a1)
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006f9c40: sltu $v0, $v1, $a2
    if (v0 != 0) { v1 = 1; goto label_0x6f9c7c; }               // 0x006f9c44: bnezl $v0, 0x6f9c7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9c48: addiu $v1, $zero, 1
    v0 = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x006f9c4c: sltu $v0, $a2, $v1
    if (v0 != 0) goto label_0x6f9c7c;                           // 0x006f9c50: bnez $v0, 0x6f9c7c
    v1 = -1;                                                    // 0x006f9c54: addiu $v1, $zero, -1
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006f9c58: lw $v1, 8($a0)
    s0 = *(int32_t*)((a1) + 8);                                 // 0x006f9c5c: lw $s0, 8($a1)
    v0 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x006f9c60: sltu $v0, $s0, $v1
    if (v0 == 0) goto label_0x6f9c74;                           // 0x006f9c64: beqz $v0, 0x6f9c74
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x006f9c68: sltu $v0, $v1, $s0
    goto label_0x6f9c7c;                                        // 0x006f9c6c: b 0x6f9c7c
    v1 = 1;                                                     // 0x006f9c70: addiu $v1, $zero, 1
label_0x6f9c74:
    v1 = -1;                                                    // 0x006f9c74: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006f9c78: movz $v1, $zero, $v0
label_0x6f9c7c:
    *(uint32_t*)(s2) = v1;                                      // 0x006f9c7c: sw $v1, 0($s2)
    v0 = 0;                                                     // 0x006f9c80: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f9c84: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f9c88: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f9c8c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f9c90: ld $s0, 0x10($sp)
    return;                                                     // 0x006f9c94: jr $ra
    sp = sp + 0x50;                                             // 0x006f9c98: addiu $sp, $sp, 0x50
}