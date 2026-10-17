void func_005773c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005773c0: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x005773c4: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005773c8: sd $ra, 0x10($sp)
    a2 = 0x80;                                                  // 0x005773cc: addiu $a2, $zero, 0x80
    *(vec128_t*)(sp) = s0;                                      // 0x005773d0: sq $s0, 0($sp)
    func_00107c70();  // 107c70                                 // 0x005773d4: jal 0x107c70
    s0 = a0;                                                    // 0x005773d8: move $s0, $a0
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005773dc: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005773e0: lui $at, 6
    at = v1 + at;                                               // 0x005773e4: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x94);                             // 0x005773e8: lw $v1, -0x94($at)
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x005773ec: sw $v1, 0x20($s0)
    at = 6 << 16;                                               // 0x005773f0: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005773f4: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x005773f8: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x94) = s0;                            // 0x005773fc: sw $s0, -0x94($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00577400: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00577404: lq $s0, 0($sp)
    return;                                                     // 0x00577408: jr $ra
    sp = sp + 0x20;                                             // 0x0057740c: addiu $sp, $sp, 0x20
}