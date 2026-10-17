void func_006dd798() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = (a3 < t0) ? 1 : 0;                                     // 0x006dd798: slt $t0, $a3, $t0
    if (t0 == 0) goto label_0x6dd84c;                           // 0x006dd79c: beqz $t0, 0x6dd84c
    v0 = (a3 < 0xa) ? 1 : 0;                                    // 0x006dd7a0: slti $v0, $a3, 0xa
    if (v0 != 0) goto label_0x6dd84c;                           // 0x006dd7a4: bnez $v0, 0x6dd84c
    v1 = 1;                                                     // 0x006dd7a8: addiu $v1, $zero, 1
    v0 = *(uint8_t*)(a2);                                       // 0x006dd7ac: lbu $v0, 0($a2)
    if (v0 != v1) goto label_0x6dd84c;                          // 0x006dd7b0: bne $v0, $v1, 0x6dd84c
    a3 = a2 + a3;                                               // 0x006dd7b4: addu $a3, $a2, $a3
    a2 = a2 + 1;                                                // 0x006dd7b8: addiu $a2, $a2, 1
    v1 = 0;                                                     // 0x006dd7bc: move $v1, $zero
    t0 = 0xff;                                                  // 0x006dd7c0: addiu $t0, $zero, 0xff
    v0 = *(uint8_t*)(a2);                                       // 0x006dd7c4: lbu $v0, 0($a2)
label_0x6dd7c8:
    if (v0 != t0) goto label_0x6dd84c;                          // 0x006dd7c8: bne $v0, $t0, 0x6dd84c
    a2 = a2 + 1;                                                // 0x006dd7cc: addiu $a2, $a2, 1
    v1 = v1 + 1;                                                // 0x006dd7d0: addiu $v1, $v1, 1
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x006dd7d4: slti $v0, $v1, 8
    if (v0 != 0) { v0 = *(uint8_t*)(a2); goto label_0x6dd7c8; } // 0x006dd7d8: bnezl $v0, 0x6dd7c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd7dc: lbu $v0, 0($a2)
    if (a2 == a3) goto label_0x6dd84c;                          // 0x006dd7e0: beq $a2, $a3, 0x6dd84c
    v0 = 0xff;                                                  // 0x006dd7e4: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)(a2);                                       // 0x006dd7e8: lbu $v1, 0($a2)
    if (v1 != v0) goto label_0x6dd80c;                          // 0x006dd7ec: bne $v1, $v0, 0x6dd80c
    /* nop */                                                   // 0x006dd7f0: nop 
    a2 = a2 + 1;                                                // 0x006dd7f4: addiu $a2, $a2, 1
label_0x6dd7f8:
    if (a2 == a3) goto label_0x6dd84c;                          // 0x006dd7f8: beq $a2, $a3, 0x6dd84c
    /* nop */                                                   // 0x006dd7fc: nop 
    v1 = *(uint8_t*)(a2);                                       // 0x006dd800: lbu $v1, 0($a2)
    if (v1 == v0) { a2 = a2 + 1; goto label_0x6dd7f8; }         // 0x006dd804: beql $v1, $v0, 0x6dd7f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd808: addiu $a2, $a2, 1
label_0x6dd80c:
    if (a2 == a3) goto label_0x6dd84c;                          // 0x006dd80c: beq $a2, $a3, 0x6dd84c
    /* nop */                                                   // 0x006dd810: nop 
    if (v1 != 0) goto label_0x6dd84c;                           // 0x006dd814: bnez $v1, 0x6dd84c
    a2 = a2 + 1;                                                // 0x006dd818: addiu $a2, $a2, 1
    v0 = a3 - a2;                                               // 0x006dd81c: subu $v0, $a3, $a2
    if (a2 == a3) goto label_0x6dd844;                          // 0x006dd820: beq $a2, $a3, 0x6dd844
    *(uint32_t*)(a1) = v0;                                      // 0x006dd824: sw $v0, 0($a1)
label_0x6dd828:
    v0 = *(uint8_t*)(a2);                                       // 0x006dd828: lbu $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006dd82c: addiu $a2, $a2, 1
    *(uint8_t*)(a0) = v0;                                       // 0x006dd830: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x006dd834: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006dd838: nop 
    if (a2 != a3) goto label_0x6dd828;                          // 0x006dd83c: bne $a2, $a3, 0x6dd828
    /* nop */                                                   // 0x006dd840: nop 
label_0x6dd844:
    return;                                                     // 0x006dd844: jr $ra
    v0 = 0;                                                     // 0x006dd848: move $v0, $zero
label_0x6dd84c:
    return;                                                     // 0x006dd84c: jr $ra
    v0 = 2;                                                     // 0x006dd850: addiu $v0, $zero, 2
}