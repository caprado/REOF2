void func_00580890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580890: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x00580894: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x00580898: sd $ra, 0($sp)
    a2 = 0x318;                                                 // 0x0058089c: addiu $a2, $zero, 0x318
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005808a0: lw $v0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x005808a4: jal 0x107c70
    a0 = v0 + 0x1228;                                           // 0x005808a8: addiu $a0, $v0, 0x1228
    ra = *(int64_t*)(sp);                                       // 0x005808ac: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005808b0: move $v0, $zero
    return;                                                     // 0x005808b4: jr $ra
    sp = sp + 0x10;                                             // 0x005808b8: addiu $sp, $sp, 0x10
}