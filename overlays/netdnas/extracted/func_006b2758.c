void func_006b2758() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2758: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b275c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2760: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b2764: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2768: lui $v1, 0x6b
    v1 = 0x006b27b4;  // v1 + 0x27b4                            // 0x006b276c: addiu $v1, $v1, 0x27b4
    v0 = g_006b27b4;  // Global at 0x006b27b4                   // 0x006b2770: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2794;                           // 0x006b2774: bnez $v0, 0x6b2794
    /* nop */                                                   // 0x006b2778: nop 
    a0 = 0x6b << 16;                                            // 0x006b277c: lui $a0, 0x6b
    a0 = 0x006b27c8;  // a0 + 0x27c8                            // 0x006b2780: addiu $a0, $a0, 0x27c8
    a3 = g_006b27bc;  // Global at 0x006b27bc                   // 0x006b2784: lw $a3, 8($v1)
    a1 = g_006b27c0;  // Global at 0x006b27c0                   // 0x006b2788: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b278c: jal 0x6db1a0
    a2 = g_006b27b8;  // Global at 0x006b27b8                   // 0x006b2790: lw $a2, 4($v1)
label_0x6b2794:
    goto label_0x6b27c8;                                        // 0x006b2794: b 0x6b27c8
    /* nop */                                                   // 0x006b2798: nop 
    s6 = t4 + s1;                                               // 0x006b279c: add $s6, $t4, $s1
    *(uint8_t*)((a1) + 0x6a49) = a2;                            // 0x006b27a0: sb $a2, 0x6a49($a1)
    gp = *(int32_t*)((t9) + -0x6713);                           // 0x006b27a4: lw $gp, -0x6713($t9)
    s6 = *(int32_t*)((s5) + 0x61fd);                            // 0x006b27a8: lw $s6, 0x61fd($s5)
    t4 = *(int32_t*)((s4) + 0x3efd);                            // 0x006b27ac: lw $t4, 0x3efd($s4)
    func_00d81eb0();  // d81eb0                                 // 0x006b27b0: jal 0xd81eb0
    /* nop */                                                   // 0x006b27b4: nop 
    /* swr $t1, 0x30f5($s0) */                                  // 0x006b27b8: swr $t1, 0x30f5($s0)
    gp = *(int8_t*)((t8) + 0x62b8);                             // 0x006b27bc: lb $gp, 0x62b8($t8)
    /* swr $t1, 0x30f9($s0) */                                  // 0x006b27c0: swr $t1, 0x30f9($s0)
    /* nop */                                                   // 0x006b27c4: nop 
label_0x6b27c8:
    v0 = 0x74 << 16;                                            // 0x006b27c8: lui $v0, 0x74
    *(vec128_t*)0x639f = VPU_VF4;  // Store 128-bit vector      // 0x006b27cc: sqc2 $vf4, 0x639f($zero)
    g_007405b4 = v1;  // Global at 0x007405b4                   // 0x006b27d0: sb $v1, 0x5b4($v0)
    goto label_0x6b2804;                                        // 0x006b27d4: b 0x6b2804
    /* nop */                                                   // 0x006b27d8: nop 
    func_01d8a3d8();  // 1d8a3d8                                // 0x006b27dc: jal 0x1d8a3d8
    g_00738d99 = s1;  // Global at 0x00738d99                   // 0x006b27e0: sb $s1, -0x7267($v0)
    s4 = *(int16_t*)((s0) + -0x6f65);                           // 0x006b27e4: lh $s4, -0x6f65($s0)
    sp = *(int16_t*)((k1) + -0x1b15);                           // 0x006b27e8: lh $sp, -0x1b15($k1)
    t5 = v0 + s2;                                               // 0x006b27ec: add $t5, $v0, $s2
    t2 = t0 + 0x23e0;                                           // 0x006b27f0: addiu $t2, $t0, 0x23e0
    /* swr $t1, 0x35f0($s0) */                                  // 0x006b27f4: swr $t1, 0x35f0($s0)
    gp = *(int8_t*)((t8) + 0x62b9);                             // 0x006b27f8: lb $gp, 0x62b9($t8)
    /* swr $t1, 0x35fc($s0) */                                  // 0x006b27fc: swr $t1, 0x35fc($s0)
    /* nop */                                                   // 0x006b2800: nop 
label_0x6b2804:
    v0 = 0x6b << 16;                                            // 0x006b2804: lui $v0, 0x6b
    v0 = 0x006b27f4;  // v0 + 0x27f4                            // 0x006b2808: addiu $v0, $v0, 0x27f4
    a0 = 0x6b << 16;                                            // 0x006b280c: lui $a0, 0x6b
    a0 = 0x006b27d4;  // a0 + 0x27d4                            // 0x006b2810: addiu $a0, $a0, 0x27d4
    a3 = g_006b27f8;  // Global at 0x006b27f8                   // 0x006b2814: lw $a3, 4($v0)
    a1 = g_006b27fc;  // Global at 0x006b27fc                   // 0x006b2818: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b281c: jal 0x6db1a0
    a2 = g_006b27f4;  // Global at 0x006b27f4                   // 0x006b2820: lw $a2, 0($v0)
    v0 = 1;                                                     // 0x006b2824: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x006b2828: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b282c: ld $ra, 8($sp)
    return;                                                     // 0x006b2830: jr $ra
    sp = sp + 0x10;                                             // 0x006b2834: addiu $sp, $sp, 0x10
}