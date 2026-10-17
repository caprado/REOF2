void func_00557500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00557500: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00557504: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00557508: sd $ra, 0($sp)
    at = 0x64 << 16;                                            // 0x0055750c: lui $at, 0x64
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557510: addiu $a0, $a0, 0x2260
    a1 = 0xa;                                                   // 0x00557514: addiu $a1, $zero, 0xa
    func_00558650();  // 558650                                 // 0x00557518: jal 0x558650
    g_00638cec = 0;  // Global at 0x00638cec                    // 0x0055751c: sh $zero, -0x7314($at)
    a0 = 0x67 << 16;                                            // 0x00557520: lui $a0, 0x67
    a1 = 0x5f << 16;                                            // 0x00557524: lui $a1, 0x5f
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557528: addiu $a0, $a0, 0x2260
    a1 = 0x005f1700;  // a1 + 0x1700                            // 0x0055752c: addiu $a1, $a1, 0x1700
    func_00558930();  // 558930                                 // 0x00557530: jal 0x558930
    a2 = 1;                                                     // 0x00557534: addiu $a2, $zero, 1
    a0 = 0x67 << 16;                                            // 0x00557538: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055753c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557540: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00557544: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00557548: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055754c: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x00557550: ld $ra, 0($sp)
    return;                                                     // 0x00557554: jr $ra
    sp = sp + 0x10;                                             // 0x00557558: addiu $sp, $sp, 0x10
}