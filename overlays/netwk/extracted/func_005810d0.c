void func_005810d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005810d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005810d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005810d8: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005810dc: move $s0, $a1
    func_00581090();  // 581090                                 // 0x005810e0: jal 0x581090
    a0 = s0;                                                    // 0x005810e4: move $a0, $s0
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005810e8: lw $v0, -0x5d74($gp)
    v1 = 1;                                                     // 0x005810ec: addiu $v1, $zero, 1
    a1 = 0;                                                     // 0x005810f0: move $a1, $zero
    a2 = 0x101;                                                 // 0x005810f4: addiu $a2, $zero, 0x101
    *(uint8_t*)((v0) + 0x7f0) = v1;                             // 0x005810f8: sb $v1, 0x7f0($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005810fc: lw $v0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x00581100: jal 0x107c70
    a0 = v0 + 0x7f1;                                            // 0x00581104: addiu $a0, $v0, 0x7f1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581108: lw $v1, -0x5d74($gp)
    v0 = 0;                                                     // 0x0058110c: move $v0, $zero
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x00581110: sw $zero, 4($v1)
    *(uint8_t*)(s0) = 0;                                        // 0x00581114: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581118: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058111c: lq $s0, 0($sp)
    return;                                                     // 0x00581120: jr $ra
    sp = sp + 0x20;                                             // 0x00581124: addiu $sp, $sp, 0x20
}