void func_006f2d78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f2d78: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f2d7c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f2d80: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f2d84: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006f2d88: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f2d8c: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006f2d90: move $s0, $a0
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006f2d94: lw $v0, 8($s0)
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f2d98: lw $v1, 0x54($v0)
    v0 = *(int32_t*)((v1) + 0x50);                              // 0x006f2d9c: lw $v0, 0x50($v1)
    /* call function at address in v0 */                        // 0x006f2da0: jalr $v0
    a0 = a2;                                                    // 0x006f2da4: move $a0, $a2
    s1 = v0;                                                    // 0x006f2da8: move $s1, $v0
    if (s1 < 0) goto label_0x6f2e10;                            // 0x006f2dac: bltz $s1, 0x6f2e10
    v0 = 1;                                                     // 0x006f2db0: addiu $v0, $zero, 1
    v0 = 2;                                                     // 0x006f2db4: addiu $v0, $zero, 2
    if (s2 != v0) { a0 = *(int32_t*)((s0) + 0x54); goto label_0x6f2dd8; }  // 0x006f2db8: bnel $s2, $v0, 0x6f2dd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2dbc: lw $a0, 0x54($s0)
    a1 = *(int32_t*)((s0) + 0xb0);                              // 0x006f2dc0: lw $a1, 0xb0($s0)
    if (a1 == 0) { a0 = *(int32_t*)((s0) + 0x54); goto label_0x6f2dd8; }  // 0x006f2dc4: beqzl $a1, 0x6f2dd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2dc8: lw $a0, 0x54($s0)
    func_006f7378();  // 6f7378                                 // 0x006f2dcc: jal 0x6f7378
    a0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f2dd0: lw $a0, 0xdc($s0)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006f2dd4: lw $a0, 0x54($s0)
label_0x6f2dd8:
    v0 = 1;                                                     // 0x006f2dd8: addiu $v0, $zero, 1
    *(uint32_t*)((a0) + 0x10c) = v0;                            // 0x006f2ddc: sw $v0, 0x10c($a0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2de0: lw $v1, 0x54($s0)
    *(uint8_t*)((v1) + 0x110) = s2;                             // 0x006f2de4: sb $s2, 0x110($v1)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f2de8: lw $v0, 0x54($s0)
    *(uint8_t*)((v0) + 0x111) = s1;                             // 0x006f2dec: sb $s1, 0x111($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2df0: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0xa4);                              // 0x006f2df4: lw $v0, 0xa4($v1)
    if (v0 != 0) goto label_0x6f2e10;                           // 0x006f2df8: bnez $v0, 0x6f2e10
    v0 = -1;                                                    // 0x006f2dfc: addiu $v0, $zero, -1
    func_006f2e28();  // 6f2e28                                 // 0x006f2e00: jal 0x6f2e28
    a0 = s0;                                                    // 0x006f2e04: move $a0, $s0
    goto label_0x6f2e14;                                        // 0x006f2e08: b 0x6f2e14
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f2e0c: ld $ra, 0x30($sp)
label_0x6f2e10:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f2e10: ld $ra, 0x30($sp)
label_0x6f2e14:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f2e14: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f2e18: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f2e1c: ld $s0, 0($sp)
    return;                                                     // 0x006f2e20: jr $ra
    sp = sp + 0x40;                                             // 0x006f2e24: addiu $sp, $sp, 0x40
}