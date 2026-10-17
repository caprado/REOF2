void func_006d7698() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d7698: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d769c: sd $s0, 0($sp)
    s0 = 0x74 << 16;                                            // 0x006d76a0: lui $s0, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d76a4: sd $ra, 0x10($sp)
    v0 = g_00743970;  // Global at 0x00743970                   // 0x006d76a8: lw $v0, 0x3970($s0)
    if (v0 == 0) goto label_0x6d76f0;                           // 0x006d76ac: beqz $v0, 0x6d76f0
    a1 = 0x6d << 16;                                            // 0x006d76b0: lui $a1, 0x6d
    a0 = v0;                                                    // 0x006d76b4: move $a0, $v0
    a1 = 0x006d7620;  // a1 + 0x7620                            // 0x006d76b8: addiu $a1, $a1, 0x7620
    func_006d5af8();  // 6d5af8                                 // 0x006d76bc: jal 0x6d5af8
    *(uint64_t*)((v0) + 0x28) = 0;                              // 0x006d76c0: sd $zero, 0x28($v0)
    a1 = 0x6d << 16;                                            // 0x006d76c4: lui $a1, 0x6d
    a0 = g_00743970;  // Global at 0x00743970                   // 0x006d76c8: lw $a0, 0x3970($s0)
    func_006d5af8();  // 6d5af8                                 // 0x006d76cc: jal 0x6d5af8
    a1 = 0x006d7640;  // a1 + 0x7640                            // 0x006d76d0: addiu $a1, $a1, 0x7640
    a1 = 0x6d << 16;                                            // 0x006d76d4: lui $a1, 0x6d
    a0 = g_00743970;  // Global at 0x00743970                   // 0x006d76d8: lw $a0, 0x3970($s0)
    func_006d5af8();  // 6d5af8                                 // 0x006d76dc: jal 0x6d5af8
    a1 = 0x006d7658;  // a1 + 0x7658                            // 0x006d76e0: addiu $a1, $a1, 0x7658
    func_006d5870();  // 6d5870                                 // 0x006d76e4: jal 0x6d5870
    a0 = g_00743970;  // Global at 0x00743970                   // 0x006d76e8: lw $a0, 0x3970($s0)
    g_00743970 = 0;  // Global at 0x00743970                    // 0x006d76ec: sw $zero, 0x3970($s0)
label_0x6d76f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d76f0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d76f4: ld $s0, 0($sp)
    return;                                                     // 0x006d76f8: jr $ra
    sp = sp + 0x20;                                             // 0x006d76fc: addiu $sp, $sp, 0x20
}