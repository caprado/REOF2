void func_005763f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005763f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005763f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005763f8: sq $s0, 0($sp)
    func_00576430();  // 576430                                 // 0x005763fc: jal 0x576430
    s0 = a0;                                                    // 0x00576400: move $s0, $a0
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576404: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00576408: lui $at, 4
    at = 0x0004cf5c;  // at | 0xcf5c                            // 0x0057640c: ori $at, $at, 0xcf5c
    a1 = s0;                                                    // 0x00576410: move $a1, $s0
    func_005763b0();  // 5763b0                                 // 0x00576414: jal 0x5763b0
    a0 = v0 + at;                                               // 0x00576418: addu $a0, $v0, $at
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057641c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00576420: lq $s0, 0($sp)
    return;                                                     // 0x00576424: jr $ra
    sp = sp + 0x20;                                             // 0x00576428: addiu $sp, $sp, 0x20
}