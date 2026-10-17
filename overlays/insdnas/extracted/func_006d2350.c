void func_006d2350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (0 <= 0) goto label_0x6d6c20;                            // 0x006d2350: blez $zero, 0x6d6c20
    return func_0be31e04();  // Tail call                       // 0x006d2354: j 0xbe31e04
    return func_0fe334cc();  // Tail call                       // 0x006d2358: j 0xfe334cc
    /* ldl $t8, -0x5bd($ra) */                                  // 0x006d235c: ldl $t8, -0x5bd($ra)
    if (0 <= 0) goto label_0x6d6c30;                            // 0x006d2360: blez $zero, 0x6d6c30
    func_07e30604();  // 7e30604                                // 0x006d2364: jal 0x7e30604
    return func_0fe3bccc();  // Tail call                       // 0x006d2368: j 0xfe3bccc
    /* lwl $t8, -0x1bd($ra) */                                  // 0x006d236c: lwl $t8, -0x1bd($ra)
    if (0 <= 0) goto label_0x6d6c40;                            // 0x006d2370: blez $zero, 0x6d6c40
    return func_0e23b4ac();  // Tail call                       // 0x006d2374: j 0xe23b4ac
    /* swl $t8, -0x1265($s7) */                                 // 0x006d2378: swl $t8, -0x1265($s7)
    /* VU0: vmaddi.xyzw $vf20, $vf13, I */                      // 0x006d237c: vmaddi.xyzw $vf20, $vf13, I
    /* ldl $t8, -0x1cbd($ra) */                                 // 0x006d2380: ldl $t8, -0x1cbd($ra)
    if (0 <= 0) goto label_0x6d6c54;                            // 0x006d2384: blez $zero, 0x6d6c54
    return func_0be3f604();  // Tail call                       // 0x006d2388: j 0xbe3f604
    return func_0c1db48c();  // Tail call                       // 0x006d238c: j 0xc1db48c
    /* ldl $t8, -0x16b9($ra) */                                 // 0x006d2390: ldl $t8, -0x16b9($ra)
    /* swl $t8, -0x1665($ra) */                                 // 0x006d2394: swl $t8, -0x1665($ra)
    /* ldr $t8, -0x1abd($t7) */                                 // 0x006d2398: ldr $t8, -0x1abd($t7)
    if (0 <= 0) goto label_0x6d6c6c;                            // 0x006d239c: blez $zero, 0x6d6c6c
    /* swl $t8, -0x1665($ra) */                                 // 0x006d23a0: swl $t8, -0x1665($ra)
    return func_0fa33054();  // Tail call                       // 0x006d23a4: j 0xfa33054
    /* VU0: vaddw.yzw $vf22, $vf30, $vf24w */                   // 0x006d23a8: vaddw.yzw $vf22, $vf30, $vf24w
    /* ldl $k0, -0x10d1($s7) */                                 // 0x006d23ac: ldl $k0, -0x10d1($s7)
    return func_07e3bc1c();  // Tail call                       // 0x006d23b0: j 0x7e3bc1c
    return func_09c39c5c();  // Tail call                       // 0x006d23b4: j 0x9c39c5c
    if (0 <= 0) goto label_0x6d6c88;                            // 0x006d23b8: blez $zero, 0x6d6c88
    goto label_0x6d23ec;                                        // 0x006d23bc: b 0x6d23ec
    /* nop */                                                   // 0x006d23c0: nop 
    t4 = *(int32_t*)((s5) + -0x7753);                           // 0x006d23c4: lw $t4, -0x7753($s5)
    t5 = *(int16_t*)((s6) + 0x266b);                            // 0x006d23c8: lh $t5, 0x266b($s6)
    *(uint64_t*)((k1) + -0x5ce6) = t6;                          // 0x006d23cc: sd $t6, -0x5ce6($k1)
    *(uint8_t*)((fp) + -0x2d9f) = t3;                           // 0x006d23d0: sb $t3, -0x2d9f($fp)
    s6 = s5 + t6;                                               // 0x006d23d4: add $s6, $s5, $t6
    ra = t0 + -0xa0;                                            // 0x006d23d8: addiu $ra, $t0, -0xa0
    *(uint8_t*)((s3) + 0x7003) = ra;                            // 0x006d23dc: sb $ra, 0x7003($s3)
    /* .word 0x00000001 (not an instruction) */                 // 0x006d23e0: .word 0x00000001
    *(uint8_t*)((s3) + 0x708f) = ra;                            // 0x006d23e4: sb $ra, 0x708f($s3)
    /* nop */                                                   // 0x006d23e8: nop 
label_0x6d23ec:
    v0 = 0x6d << 16;                                            // 0x006d23ec: lui $v0, 0x6d
    v0 = 0x006d23dc;  // v0 + 0x23dc                            // 0x006d23f0: addiu $v0, $v0, 0x23dc
    a0 = 0x6d << 16;                                            // 0x006d23f4: lui $a0, 0x6d
    a0 = 0x006d23bc;  // a0 + 0x23bc                            // 0x006d23f8: addiu $a0, $a0, 0x23bc
    a3 = g_006d23e0;  // Global at 0x006d23e0                   // 0x006d23fc: lw $a3, 4($v0)
    a1 = g_006d23e4;  // Global at 0x006d23e4                   // 0x006d2400: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d2404: jal 0x6cfda8
    a2 = g_006d23dc;  // Global at 0x006d23dc                   // 0x006d2408: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x006d240c: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x006d2410: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d2414: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2418: ld $ra, 0x10($sp)
    return;                                                     // 0x006d241c: jr $ra
    sp = sp + 0x20;                                             // 0x006d2420: addiu $sp, $sp, 0x20
}