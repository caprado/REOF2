void func_006d7c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d7c80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d7c84: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006d7c88: lw $v1, 0($a0)
    v0 = *(int32_t*)(a1);                                       // 0x006d7c8c: lw $v0, 0($a1)
    v0 = v1 - v0;                                               // 0x006d7c90: subu $v0, $v1, $v0
    if (v0 != 0) goto label_0x6d7d54;                           // 0x006d7c94: bnez $v0, 0x6d7d54
    ra = *(int64_t*)(sp);                                       // 0x006d7c98: ld $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d7c9c: lw $a0, 4($a0)
    v0 = 1;                                                     // 0x006d7ca0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6d7d08;                          // 0x006d7ca4: beq $v1, $v0, 0x6d7d08
    a1 = *(int32_t*)((a1) + 4);                                 // 0x006d7ca8: lw $a1, 4($a1)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006d7cac: slti $v0, $v1, 2
    if (v0 == 0) goto label_0x6d7cc8;                           // 0x006d7cb0: beqz $v0, 0x6d7cc8
    v0 = 2;                                                     // 0x006d7cb4: addiu $v0, $zero, 2
    if (v1 == 0) goto label_0x6d7ce0;                           // 0x006d7cb8: beqz $v1, 0x6d7ce0
    v0 = 1;                                                     // 0x006d7cbc: addiu $v0, $zero, 1
    goto label_0x6d7d50;                                        // 0x006d7cc0: b 0x6d7d50
    /* nop */                                                   // 0x006d7cc4: nop 
label_0x6d7cc8:
    if (v1 == v0) goto label_0x6d7d1c;                          // 0x006d7cc8: beq $v1, $v0, 0x6d7d1c
    v0 = 3;                                                     // 0x006d7ccc: addiu $v0, $zero, 3
    if (v1 == v0) { v1 = *(int32_t*)((a0) + 8); goto label_0x6d7d48; }  // 0x006d7cd0: beql $v1, $v0, 0x6d7d48
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7cd4: lw $v1, 8($a0)
    goto label_0x6d7d50;                                        // 0x006d7cd8: b 0x6d7d50
    v0 = 1;                                                     // 0x006d7cdc: addiu $v0, $zero, 1
label_0x6d7ce0:
    a2 = *(int32_t*)((a0) + 0xc);                               // 0x006d7ce0: lw $a2, 0xc($a0)
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006d7ce4: lw $v0, 0xc($a1)
    v0 = a2 - v0;                                               // 0x006d7ce8: subu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6d7d54;                           // 0x006d7cec: bnez $v0, 0x6d7d54
    ra = *(int64_t*)(sp);                                       // 0x006d7cf0: ld $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x006d7cf4: lw $a0, 0x10($a0)
    func_00107a20();  // 107a20                                 // 0x006d7cf8: jal 0x107a20
    a1 = *(int32_t*)((a1) + 0x10);                              // 0x006d7cfc: lw $a1, 0x10($a1)
    goto label_0x6d7d54;                                        // 0x006d7d00: b 0x6d7d54
    ra = *(int64_t*)(sp);                                       // 0x006d7d04: ld $ra, 0($sp)
label_0x6d7d08:
    a0 = *(int32_t*)(a0);                                       // 0x006d7d08: lw $a0, 0($a0)
    if (a0 == 0) goto label_0x6d7d50;                           // 0x006d7d0c: beqz $a0, 0x6d7d50
    v0 = -1;                                                    // 0x006d7d10: addiu $v0, $zero, -1
    goto label_0x6d7d30;                                        // 0x006d7d14: b 0x6d7d30
    a1 = *(int32_t*)(a1);                                       // 0x006d7d18: lw $a1, 0($a1)
label_0x6d7d1c:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d7d1c: lw $a0, 4($a0)
    if (a0 != 0) { a1 = *(int32_t*)((a1) + 4); goto label_0x6d7d30; }  // 0x006d7d20: bnezl $a0, 0x6d7d30
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7d24: lw $a1, 4($a1)
    goto label_0x6d7d50;                                        // 0x006d7d28: b 0x6d7d50
    v0 = -1;                                                    // 0x006d7d2c: addiu $v0, $zero, -1
label_0x6d7d30:
    if (a1 == 0) goto label_0x6d7d50;                           // 0x006d7d30: beqz $a1, 0x6d7d50
    v0 = 1;                                                     // 0x006d7d34: addiu $v0, $zero, 1
    func_0010ab20();  // 10ab20                                 // 0x006d7d38: jal 0x10ab20
    /* nop */                                                   // 0x006d7d3c: nop 
    goto label_0x6d7d54;                                        // 0x006d7d40: b 0x6d7d54
    ra = *(int64_t*)(sp);                                       // 0x006d7d44: ld $ra, 0($sp)
label_0x6d7d48:
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006d7d48: lw $v0, 8($a1)
    v0 = v1 - v0;                                               // 0x006d7d4c: subu $v0, $v1, $v0
label_0x6d7d50:
    ra = *(int64_t*)(sp);                                       // 0x006d7d50: ld $ra, 0($sp)
label_0x6d7d54:
    return;                                                     // 0x006d7d54: jr $ra
    sp = sp + 0x10;                                             // 0x006d7d58: addiu $sp, $sp, 0x10
}