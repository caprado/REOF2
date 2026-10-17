void func_00581720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00581720: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x00581724: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x00581728: sd $ra, 0($sp)
    a2 = 0x108;                                                 // 0x0058172c: addiu $a2, $zero, 0x108
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581730: lw $v0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x00581734: jal 0x107c70
    a0 = v0 + 0x1120;                                           // 0x00581738: addiu $a0, $v0, 0x1120
    ra = *(int64_t*)(sp);                                       // 0x0058173c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00581740: move $v0, $zero
    return;                                                     // 0x00581744: jr $ra
    sp = sp + 0x10;                                             // 0x00581748: addiu $sp, $sp, 0x10
}