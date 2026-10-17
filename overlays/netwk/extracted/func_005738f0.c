void func_005738f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005738f0: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005738f4: lui $at, 7
    v1 = 2;                                                     // 0x005738f8: addiu $v1, $zero, 2
    at = a1 + at;                                               // 0x005738fc: addu $at, $a1, $at
    a1 = *(uint8_t*)((at) + -0x717d);                           // 0x00573900: lbu $a1, -0x717d($at)
    if (a1 == v1) goto label_0x573938;                          // 0x00573904: beq $a1, $v1, 0x573938
    v1 = 0x63;                                                  // 0x00573908: addiu $v1, $zero, 0x63
    v1 = 1;                                                     // 0x0057390c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x573930;                          // 0x00573910: beq $a1, $v1, 0x573930
    /* nop */                                                   // 0x00573914: nop 
    if (a1 == 0) goto label_0x573928;                           // 0x00573918: beqz $a1, 0x573928
    /* nop */                                                   // 0x0057391c: nop 
    goto label_0x57393c;                                        // 0x00573920: b 0x57393c
    /* nop */                                                   // 0x00573924: nop 
label_0x573928:
    goto label_0x57393c;                                        // 0x00573928: b 0x57393c
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x0057392c: sb $zero, 6($a0)
label_0x573930:
    goto label_0x57393c;                                        // 0x00573930: b 0x57393c
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00573934: sb $v1, 6($a0)
label_0x573938:
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00573938: sb $v1, 6($a0)
label_0x57393c:
    return;                                                     // 0x0057393c: jr $ra
}