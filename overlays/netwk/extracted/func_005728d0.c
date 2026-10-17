void func_005728d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005728d0: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005728d4: lui $at, 7
    v1 = 5;                                                     // 0x005728d8: addiu $v1, $zero, 5
    at = a1 + at;                                               // 0x005728dc: addu $at, $a1, $at
    a1 = *(uint8_t*)((at) + -0x7181);                           // 0x005728e0: lbu $a1, -0x7181($at)
    if (a1 == v1) goto label_0x572908;                          // 0x005728e4: beq $a1, $v1, 0x572908
    v1 = 0x63;                                                  // 0x005728e8: addiu $v1, $zero, 0x63
    v1 = 3;                                                     // 0x005728ec: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x572900;                          // 0x005728f0: beq $a1, $v1, 0x572900
    v1 = 1;                                                     // 0x005728f4: addiu $v1, $zero, 1
    goto label_0x57290c;                                        // 0x005728f8: b 0x57290c
    /* nop */                                                   // 0x005728fc: nop 
label_0x572900:
    goto label_0x57290c;                                        // 0x00572900: b 0x57290c
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00572904: sb $v1, 6($a0)
label_0x572908:
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00572908: sb $v1, 6($a0)
label_0x57290c:
    return;                                                     // 0x0057290c: jr $ra
}