void func_006c9410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c9410: addiu $sp, $sp, -0x10
    v1 = a0;                                                    // 0x006c9414: move $v1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006c9418: sd $ra, 0($sp)
    at = 0x31 << 16;                                            // 0x006c941c: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x006c9420: lbu $v0, 0x37ac($at)
    a0 = 0x77 << 16;                                            // 0x006c9424: lui $a0, 0x77
    a0 = 0x0076a554;  // a0 + -0x5aac                           // 0x006c9428: addiu $a0, $a0, -0x5aac
    a2 = 0x80;                                                  // 0x006c942c: addiu $a2, $zero, 0x80
    v0 = a1 >> v0;                                              // 0x006c9430: srav $v0, $a1, $v0
    at = 0x77 << 16;                                            // 0x006c9434: lui $at, 0x77
    g_0076a550 = v0;  // Global at 0x0076a550                   // 0x006c9438: sw $v0, -0x5ab0($at)
    func_00107ab8();  // 107ab8                                 // 0x006c943c: jal 0x107ab8
    a1 = v1;                                                    // 0x006c9440: move $a1, $v1
    at = 0x77 << 16;                                            // 0x006c9444: lui $at, 0x77
    g_0076a5d3 = 0;  // Global at 0x0076a5d3                    // 0x006c9448: sb $zero, -0x5a2d($at)
    ra = *(int64_t*)(sp);                                       // 0x006c944c: ld $ra, 0($sp)
    return;                                                     // 0x006c9450: jr $ra
    sp = sp + 0x10;                                             // 0x006c9454: addiu $sp, $sp, 0x10
}