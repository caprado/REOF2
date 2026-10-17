void func_0054d550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054d550: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0054d554: sd $ra, 0($sp)
    func_005523d0();  // 5523d0                                 // 0x0054d558: jal 0x5523d0
    /* nop */                                                   // 0x0054d55c: nop 
    if (v0 == 0) goto label_0x54d590;                           // 0x0054d560: beqz $v0, 0x54d590
    a0 = 0x63 << 16;                                            // 0x0054d564: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054d568: move $a1, $zero
    a0 = 0x006354a0;  // a0 + 0x54a0                            // 0x0054d56c: addiu $a0, $a0, 0x54a0
    func_00107c70();  // 107c70                                 // 0x0054d570: jal 0x107c70
    a2 = 0xc;                                                   // 0x0054d574: addiu $a2, $zero, 0xc
    a0 = 0x63 << 16;                                            // 0x0054d578: lui $a0, 0x63
    v0 = 1;                                                     // 0x0054d57c: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054d580: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x0054d584: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x0054d588: jal 0x5581a0
    g_006354a0 = v0;  // Global at 0x006354a0                   // 0x0054d58c: sb $v0, 0x54a0($at)
label_0x54d590:
    ra = *(int64_t*)(sp);                                       // 0x0054d590: ld $ra, 0($sp)
    return;                                                     // 0x0054d594: jr $ra
    sp = sp + 0x20;                                             // 0x0054d598: addiu $sp, $sp, 0x20
}