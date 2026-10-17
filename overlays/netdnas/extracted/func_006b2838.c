void func_006b2838() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2838: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b283c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2840: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b2844: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2848: lui $v1, 0x6b
    v1 = 0x006b2894;  // v1 + 0x2894                            // 0x006b284c: addiu $v1, $v1, 0x2894
    v0 = g_006b2894;  // Global at 0x006b2894                   // 0x006b2850: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2874;                           // 0x006b2854: bnez $v0, 0x6b2874
    /* nop */                                                   // 0x006b2858: nop 
    a0 = 0x6b << 16;                                            // 0x006b285c: lui $a0, 0x6b
    a0 = 0x006b28a8;  // a0 + 0x28a8                            // 0x006b2860: addiu $a0, $a0, 0x28a8
    a3 = g_006b289c;  // Global at 0x006b289c                   // 0x006b2864: lw $a3, 8($v1)
    a1 = g_006b28a0;  // Global at 0x006b28a0                   // 0x006b2868: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b286c: jal 0x6db1a0
    a2 = g_006b2898;  // Global at 0x006b2898                   // 0x006b2870: lw $a2, 4($v1)
label_0x6b2874:
    goto label_0x6b28a8;                                        // 0x006b2874: b 0x6b28a8
    /* nop */                                                   // 0x006b2878: nop 
    *(uint8_t*)((t0) + -0x21e7) = s7;                           // 0x006b287c: sb $s7, -0x21e7($t0)
    v0 = *(int64_t*)((s4) + -0x4aa1);                           // 0x006b2880: ld $v0, -0x4aa1($s4)
    gp = s3 + -0x338;                                           // 0x006b2884: addiu $gp, $s3, -0x338
    s4 = t5 + s7;                                               // 0x006b2888: add $s4, $t5, $s7
    k0 = *(int32_t*)((s2) + -0x1ebb);                           // 0x006b288c: lw $k0, -0x1ebb($s2)
    *(uint8_t*)((a0) + 0x3189) = t8;                            // 0x006b2890: sb $t8, 0x3189($a0)
    /* nop */                                                   // 0x006b2894: nop 
    *(vec128_t*)((s5) + 0x2480) = VPU_VF8;  // Store 128-bit vector  // 0x006b2898: sqc2 $vf8, 0x2480($s5)
    gp = *(int8_t*)((t8) + 0x643a);                             // 0x006b289c: lb $gp, 0x643a($t8)
    *(vec128_t*)((s5) + 0x24ac) = VPU_VF8;  // Store 128-bit vector  // 0x006b28a0: sqc2 $vf8, 0x24ac($s5)
    /* nop */                                                   // 0x006b28a4: nop 
label_0x6b28a8:
    v0 = 0x74 << 16;                                            // 0x006b28a8: lui $v0, 0x74
    a2 = 0x00740494;  // v0 + 0x494                             // 0x006b28ac: addiu $a2, $v0, 0x494
    /* sdr $ra, 0x1df7($s5) */                                  // 0x006b28b0: sdr $ra, 0x1df7($s5)
    *(uint8_t*)((s1) + 0x1de1) = ra;                            // 0x006b28b4: sb $ra, 0x1de1($s1)
    fp = (s5 < 0x1ff1) ? 1 : 0;                                 // 0x006b28b8: slti $fp, $s5, 0x1ff1
    ra = s5 & 0x7ff1;                                           // 0x006b28bc: andi $ra, $s5, 0x7ff1
    s7 = s3 + 0x3ce1;                                           // 0x006b28c0: addi $s7, $s3, 0x3ce1
    t5 = s5 + 0x4fe1;                                           // 0x006b28c4: addi $t5, $s5, 0x4fe1
    *(uint8_t*)((s1) + 0x4c71) = t1;                            // 0x006b28c8: sb $t1, 0x4c71($s1)
    s5 = *(int64_t*)((t1) + 0x3d1c);                            // 0x006b28cc: ld $s5, 0x3d1c($t1)
    t7 = s3 + 0x5ce1;                                           // 0x006b28d0: addi $t7, $s3, 0x5ce1
    goto label_0x6b2904;                                        // 0x006b28d4: b 0x6b2904
    /* nop */                                                   // 0x006b28d8: nop 
    k0 = *(int32_t*)((t3) + -0x500b);                           // 0x006b28dc: lw $k0, -0x500b($t3)
    *(uint64_t*)((s1) + -0x2a4e) = t6;                          // 0x006b28e0: sd $t6, -0x2a4e($s1)
    fp = *(int64_t*)((t7) + -0x3361);                           // 0x006b28e4: ld $fp, -0x3361($t7)
    ra = *(int32_t*)((t9) + -0xfb);                             // 0x006b28e8: lw $ra, -0xfb($t9)
    ra = *(int32_t*)((k1) + -0x32ab);                           // 0x006b28ec: lw $ra, -0x32ab($k1)
    *(uint64_t*)((s1) + -0x64a6) = ra;                          // 0x006b28f0: sd $ra, -0x64a6($s1)
    /* .word 0xf08428aa (not an instruction) */                 // 0x006b28f4: .word 0xf08428aa
    gp = *(int8_t*)((t8) + 0x643b);                             // 0x006b28f8: lb $gp, 0x643b($t8)
    /* .word 0xf0842886 (not an instruction) */                 // 0x006b28fc: .word 0xf0842886
    /* nop */                                                   // 0x006b2900: nop 
label_0x6b2904:
    v0 = 0x6b << 16;                                            // 0x006b2904: lui $v0, 0x6b
    v0 = 0x006b28f4;  // v0 + 0x28f4                            // 0x006b2908: addiu $v0, $v0, 0x28f4
    a0 = 0x6b << 16;                                            // 0x006b290c: lui $a0, 0x6b
    a0 = 0x006b28d4;  // a0 + 0x28d4                            // 0x006b2910: addiu $a0, $a0, 0x28d4
    a3 = g_006b28f8;  // Global at 0x006b28f8                   // 0x006b2914: lw $a3, 4($v0)
    a1 = g_006b28fc;  // Global at 0x006b28fc                   // 0x006b2918: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b291c: jal 0x6db1a0
    a2 = g_006b28f4;  // Global at 0x006b28f4                   // 0x006b2920: lw $a2, 0($v0)
    v0 = 0x120;                                                 // 0x006b2924: addiu $v0, $zero, 0x120
    s0 = *(int64_t*)(sp);                                       // 0x006b2928: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b292c: ld $ra, 8($sp)
    return;                                                     // 0x006b2930: jr $ra
    sp = sp + 0x10;                                             // 0x006b2934: addiu $sp, $sp, 0x10
}