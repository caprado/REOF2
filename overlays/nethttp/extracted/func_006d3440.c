void func_006d3440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d3440: addiu $sp, $sp, -0x10
    a0 = 0;                                                     // 0x006d3444: move $a0, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006d3448: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x006d344c: move $a1, $zero
    a2 = 0;                                                     // 0x006d3450: move $a2, $zero
    a3 = 0;                                                     // 0x006d3454: move $a3, $zero
    func_006d3470();  // 6d3470                                 // 0x006d3458: jal 0x6d3470
    t0 = 0;                                                     // 0x006d345c: move $t0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006d3460: ld $ra, 0($sp)
    return;                                                     // 0x006d3464: jr $ra
    sp = sp + 0x10;                                             // 0x006d3468: addiu $sp, $sp, 0x10
}