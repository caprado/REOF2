void func_005c5408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c5408: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x005c540c: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x005c5410: sd $s0, 0($sp)
    a2 = 0x28;                                                  // 0x005c5414: addiu $a2, $zero, 0x28
    s0 = 0x6b << 16;                                            // 0x005c5418: lui $s0, 0x6b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c541c: sd $ra, 0x10($sp)
    s0 = 0x006a86c0;  // s0 + -0x7940                           // 0x005c5420: addiu $s0, $s0, -0x7940
    func_00107c70();  // 107c70                                 // 0x005c5424: jal 0x107c70
    a0 = s0;                                                    // 0x005c5428: move $a0, $s0
    v1 = -1;                                                    // 0x005c542c: addiu $v1, $zero, -1
    g_006a86e4 = 0;  // Global at 0x006a86e4                    // 0x005c5430: sw $zero, 0x24($s0)
    g_006a86c4 = v1;  // Global at 0x006a86c4                   // 0x005c5434: sw $v1, 4($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c5438: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c543c: ld $s0, 0($sp)
    return;                                                     // 0x005c5440: jr $ra
    sp = sp + 0x20;                                             // 0x005c5444: addiu $sp, $sp, 0x20
}