void func_00581dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00581dd0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00581dd4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581dd8: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581ddc: lw $v1, -0x5d74($gp)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x00581de0: lw $v0, 4($v1)
    at = (v0 < 0x7e) ? 1 : 0;                                   // 0x00581de4: slti $at, $v0, 0x7e
    if (at != 0) goto label_0x581dfc;                           // 0x00581de8: bnez $at, 0x581dfc
    s0 = a1;                                                    // 0x00581dec: move $s0, $a1
    at = 0 | 0xd8e4;                                            // 0x00581df0: ori $at, $zero, 0xd8e4
    func_00586190();  // 586190                                 // 0x00581df4: jal 0x586190
    a0 = v1 + at;                                               // 0x00581df8: addu $a0, $v1, $at
label_0x581dfc:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581dfc: lw $a1, -0x5d74($gp)
    a2 = 0x3e;                                                  // 0x00581e00: addiu $a2, $zero, 0x3e
    v0 = 0;                                                     // 0x00581e04: move $v0, $zero
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00581e08: lw $v1, 4($a1)
    a0 = v1 + 1;                                                // 0x00581e0c: addiu $a0, $v1, 1
    v1 = s0 + v1;                                               // 0x00581e10: addu $v1, $s0, $v1
    *(uint32_t*)((a1) + 4) = a0;                                // 0x00581e14: sw $a0, 4($a1)
    *(uint8_t*)(v1) = a2;                                       // 0x00581e18: sb $a2, 0($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581e1c: lw $v1, -0x5d74($gp)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x00581e20: lw $v1, 4($v1)
    v1 = s0 + v1;                                               // 0x00581e24: addu $v1, $s0, $v1
    *(uint8_t*)(v1) = 0;                                        // 0x00581e28: sb $zero, 0($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581e2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00581e30: lq $s0, 0($sp)
    return;                                                     // 0x00581e34: jr $ra
    sp = sp + 0x20;                                             // 0x00581e38: addiu $sp, $sp, 0x20
}