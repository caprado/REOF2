void func_00117dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00117dd0: addiu $sp, $sp, -0x40
    v1 = -1;                                                    // 0x00117dd4: addiu $v1, $zero, -1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00117dd8: sd $s0, 0x20($sp)
    s0 = 0x1f << 16;                                            // 0x00117ddc: lui $s0, 0x1f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00117de0: sd $ra, 0x30($sp)
    v0 = g_001f03e8;  // Global at 0x001f03e8                   // 0x00117de4: lw $v0, 0x3e8($s0)
    if (v0 != v1) goto label_0x117e20;                          // 0x00117de8: bne $v0, $v1, 0x117e20
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00117dec: ld $ra, 0x30($sp)
    v0 = 1;                                                     // 0x00117df0: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x00117df4: sw $zero, 0x14($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x00117df8: sw $v0, 4($sp)
    a0 = sp;                                                    // 0x00117dfc: move $a0, $sp
    func_001142e0();  // 1142e0                                 // 0x00117e00: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = v0;                                // 0x00117e04: sw $v0, 8($sp)
    g_001f03e8 = v0;  // Global at 0x001f03e8                   // 0x00117e08: sw $v0, 0x3e8($s0)
    func_001142e0();  // 1142e0                                 // 0x00117e0c: jal 0x1142e0
    a0 = sp;                                                    // 0x00117e10: move $a0, $sp
    v1 = 0x1f << 16;                                            // 0x00117e14: lui $v1, 0x1f
    g_001f03ec = v0;  // Global at 0x001f03ec                   // 0x00117e18: sw $v0, 0x3ec($v1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00117e1c: ld $ra, 0x30($sp)
label_0x117e20:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00117e20: ld $s0, 0x20($sp)
    return;                                                     // 0x00117e24: jr $ra
    sp = sp + 0x40;                                             // 0x00117e28: addiu $sp, $sp, 0x40
}