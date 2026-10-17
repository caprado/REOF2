void func_005c6b28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c6b28: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x005c6b2c: sd $s0, 0x20($sp)
    s0 = 0x5f << 16;                                            // 0x005c6b30: lui $s0, 0x5f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c6b34: sd $ra, 0x30($sp)
    v0 = g_005eb810;  // Global at 0x005eb810                   // 0x005c6b38: lw $v0, -0x47f0($s0)
    if (v0 >= 0) goto label_0x5c6b6c;                           // 0x005c6b3c: bgez $v0, 0x5c6b6c
    v0 = -1;                                                    // 0x005c6b40: addiu $v0, $zero, -1
    v0 = 1;                                                     // 0x005c6b44: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x005c6b48: sw $zero, 8($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x005c6b4c: sw $v0, 4($sp)
    func_001142e0();  // 1142e0                                 // 0x005c6b50: jal 0x1142e0
    a0 = sp;                                                    // 0x005c6b54: move $a0, $sp
    g_005eb810 = v0;  // Global at 0x005eb810                   // 0x005c6b58: sw $v0, -0x47f0($s0)
    v0 = g_005eb810;  // Global at 0x005eb810                   // 0x005c6b5c: lw $v0, -0x47f0($s0)
    if (v0 < 0) goto label_0x5c6b6c;                            // 0x005c6b60: bltz $v0, 0x5c6b6c
    v0 = -1;                                                    // 0x005c6b64: addiu $v0, $zero, -1
    v0 = g_005eb810;  // Global at 0x005eb810                   // 0x005c6b68: lw $v0, -0x47f0($s0)
label_0x5c6b6c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c6b6c: ld $ra, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x005c6b70: ld $s0, 0x20($sp)
    return;                                                     // 0x005c6b74: jr $ra
    sp = sp + 0x40;                                             // 0x005c6b78: addiu $sp, $sp, 0x40
}