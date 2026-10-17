void func_005c63b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c63b0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x005c63b4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c63b8: sd $ra, 0x10($sp)
    func_005c5798();  // 5c5798                                 // 0x005c63bc: jal 0x5c5798
    s0 = a0;                                                    // 0x005c63c0: move $s0, $a0
    v1 = 0x5f << 16;                                            // 0x005c63c4: lui $v1, 0x5f
    a1 = 0x6b << 16;                                            // 0x005c63c8: lui $a1, 0x6b
    v0 = g_005eb808;  // Global at 0x005eb808                   // 0x005c63cc: lw $v0, -0x47f8($v1)
    a1 = 0x006a8840;  // a1 + -0x77c0                           // 0x005c63d0: addiu $a1, $a1, -0x77c0
    a0 = 0x6b << 16;                                            // 0x005c63d4: lui $a0, 0x6b
    g_006a8848 = s0;  // Global at 0x006a8848                   // 0x005c63d8: sw $s0, 8($a1)
    g_006a8844 = v0;  // Global at 0x006a8844                   // 0x005c63dc: sw $v0, 4($a1)
    a0 = 0x006a8800;  // a0 + -0x7800                           // 0x005c63e0: addiu $a0, $a0, -0x7800
    func_005c6bd8();  // 5c6bd8                                 // 0x005c63e4: jal 0x5c6bd8
    a2 = 0x67;                                                  // 0x005c63e8: addiu $a2, $zero, 0x67
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c63ec: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c63f0: ld $s0, 0($sp)
    return;                                                     // 0x005c63f4: jr $ra
    sp = sp + 0x20;                                             // 0x005c63f8: addiu $sp, $sp, 0x20
}