void func_00574420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00574420: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00574424: lui $at, 7
    v1 = 3;                                                     // 0x00574428: addiu $v1, $zero, 3
    at = a1 + at;                                               // 0x0057442c: addu $at, $a1, $at
    a1 = *(uint8_t*)((at) + -0x717a);                           // 0x00574430: lbu $a1, -0x717a($at)
    if (a1 == v1) goto label_0x57446c;                          // 0x00574434: beq $a1, $v1, 0x57446c
    v1 = 0x63;                                                  // 0x00574438: addiu $v1, $zero, 0x63
    v1 = 1;                                                     // 0x0057443c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x574464;                          // 0x00574440: beq $a1, $v1, 0x574464
    /* nop */                                                   // 0x00574444: nop 
    v1 = 2;                                                     // 0x00574448: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x57445c;                          // 0x0057444c: beq $a1, $v1, 0x57445c
    /* nop */                                                   // 0x00574450: nop 
    goto label_0x574470;                                        // 0x00574454: b 0x574470
    /* nop */                                                   // 0x00574458: nop 
label_0x57445c:
    goto label_0x574470;                                        // 0x0057445c: b 0x574470
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x00574460: sb $zero, 6($a0)
label_0x574464:
    goto label_0x574470;                                        // 0x00574464: b 0x574470
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00574468: sb $v1, 6($a0)
label_0x57446c:
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x0057446c: sb $v1, 6($a0)
label_0x574470:
    return;                                                     // 0x00574470: jr $ra
}