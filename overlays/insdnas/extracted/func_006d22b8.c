void func_006d22b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d22b8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d22bc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d22c0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d22c4: sd $s1, 8($sp)
    s1 = -1;                                                    // 0x006d22c8: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d22cc: sd $ra, 0x10($sp)
    v1 = 0x6d << 16;                                            // 0x006d22d0: lui $v1, 0x6d
    v1 = 0x006d231c;  // v1 + 0x231c                            // 0x006d22d4: addiu $v1, $v1, 0x231c
    v0 = g_006d231c;  // Global at 0x006d231c                   // 0x006d22d8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d22fc;                           // 0x006d22dc: bnez $v0, 0x6d22fc
    /* nop */                                                   // 0x006d22e0: nop 
    a0 = 0x6d << 16;                                            // 0x006d22e4: lui $a0, 0x6d
    a0 = 0x006d2330;  // a0 + 0x2330                            // 0x006d22e8: addiu $a0, $a0, 0x2330
    a3 = g_006d2324;  // Global at 0x006d2324                   // 0x006d22ec: lw $a3, 8($v1)
    a1 = g_006d2328;  // Global at 0x006d2328                   // 0x006d22f0: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d22f4: jal 0x6cfda8
    a2 = g_006d2320;  // Global at 0x006d2320                   // 0x006d22f8: lw $a2, 4($v1)
label_0x6d22fc:
    goto label_0x6d2330;                                        // 0x006d22fc: b 0x6d2330
    /* nop */                                                   // 0x006d2300: nop 
    t5 = *(int64_t*)((t0) + -0x2bc9);                           // 0x006d2304: ld $t5, -0x2bc9($t0)
    k0 = t4 + -0x6948;                                          // 0x006d2308: addiu $k0, $t4, -0x6948
    *(uint64_t*)((fp) + 0x745a) = s0;                           // 0x006d230c: sd $s0, 0x745a($fp)
    *(uint8_t*)((sp) + 0x13e9) = s3;                            // 0x006d2310: sb $s3, 0x13e9($sp)
    *(uint8_t*)((t6) + -0x7aff) = t1;                           // 0x006d2314: sb $t1, -0x7aff($t6)
    k0 = s0 + s0;                                               // 0x006d2318: add $k0, $s0, $s0
    /* nop */                                                   // 0x006d231c: nop 
    *(uint8_t*)((s3) + 0x7030) = ra;                            // 0x006d2320: sb $ra, 0x7030($s3)
    /* nop */                                                   // 0x006d2324: nop 
    *(uint8_t*)((s3) + 0x70bc) = ra;                            // 0x006d2328: sb $ra, 0x70bc($s3)
    /* nop */                                                   // 0x006d232c: nop 
label_0x6d2330:
    return func_0fe7b0cc();  // Tail call                       // 0x006d2330: j 0xfe7b0cc
    return func_0be3c664();  // Tail call                       // 0x006d2334: j 0xbe3c664
    func_07e3a604();  // 7e3a604                                // 0x006d2338: jal 0x7e3a604
}