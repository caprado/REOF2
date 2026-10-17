void func_005591b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x005591b0: andi $a0, $a0, 0xff
    v1 = 2;                                                     // 0x005591b4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5591fc;                          // 0x005591b8: beq $a0, $v1, 0x5591fc
    at = 0x64 << 16;                                            // 0x005591bc: lui $at, 0x64
    v1 = 1;                                                     // 0x005591c0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5591ec;                          // 0x005591c4: beq $a0, $v1, 0x5591ec
    at = 0x64 << 16;                                            // 0x005591c8: lui $at, 0x64
    if (a0 == 0) goto label_0x5591dc;                           // 0x005591cc: beqz $a0, 0x5591dc
    at = 0x64 << 16;                                            // 0x005591d0: lui $at, 0x64
    goto label_0x559208;                                        // 0x005591d4: b 0x559208
    /* nop */                                                   // 0x005591d8: nop 
label_0x5591dc:
    v1 = g_0063c552;  // Global at 0x0063c552                   // 0x005591dc: lbu $v1, -0x3aae($at)
    at = 0x64 << 16;                                            // 0x005591e0: lui $at, 0x64
    goto label_0x559208;                                        // 0x005591e4: b 0x559208
    g_0063c55c = v1;  // Global at 0x0063c55c                   // 0x005591e8: sb $v1, -0x3aa4($at)
label_0x5591ec:
    v1 = g_0063c553;  // Global at 0x0063c553                   // 0x005591ec: lbu $v1, -0x3aad($at)
    at = 0x64 << 16;                                            // 0x005591f0: lui $at, 0x64
    goto label_0x559208;                                        // 0x005591f4: b 0x559208
    g_0063c55d = v1;  // Global at 0x0063c55d                   // 0x005591f8: sb $v1, -0x3aa3($at)
label_0x5591fc:
    v1 = g_0063c554;  // Global at 0x0063c554                   // 0x005591fc: lbu $v1, -0x3aac($at)
    at = 0x64 << 16;                                            // 0x00559200: lui $at, 0x64
    g_0063c55e = v1;  // Global at 0x0063c55e                   // 0x00559204: sb $v1, -0x3aa2($at)
label_0x559208:
    return;                                                     // 0x00559208: jr $ra
}