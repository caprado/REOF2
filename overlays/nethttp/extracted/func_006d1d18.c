void func_006d1d18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d1d18: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1d1c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d1d20: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d1d24: move $s1, $a0
    s0 = a1;                                                    // 0x006d1d28: move $s0, $a1
    if (s0 != 0) goto label_0x6d1d3c;                           // 0x006d1d2c: bnez $s0, 0x6d1d3c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d1d30: sd $ra, 0x20($sp)
    goto label_0x6d1d40;                                        // 0x006d1d34: b 0x6d1d40
    s0 = *(int32_t*)(s1);                                       // 0x006d1d38: lw $s0, 0($s1)
label_0x6d1d3c:
    *(uint32_t*)(s1) = s0;                                      // 0x006d1d3c: sw $s0, 0($s1)
label_0x6d1d40:
    if (s0 != 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6d1d58; }  // 0x006d1d40: bnezl $s0, 0x6d1d58
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1d44: lw $a0, 0xc($s1)
    a0 = 6;                                                     // 0x006d1d48: addiu $a0, $zero, 6
    a1 = 0x71;                                                  // 0x006d1d4c: addiu $a1, $zero, 0x71
    goto label_0x6d1d98;                                        // 0x006d1d50: b 0x6d1d98
    a2 = 0x75;                                                  // 0x006d1d54: addiu $a2, $zero, 0x75
label_0x6d1d58:
    if (a0 == 0) goto label_0x6d1d7c;                           // 0x006d1d58: beqz $a0, 0x6d1d7c
    /* nop */                                                   // 0x006d1d5c: nop 
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006d1d60: lw $v0, 8($s1)
    v1 = *(int32_t*)((s0) + 0x38);                              // 0x006d1d64: lw $v1, 0x38($s0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006d1d68: slt $v0, $v0, $v1
    if (v0 == 0) { *(uint32_t*)((s1) + 8) = v1; goto label_0x6d1dc4; }  // 0x006d1d6c: beqzl $v0, 0x6d1dc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1d70: sw $v1, 8($s1)
    func_006defa8();  // 6defa8                                 // 0x006d1d74: jal 0x6defa8
    /* nop */                                                   // 0x006d1d78: nop 
label_0x6d1d7c:
    func_006def58();  // 6def58                                 // 0x006d1d7c: jal 0x6def58
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x006d1d80: lw $a0, 0x38($s0)
    if (v0 != 0) goto label_0x6d1dac;                           // 0x006d1d84: bnez $v0, 0x6d1dac
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006d1d88: sw $v0, 0xc($s1)
    a0 = 6;                                                     // 0x006d1d8c: addiu $a0, $zero, 6
    a1 = 0x71;                                                  // 0x006d1d90: addiu $a1, $zero, 0x71
    a2 = 0x21;                                                  // 0x006d1d94: addiu $a2, $zero, 0x21
label_0x6d1d98:
    a3 = 0;                                                     // 0x006d1d98: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d1d9c: jal 0x6d3230
    t0 = 0;                                                     // 0x006d1da0: move $t0, $zero
    goto label_0x6d1dec;                                        // 0x006d1da4: b 0x6d1dec
    v0 = 0;                                                     // 0x006d1da8: move $v0, $zero
label_0x6d1dac:
    a2 = *(int32_t*)((s0) + 0x38);                              // 0x006d1dac: lw $a2, 0x38($s0)
    a0 = v0;                                                    // 0x006d1db0: move $a0, $v0
    func_00107c70();  // 107c70                                 // 0x006d1db4: jal 0x107c70
    a1 = 0;                                                     // 0x006d1db8: move $a1, $zero
    v1 = *(int32_t*)((s0) + 0x38);                              // 0x006d1dbc: lw $v1, 0x38($s0)
    *(uint32_t*)((s1) + 8) = v1;                                // 0x006d1dc0: sw $v1, 8($s1)
label_0x6d1dc4:
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006d1dc4: lw $v0, 0x3c($s0)
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0xc); goto label_0x6d1de0; }  // 0x006d1dc8: beqzl $v0, 0x6d1de0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d1dcc: lw $v0, 0xc($s0)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006d1dd0: lw $a0, 0xc($s1)
    /* call function at address in v0 */                        // 0x006d1dd4: jalr $v0
    a1 = *(int32_t*)((s0) + 0x40);                              // 0x006d1dd8: lw $a1, 0x40($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006d1ddc: lw $v0, 0xc($s0)
label_0x6d1de0:
    /* call function at address in v0 */                        // 0x006d1de0: jalr $v0
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006d1de4: lw $a0, 0xc($s1)
    v0 = 1;                                                     // 0x006d1de8: addiu $v0, $zero, 1
label_0x6d1dec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d1dec: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1df0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1df4: ld $s0, 0($sp)
    return;                                                     // 0x006d1df8: jr $ra
    sp = sp + 0x30;                                             // 0x006d1dfc: addiu $sp, $sp, 0x30
}