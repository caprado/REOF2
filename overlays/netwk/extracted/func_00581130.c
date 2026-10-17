void func_00581130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00581130: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00581134: sd $ra, 0($sp)
    func_00581090();  // 581090                                 // 0x00581138: jal 0x581090
    a0 = a1;                                                    // 0x0058113c: move $a0, $a1
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581140: lw $v0, -0x5d74($gp)
    v1 = 1;                                                     // 0x00581144: addiu $v1, $zero, 1
    a1 = 0;                                                     // 0x00581148: move $a1, $zero
    a2 = 0x101;                                                 // 0x0058114c: addiu $a2, $zero, 0x101
    *(uint8_t*)((v0) + 0x7f0) = v1;                             // 0x00581150: sb $v1, 0x7f0($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581154: lw $v0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x00581158: jal 0x107c70
    a0 = v0 + 0x7f1;                                            // 0x0058115c: addiu $a0, $v0, 0x7f1
    ra = *(int64_t*)(sp);                                       // 0x00581160: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00581164: move $v0, $zero
    return;                                                     // 0x00581168: jr $ra
    sp = sp + 0x10;                                             // 0x0058116c: addiu $sp, $sp, 0x10
}