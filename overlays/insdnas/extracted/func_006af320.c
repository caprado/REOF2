void func_006af320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x6e << 16;                                            // 0x006af320: lui $v0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006af324: lui $v1, 0x6e
    t3 = 0x006e0a88;  // v0 + 0xa88                             // 0x006af328: addiu $t3, $v0, 0xa88
    v0 = 0x6e << 16;                                            // 0x006af32c: lui $v0, 0x6e
    t1 = g_006e0a90;  // Global at 0x006e0a90                   // 0x006af330: lw $t1, 0xa90($v1)
    t2 = g_006e0a88;  // Global at 0x006e0a88                   // 0x006af334: lw $t2, 0($t3)
    v1 = g_006e0a84;  // Global at 0x006e0a84                   // 0x006af338: lw $v1, 0xa84($v0)
    a0 = a0 << t1;                                              // 0x006af33c: sllv $a0, $a0, $t1
    t0 = t2 + a0;                                               // 0x006af340: addu $t0, $t2, $a0
    v1 = ((unsigned)v1 < (unsigned)t0) ? 1 : 0;                 // 0x006af344: sltu $v1, $v1, $t0
    if (v1 != 0) goto label_0x6af390;                           // 0x006af348: bnez $v1, 0x6af390
    v0 = 0;                                                     // 0x006af34c: move $v0, $zero
    g_006e0a88 = t0;  // Global at 0x006e0a88                   // 0x006af350: sw $t0, 0($t3)
    v0 = 0x6e << 16;                                            // 0x006af354: lui $v0, 0x6e
    a1 = 0x6e << 16;                                            // 0x006af358: lui $a1, 0x6e
    a2 = 0x6e << 16;                                            // 0x006af35c: lui $a2, 0x6e
    v1 = g_006e0aa0;  // Global at 0x006e0aa0                   // 0x006af360: lw $v1, 0xaa0($v0)
    a3 = 0x6e << 16;                                            // 0x006af364: lui $a3, 0x6e
    a0 = g_006e0aa4;  // Global at 0x006e0aa4                   // 0x006af368: lw $a0, 0xaa4($a1)
    v1 = t0 + v1;                                               // 0x006af36c: addu $v1, $t0, $v1
    a1 = g_006e0ab0;  // Global at 0x006e0ab0                   // 0x006af370: lw $a1, 0xab0($a2)
    v1 = (unsigned)v1 >> t1;                                    // 0x006af374: srlv $v1, $v1, $t1
    v1 = v1 - a0;                                               // 0x006af378: subu $v1, $v1, $a0
    v0 = v1 + -1;                                               // 0x006af37c: addiu $v0, $v1, -1
    v1 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x006af380: sltu $v1, $v1, $a1
    g_006e0aa8 = v0;  // Global at 0x006e0aa8                   // 0x006af384: sw $v0, 0xaa8($a3)
    v0 = 0;                                                     // 0x006af388: move $v0, $zero
    if (v1 != 0) v0 = t2;                                       // 0x006af38c: movn $v0, $t2, $v1
label_0x6af390:
    return;                                                     // 0x006af390: jr $ra
}