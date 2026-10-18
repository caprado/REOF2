/** @category game/state @status complete @author caprado */
void func_005cf310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x005cf310: lui $at, 0x31
    a1 = 0x49 << 16;                                            // 0x005cf314: lui $a1, 0x49
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005cf318: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x5cf32c;                           // 0x005cf31c: beqz $v1, 0x5cf32c
    a1 = 0x004912a0;  // a1 + 0x12a0                            // 0x005cf320: addiu $a1, $a1, 0x12a0
    goto label_0x5cf330;                                        // 0x005cf324: b 0x5cf330
    a0 = 2;                                                     // 0x005cf328: daddiu $a0, $zero, 2
label_0x5cf32c:
    a0 = 1;                                                     // 0x005cf32c: daddiu $a0, $zero, 1
label_0x5cf330:
    v1 = g_004912d3;  // Global at 0x004912d3                   // 0x005cf330: lbu $v1, 0x33($a1)
    v1 = v1 + a0;                                               // 0x005cf334: addu $v1, $v1, $a0
    g_004912d3 = v1;  // Global at 0x004912d3                   // 0x005cf338: sb $v1, 0x33($a1)
    a0 = g_004912d3;  // Global at 0x004912d3                   // 0x005cf33c: lbu $a0, 0x33($a1)
    v1 = (a0 < 0x3c) ? 1 : 0;                                   // 0x005cf340: slti $v1, $a0, 0x3c
    if (v1 != 0) goto label_0x5cf3c4;                           // 0x005cf344: bnez $v1, 0x5cf3c4
    v1 = a0 + -0x3c;                                            // 0x005cf348: addiu $v1, $a0, -0x3c
    g_004912d3 = v1;  // Global at 0x004912d3                   // 0x005cf34c: sb $v1, 0x33($a1)
    a0 = 0x3c;                                                  // 0x005cf350: addiu $a0, $zero, 0x3c
    v1 = g_004912d2;  // Global at 0x004912d2                   // 0x005cf354: lbu $v1, 0x32($a1)
    v1 = v1 + 1;                                                // 0x005cf358: addiu $v1, $v1, 1
    lo = v1 / a0; hi = v1 % a0;                                 // 0x005cf35c: div $zero, $v1, $a0
    /* nop */                                                   // 0x005cf360: nop 
    /* nop */                                                   // 0x005cf364: nop 
    v1 = hi;                                                    // 0x005cf368: mfhi $v1
    g_004912d2 = v1;  // Global at 0x004912d2                   // 0x005cf36c: sb $v1, 0x32($a1)
    v1 = g_004912d2;  // Global at 0x004912d2                   // 0x005cf370: lbu $v1, 0x32($a1)
    if (v1 != 0) goto label_0x5cf3c4;                           // 0x005cf374: bnez $v1, 0x5cf3c4
    /* nop */                                                   // 0x005cf378: nop 
    v1 = g_004912d1;  // Global at 0x004912d1                   // 0x005cf37c: lbu $v1, 0x31($a1)
    v1 = v1 + 1;                                                // 0x005cf380: addiu $v1, $v1, 1
    lo = v1 / a0; hi = v1 % a0;                                 // 0x005cf384: div $zero, $v1, $a0
    /* nop */                                                   // 0x005cf388: nop 
    /* nop */                                                   // 0x005cf38c: nop 
    v1 = hi;                                                    // 0x005cf390: mfhi $v1
    g_004912d1 = v1;  // Global at 0x004912d1                   // 0x005cf394: sb $v1, 0x31($a1)
    v1 = g_004912d1;  // Global at 0x004912d1                   // 0x005cf398: lbu $v1, 0x31($a1)
    if (v1 != 0) goto label_0x5cf3c4;                           // 0x005cf39c: bnez $v1, 0x5cf3c4
    /* nop */                                                   // 0x005cf3a0: nop 
    a0 = g_004912d0;  // Global at 0x004912d0                   // 0x005cf3a4: lbu $a0, 0x30($a1)
    v1 = 0x64;                                                  // 0x005cf3a8: addiu $v1, $zero, 0x64
    a0 = a0 + 1;                                                // 0x005cf3ac: addiu $a0, $a0, 1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005cf3b0: div $zero, $a0, $v1
    /* nop */                                                   // 0x005cf3b4: nop 
    /* nop */                                                   // 0x005cf3b8: nop 
    v1 = hi;                                                    // 0x005cf3bc: mfhi $v1
    g_004912d0 = v1;  // Global at 0x004912d0                   // 0x005cf3c0: sb $v1, 0x30($a1)
label_0x5cf3c4:
    return;                                                     // 0x005cf3c4: jr $ra
}