void func_005764d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x2e;                                                  // 0x005764d0: addiu $a2, $zero, 0x2e
    goto label_0x576500;                                        // 0x005764d4: b 0x576500
    v0 = 0x2f;                                                  // 0x005764d8: addiu $v0, $zero, 0x2f
label_0x5764dc:
    if (at != 0) goto label_0x5764ec;                           // 0x005764dc: bnez $at, 0x5764ec
    /* nop */                                                   // 0x005764e0: nop 
    goto label_0x576514;                                        // 0x005764e4: b 0x576514
    v0 = 0;                                                     // 0x005764e8: move $v0, $zero
label_0x5764ec:
    v1 = *(int8_t*)(a1);                                        // 0x005764ec: lb $v1, 0($a1)
    if (v1 != a2) goto label_0x576500;                          // 0x005764f0: bne $v1, $a2, 0x576500
    /* nop */                                                   // 0x005764f4: nop 
    goto label_0x576514;                                        // 0x005764f8: b 0x576514
    v0 = a1;                                                    // 0x005764fc: move $v0, $a1
label_0x576500:
    a1 = a1 + -1;                                               // 0x00576500: addiu $a1, $a1, -1
    v1 = *(int8_t*)(a1);                                        // 0x00576504: lb $v1, 0($a1)
    if (v1 != v0) goto label_0x5764dc;                          // 0x00576508: bne $v1, $v0, 0x5764dc
    at = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x0057650c: sltu $at, $a0, $a1
    v0 = 0;                                                     // 0x00576510: move $v0, $zero
label_0x576514:
    return;                                                     // 0x00576514: jr $ra
}