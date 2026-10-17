void func_00545940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545940: lw $a2, -0x607c($gp)
    a0 = 0x54 << 16;                                            // 0x00545944: lui $a0, 0x54
    a1 = 1;                                                     // 0x00545948: addiu $a1, $zero, 1
    v1 = 0x64;                                                  // 0x0054594c: addiu $v1, $zero, 0x64
    a0 = 0x00545f80;  // a0 + 0x5f80                            // 0x00545950: addiu $a0, $a0, 0x5f80
    v0 = *(int32_t*)((a2) + 0x2248);                            // 0x00545954: lw $v0, 0x2248($a2)
    *(uint32_t*)((a2) + 0x48) = v0;                             // 0x00545958: sw $v0, 0x48($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054595c: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x224c);                            // 0x00545960: lw $v0, 0x224c($a2)
    *(uint32_t*)((a2) + 0x4c) = v0;                             // 0x00545964: sw $v0, 0x4c($a2)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545968: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x9c) = a1;                             // 0x0054596c: sw $a1, 0x9c($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545970: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0xa0) = 0;                              // 0x00545974: sw $zero, 0xa0($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545978: lw $v0, -0x607c($gp)
    *(uint16_t*)((v0) + 0xe0) = v1;                             // 0x0054597c: sh $v1, 0xe0($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545980: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00545984: sb $zero, 0x3c($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545988: lw $v0, -0x607c($gp)
    return func_001af280();  // Tail call                       // 0x0054598c: j 0x1af280
    *(uint8_t*)((v0) + 0x3d) = 0;                               // 0x00545990: sb $zero, 0x3d($v0)
}