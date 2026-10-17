void func_005bc7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 4;                                                     // 0x005bc7d0: addiu $v1, $zero, 4
    if (a3 == v1) goto label_0x5bc934;                          // 0x005bc7d4: beq $a3, $v1, 0x5bc934
    /* nop */                                                   // 0x005bc7d8: nop 
    v1 = 3;                                                     // 0x005bc7dc: addiu $v1, $zero, 3
    if (a3 == v1) goto label_0x5bc894;                          // 0x005bc7e0: beq $a3, $v1, 0x5bc894
    /* nop */                                                   // 0x005bc7e4: nop 
    v1 = 2;                                                     // 0x005bc7e8: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x5bc858;                          // 0x005bc7ec: beq $a3, $v1, 0x5bc858
    /* nop */                                                   // 0x005bc7f0: nop 
    v1 = 1;                                                     // 0x005bc7f4: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x5bc810;                          // 0x005bc7f8: beq $a3, $v1, 0x5bc810
    /* nop */                                                   // 0x005bc7fc: nop 
    if (a3 == 0) goto label_0x5bca2c;                           // 0x005bc800: beqz $a3, 0x5bca2c
    /* nop */                                                   // 0x005bc804: nop 
    goto label_0x5bca2c;                                        // 0x005bc808: b 0x5bca2c
    *(uint8_t*)(a1) = 0;                                        // 0x005bc80c: sb $zero, 0($a1)
label_0x5bc810:
    v1 = *(uint8_t*)((a0) + 0xb);                               // 0x005bc810: lbu $v1, 0xb($a0)
    a3 = *(int32_t*)((a0) + 4);                                 // 0x005bc814: lw $a3, 4($a0)
    v1 = v1 + 7;                                                // 0x005bc818: addiu $v1, $v1, 7
    t0 = v1 >> 3;                                               // 0x005bc81c: sra $t0, $v1, 3
    goto label_0x5bc844;                                        // 0x005bc820: b 0x5bc844
    a2 = a1 + t0;                                               // 0x005bc824: addu $a2, $a1, $t0
label_0x5bc828:
    v1 = *(uint8_t*)(a1);                                       // 0x005bc828: lbu $v1, 0($a1)
    t0 = t0 + 1;                                                // 0x005bc82c: addiu $t0, $t0, 1
    a0 = *(uint8_t*)(a2);                                       // 0x005bc830: lbu $a0, 0($a2)
    a1 = a1 + 1;                                                // 0x005bc834: addiu $a1, $a1, 1
    v1 = a0 + v1;                                               // 0x005bc838: addu $v1, $a0, $v1
    *(uint8_t*)(a2) = v1;                                       // 0x005bc83c: sb $v1, 0($a2)
    a2 = a2 + 1;                                                // 0x005bc840: addiu $a2, $a2, 1
label_0x5bc844:
    v1 = ((unsigned)t0 < (unsigned)a3) ? 1 : 0;                 // 0x005bc844: sltu $v1, $t0, $a3
    if (v1 != 0) goto label_0x5bc828;                           // 0x005bc848: bnez $v1, 0x5bc828
    /* nop */                                                   // 0x005bc84c: nop 
    goto label_0x5bca2c;                                        // 0x005bc850: b 0x5bca2c
    /* nop */                                                   // 0x005bc854: nop 
label_0x5bc858:
    a3 = *(int32_t*)((a0) + 4);                                 // 0x005bc858: lw $a3, 4($a0)
    goto label_0x5bc880;                                        // 0x005bc85c: b 0x5bc880
    t0 = 0;                                                     // 0x005bc860: move $t0, $zero
