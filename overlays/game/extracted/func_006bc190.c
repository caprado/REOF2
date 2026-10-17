void func_006bc190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bc190: addiu $sp, $sp, -0x10
    a0 = 0x6c << 16;                                            // 0x006bc194: lui $a0, 0x6c
    *(uint64_t*)(sp) = ra;                                      // 0x006bc198: sd $ra, 0($sp)
    func_001af2f0();  // 1af2f0                                 // 0x006bc19c: jal 0x1af2f0
    a0 = 0x006c6b20;  // a0 + 0x6b20                            // 0x006bc1a0: addiu $a0, $a0, 0x6b20
    at = 0x49 << 16;                                            // 0x006bc1a4: lui $at, 0x49
    g_00491350 = 0;  // Global at 0x00491350                    // 0x006bc1a8: sb $zero, 0x1350($at)
    at = 0x49 << 16;                                            // 0x006bc1ac: lui $at, 0x49
    g_00491351 = 0;  // Global at 0x00491351                    // 0x006bc1b0: sb $zero, 0x1351($at)
    ra = *(int64_t*)(sp);                                       // 0x006bc1b4: ld $ra, 0($sp)
    return;                                                     // 0x006bc1b8: jr $ra
    sp = sp + 0x10;                                             // 0x006bc1bc: addiu $sp, $sp, 0x10
}