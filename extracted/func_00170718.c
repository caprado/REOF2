void func_00170718() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00170718: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0017071c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00170720: sd $ra, 8($sp)
    func_0011d320();  // 11d320                                 // 0x00170724: jal 0x11d320
    s0 = a0;                                                    // 0x00170728: move $s0, $a0
    a1 = 0x1000 << 16;                                          // 0x0017072c: lui $a1, 0x1000
    a3 = 1 << 16;                                               // 0x00170730: lui $a3, 1
    a1 = 0x1000f520;  // a1 | 0xf520                            // 0x00170734: ori $a1, $a1, 0xf520
    a2 = 0x1000 << 16;                                          // 0x00170738: lui $a2, 0x1000
    v0 = g_1000f520;  // Global at 0x1000f520                   // 0x0017073c: lw $v0, 0($a1)
    a0 = 0x1000 << 16;                                          // 0x00170740: lui $a0, 0x1000
    a2 = 0x1000f590;  // a2 | 0xf590                            // 0x00170744: ori $a2, $a2, 0xf590
    a0 = 0x1000b400;  // a0 | 0xb400                            // 0x00170748: ori $a0, $a0, 0xb400
    v0 = v0 | a3;                                               // 0x0017074c: or $v0, $v0, $a3
    v1 = 0xfffe << 16;                                          // 0x00170750: lui $v1, 0xfffe
    g_1000f590 = v0;  // Global at 0x1000f590                   // 0x00170754: sw $v0, 0($a2)
    v1 = 0xfffeffff;  // v1 | 0xffff                            // 0x00170758: ori $v1, $v1, 0xffff
    g_1000b400 = s0;  // Global at 0x1000b400                   // 0x0017075c: sw $s0, 0($a0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00170760: ld $ra, 8($sp)
    v0 = g_1000f520;  // Global at 0x1000f520                   // 0x00170764: lw $v0, 0($a1)
    s0 = *(int64_t*)(sp);                                       // 0x00170768: ld $s0, 0($sp)
    v0 = v0 & v1;                                               // 0x0017076c: and $v0, $v0, $v1
    g_1000f590 = v0;  // Global at 0x1000f590                   // 0x00170770: sw $v0, 0($a2)
    return func_0011d378();  // Tail call                       // 0x00170774: j 0x11d378
    sp = sp + 0x10;                                             // 0x00170778: addiu $sp, $sp, 0x10
}