void func_006c2d48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c2d48: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c2d4c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2d50: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c2d54: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c2d58: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006c2d5c: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c2d60: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006c2d64: move $s0, $a0
    if (s0 == 0) goto label_0x6c2d88;                           // 0x006c2d68: beqz $s0, 0x6c2d88
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2d6c: sd $s1, 0x10($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006c2d70: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6c2d8c;                           // 0x006c2d74: beqz $v0, 0x6c2d8c
    a0 = 0x20;                                                  // 0x006c2d78: addiu $a0, $zero, 0x20
    v0 = *(int32_t*)((v0) + 0x14);                              // 0x006c2d7c: lw $v0, 0x14($v0)
    if (v0 != 0) { s1 = *(int32_t*)((s0) + 4); goto label_0x6c2d98; }  // 0x006c2d80: bnezl $v0, 0x6c2d98
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2d84: lw $s1, 4($s0)
label_0x6c2d88:
    a0 = 0x20;                                                  // 0x006c2d88: addiu $a0, $zero, 0x20
label_0x6c2d8c:
    a1 = 0x66;                                                  // 0x006c2d8c: addiu $a1, $zero, 0x66
    goto label_0x6c2de0;                                        // 0x006c2d90: b 0x6c2de0
    a2 = 0x6f;                                                  // 0x006c2d94: addiu $a2, $zero, 0x6f
label_0x6c2d98:
    if (s1 == 0) goto label_0x6c2dc8;                           // 0x006c2d98: beqz $s1, 0x6c2dc8
    a0 = s0;                                                    // 0x006c2d9c: move $a0, $s0
    a1 = 5;                                                     // 0x006c2da0: addiu $a1, $zero, 5
    a2 = s2;                                                    // 0x006c2da4: move $a2, $s2
    a3 = s3;                                                    // 0x006c2da8: move $a3, $s3
    t0 = 0;                                                     // 0x006c2dac: move $t0, $zero
    /* call function at address in s1 */                        // 0x006c2db0: jalr $s1
    t1 = 1;                                                     // 0x006c2db4: addiu $t1, $zero, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c2db8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c2dbc: dsra32 $v0, $v0, 0
    if (v0 <= 0) goto label_0x6c2e34;                           // 0x006c2dc0: blez $v0, 0x6c2e34
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2dc4: ld $ra, 0x40($sp)
label_0x6c2dc8:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c2dc8: lw $v0, 0xc($s0)
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6c2df4; } // 0x006c2dcc: bnezl $v0, 0x6c2df4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2dd0: lw $v1, 0($s0)
    a0 = 0x20;                                                  // 0x006c2dd4: addiu $a0, $zero, 0x20
    a1 = 0x66;                                                  // 0x006c2dd8: addiu $a1, $zero, 0x66
    a2 = 0x6e;                                                  // 0x006c2ddc: addiu $a2, $zero, 0x6e
label_0x6c2de0:
    a3 = 0;                                                     // 0x006c2de0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c2de4: jal 0x6d3230
    t0 = 0;                                                     // 0x006c2de8: move $t0, $zero
    goto label_0x6c2e30;                                        // 0x006c2dec: b 0x6c2e30
    v0 = -2;                                                    // 0x006c2df0: addiu $v0, $zero, -2
label_0x6c2df4:
    a0 = s0;                                                    // 0x006c2df4: move $a0, $s0
    a1 = s2;                                                    // 0x006c2df8: move $a1, $s2
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006c2dfc: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006c2e00: jalr $v0
    a2 = s3;                                                    // 0x006c2e04: move $a2, $s3
    if (s1 == 0) goto label_0x6c2e30;                           // 0x006c2e08: beqz $s1, 0x6c2e30
    t1 = v0;                                                    // 0x006c2e0c: move $t1, $v0
    a0 = s0;                                                    // 0x006c2e10: move $a0, $s0
    a2 = s2;                                                    // 0x006c2e14: move $a2, $s2
    a3 = s3;                                                    // 0x006c2e18: move $a3, $s3
    a1 = 0x85;                                                  // 0x006c2e1c: addiu $a1, $zero, 0x85
    /* call function at address in s1 */                        // 0x006c2e20: jalr $s1
    t0 = 0;                                                     // 0x006c2e24: move $t0, $zero
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c2e28: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c2e2c: dsra32 $v0, $v0, 0
label_0x6c2e30:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2e30: ld $ra, 0x40($sp)
label_0x6c2e34:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2e34: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2e38: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2e3c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2e40: ld $s0, 0($sp)
    return;                                                     // 0x006c2e44: jr $ra
    sp = sp + 0x50;                                             // 0x006c2e48: addiu $sp, $sp, 0x50
}