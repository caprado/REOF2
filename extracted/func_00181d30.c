void func_00181d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00181d30: addiu $sp, $sp, -0x40
    v0 = 0x27 << 16;                                            // 0x00181d34: lui $v0, 0x27
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00181d38: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00181d3c: sd $s1, 0x10($sp)
    s2 = 0x0026ac80;  // v0 + -0x5380                           // 0x00181d40: addiu $s2, $v0, -0x5380
    *(uint64_t*)(sp) = s0;                                      // 0x00181d44: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x00181d48: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00181d4c: sd $ra, 0x30($sp)
    v0 = g_0026ac84;  // Global at 0x0026ac84                   // 0x00181d50: lw $v0, 4($s2)
    if (v0 != 0) goto label_0x181d64;                           // 0x00181d54: bnez $v0, 0x181d64
    s0 = a2;                                                    // 0x00181d58: move $s0, $a2
    goto label_0x181dbc;                                        // 0x00181d5c: b 0x181dbc
    v0 = -1;                                                    // 0x00181d60: addiu $v0, $zero, -1
label_0x181d64:
    if (s1 != 0) { *(uint32_t*)(s1) = v0; goto label_0x181d6c; }  // 0x00181d64: bnezl $s1, 0x181d6c
    /* (delay slot executed only when the branch above is taken) */  // 0x00181d68: sw $v0, 0($s1)
label_0x181d6c:
    if (a0 != 0) goto label_0x181d84;                           // 0x00181d6c: bnez $a0, 0x181d84
    v0 = 0x27 << 16;                                            // 0x00181d70: lui $v0, 0x27
    func_00114320();  // 114320                                 // 0x00181d74: jal 0x114320
    a0 = g_0026b1a8;  // Global at 0x0026b1a8                   // 0x00181d78: lw $a0, -0x4e58($v0)
    goto label_0x181d94;                                        // 0x00181d7c: b 0x181d94
    /* nop */                                                   // 0x00181d80: nop 
label_0x181d84:
    func_00114330();  // 114330                                 // 0x00181d84: jal 0x114330
    a0 = g_0026b1a8;  // Global at 0x0026b1a8                   // 0x00181d88: lw $a0, -0x4e58($v0)
    if (v0 < 0) goto label_0x181dbc;                            // 0x00181d8c: bltz $v0, 0x181dbc
    v0 = 0;                                                     // 0x00181d90: move $v0, $zero
label_0x181d94:
    if (s0 == 0) goto label_0x181da4;                           // 0x00181d94: beqz $s0, 0x181da4
    /* nop */                                                   // 0x00181d98: nop 
    v0 = g_0026ac88;  // Global at 0x0026ac88                   // 0x00181d9c: lw $v0, 8($s2)
    *(uint32_t*)(s0) = v0;                                      // 0x00181da0: sw $v0, 0($s0)
label_0x181da4:
    if (s1 == 0) { g_0026ac84 = 0;  // Global at 0x0026ac84 goto label_0x181db8; }  // 0x00181da4: beqzl $s1, 0x181db8
    /* (delay slot executed only when the branch above is taken) */  // 0x00181da8: sw $zero, 4($s2)
    v0 = g_0026ac84;  // Global at 0x0026ac84                   // 0x00181dac: lw $v0, 4($s2)
    *(uint32_t*)(s1) = v0;                                      // 0x00181db0: sw $v0, 0($s1)
    g_0026ac84 = 0;  // Global at 0x0026ac84                    // 0x00181db4: sw $zero, 4($s2)
label_0x181db8:
    v0 = 1;                                                     // 0x00181db8: addiu $v0, $zero, 1
label_0x181dbc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00181dbc: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00181dc0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00181dc4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00181dc8: ld $s0, 0($sp)
    return;                                                     // 0x00181dcc: jr $ra
    sp = sp + 0x40;                                             // 0x00181dd0: addiu $sp, $sp, 0x40
}