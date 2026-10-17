void func_00189d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00189d00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00189d04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00189d08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00189d0c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00189d10: move $s1, $a0
    func_00198ac0();  // 198ac0                                 // 0x00189d14: jal 0x198ac0
    s0 = a1;                                                    // 0x00189d18: move $s0, $a1
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x00189d1c: lw $v1, 0x48($s1)
    v0 = -1;                                                    // 0x00189d20: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x189d84;                          // 0x00189d24: beq $v1, $v0, 0x189d84
    v0 = 0;                                                     // 0x00189d28: move $v0, $zero
    a0 = s0;                                                    // 0x00189d2c: move $a0, $s0
    a1 = s1;                                                    // 0x00189d30: move $a1, $s1
    func_00189e20();  // 189e20                                 // 0x00189d34: jal 0x189e20
    a2 = 0;                                                     // 0x00189d38: move $a2, $zero
    a0 = s0;                                                    // 0x00189d3c: move $a0, $s0
    func_0018a140();  // 18a140                                 // 0x00189d40: jal 0x18a140
    a1 = s1;                                                    // 0x00189d44: move $a1, $s1
    a0 = s1;                                                    // 0x00189d48: move $a0, $s1
    func_0018be00();  // 18be00                                 // 0x00189d4c: jal 0x18be00
    a1 = 0;                                                     // 0x00189d50: move $a1, $zero
    func_0018db00();  // 18db00                                 // 0x00189d54: jal 0x18db00
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x00189d58: lw $a0, 0x1c($s1)
    a2 = *(int32_t*)((s1) + 0x24);                              // 0x00189d5c: lw $a2, 0x24($s1)
    a0 = s1;                                                    // 0x00189d60: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x00189d64: lw $v1, 0x4c($s1)
    a1 = *(int32_t*)((s1) + 0x34);                              // 0x00189d68: lw $a1, 0x34($s1)
    a3 = a2 + v0;                                               // 0x00189d6c: addu $a3, $a2, $v0
    a2 = *(int32_t*)((v1) + 0x14);                              // 0x00189d70: lw $a2, 0x14($v1)
    func_0018b280();  // 18b280                                 // 0x00189d74: jal 0x18b280
    t0 = s1 + 0x60;                                             // 0x00189d78: addiu $t0, $s1, 0x60
    goto label_0x189d8c;                                        // 0x00189d7c: b 0x189d8c
    v1 = g_0024ac2c;  // Global at 0x0024ac2c (gp-0x64c4)       // 0x00189d80: lw $v1, -0x64c4($gp)
label_0x189d84:
    goto label_0x189d9c;                                        // 0x00189d84: b 0x189d9c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00189d88: ld $ra, 0x20($sp)
label_0x189d8c:
    v0 = 1;                                                     // 0x00189d8c: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x00189d90: addiu $v1, $v1, 1
    g_0024ac2c = v1;  // Global at 0x0024ac2c (gp-0x64c4)       // 0x00189d94: sw $v1, -0x64c4($gp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00189d98: ld $ra, 0x20($sp)
label_0x189d9c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00189d9c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00189da0: lq $s0, 0($sp)
    return;                                                     // 0x00189da4: jr $ra
    sp = sp + 0x30;                                             // 0x00189da8: addiu $sp, $sp, 0x30
}