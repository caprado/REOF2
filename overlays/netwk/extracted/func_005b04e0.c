void func_005b04e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x63 << 16;                                            // 0x005b04e0: lui $at, 0x63
    v1 = g_0062e353;  // Global at 0x0062e353                   // 0x005b04e4: lb $v1, -0x1cad($at)
    if (v1 == 0) goto label_0x5b0510;                           // 0x005b04e8: beqz $v1, 0x5b0510
    /* nop */                                                   // 0x005b04ec: nop 
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005b04f0: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x5b0508;                           // 0x005b04f4: bnez $v1, 0x5b0508
    v1 = 0x3a;                                                  // 0x005b04f8: addiu $v1, $zero, 0x3a
    v1 = 0x38;                                                  // 0x005b04fc: addiu $v1, $zero, 0x38
    goto label_0x5b052c;                                        // 0x005b0500: b 0x5b052c
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005b0504: sh $v1, 0x22($a0)
label_0x5b0508:
    goto label_0x5b052c;                                        // 0x005b0508: b 0x5b052c
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005b050c: sh $v1, 0x22($a0)
label_0x5b0510:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005b0510: lb $v1, 3($a0)
    if (v1 != 0) goto label_0x5b0528;                           // 0x005b0514: bnez $v1, 0x5b0528
    v1 = 0x39;                                                  // 0x005b0518: addiu $v1, $zero, 0x39
    v1 = 0x37;                                                  // 0x005b051c: addiu $v1, $zero, 0x37
    goto label_0x5b052c;                                        // 0x005b0520: b 0x5b052c
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005b0524: sh $v1, 0x22($a0)
label_0x5b0528:
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005b0528: sh $v1, 0x22($a0)
label_0x5b052c:
    return;                                                     // 0x005b052c: jr $ra
}