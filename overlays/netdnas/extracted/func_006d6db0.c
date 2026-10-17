void func_006d6db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d6db0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d6db4: sd $s0, 0($sp)
    s0 = 0x74 << 16;                                            // 0x006d6db8: lui $s0, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d6dbc: sd $ra, 0x10($sp)
    v0 = g_00742490;  // Global at 0x00742490                   // 0x006d6dc0: lw $v0, 0x2490($s0)
    if (v0 != 0) goto label_0x6d6de8;                           // 0x006d6dc4: bnez $v0, 0x6d6de8
    v0 = 1;                                                     // 0x006d6dc8: addiu $v0, $zero, 1
    a0 = 0x6d << 16;                                            // 0x006d6dcc: lui $a0, 0x6d
    a1 = 0x6d << 16;                                            // 0x006d6dd0: lui $a1, 0x6d
    a0 = 0x006d6ff8;  // a0 + 0x6ff8                            // 0x006d6dd4: addiu $a0, $a0, 0x6ff8
    func_006d5748();  // 6d5748                                 // 0x006d6dd8: jal 0x6d5748
    a1 = 0x006d6f80;  // a1 + 0x6f80                            // 0x006d6ddc: addiu $a1, $a1, 0x6f80
    g_00742490 = v0;  // Global at 0x00742490                   // 0x006d6de0: sw $v0, 0x2490($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006d6de4: sltu $v0, $zero, $v0
label_0x6d6de8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d6de8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d6dec: ld $s0, 0($sp)
    return;                                                     // 0x006d6df0: jr $ra
    sp = sp + 0x20;                                             // 0x006d6df4: addiu $sp, $sp, 0x20
}