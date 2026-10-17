void func_006f5820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f5820: addiu $sp, $sp, -0x20
    v0 = 0x71 << 16;                                            // 0x006f5824: lui $v0, 0x71
    a0 = 0x71 << 16;                                            // 0x006f5828: lui $a0, 0x71
    *(uint64_t*)(sp) = s0;                                      // 0x006f582c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f5830: sd $ra, 0x10($sp)
    a0 = 0x0070e400;  // a0 + -0x1c00                           // 0x006f5834: addiu $a0, $a0, -0x1c00
    func_006d4980();  // 6d4980                                 // 0x006f5838: jal 0x6d4980
    g_00708940 = 0;  // Global at 0x00708940                    // 0x006f583c: sw $zero, -0x76c0($v0)
    s0 = 0x71 << 16;                                            // 0x006f5840: lui $s0, 0x71
    a0 = 0x71 << 16;                                            // 0x006f5844: lui $a0, 0x71
    g_00708350 = v0;  // Global at 0x00708350                   // 0x006f5848: sw $v0, -0x7cb0($s0)
    a0 = 0x0070e408;  // a0 + -0x1bf8                           // 0x006f584c: addiu $a0, $a0, -0x1bf8
    func_006d4980();  // 6d4980                                 // 0x006f5850: jal 0x6d4980
    s0 = 0x00708350;  // s0 + -0x7cb0                           // 0x006f5854: addiu $s0, $s0, -0x7cb0
    a0 = 0x71 << 16;                                            // 0x006f5858: lui $a0, 0x71
    g_00708354 = v0;  // Global at 0x00708354                   // 0x006f585c: sw $v0, 4($s0)
    func_006d4980();  // 6d4980                                 // 0x006f5860: jal 0x6d4980
    a0 = 0x0070e378;  // a0 + -0x1c88                           // 0x006f5864: addiu $a0, $a0, -0x1c88
    a0 = 0x71 << 16;                                            // 0x006f5868: lui $a0, 0x71
    g_00708358 = v0;  // Global at 0x00708358                   // 0x006f586c: sw $v0, 8($s0)
    func_006d4980();  // 6d4980                                 // 0x006f5870: jal 0x6d4980
    a0 = 0x0070e418;  // a0 + -0x1be8                           // 0x006f5874: addiu $a0, $a0, -0x1be8
    a0 = 0x71 << 16;                                            // 0x006f5878: lui $a0, 0x71
    g_0070835c = v0;  // Global at 0x0070835c                   // 0x006f587c: sw $v0, 0xc($s0)
    func_006d4980();  // 6d4980                                 // 0x006f5880: jal 0x6d4980
    a0 = 0x0070e420;  // a0 + -0x1be0                           // 0x006f5884: addiu $a0, $a0, -0x1be0
    a0 = 0x71 << 16;                                            // 0x006f5888: lui $a0, 0x71
    g_00708360 = v0;  // Global at 0x00708360                   // 0x006f588c: sw $v0, 0x10($s0)
    func_006d49a0();  // 6d49a0                                 // 0x006f5890: jal 0x6d49a0
    a0 = 0x0070e350;  // a0 + -0x1cb0                           // 0x006f5894: addiu $a0, $a0, -0x1cb0
    s0 = 0x71 << 16;                                            // 0x006f5898: lui $s0, 0x71
    a0 = 0x71 << 16;                                            // 0x006f589c: lui $a0, 0x71
    g_00708370 = v0;  // Global at 0x00708370                   // 0x006f58a0: sw $v0, -0x7c90($s0)
    a0 = 0x0070e348;  // a0 + -0x1cb8                           // 0x006f58a4: addiu $a0, $a0, -0x1cb8
    func_006d49a0();  // 6d49a0                                 // 0x006f58a8: jal 0x6d49a0
    s0 = 0x00708370;  // s0 + -0x7c90                           // 0x006f58ac: addiu $s0, $s0, -0x7c90
    g_00708374 = v0;  // Global at 0x00708374                   // 0x006f58b0: sw $v0, 4($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f58b4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f58b8: ld $s0, 0($sp)
    return;                                                     // 0x006f58bc: jr $ra
    sp = sp + 0x20;                                             // 0x006f58c0: addiu $sp, $sp, 0x20
}