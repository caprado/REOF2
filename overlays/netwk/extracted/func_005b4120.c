void func_005b4120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b4120: addiu $sp, $sp, -0x10
    at = 0x33 << 16;                                            // 0x005b4124: lui $at, 0x33
    *(uint64_t*)(sp) = ra;                                      // 0x005b4128: sd $ra, 0($sp)
    v0 = g_0024b4b0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b412c: lh $v0, -0x5c40($gp)
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b4130: lw $a0, -0x41ac($at)
    g_0024b4b2 = 0;  // Global at 0x0024b4b2 (gp-0x5c3e)        // 0x005b4134: sh $zero, -0x5c3e($gp)
    g_0024b4b4 = 0;  // Global at 0x0024b4b4 (gp-0x5c3c)        // 0x005b4138: sh $zero, -0x5c3c($gp)
    v0 = v0 + 1;                                                // 0x005b413c: addiu $v0, $v0, 1
    func_001c92e0();  // 1c92e0                                 // 0x005b4140: jal 0x1c92e0
    g_0024b4b0 = v0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4144: sh $v0, -0x5c40($gp)
    a0 = 0x33 << 16;                                            // 0x005b4148: lui $a0, 0x33
    func_001c9310();  // 1c9310                                 // 0x005b414c: jal 0x1c9310
    a0 = 0x0032be54;  // a0 + -0x41ac                           // 0x005b4150: addiu $a0, $a0, -0x41ac
    ra = *(int64_t*)(sp);                                       // 0x005b4154: ld $ra, 0($sp)
    return;                                                     // 0x005b4158: jr $ra
    sp = sp + 0x10;                                             // 0x005b415c: addiu $sp, $sp, 0x10
}