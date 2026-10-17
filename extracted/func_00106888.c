void func_00106888() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1f << 16;                                            // 0x00106888: lui $v0, 0x1f
    sp = sp + -0x20;                                            // 0x0010688c: addiu $sp, $sp, -0x20
    a1 = a0;                                                    // 0x00106890: move $a1, $a0
    a0 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00106894: lw $a0, -0x210($v0)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00106898: sd $ra, 0x10($sp)
    func_001068b0();  // 1068b0                                 // 0x0010689c: jal 0x1068b0
    a2 = sp;                                                    // 0x001068a0: move $a2, $sp
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001068a4: ld $ra, 0x10($sp)
    return;                                                     // 0x001068a8: jr $ra
    sp = sp + 0x20;                                             // 0x001068ac: addiu $sp, $sp, 0x20
}