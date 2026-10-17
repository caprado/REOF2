void func_00557360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00557360: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00557364: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00557368: sd $ra, 0($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055736c: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x00557370: jal 0x558650
    a1 = 0x16;                                                  // 0x00557374: addiu $a1, $zero, 0x16
    a0 = 0x67 << 16;                                            // 0x00557378: lui $a0, 0x67
    a1 = 0x64 << 16;                                            // 0x0055737c: lui $a1, 0x64
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557380: addiu $a0, $a0, 0x2260
    a1 = 0x00639450;  // a1 + -0x6bb0                           // 0x00557384: addiu $a1, $a1, -0x6bb0
    func_00558930();  // 558930                                 // 0x00557388: jal 0x558930
    a2 = 6;                                                     // 0x0055738c: addiu $a2, $zero, 6
    a0 = 0x64 << 16;                                            // 0x00557390: lui $a0, 0x64
    func_0010ae00();  // 10ae00                                 // 0x00557394: jal 0x10ae00
    a0 = 0x00639458;  // a0 + -0x6ba8                           // 0x00557398: addiu $a0, $a0, -0x6ba8
    a0 = 0x67 << 16;                                            // 0x0055739c: lui $a0, 0x67
    a1 = 0x64 << 16;                                            // 0x005573a0: lui $a1, 0x64
    a2 = v0 & 0xffff;                                           // 0x005573a4: andi $a2, $v0, 0xffff
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005573a8: addiu $a0, $a0, 0x2260
    func_00558930();  // 558930                                 // 0x005573ac: jal 0x558930
    a1 = 0x00639458;  // a1 + -0x6ba8                           // 0x005573b0: addiu $a1, $a1, -0x6ba8
    a0 = 0x67 << 16;                                            // 0x005573b4: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x005573b8: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005573bc: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005573c0: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x005573c4: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005573c8: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x005573cc: ld $ra, 0($sp)
    return;                                                     // 0x005573d0: jr $ra
    sp = sp + 0x10;                                             // 0x005573d4: addiu $sp, $sp, 0x10
}