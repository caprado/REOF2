void func_005430b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005430b0: addiu $sp, $sp, -0x10
    a0 = 0x87 << 16;                                            // 0x005430b4: lui $a0, 0x87
    *(uint64_t*)(sp) = ra;                                      // 0x005430b8: sd $ra, 0($sp)
    a0 = 0x0086bd50;  // a0 + -0x42b0                           // 0x005430bc: addiu $a0, $a0, -0x42b0
    a1 = 0;                                                     // 0x005430c0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005430c4: jal 0x107c70
    a2 = 0xa4;                                                  // 0x005430c8: addiu $a2, $zero, 0xa4
    g_0024b548 = 0;  // Global at 0x0024b548 (gp-0x5ba8)        // 0x005430cc: sb $zero, -0x5ba8($gp)
    ra = *(int64_t*)(sp);                                       // 0x005430d0: ld $ra, 0($sp)
    return;                                                     // 0x005430d4: jr $ra
    sp = sp + 0x10;                                             // 0x005430d8: addiu $sp, $sp, 0x10
}