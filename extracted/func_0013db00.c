void func_0013db00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0013db00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013db04: sd $s2, 0x10($sp)
    s2 = 0x20 << 16;                                            // 0x0013db08: lui $s2, 0x20
    v0 = g_00207a38;  // Global at 0x00207a38                   // 0x0013db0c: lw $v0, 0x7a38($s2)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013db10: sd $s1, 8($sp)
    s1 = 0;                                                     // 0x0013db14: move $s1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x0013db18: sd $s0, 0($sp)
    if (v0 <= 0) goto label_0x13db98;                           // 0x0013db1c: blez $v0, 0x13db98
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0013db20: sd $ra, 0x18($sp)
    v0 = 0x20 << 16;                                            // 0x0013db24: lui $v0, 0x20
    s0 = 0x00207a80;  // v0 + 0x7a80                            // 0x0013db28: addiu $s0, $v0, 0x7a80
    v0 = g_00207a84;  // Global at 0x00207a84                   // 0x0013db2c: lw $v0, 4($s0)
label_0x13db30:
    if (v0 == 0) goto label_0x13db40;                           // 0x0013db30: beqz $v0, 0x13db40
    a0 = v0;                                                    // 0x0013db34: move $a0, $v0
    func_001408b0();  // 1408b0                                 // 0x0013db38: jal 0x1408b0
    /* nop */                                                   // 0x0013db3c: nop 
label_0x13db40:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0013db40: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x13db5c;                           // 0x0013db44: beqz $v0, 0x13db5c
    a0 = v0;                                                    // 0x0013db48: move $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0013db4c: lw $v0, 0($v0)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x0013db50: lw $v1, 0xc($v0)
    /* call function at address in v1 */                        // 0x0013db54: jalr $v1
    /* nop */                                                   // 0x0013db58: nop 
label_0x13db5c:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x0013db5c: lw $a0, 0xc($s0)
    if (a0 == 0) { a0 = s0; goto label_0x13db74; }              // 0x0013db60: beqzl $a0, 0x13db74
    /* (delay slot executed only when the branch above is taken) */  // 0x0013db64: move $a0, $s0
    func_00141248();  // 141248                                 // 0x0013db68: jal 0x141248
    /* nop */                                                   // 0x0013db6c: nop 
    a0 = s0;                                                    // 0x0013db70: move $a0, $s0
label_0x13db74:
    s0 = s0 + 0x18;                                             // 0x0013db74: addiu $s0, $s0, 0x18
    a1 = 0;                                                     // 0x0013db78: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0013db7c: jal 0x107c70
    a2 = 0x18;                                                  // 0x0013db80: addiu $a2, $zero, 0x18
    v1 = *(int32_t*)((s2) + 0x7a38);                            // 0x0013db84: lw $v1, 0x7a38($s2)
    s1 = s1 + 1;                                                // 0x0013db88: addiu $s1, $s1, 1
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x0013db8c: slt $v1, $s1, $v1
    if (v1 != 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x13db30; }  // 0x0013db90: bnezl $v1, 0x13db30
    /* (delay slot executed only when the branch above is taken) */  // 0x0013db94: lw $v0, 4($s0)
label_0x13db98:
    v0 = 0x20 << 16;                                            // 0x0013db98: lui $v0, 0x20
    a0 = 1;                                                     // 0x0013db9c: addiu $a0, $zero, 1
    s1 = 0x00207a4c;  // v0 + 0x7a4c                            // 0x0013dba0: addiu $s1, $v0, 0x7a4c
    v1 = g_00207a4c;  // Global at 0x00207a4c                   // 0x0013dba4: lb $v1, 0($s1)
    if (v1 != a0) goto label_0x13dbcc;                          // 0x0013dba8: bne $v1, $a0, 0x13dbcc
    s0 = *(int64_t*)(sp);                                       // 0x0013dbac: ld $s0, 0($sp)
    s0 = 0x20 << 16;                                            // 0x0013dbb0: lui $s0, 0x20
    s0 = 0x00207a44;  // s0 + 0x7a44                            // 0x0013dbb4: addiu $s0, $s0, 0x7a44
    func_0011b6d8();  // 11b6d8                                 // 0x0013dbb8: jal 0x11b6d8
    a0 = g_00207a44;  // Global at 0x00207a44                   // 0x0013dbbc: lw $a0, 0($s0)
    g_00207a44 = 0;  // Global at 0x00207a44                    // 0x0013dbc0: sw $zero, 0($s0)
    g_00207a4c = 0;  // Global at 0x00207a4c                    // 0x0013dbc4: sb $zero, 0($s1)
    s0 = *(int64_t*)(sp);                                       // 0x0013dbc8: ld $s0, 0($sp)
label_0x13dbcc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013dbcc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013dbd0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0013dbd4: ld $ra, 0x18($sp)
    return;                                                     // 0x0013dbd8: jr $ra
    sp = sp + 0x20;                                             // 0x0013dbdc: addiu $sp, $sp, 0x20
}