void func_001bd0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001bd0e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001bd0e4: sd $ra, 0($sp)
    v1 = g_002494a8;  // Global at 0x002494a8 (gp-0x7c48)       // 0x001bd0e8: lw $v1, -0x7c48($gp)
    if (v1 < 0) goto label_0x1bd15c;                            // 0x001bd0ec: bltz $v1, 0x1bd15c
    a0 = 0;                                                     // 0x001bd0f0: move $a0, $zero
    func_00100708();  // 100708                                 // 0x001bd0f4: jal 0x100708
    a1 = 0;                                                     // 0x001bd0f8: move $a1, $zero
    func_00114130();  // 114130                                 // 0x001bd0fc: jal 0x114130
    a0 = g_002494a8;  // Global at 0x002494a8 (gp-0x7c48)       // 0x001bd100: lw $a0, -0x7c48($gp)
    func_001140f0();  // 1140f0                                 // 0x001bd104: jal 0x1140f0
    a0 = g_002494a8;  // Global at 0x002494a8 (gp-0x7c48)       // 0x001bd108: lw $a0, -0x7c48($gp)
    func_001142f0();  // 1142f0                                 // 0x001bd10c: jal 0x1142f0
    a0 = g_002494a4;  // Global at 0x002494a4 (gp-0x7c4c)       // 0x001bd110: lw $a0, -0x7c4c($gp)
    a0 = 0x24 << 16;                                            // 0x001bd114: lui $a0, 0x24
    a1 = 0x5003;                                                // 0x001bd118: addiu $a1, $zero, 0x5003
    a0 = 0x0023dfb0;  // a0 + -0x2050                           // 0x001bd11c: addiu $a0, $a0, -0x2050
    a2 = 0;                                                     // 0x001bd120: move $a2, $zero
    a3 = 0;                                                     // 0x001bd124: move $a3, $zero
    t0 = 0;                                                     // 0x001bd128: move $t0, $zero
    func_0011af08();  // 11af08                                 // 0x001bd12c: jal 0x11af08
    t1 = 0;                                                     // 0x001bd130: move $t1, $zero
label_0x1bd134:
    a0 = 0x24 << 16;                                            // 0x001bd134: lui $a0, 0x24
    a1 = 0x4402;                                                // 0x001bd138: addiu $a1, $zero, 0x4402
    a0 = 0x0023dfa8;  // a0 + -0x2058                           // 0x001bd13c: addiu $a0, $a0, -0x2058
    a2 = 0;                                                     // 0x001bd140: move $a2, $zero
    a3 = 0;                                                     // 0x001bd144: move $a3, $zero
    t0 = 0;                                                     // 0x001bd148: move $t0, $zero
    func_0011af08();  // 11af08                                 // 0x001bd14c: jal 0x11af08
    t1 = 0;                                                     // 0x001bd150: move $t1, $zero
    if (v0 < 0) goto label_0x1bd134;                            // 0x001bd154: bltz $v0, 0x1bd134
    /* nop */                                                   // 0x001bd158: nop 
label_0x1bd15c:
    ra = *(int64_t*)(sp);                                       // 0x001bd15c: ld $ra, 0($sp)
    return;                                                     // 0x001bd160: jr $ra
    sp = sp + 0x10;                                             // 0x001bd164: addiu $sp, $sp, 0x10
}