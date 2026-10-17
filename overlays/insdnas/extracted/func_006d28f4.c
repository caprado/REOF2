void func_006d28f4() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x6d2924;                                        // 0x006d28f4: b 0x6d2924
    /* nop */                                                   // 0x006d28f8: nop 
    t9 = *(int32_t*)((v1) + -0x5183);                           // 0x006d28fc: lw $t9, -0x5183($v1)
    k1 = *(int32_t*)((s6) + -0x1deb);                           // 0x006d2900: lw $k1, -0x1deb($s6)
    s5 = *(int64_t*)((t6) + -0x5541);                           // 0x006d2904: ld $s5, -0x5541($t6)
    t0 = v0 + -0x6250;                                          // 0x006d2908: addiu $t0, $v0, -0x6250
    *(uint8_t*)((v0) + -0x3be7) = s6;                           // 0x006d290c: sb $s6, -0x3be7($v0)
    t7 = ra + s1;                                               // 0x006d2910: add $t7, $ra, $s1
    t9 = s5 ^ 0x9a07;                                           // 0x006d2914: xori $t9, $s5, 0x9a07
    s3 = ((unsigned)0 < (unsigned)0x458d) ? 1 : 0;              // 0x006d2918: sltiu $s3, $zero, 0x458d
    t9 = s5 ^ 0x9a47;                                           // 0x006d291c: xori $t9, $s5, 0x9a47
    /* nop */                                                   // 0x006d2920: nop 
label_0x6d2924:
    v0 = 0x6d << 16;                                            // 0x006d2924: lui $v0, 0x6d
    v0 = 0x006d2914;  // v0 + 0x2914                            // 0x006d2928: addiu $v0, $v0, 0x2914
    a0 = 0x6d << 16;                                            // 0x006d292c: lui $a0, 0x6d
    a0 = 0x006d28f4;  // a0 + 0x28f4                            // 0x006d2930: addiu $a0, $a0, 0x28f4
    a3 = g_006d2918;  // Global at 0x006d2918                   // 0x006d2934: lw $a3, 4($v0)
    a1 = g_006d291c;  // Global at 0x006d291c                   // 0x006d2938: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d293c: jal 0x6cfda8
    a2 = g_006d2914;  // Global at 0x006d2914                   // 0x006d2940: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x006d2944: move $v0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x006d2948: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d294c: ld $s0, 0($sp)
    return;                                                     // 0x006d2950: jr $ra
    sp = sp + 0x10;                                             // 0x006d2954: addiu $sp, $sp, 0x10
}