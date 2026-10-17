void func_006af408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x006af408: move $v0, $a0
    a2 = 0x20;                                                  // 0x006af40c: addiu $a2, $zero, 0x20
    a1 = 9;                                                     // 0x006af410: addiu $a1, $zero, 9
    /* nop */                                                   // 0x006af414: nop 
label_0x6af418:
    v1 = *(int8_t*)(v0);                                        // 0x006af418: lb $v1, 0($v0)
    if (v1 == 0) goto label_0x6af440;                           // 0x006af41c: beqz $v1, 0x6af440
    /* nop */                                                   // 0x006af420: nop 
    if (v1 == a2) goto label_0x6af434;                          // 0x006af424: beq $v1, $a2, 0x6af434
    a0 = 0;                                                     // 0x006af428: move $a0, $zero
    if (v1 != a1) goto label_0x6af438;                          // 0x006af42c: bne $v1, $a1, 0x6af438
    /* nop */                                                   // 0x006af430: nop 
label_0x6af434:
    a0 = 1;                                                     // 0x006af434: addiu $a0, $zero, 1
label_0x6af438:
    if (a0 != 0) { v0 = v0 + 1; goto label_0x6af418; }          // 0x006af438: bnezl $a0, 0x6af418
    /* (delay slot executed only when the branch above is taken) */  // 0x006af43c: addiu $v0, $v0, 1
label_0x6af440:
    return;                                                     // 0x006af440: jr $ra
}