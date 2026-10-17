void func_0059c3f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059c3f0: addiu $sp, $sp, -0x40
    v0 = 0 | 0xffff;                                            // 0x0059c3f4: ori $v0, $zero, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059c3f8: sd $ra, 0x20($sp)
    a3 = a2;                                                    // 0x0059c3fc: move $a3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c400: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c404: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059c408: move $s1, $a1
    s0 = 0x68 << 16;                                            // 0x0059c40c: lui $s0, 0x68
    a1 = a0;                                                    // 0x0059c410: move $a1, $a0
    s0 = 0x00683080;  // s0 + 0x3080                            // 0x0059c414: addiu $s0, $s0, 0x3080
    a2 = s1;                                                    // 0x0059c418: move $a2, $s1
    g_00683080 = v0;  // Global at 0x00683080                   // 0x0059c41c: sh $v0, 0($s0)
    a0 = 0x00683085;  // s0 + 5                                 // 0x0059c420: addiu $a0, $s0, 5
    g_00683082 = 0;  // Global at 0x00683082                    // 0x0059c424: sh $zero, 2($s0)
    func_00594f30();  // 594f30                                 // 0x0059c428: jal 0x594f30
    g_00683084 = 0;  // Global at 0x00683084                    // 0x0059c42c: sb $zero, 4($s0)
    a0 = s0;                                                    // 0x0059c430: move $a0, $s0
    a2 = s1;                                                    // 0x0059c434: move $a2, $s1
    a1 = 0;                                                     // 0x0059c438: move $a1, $zero
    a3 = sp + 0x3c;                                             // 0x0059c43c: addiu $a3, $sp, 0x3c
    func_0059c200();  // 59c200                                 // 0x0059c440: jal 0x59c200
    t0 = sp + 0x38;                                             // 0x0059c444: addiu $t0, $sp, 0x38
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059c448: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c44c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c450: lq $s0, 0($sp)
    return;                                                     // 0x0059c454: jr $ra
    sp = sp + 0x40;                                             // 0x0059c458: addiu $sp, $sp, 0x40
}