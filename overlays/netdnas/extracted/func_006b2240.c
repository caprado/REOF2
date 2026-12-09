void func_006b2240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2240: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b2244: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2248: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b224c: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2250: lui $v1, 0x6b
    v1 = 0x006b229c;  // v1 + 0x229c                            // 0x006b2254: addiu $v1, $v1, 0x229c
    v0 = g_006b229c;  // Global at 0x006b229c                   // 0x006b2258: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b227c;                           // 0x006b225c: bnez $v0, 0x6b227c
    /* nop */                                                   // 0x006b2260: nop 
    a0 = 0x6b << 16;                                            // 0x006b2264: lui $a0, 0x6b
    a0 = 0x006b22b0;  // a0 + 0x22b0                            // 0x006b2268: addiu $a0, $a0, 0x22b0
    a3 = g_006b22a4;  // Global at 0x006b22a4                   // 0x006b226c: lw $a3, 8($v1)
    a1 = g_006b22a8;  // Global at 0x006b22a8                   // 0x006b2270: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b2274: jal 0x6db1a0
    a2 = g_006b22a0;  // Global at 0x006b22a0                   // 0x006b2278: lw $a2, 4($v1)
label_0x6b227c:
    goto label_0x6b22b0;                                        // 0x006b227c: b 0x6b22b0
    /* nop */                                                   // 0x006b2280: nop 
    v0 = *(int16_t*)((t7) + 0x34a3);                            // 0x006b2284: lh $v0, 0x34a3($t7)
    ra = *(int64_t*)((t3) + -0x61);                             // 0x006b2288: ld $ra, -0x61($t3)
    t0 = s3 + 0x53a0;                                           // 0x006b228c: addiu $t0, $s3, 0x53a0
    g_0025452a = v0;  // Global at 0x0025452a (gp+0x343a)       // 0x006b2290: sd $v0, 0x343a($gp)
    func_0047a574();  // 47a574                                 // 0x006b2294: jal 0x47a574
    s7 = a0 + a3;                                               // 0x006b2298: add $s7, $a0, $a3
    /* nop */                                                   // 0x006b229c: nop 
    /* .word 0x05cf4532 (not an instruction) */                 // 0x006b22a0: .word 0x05cf4532
    gp = *(int8_t*)((t8) + 0x5b4e);                             // 0x006b22a4: lb $gp, 0x5b4e($t8)
    /* .word 0x05cf451e (not an instruction) */                 // 0x006b22a8: .word 0x05cf451e
    /* nop */                                                   // 0x006b22ac: nop 
label_0x6b22b0:
    v0 = 0x73 << 16;                                            // 0x006b22b0: lui $v0, 0x73
    a2 = 0x0073035c;  // v0 + 0x35c                             // 0x006b22b4: addiu $a2, $v0, 0x35c
    /* .word 0x403d0cbe (not an instruction) */                 // 0x006b22b8: .word 0x403d0cbe
    /* .word 0x42bd18aa (not an instruction) */                 // 0x006b22bc: .word 0x42bd18aa
    sp = s1 + 0x123a;                                           // 0x006b22c0: addi $sp, $s1, 0x123a
    /* .word 0x423c0a3a (not an instruction) */                 // 0x006b22c4: .word 0x423c0a3a
    s5 = s7 + 0x192a;                                           // 0x006b22c8: daddi $s5, $s7, 0x192a
    if (s1 == t7) goto label_0x6b8b78;                          // 0x006b22cc: beq $s1, $t7, 0x6b8b78
    if (s5 == t3) goto label_0x6b898c;                          // 0x006b22d0: beq $s5, $t3, 0x6b898c
    /* .word 0xe3b764d5 (not an instruction) */                 // 0x006b22d4: .word 0xe3b764d5
    v1 = (s7 < t5) ? 1 : 0;                                     // 0x006b22d8: slt $v1, $s7, $t5
    goto label_0x6b230c;                                        // 0x006b22dc: b 0x6b230c
    /* nop */                                                   // 0x006b22e0: nop 
    s2 = a0 + -0x2668;                                          // 0x006b22e4: addiu $s2, $a0, -0x2668
    func_0268fa04();  // 268fa04                                // 0x006b22e8: jal 0x268fa04
    s6 = *(int64_t*)((t4) + 0x485f);                            // 0x006b22ec: ld $s6, 0x485f($t4)
    fp = *(int64_t*)((t4) + -0x129);                            // 0x006b22f0: ld $fp, -0x129($t4)
    *(uint64_t*)((s6) + 0x771a) = s3;                           // 0x006b22f4: sd $s3, 0x771a($s6)
    t5 = s6 + t2;                                               // 0x006b22f8: add $t5, $s6, $t2
    if (t6 < 0) { gp = *(int8_t*)((t8) + 0x5b4f); goto label_0x6bf83c; }  // 0x006b22fc: bltzl $t6, 0x6bf83c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2300: lb $gp, 0x5b4f($t8)
    if (t6 < 0) { goto label_0x6bf894; }                        // 0x006b2304: bltzl $t6, 0x6bf894
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2308: nop 
label_0x6b230c:
    v0 = 0x6b << 16;                                            // 0x006b230c: lui $v0, 0x6b
    v0 = 0x006b22fc;  // v0 + 0x22fc                            // 0x006b2310: addiu $v0, $v0, 0x22fc
    a0 = 0x6b << 16;                                            // 0x006b2314: lui $a0, 0x6b
    a0 = 0x006b22dc;  // a0 + 0x22dc                            // 0x006b2318: addiu $a0, $a0, 0x22dc
    a3 = g_006b2300;  // Global at 0x006b2300                   // 0x006b231c: lw $a3, 4($v0)
    a1 = g_006b2304;  // Global at 0x006b2304                   // 0x006b2320: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b2324: jal 0x6db1a0
    a2 = g_006b22fc;  // Global at 0x006b22fc                   // 0x006b2328: lw $a2, 0($v0)
    v0 = 8;                                                     // 0x006b232c: addiu $v0, $zero, 8
    s0 = *(int64_t*)(sp);                                       // 0x006b2330: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b2334: ld $ra, 8($sp)
    return;                                                     // 0x006b2338: jr $ra
    sp = sp + 0x10;                                             // 0x006b233c: addiu $sp, $sp, 0x10
}