void func_006d2848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d2848: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006d284c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006d2850: sd $ra, 8($sp)
    v1 = 0x6d << 16;                                            // 0x006d2854: lui $v1, 0x6d
    v1 = 0x006d28a0;  // v1 + 0x28a0                            // 0x006d2858: addiu $v1, $v1, 0x28a0
    v0 = g_006d28a0;  // Global at 0x006d28a0                   // 0x006d285c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d2880;                           // 0x006d2860: bnez $v0, 0x6d2880
    /* nop */                                                   // 0x006d2864: nop 
    a0 = 0x6d << 16;                                            // 0x006d2868: lui $a0, 0x6d
    a0 = 0x006d28b4;  // a0 + 0x28b4                            // 0x006d286c: addiu $a0, $a0, 0x28b4
    a3 = g_006d28a8;  // Global at 0x006d28a8                   // 0x006d2870: lw $a3, 8($v1)
    a1 = g_006d28ac;  // Global at 0x006d28ac                   // 0x006d2874: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d2878: jal 0x6cfda8
    a2 = g_006d28a4;  // Global at 0x006d28a4                   // 0x006d287c: lw $a2, 4($v1)
label_0x6d2880:
    goto label_0x6d28b4;                                        // 0x006d2880: b 0x6d28b4
    /* nop */                                                   // 0x006d2884: nop 
    func_00ad0178();  // ad0178                                 // 0x006d2888: jal 0xad0178
    s7 = a1 + t2;                                               // 0x006d288c: add $s7, $a1, $t2
    v0 = *(int16_t*)((sp) + -0x7ced);                           // 0x006d2890: lh $v0, -0x7ced($sp)
    t1 = *(int64_t*)((t5) + 0x22bf);                            // 0x006d2894: ld $t1, 0x22bf($t5)
    v0 = *(int32_t*)((a1) + 0x664d);                            // 0x006d2898: lw $v0, 0x664d($a1)
    s4 = *(int16_t*)((t0) + 0x461b);                            // 0x006d289c: lh $s4, 0x461b($t0)
    /* nop */                                                   // 0x006d28a0: nop 
    t9 = s5 ^ 0x970a;                                           // 0x006d28a4: xori $t9, $s5, 0x970a
    s3 = ((unsigned)0 < (unsigned)0x458c) ? 1 : 0;              // 0x006d28a8: sltiu $s3, $zero, 0x458c
    t9 = s5 ^ 0x974a;                                           // 0x006d28ac: xori $t9, $s5, 0x974a
    /* nop */                                                   // 0x006d28b0: nop 
label_0x6d28b4:
    t0 = 0 << 0;                                                // 0x006d28b4: sll $t0, $zero, 0
    /* nop */                                                   // 0x006d28b8: nop 
    /* nop */                                                   // 0x006d28bc: nop 
    /* nop */                                                   // 0x006d28c0: nop 
    /* pref 0xc, -0x3a1b($t2) */                                // 0x006d28c4: pref 0xc, -0x3a1b($t2)
    /* .word 0xc97da591 (not an instruction) */                 // 0x006d28c8: .word 0xc97da591
    /* .word 0xc9d8c195 (not an instruction) */                 // 0x006d28cc: .word 0xc9d8c195
    /* sll to $zero (no effect) */                              // 0x006d28d0: sll $zero, $s0, 0
    /* nop */                                                   // 0x006d28d4: nop 
    /* nop */                                                   // 0x006d28d8: nop 
    a0 = 0x6d << 16;                                            // 0x006d28dc: lui $a0, 0x6d
    a0 = 0x006d28c4;  // a0 + 0x28c4                            // 0x006d28e0: addiu $a0, $a0, 0x28c4
    func_0011c0a0();  // 11c0a0                                 // 0x006d28e4: jal 0x11c0a0
    /* nop */                                                   // 0x006d28e8: nop 
    return func_02700800();  // Tail call                       // 0x006d28ec: j 0x2700800
}