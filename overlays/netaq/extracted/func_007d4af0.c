void func_007d4af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d4af0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d4af4: sd $ra, 0($sp)
    func_001cbcb0();  // 1cbcb0                                 // 0x007d4af8: jal 0x1cbcb0
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4afc: lw $a0, -0x6580($gp)
    at = 0x31 << 16;                                            // 0x007d4b00: lui $at, 0x31
    g_003137da = 0;  // Global at 0x003137da                    // 0x007d4b04: sb $zero, 0x37da($at)
    at = 0x31 << 16;                                            // 0x007d4b08: lui $at, 0x31
    g_003137db = 0;  // Global at 0x003137db                    // 0x007d4b0c: sb $zero, 0x37db($at)
    ra = *(int64_t*)(sp);                                       // 0x007d4b10: ld $ra, 0($sp)
    return;                                                     // 0x007d4b14: jr $ra
    sp = sp + 0x10;                                             // 0x007d4b18: addiu $sp, $sp, 0x10
}