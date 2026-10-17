void func_00703d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703d70: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00703d74: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00703d78: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00703d7c: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x00703d80: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00703d84: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00703d88: move $s2, $a0
    a1 = sp;                                                    // 0x00703d8c: move $a1, $sp
    a2 = 0xc;                                                   // 0x00703d90: addiu $a2, $zero, 0xc
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00703d94: sd $ra, 0x28($sp)
    func_0070b838();  // 70b838                                 // 0x00703d98: jal 0x70b838
    a0 = s1;                                                    // 0x00703d9c: move $a0, $s1
    if (v0 != 0) goto label_0x703e2c;                           // 0x00703da0: bnez $v0, 0x703e2c
    a0 = s1;                                                    // 0x00703da4: move $a0, $s1
    a1 = *(int32_t*)(sp);                                       // 0x00703da8: lw $a1, 0($sp)
    a2 = *(int32_t*)(s0);                                       // 0x00703dac: lw $a2, 0($s0)
    func_0070b8b0();  // 70b8b0                                 // 0x00703db0: jal 0x70b8b0
    a3 = *(int32_t*)((s0) + 4);                                 // 0x00703db4: lw $a3, 4($s0)
    a0 = s1;                                                    // 0x00703db8: move $a0, $s1
    a1 = sp + 4;                                                // 0x00703dbc: addiu $a1, $sp, 4
    if (v0 != 0) goto label_0x703e2c;                           // 0x00703dc0: bnez $v0, 0x703e2c
    a2 = 8;                                                     // 0x00703dc4: addiu $a2, $zero, 8
    v1 = *(int32_t*)(sp);                                       // 0x00703dc8: lw $v1, 0($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00703dcc: lw $v0, 4($s0)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x00703dd0: sw $v0, 4($v1)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x00703dd4: lw $a3, 8($s0)
    v0 = *(int32_t*)(sp);                                       // 0x00703dd8: lw $v0, 0($sp)
    func_0070b838();  // 70b838                                 // 0x00703ddc: jal 0x70b838
    *(uint32_t*)((v0) + 8) = a3;                                // 0x00703de0: sw $a3, 8($v0)
    v1 = 0x70 << 16;                                            // 0x00703de4: lui $v1, 0x70
    a1 = 0x74 << 16;                                            // 0x00703de8: lui $a1, 0x74
    a3 = 0x007022c8;  // v1 + 0x22c8                            // 0x00703dec: addiu $a3, $v1, 0x22c8
    a1 = 0x007454a8;  // a1 + 0x54a8                            // 0x00703df0: addiu $a1, $a1, 0x54a8
    if (v0 != 0) goto label_0x703e2c;                           // 0x00703df4: bnez $v0, 0x703e2c
    a0 = s1;                                                    // 0x00703df8: move $a0, $s1
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00703dfc: lw $v0, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x00703e00: lw $v1, 0($sp)
    *(uint32_t*)(v0) = v1;                                      // 0x00703e04: sw $v1, 0($v0)
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00703e08: lw $a2, 4($sp)
    *(uint32_t*)((a2) + 4) = a3;                                // 0x00703e0c: sw $a3, 4($a2)
    func_0070b470();  // 70b470                                 // 0x00703e10: jal 0x70b470
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00703e14: lw $a2, 4($sp)
    a0 = s1;                                                    // 0x00703e18: move $a0, $s1
    if (v0 != 0) goto label_0x703e2c;                           // 0x00703e1c: bnez $v0, 0x703e2c
    a1 = s2;                                                    // 0x00703e20: move $a1, $s2
    func_0070b470();  // 70b470                                 // 0x00703e24: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x00703e28: lw $a2, 0($sp)
label_0x703e2c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00703e2c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00703e30: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00703e34: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00703e38: ld $ra, 0x28($sp)
    return;                                                     // 0x00703e3c: jr $ra
    sp = sp + 0x30;                                             // 0x00703e40: addiu $sp, $sp, 0x30
}