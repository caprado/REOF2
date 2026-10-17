void func_007d4370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d4370: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d4374: sd $ra, 0($sp)
    func_001cbc90();  // 1cbc90                                 // 0x007d4378: jal 0x1cbc90
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d437c: lw $a0, -0x6580($gp)
    at = 0x7d << 16;                                            // 0x007d4380: lui $at, 0x7d
    v1 = g_007d7f70;  // Global at 0x007d7f70                   // 0x007d4384: lbu $v1, 0x7f70($at)
    v1 = v1 + 1;                                                // 0x007d4388: addiu $v1, $v1, 1
    at = 0x7d << 16;                                            // 0x007d438c: lui $at, 0x7d
    g_007d7f70 = v1;  // Global at 0x007d7f70                   // 0x007d4390: sb $v1, 0x7f70($at)
    ra = *(int64_t*)(sp);                                       // 0x007d4394: ld $ra, 0($sp)
    return;                                                     // 0x007d4398: jr $ra
    sp = sp + 0x10;                                             // 0x007d439c: addiu $sp, $sp, 0x10
}