label_0x5bc864:
    v1 = *(uint8_t*)(a2);                                       // 0x005bc864: lbu $v1, 0($a2)
    t0 = t0 + 1;                                                // 0x005bc868: addiu $t0, $t0, 1
    a0 = *(uint8_t*)(a1);                                       // 0x005bc86c: lbu $a0, 0($a1)
    a2 = a2 + 1;                                                // 0x005bc870: addiu $a2, $a2, 1
    v1 = a0 + v1;                                               // 0x005bc874: addu $v1, $a0, $v1
    *(uint8_t*)(a1) = v1;                                       // 0x005bc878: sb $v1, 0($a1)
    a1 = a1 + 1;                                                // 0x005bc87c: addiu $a1, $a1, 1
label_0x5bc880:
    v1 = ((unsigned)t0 < (unsigned)a3) ? 1 : 0;                 // 0x005bc880: sltu $v1, $t0, $a3
    if (v1 != 0) goto label_0x5bc864;                           // 0x005bc884: bnez $v1, 0x5bc864
    /* nop */                                                   // 0x005bc888: nop 
    goto label_0x5bca2c;                                        // 0x005bc88c: b 0x5bca2c
    /* nop */                                                   // 0x005bc890: nop 
label_0x5bc894:
    a3 = *(uint8_t*)((a0) + 0xb);                               // 0x005bc894: lbu $a3, 0xb($a0)
    t1 = a1;                                                    // 0x005bc898: move $t1, $a1
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005bc89c: lw $v1, 4($a0)
    t2 = 0;                                                     // 0x005bc8a0: move $t2, $zero
    a0 = a3 + 7;                                                // 0x005bc8a4: addiu $a0, $a3, 7
    a3 = a0 >> 3;                                               // 0x005bc8a8: sra $a3, $a0, 3
    goto label_0x5bc8d4;                                        // 0x005bc8ac: b 0x5bc8d4
    t0 = v1 - a3;                                               // 0x005bc8b0: subu $t0, $v1, $a3
label_0x5bc8b4:
    a0 = *(uint8_t*)(a2);                                       // 0x005bc8b4: lbu $a0, 0($a2)
    t2 = t2 + 1;                                                // 0x005bc8b8: addiu $t2, $t2, 1
    v1 = *(uint8_t*)(a1);                                       // 0x005bc8bc: lbu $v1, 0($a1)
    a0 = (unsigned)a0 >> 1;                                     // 0x005bc8c0: srl $a0, $a0, 1
    a2 = a2 + 1;                                                // 0x005bc8c4: addiu $a2, $a2, 1
    v1 = v1 + a0;                                               // 0x005bc8c8: addu $v1, $v1, $a0
    *(uint8_t*)(a1) = v1;                                       // 0x005bc8cc: sb $v1, 0($a1)
    a1 = a1 + 1;                                                // 0x005bc8d0: addiu $a1, $a1, 1
label_0x5bc8d4:
    v1 = ((unsigned)t2 < (unsigned)a3) ? 1 : 0;                 // 0x005bc8d4: sltu $v1, $t2, $a3
    if (v1 != 0) goto label_0x5bc8b4;                           // 0x005bc8d8: bnez $v1, 0x5bc8b4
    /* nop */                                                   // 0x005bc8dc: nop 
    goto label_0x5bc920;                                        // 0x005bc8e0: b 0x5bc920
    a3 = 0;                                                     // 0x005bc8e4: move $a3, $zero
label_0x5bc8e8:
    a0 = *(uint8_t*)(a2);                                       // 0x005bc8e8: lbu $a0, 0($a2)
    v1 = *(uint8_t*)(t1);                                       // 0x005bc8ec: lbu $v1, 0($t1)
    v1 = a0 + v1;                                               // 0x005bc8f0: addu $v1, $a0, $v1
    if (v1 >= 0) goto label_0x5bc904;                           // 0x005bc8f4: bgez $v1, 0x5bc904
    a0 = v1 >> 1;                                               // 0x005bc8f8: sra $a0, $v1, 1
    v1 = v1 + 1;                                                // 0x005bc8fc: addiu $v1, $v1, 1
    a0 = v1 >> 1;                                               // 0x005bc900: sra $a0, $v1, 1
