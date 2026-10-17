void func_007d4ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d4ac0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d4ac4: sd $ra, 0($sp)
    func_001cbca0();  // 1cbca0                                 // 0x007d4ac8: jal 0x1cbca0
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4acc: lw $a0, -0x6580($gp)
    at = 0x31 << 16;                                            // 0x007d4ad0: lui $at, 0x31
    g_003137da = 0;  // Global at 0x003137da                    // 0x007d4ad4: sb $zero, 0x37da($at)
    at = 0x31 << 16;                                            // 0x007d4ad8: lui $at, 0x31
    g_003137db = 0;  // Global at 0x003137db                    // 0x007d4adc: sb $zero, 0x37db($at)
    ra = *(int64_t*)(sp);                                       // 0x007d4ae0: ld $ra, 0($sp)
    return;                                                     // 0x007d4ae4: jr $ra
    sp = sp + 0x10;                                             // 0x007d4ae8: addiu $sp, $sp, 0x10
}