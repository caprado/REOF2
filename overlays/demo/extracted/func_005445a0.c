void func_005445a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005445a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005445a4: sd $ra, 0($sp)
    func_001af240();  // 1af240                                 // 0x005445a8: jal 0x1af240
    /* nop */                                                   // 0x005445ac: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005445b0: lw $v0, -0x607c($gp)
    v1 = 4;                                                     // 0x005445b4: addiu $v1, $zero, 4
    a0 = 6;                                                     // 0x005445b8: addiu $a0, $zero, 6
    v0 = *(int32_t*)((v0) + 0x22b0);                            // 0x005445bc: lw $v0, 0x22b0($v0)
    func_001b45a0();  // 1b45a0                                 // 0x005445c0: jal 0x1b45a0
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x005445c4: sb $v1, 2($v0)
    ra = *(int64_t*)(sp);                                       // 0x005445c8: ld $ra, 0($sp)
    return;                                                     // 0x005445cc: jr $ra
    sp = sp + 0x10;                                             // 0x005445d0: addiu $sp, $sp, 0x10
}