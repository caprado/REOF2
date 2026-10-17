void func_006f6650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f6650: addiu $sp, $sp, -0x20
    v0 = 0x74 << 16;                                            // 0x006f6654: lui $v0, 0x74
    a0 = 0x75 << 16;                                            // 0x006f6658: lui $a0, 0x75
    *(uint64_t*)(sp) = s0;                                      // 0x006f665c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f6660: sd $ra, 0x10($sp)
    a0 = 0x0074f570;  // a0 + -0xa90                            // 0x006f6664: addiu $a0, $a0, -0xa90
    func_006d46d0();  // 6d46d0                                 // 0x006f6668: jal 0x6d46d0
    g_00744e50 = 0;  // Global at 0x00744e50                    // 0x006f666c: sw $zero, 0x4e50($v0)
    s0 = 0x74 << 16;                                            // 0x006f6670: lui $s0, 0x74
    a0 = 0x75 << 16;                                            // 0x006f6674: lui $a0, 0x75
    g_00744860 = v0;  // Global at 0x00744860                   // 0x006f6678: sw $v0, 0x4860($s0)
    a0 = 0x0074f578;  // a0 + -0xa88                            // 0x006f667c: addiu $a0, $a0, -0xa88
    func_006d46d0();  // 6d46d0                                 // 0x006f6680: jal 0x6d46d0
    s0 = 0x00744860;  // s0 + 0x4860                            // 0x006f6684: addiu $s0, $s0, 0x4860
    a0 = 0x75 << 16;                                            // 0x006f6688: lui $a0, 0x75
    g_00744864 = v0;  // Global at 0x00744864                   // 0x006f668c: sw $v0, 4($s0)
    func_006d46d0();  // 6d46d0                                 // 0x006f6690: jal 0x6d46d0
    a0 = 0x0074f4e8;  // a0 + -0xb18                            // 0x006f6694: addiu $a0, $a0, -0xb18
    a0 = 0x75 << 16;                                            // 0x006f6698: lui $a0, 0x75
    g_00744868 = v0;  // Global at 0x00744868                   // 0x006f669c: sw $v0, 8($s0)
    func_006d46d0();  // 6d46d0                                 // 0x006f66a0: jal 0x6d46d0
    a0 = 0x0074f588;  // a0 + -0xa78                            // 0x006f66a4: addiu $a0, $a0, -0xa78
    a0 = 0x75 << 16;                                            // 0x006f66a8: lui $a0, 0x75
    g_0074486c = v0;  // Global at 0x0074486c                   // 0x006f66ac: sw $v0, 0xc($s0)
    func_006d46d0();  // 6d46d0                                 // 0x006f66b0: jal 0x6d46d0
    a0 = 0x0074f590;  // a0 + -0xa70                            // 0x006f66b4: addiu $a0, $a0, -0xa70
    a0 = 0x75 << 16;                                            // 0x006f66b8: lui $a0, 0x75
    g_00744870 = v0;  // Global at 0x00744870                   // 0x006f66bc: sw $v0, 0x10($s0)
    func_006d46f0();  // 6d46f0                                 // 0x006f66c0: jal 0x6d46f0
    a0 = 0x0074f4c0;  // a0 + -0xb40                            // 0x006f66c4: addiu $a0, $a0, -0xb40
    s0 = 0x74 << 16;                                            // 0x006f66c8: lui $s0, 0x74
    a0 = 0x75 << 16;                                            // 0x006f66cc: lui $a0, 0x75
    g_00744880 = v0;  // Global at 0x00744880                   // 0x006f66d0: sw $v0, 0x4880($s0)
    a0 = 0x0074f4b8;  // a0 + -0xb48                            // 0x006f66d4: addiu $a0, $a0, -0xb48
    func_006d46f0();  // 6d46f0                                 // 0x006f66d8: jal 0x6d46f0
    s0 = 0x00744880;  // s0 + 0x4880                            // 0x006f66dc: addiu $s0, $s0, 0x4880
    g_00744884 = v0;  // Global at 0x00744884                   // 0x006f66e0: sw $v0, 4($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f66e4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f66e8: ld $s0, 0($sp)
    return;                                                     // 0x006f66ec: jr $ra
    sp = sp + 0x20;                                             // 0x006f66f0: addiu $sp, $sp, 0x20
}