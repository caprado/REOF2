void func_00557420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00557420: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00557424: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00557428: sd $ra, 0($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055742c: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x00557430: jal 0x558650
    a1 = 0xf;                                                   // 0x00557434: addiu $a1, $zero, 0xf
    a0 = 0x64 << 16;                                            // 0x00557438: lui $a0, 0x64
    func_0010ae00();  // 10ae00                                 // 0x0055743c: jal 0x10ae00
    a0 = 0x00638d20;  // a0 + -0x72e0                           // 0x00557440: addiu $a0, $a0, -0x72e0
    a0 = 0x67 << 16;                                            // 0x00557444: lui $a0, 0x67
    a1 = 0x64 << 16;                                            // 0x00557448: lui $a1, 0x64
    a2 = v0 & 0xffff;                                           // 0x0055744c: andi $a2, $v0, 0xffff
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557450: addiu $a0, $a0, 0x2260
    func_00558930();  // 558930                                 // 0x00557454: jal 0x558930
    a1 = 0x00638d20;  // a1 + -0x72e0                           // 0x00557458: addiu $a1, $a1, -0x72e0
    a0 = 0x67 << 16;                                            // 0x0055745c: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00557460: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557464: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x00557468: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055746c: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557470: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x00557474: ld $ra, 0($sp)
    return;                                                     // 0x00557478: jr $ra
    sp = sp + 0x10;                                             // 0x0055747c: addiu $sp, $sp, 0x10
}