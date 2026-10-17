void func_00557190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00557190: addiu $sp, $sp, -0x20
    a0 = 0x67 << 16;                                            // 0x00557194: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00557198: sd $ra, 0($sp)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055719c: addiu $a0, $a0, 0x2260
    func_00558650();  // 558650                                 // 0x005571a0: jal 0x558650
    a1 = 0xd;                                                   // 0x005571a4: addiu $a1, $zero, 0xd
    at = 0x67 << 16;                                            // 0x005571a8: lui $at, 0x67
    a1 = 0x64 << 16;                                            // 0x005571ac: lui $a1, 0x64
    v1 = g_0067226a;  // Global at 0x0067226a                   // 0x005571b0: lbu $v1, 0x226a($at)
    a0 = sp + 0x10;                                             // 0x005571b4: addiu $a0, $sp, 0x10
    a1 = 0x00638cf6;  // a1 + -0x730a                           // 0x005571b8: addiu $a1, $a1, -0x730a
    at = 0x67 << 16;                                            // 0x005571bc: lui $at, 0x67
    v1 = v1 << 8;                                               // 0x005571c0: sll $v1, $v1, 8
    v0 = g_0067226b;  // Global at 0x0067226b                   // 0x005571c4: lbu $v0, 0x226b($at)
    v1 = v1 & 0xffff;                                           // 0x005571c8: andi $v1, $v1, 0xffff
    v0 = v1 + v0;                                               // 0x005571cc: addu $v0, $v1, $v0
    func_001d3040();  // 1d3040                                 // 0x005571d0: jal 0x1d3040
    a2 = v0 & 0xffff;                                           // 0x005571d4: andi $a2, $v0, 0xffff
    a0 = 0x67 << 16;                                            // 0x005571d8: lui $a0, 0x67
    a1 = 0xa;                                                   // 0x005571dc: addiu $a1, $zero, 0xa
    func_00558850();  // 558850                                 // 0x005571e0: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005571e4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005571e8: lui $a0, 0x67
    a1 = sp + 0x10;                                             // 0x005571ec: addiu $a1, $sp, 0x10
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005571f0: addiu $a0, $a0, 0x2260
    func_005588d0();  // 5588d0                                 // 0x005571f4: jal 0x5588d0
    a2 = 0xa;                                                   // 0x005571f8: addiu $a2, $zero, 0xa
    a0 = 0x64 << 16;                                            // 0x005571fc: lui $a0, 0x64
    func_0010ae00();  // 10ae00                                 // 0x00557200: jal 0x10ae00
    a0 = 0x00638d01;  // a0 + -0x72ff                           // 0x00557204: addiu $a0, $a0, -0x72ff
    a0 = 0x67 << 16;                                            // 0x00557208: lui $a0, 0x67
    a1 = 0x64 << 16;                                            // 0x0055720c: lui $a1, 0x64
    a2 = v0 & 0xffff;                                           // 0x00557210: andi $a2, $v0, 0xffff
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557214: addiu $a0, $a0, 0x2260
    func_005589d0();  // 5589d0                                 // 0x00557218: jal 0x5589d0
    a1 = 0x00638d01;  // a1 + -0x72ff                           // 0x0055721c: addiu $a1, $a1, -0x72ff
    a0 = 0x67 << 16;                                            // 0x00557220: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x00557224: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557228: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055722c: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x00557230: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x00557234: addiu $a0, $a0, 0x2260
    ra = *(int64_t*)(sp);                                       // 0x00557238: ld $ra, 0($sp)
    return;                                                     // 0x0055723c: jr $ra
    sp = sp + 0x20;                                             // 0x00557240: addiu $sp, $sp, 0x20
}