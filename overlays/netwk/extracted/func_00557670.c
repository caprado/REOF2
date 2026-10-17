void func_00557670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00557670: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00557674: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00557678: sd $ra, 0($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055767c: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x00557680: jal 0x558650
    a1 = 0x23;                                                  // 0x00557684: addiu $a1, $zero, 0x23
    at = 0x64 << 16;                                            // 0x00557688: lui $at, 0x64
    a0 = 0x67 << 16;                                            // 0x0055768c: lui $a0, 0x67
    a1 = g_00638e42;  // Global at 0x00638e42                   // 0x00557690: lbu $a1, -0x71be($at)
    func_00558820();  // 558820                                 // 0x00557694: jal 0x558820
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557698: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055769c: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x005576a0: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005576a4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005576a8: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x005576ac: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005576b0: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x005576b4: ld $ra, 0($sp)
    return;                                                     // 0x005576b8: jr $ra
    sp = sp + 0x10;                                             // 0x005576bc: addiu $sp, $sp, 0x10
}