void func_00707410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    /* ldl $v0, 0x13($a0) */                                    // 0x00707410: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x00707414: ldr $v0, 0xc($a0)
    /* sdl $v0, 7($a1) */                                       // 0x00707418: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x0070741c: sdr $v0, 0($a1)
    a0 = *(int32_t*)((a1) + 4);                                 // 0x00707420: lw $a0, 4($a1)
    if (a0 == 0) goto label_0x707440;                           // 0x00707424: beqz $a0, 0x707440
    /* nop */                                                   // 0x00707428: nop 
    v1 = *(int32_t*)(a1);                                       // 0x0070742c: lw $v1, 0($a1)
    v0 = *(uint8_t*)(v1);                                       // 0x00707430: lbu $v0, 0($v1)
    v0 = v0 & 0x80;                                             // 0x00707434: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x707458;                           // 0x00707438: beqz $v0, 0x707458
    /* nop */                                                   // 0x0070743c: nop 
label_0x707440:
    return;                                                     // 0x00707440: jr $ra
    v0 = 0x801;                                                 // 0x00707444: addiu $v0, $zero, 0x801
label_0x707448:
    v0 = a0 + -1;                                               // 0x00707448: addiu $v0, $a0, -1
    *(uint32_t*)(a1) = a2;                                      // 0x0070744c: sw $a2, 0($a1)
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00707450: sw $v0, 4($a1)
    a0 = v0;                                                    // 0x00707454: move $a0, $v0
label_0x707458:
    if (a0 == 0) goto label_0x707470;                           // 0x00707458: beqz $a0, 0x707470
    /* nop */                                                   // 0x0070745c: nop 
    v1 = *(int32_t*)(a1);                                       // 0x00707460: lw $v1, 0($a1)
    v0 = *(uint8_t*)(v1);                                       // 0x00707464: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x707448;                           // 0x00707468: beqz $v0, 0x707448
    a2 = v1 + 1;                                                // 0x0070746c: addiu $a2, $v1, 1
label_0x707470:
    return;                                                     // 0x00707470: jr $ra
    v0 = 0;                                                     // 0x00707474: move $v0, $zero
}