label_0x5bc904:
    v1 = *(uint8_t*)(a1);                                       // 0x005bc904: lbu $v1, 0($a1)
    t1 = t1 + 1;                                                // 0x005bc908: addiu $t1, $t1, 1
    a2 = a2 + 1;                                                // 0x005bc90c: addiu $a2, $a2, 1
    a3 = a3 + 1;                                                // 0x005bc910: addiu $a3, $a3, 1
    v1 = v1 + a0;                                               // 0x005bc914: addu $v1, $v1, $a0
    *(uint8_t*)(a1) = v1;                                       // 0x005bc918: sb $v1, 0($a1)
    a1 = a1 + 1;                                                // 0x005bc91c: addiu $a1, $a1, 1
label_0x5bc920:
    v1 = ((unsigned)a3 < (unsigned)t0) ? 1 : 0;                 // 0x005bc920: sltu $v1, $a3, $t0
    if (v1 != 0) goto label_0x5bc8e8;                           // 0x005bc924: bnez $v1, 0x5bc8e8
    /* nop */                                                   // 0x005bc928: nop 
    goto label_0x5bca2c;                                        // 0x005bc92c: b 0x5bca2c
    /* nop */                                                   // 0x005bc930: nop 
label_0x5bc934:
    t0 = *(uint8_t*)((a0) + 0xb);                               // 0x005bc934: lbu $t0, 0xb($a0)
    a3 = a1;                                                    // 0x005bc938: move $a3, $a1
    v1 = a2;                                                    // 0x005bc93c: move $v1, $a2
    t2 = 0;                                                     // 0x005bc940: move $t2, $zero
    a0 = *(int32_t*)((a0) + 4);                                 // 0x005bc944: lw $a0, 4($a0)
    t0 = t0 + 7;                                                // 0x005bc948: addiu $t0, $t0, 7
    t1 = t0 >> 3;                                               // 0x005bc94c: sra $t1, $t0, 3
    goto label_0x5bc974;                                        // 0x005bc950: b 0x5bc974
    t7 = a0 - t1;                                               // 0x005bc954: subu $t7, $a0, $t1
label_0x5bc958:
    a0 = *(uint8_t*)(a2);                                       // 0x005bc958: lbu $a0, 0($a2)
    t2 = t2 + 1;                                                // 0x005bc95c: addiu $t2, $t2, 1
    t0 = *(uint8_t*)(a1);                                       // 0x005bc960: lbu $t0, 0($a1)
    a2 = a2 + 1;                                                // 0x005bc964: addiu $a2, $a2, 1
    a0 = t0 + a0;                                               // 0x005bc968: addu $a0, $t0, $a0
    *(uint8_t*)(a1) = a0;                                       // 0x005bc96c: sb $a0, 0($a1)
    a1 = a1 + 1;                                                // 0x005bc970: addiu $a1, $a1, 1
label_0x5bc974:
    a0 = ((unsigned)t2 < (unsigned)t1) ? 1 : 0;                 // 0x005bc974: sltu $a0, $t2, $t1
    if (a0 != 0) goto label_0x5bc958;                           // 0x005bc978: bnez $a0, 0x5bc958
    /* nop */                                                   // 0x005bc97c: nop 
    goto label_0x5bca14;                                        // 0x005bc980: b 0x5bca14
    t0 = 0;                                                     // 0x005bc984: move $t0, $zero
