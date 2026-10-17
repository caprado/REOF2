void func_006bf418() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (a2 < 0x1f) ? 1 : 0;                                   // 0x006bf418: slti $v0, $a2, 0x1f
    if (v0 != 0) goto label_0x6bf454;                           // 0x006bf41c: bnez $v0, 0x6bf454
    a3 = a1 + 1;                                                // 0x006bf420: addiu $a3, $a1, 1
    if (a2 <= 0) goto label_0x6bf454;                           // 0x006bf424: blez $a2, 0x6bf454
    t0 = (a1 < 0x80) ? 1 : 0;                                   // 0x006bf428: slti $t0, $a1, 0x80
    /* nop */                                                   // 0x006bf42c: nop 
label_0x6bf430:
    a2 = a2 >> 7;                                               // 0x006bf430: sra $a2, $a2, 7
    a3 = a3 + 1;                                                // 0x006bf434: addiu $a3, $a3, 1
    /* nop */                                                   // 0x006bf438: nop 
    /* nop */                                                   // 0x006bf43c: nop 
    /* nop */                                                   // 0x006bf440: nop 
    if (a2 > 0) goto label_0x6bf430;                            // 0x006bf444: bgtz $a2, 0x6bf430
    /* nop */                                                   // 0x006bf448: nop 
    goto label_0x6bf458;                                        // 0x006bf44c: b 0x6bf458
    /* nop */                                                   // 0x006bf450: nop 
label_0x6bf454:
    t0 = (a1 < 0x80) ? 1 : 0;                                   // 0x006bf454: slti $t0, $a1, 0x80
label_0x6bf458:
    if (a1 != 0) goto label_0x6bf468;                           // 0x006bf458: bnez $a1, 0x6bf468
    v1 = a0 ^ 2;                                                // 0x006bf45c: xori $v1, $a0, 2
    v0 = a3 + 2;                                                // 0x006bf460: addiu $v0, $a3, 2
    if (v1 == 0) a3 = v0;                                       // 0x006bf464: movz $a3, $v0, $v1
label_0x6bf468:
    if (t0 != 0) goto label_0x6bf494;                           // 0x006bf468: bnez $t0, 0x6bf494
    a3 = a3 + 1;                                                // 0x006bf46c: addiu $a3, $a3, 1
    if (a1 <= 0) goto label_0x6bf494;                           // 0x006bf470: blez $a1, 0x6bf494
    /* nop */                                                   // 0x006bf474: nop 
label_0x6bf478:
    a1 = a1 >> 8;                                               // 0x006bf478: sra $a1, $a1, 8
    a3 = a3 + 1;                                                // 0x006bf47c: addiu $a3, $a3, 1
    /* nop */                                                   // 0x006bf480: nop 
    /* nop */                                                   // 0x006bf484: nop 
    /* nop */                                                   // 0x006bf488: nop 
    if (a1 > 0) goto label_0x6bf478;                            // 0x006bf48c: bgtz $a1, 0x6bf478
    /* nop */                                                   // 0x006bf490: nop 
label_0x6bf494:
    return;                                                     // 0x006bf494: jr $ra
    v0 = a3;                                                    // 0x006bf498: move $v0, $a3
}