void func_001645c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)(a0);                                       // 0x001645c0: lw $v1, 0($a0)
    a1 = 0x26 << 16;                                            // 0x001645c4: lui $a1, 0x26
    a1 = 0x00261ed0;  // a1 + 0x1ed0                            // 0x001645c8: addiu $a1, $a1, 0x1ed0
    v0 = *(int32_t*)((a0) + 8);                                 // 0x001645cc: lw $v0, 8($a0)
    g_00261ed0 = v1;  // Global at 0x00261ed0                   // 0x001645d0: sw $v1, 0($a1)
    a2 = -0x20;                                                 // 0x001645d4: addiu $a2, $zero, -0x20
    v0 = v0 + 0x1f;                                             // 0x001645d8: addiu $v0, $v0, 0x1f
    v1 = *(int32_t*)((a0) + 4);                                 // 0x001645dc: lw $v1, 4($a0)
    v0 = v0 & a2;                                               // 0x001645e0: and $v0, $v0, $a2
    g_00261ed8 = v0;  // Global at 0x00261ed8                   // 0x001645e4: sw $v0, 8($a1)
    g_00261ed4 = v1;  // Global at 0x00261ed4                   // 0x001645e8: sw $v1, 4($a1)
    v0 = *(int32_t*)((a0) + 0x18);                              // 0x001645ec: lw $v0, 0x18($a0)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x001645f0: lw $v1, 0xc($a0)
    v0 = v0 + 0x1f;                                             // 0x001645f4: addiu $v0, $v0, 0x1f
    g_00261edc = v1;  // Global at 0x00261edc                   // 0x001645f8: sw $v1, 0xc($a1)
    v0 = v0 & a2;                                               // 0x001645fc: and $v0, $v0, $a2
    g_00261ee8 = v0;  // Global at 0x00261ee8                   // 0x00164600: sw $v0, 0x18($a1)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x00164604: lw $v1, 0x10($a0)
    g_00261ee0 = v1;  // Global at 0x00261ee0                   // 0x00164608: sw $v1, 0x10($a1)
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x0016460c: lw $v0, 0x14($a0)
    return;                                                     // 0x00164610: jr $ra
    g_00261ee4 = v0;  // Global at 0x00261ee4                   // 0x00164614: sw $v0, 0x14($a1)
}