label_0x5bc988:
    t5 = *(uint8_t*)(a2);                                       // 0x005bc988: lbu $t5, 0($a2)
    t4 = *(uint8_t*)(v1);                                       // 0x005bc98c: lbu $t4, 0($v1)
    t6 = *(uint8_t*)(a3);                                       // 0x005bc990: lbu $t6, 0($a3)
    a2 = a2 + 1;                                                // 0x005bc994: addiu $a2, $a2, 1
    a0 = t5 - t4;                                               // 0x005bc998: subu $a0, $t5, $t4
    v1 = v1 + 1;                                                // 0x005bc99c: addiu $v1, $v1, 1
    a3 = a3 + 1;                                                // 0x005bc9a0: addiu $a3, $a3, 1
    if (a0 >= 0) goto label_0x5bc9b4;                           // 0x005bc9a4: bgez $a0, 0x5bc9b4
    t3 = t6 - t4;                                               // 0x005bc9a8: subu $t3, $t6, $t4
    goto label_0x5bc9b8;                                        // 0x005bc9ac: b 0x5bc9b8
    t2 = -a0;                                                   // 0x005bc9b0: negu $t2, $a0
label_0x5bc9b4:
    t2 = a0;                                                    // 0x005bc9b4: move $t2, $a0
label_0x5bc9b8:
    if (t3 >= 0) goto label_0x5bc9cc;                           // 0x005bc9b8: bgez $t3, 0x5bc9cc
    t1 = t3;                                                    // 0x005bc9bc: move $t1, $t3
    goto label_0x5bc9cc;                                        // 0x005bc9c0: b 0x5bc9cc
    t1 = -t3;                                                   // 0x005bc9c4: negu $t1, $t3
    t1 = t3;                                                    // 0x005bc9c8: move $t1, $t3
label_0x5bc9cc:
    a0 = a0 + t3;                                               // 0x005bc9cc: addu $a0, $a0, $t3
    if (a0 >= 0) goto label_0x5bc9dc;                           // 0x005bc9d0: bgez $a0, 0x5bc9dc
    /* nop */                                                   // 0x005bc9d4: nop 
    a0 = -a0;                                                   // 0x005bc9d8: negu $a0, $a0
label_0x5bc9dc:
    at = (t1 < t2) ? 1 : 0;                                     // 0x005bc9dc: slt $at, $t1, $t2
    if (at != 0) goto label_0x5bc9f8;                           // 0x005bc9e0: bnez $at, 0x5bc9f8
    at = (a0 < t1) ? 1 : 0;                                     // 0x005bc9e4: slt $at, $a0, $t1
    at = (a0 < t2) ? 1 : 0;                                     // 0x005bc9e8: slt $at, $a0, $t2
    if (at == 0) goto label_0x5bca00;                           // 0x005bc9ec: beqz $at, 0x5bca00
    /* nop */                                                   // 0x005bc9f0: nop 
    at = (a0 < t1) ? 1 : 0;                                     // 0x005bc9f4: slt $at, $a0, $t1
label_0x5bc9f8:
    if (at != 0) t5 = t4;                                       // 0x005bc9f8: movn $t5, $t4, $at
    t6 = t5;                                                    // 0x005bc9fc: move $t6, $t5
label_0x5bca00:
    a0 = *(uint8_t*)(a1);                                       // 0x005bca00: lbu $a0, 0($a1)
    t0 = t0 + 1;                                                // 0x005bca04: addiu $t0, $t0, 1
    a0 = a0 + t6;                                               // 0x005bca08: addu $a0, $a0, $t6
    *(uint8_t*)(a1) = a0;                                       // 0x005bca0c: sb $a0, 0($a1)
    a1 = a1 + 1;                                                // 0x005bca10: addiu $a1, $a1, 1
label_0x5bca14:
    a0 = ((unsigned)t0 < (unsigned)t7) ? 1 : 0;                 // 0x005bca14: sltu $a0, $t0, $t7
    if (a0 != 0) goto label_0x5bc988;                           // 0x005bca18: bnez $a0, 0x5bc988
    /* nop */                                                   // 0x005bca1c: nop 
    goto label_0x5bca2c;                                        // 0x005bca20: b 0x5bca2c
    /* nop */                                                   // 0x005bca24: nop 
    *(uint8_t*)(a1) = 0;                                        // 0x005bca28: sb $zero, 0($a1)
label_0x5bca2c:
    return;                                                     // 0x005bca2c: jr $ra
}