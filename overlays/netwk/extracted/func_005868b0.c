void func_005868b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x50);                              // 0x005868b0: lbu $v1, 0x50($a0)
    v1 = v1 & 1;                                                // 0x005868b4: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x5868c8;                           // 0x005868b8: beqz $v1, 0x5868c8
    /* nop */                                                   // 0x005868bc: nop 
    goto label_0x5869d8;                                        // 0x005868c0: b 0x5869d8
    *(uint16_t*)((a0) + 0x3c) = 0;                              // 0x005868c4: sh $zero, 0x3c($a0)
label_0x5868c8:
    v1 = *(uint8_t*)((a0) + 0x48);                              // 0x005868c8: lbu $v1, 0x48($a0)
    if (v1 != 0) goto label_0x586958;                           // 0x005868cc: bnez $v1, 0x586958
    /* nop */                                                   // 0x005868d0: nop 
    a1 = *(uint8_t*)((a0) + 0x4b);                              // 0x005868d4: lbu $a1, 0x4b($a0)
    v1 = 2;                                                     // 0x005868d8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x58691c;                          // 0x005868dc: beq $a1, $v1, 0x58691c
    v1 = 3;                                                     // 0x005868e0: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5868f4;                          // 0x005868e4: beq $a1, $v1, 0x5868f4
    /* nop */                                                   // 0x005868e8: nop 
    goto label_0x586924;                                        // 0x005868ec: b 0x586924
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005868f0: lw $a2, -0x5d74($gp)
label_0x5868f4:
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005868f4: lw $a2, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005868f8: lui $at, 1
    a1 = *(uint16_t*)((a0) + 0x1e);                             // 0x005868fc: lhu $a1, 0x1e($a0)
    v1 = *(uint16_t*)((a0) + 0x38);                             // 0x00586900: lhu $v1, 0x38($a0)
    at = a2 + at;                                               // 0x00586904: addu $at, $a2, $at
    a2 = *(uint16_t*)((at) + -0x272c);                          // 0x00586908: lhu $a2, -0x272c($at)
    a1 = a2 + a1;                                               // 0x0058690c: addu $a1, $a2, $a1
    v1 = a1 - v1;                                               // 0x00586910: subu $v1, $a1, $v1
    goto label_0x5869d8;                                        // 0x00586914: b 0x5869d8
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x00586918: sh $v1, 0x3c($a0)
label_0x58691c:
    goto label_0x5869d8;                                        // 0x0058691c: b 0x5869d8
    *(uint16_t*)((a0) + 0x3c) = 0;                              // 0x00586920: sh $zero, 0x3c($a0)
label_0x586924:
    at = 1 << 16;                                               // 0x00586924: lui $at, 1
    a1 = *(uint16_t*)((a0) + 0x1e);                             // 0x00586928: lhu $a1, 0x1e($a0)
    v1 = *(uint16_t*)((a0) + 0x38);                             // 0x0058692c: lhu $v1, 0x38($a0)
    at = a2 + at;                                               // 0x00586930: addu $at, $a2, $at
    a2 = *(uint16_t*)((at) + -0x272c);                          // 0x00586934: lhu $a2, -0x272c($at)
    a1 = a2 + a1;                                               // 0x00586938: addu $a1, $a2, $a1
    a1 = a1 - v1;                                               // 0x0058693c: subu $a1, $a1, $v1
    if (a1 >= 0) goto label_0x586950;                           // 0x00586940: bgez $a1, 0x586950
    v1 = a1 >> 1;                                               // 0x00586944: sra $v1, $a1, 1
    v1 = a1 + 1;                                                // 0x00586948: addiu $v1, $a1, 1
    v1 = v1 >> 1;                                               // 0x0058694c: sra $v1, $v1, 1
label_0x586950:
    goto label_0x5869d8;                                        // 0x00586950: b 0x5869d8
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x00586954: sh $v1, 0x3c($a0)
label_0x586958:
    a1 = *(uint8_t*)((a0) + 0x4b);                              // 0x00586958: lbu $a1, 0x4b($a0)
    v1 = 2;                                                     // 0x0058695c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5869a0;                          // 0x00586960: beq $a1, $v1, 0x5869a0
    v1 = 3;                                                     // 0x00586964: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x586978;                          // 0x00586968: beq $a1, $v1, 0x586978
    /* nop */                                                   // 0x0058696c: nop 
    goto label_0x5869a8;                                        // 0x00586970: b 0x5869a8
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586974: lw $a2, -0x5d74($gp)
label_0x586978:
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586978: lw $a2, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058697c: lui $at, 1
    a1 = *(uint16_t*)((a0) + 0x40);                             // 0x00586980: lhu $a1, 0x40($a0)
    v1 = *(uint16_t*)((a0) + 0x38);                             // 0x00586984: lhu $v1, 0x38($a0)
    at = a2 + at;                                               // 0x00586988: addu $at, $a2, $at
    a2 = *(uint16_t*)((at) + -0x272c);                          // 0x0058698c: lhu $a2, -0x272c($at)
    a1 = a2 + a1;                                               // 0x00586990: addu $a1, $a2, $a1
    v1 = a1 - v1;                                               // 0x00586994: subu $v1, $a1, $v1
    goto label_0x5869d8;                                        // 0x00586998: b 0x5869d8
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x0058699c: sh $v1, 0x3c($a0)
label_0x5869a0:
    goto label_0x5869d8;                                        // 0x005869a0: b 0x5869d8
    *(uint16_t*)((a0) + 0x3c) = 0;                              // 0x005869a4: sh $zero, 0x3c($a0)
label_0x5869a8:
    at = 1 << 16;                                               // 0x005869a8: lui $at, 1
    a1 = *(uint16_t*)((a0) + 0x40);                             // 0x005869ac: lhu $a1, 0x40($a0)
    v1 = *(uint16_t*)((a0) + 0x38);                             // 0x005869b0: lhu $v1, 0x38($a0)
    at = a2 + at;                                               // 0x005869b4: addu $at, $a2, $at
    a2 = *(uint16_t*)((at) + -0x272c);                          // 0x005869b8: lhu $a2, -0x272c($at)
    a1 = a2 + a1;                                               // 0x005869bc: addu $a1, $a2, $a1
    a1 = a1 - v1;                                               // 0x005869c0: subu $a1, $a1, $v1
    if (a1 >= 0) goto label_0x5869d4;                           // 0x005869c4: bgez $a1, 0x5869d4
    v1 = a1 >> 1;                                               // 0x005869c8: sra $v1, $a1, 1
    v1 = a1 + 1;                                                // 0x005869cc: addiu $v1, $a1, 1
    v1 = v1 >> 1;                                               // 0x005869d0: sra $v1, $v1, 1
label_0x5869d4:
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x005869d4: sh $v1, 0x3c($a0)
label_0x5869d8:
    return;                                                     // 0x005869d8: jr $ra
}