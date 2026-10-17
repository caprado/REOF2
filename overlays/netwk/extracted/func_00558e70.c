void func_00558e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00558e70: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00558e74: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00558e78: sd $ra, 0($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558e7c: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x00558e80: jal 0x558650
    a1 = 0xb7;                                                  // 0x00558e84: addiu $a1, $zero, 0xb7
    at = 0x64 << 16;                                            // 0x00558e88: lui $at, 0x64
    a0 = 0x67 << 16;                                            // 0x00558e8c: lui $a0, 0x67
    a1 = g_00638fb8;  // Global at 0x00638fb8                   // 0x00558e90: lbu $a1, -0x7048($at)
    func_00558820();  // 558820                                 // 0x00558e94: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558e98: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558e9c: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00558ea0: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558ea4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00558ea8: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00558eac: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00558eb0: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x00558eb4: ld $ra, 0($sp)
    return;                                                     // 0x00558eb8: jr $ra
    sp = sp + 0x10;                                             // 0x00558ebc: addiu $sp, $sp, 0x10
}