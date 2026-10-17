void func_006d2758() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d2758: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d275c: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d2760: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006d2764: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d2768: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006d276c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2770: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d2774: sd $s3, 0x30($sp)
    if (a2 == 0) goto label_0x6d2790;                           // 0x006d2778: beqz $a2, 0x6d2790
    s3 = *(int32_t*)((s0) + 0x78);                              // 0x006d277c: lw $s3, 0x78($s0)
    /* ldl $v0, 7($a2) */                                       // 0x006d2780: ldl $v0, 7($a2)
    /* ldr $v0, 0($a2) */                                       // 0x006d2784: ldr $v0, 0($a2)
    /* sdl $v0, 0x13($s0) */                                    // 0x006d2788: sdl $v0, 0x13($s0)
    /* sdr $v0, 0xc($s0) */                                     // 0x006d278c: sdr $v0, 0xc($s0)
label_0x6d2790:
    /* ldl $v0, 0x13($s0) */                                    // 0x006d2790: ldl $v0, 0x13($s0)
    /* ldr $v0, 0xc($s0) */                                     // 0x006d2794: ldr $v0, 0xc($s0)
    /* sdl $v0, 0x33($s0) */                                    // 0x006d2798: sdl $v0, 0x33($s0)
    /* sdr $v0, 0x2c($s0) */                                    // 0x006d279c: sdr $v0, 0x2c($s0)
    if (s2 == 0) goto label_0x6d2804;                           // 0x006d27a0: beqz $s2, 0x6d2804
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d27a4: ld $ra, 0x40($sp)
    func_006d4568();  // 6d4568                                 // 0x006d27a8: jal 0x6d4568
    a0 = s0;                                                    // 0x006d27ac: move $a0, $s0
    s1 = v0;                                                    // 0x006d27b0: move $s1, $v0
    if (s1 != 0) goto label_0x6d27cc;                           // 0x006d27b4: bnez $s1, 0x6d27cc
    /* nop */                                                   // 0x006d27b8: nop 
    func_006d4540();  // 6d4540                                 // 0x006d27bc: jal 0x6d4540
    a0 = s0;                                                    // 0x006d27c0: move $a0, $s0
    v0 = v0 << 3;                                               // 0x006d27c4: sll $v0, $v0, 3
    s1 = v0;                                                    // 0x006d27c8: move $s1, $v0
label_0x6d27cc:
    func_006d4540();  // 6d4540                                 // 0x006d27cc: jal 0x6d4540
    a0 = s0;                                                    // 0x006d27d0: move $a0, $s0
    a0 = s3;                                                    // 0x006d27d4: move $a0, $s3
    a2 = s2;                                                    // 0x006d27d8: move $a2, $s2
    a3 = (int64_t)s1 << 0x20;                                   // 0x006d27dc: dsll32 $a3, $s1, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006d27e0: dsra32 $a3, $a3, 0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d27e4: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d27e8: ld $s3, 0x30($sp)
    a1 = v0;                                                    // 0x006d27ec: move $a1, $v0
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d27f0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d27f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d27f8: ld $s0, 0($sp)
    return func_006e4178();  // Tail call                       // 0x006d27fc: j 0x6e4178
    sp = sp + 0x50;                                             // 0x006d2800: addiu $sp, $sp, 0x50
label_0x6d2804:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d2804: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2808: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d280c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2810: ld $s0, 0($sp)
    return;                                                     // 0x006d2814: jr $ra
    sp = sp + 0x50;                                             // 0x006d2818: addiu $sp, $sp, 0x50
}