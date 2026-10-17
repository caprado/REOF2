void func_006c2978() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a0;                                                    // 0x006c2978: move $t2, $a0
    t1 = 0;                                                     // 0x006c297c: move $t1, $zero
    a2 = t2 + t1;                                               // 0x006c2980: addu $a2, $t2, $t1
    /* nop */                                                   // 0x006c2984: nop 
label_0x6c2988:
    a3 = 0;                                                     // 0x006c2988: move $a3, $zero
    t0 = *(uint8_t*)(a2);                                       // 0x006c298c: lbu $t0, 0($a2)
    a1 = 0x80;                                                  // 0x006c2990: addiu $a1, $zero, 0x80
    /* nop */                                                   // 0x006c2994: nop 
label_0x6c2998:
    v0 = t0 & a1;                                               // 0x006c2998: and $v0, $t0, $a1
    a1 = (unsigned)a1 >> 1;                                     // 0x006c299c: srl $a1, $a1, 1
    v1 = a3 + 1;                                                // 0x006c29a0: addiu $v1, $a3, 1
    a0 = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x006c29a4: sltiu $a0, $a1, 2
    /* nop */                                                   // 0x006c29a8: nop 
    if (a0 == 0) goto label_0x6c2998;                           // 0x006c29ac: beqz $a0, 0x6c2998
    if (v0 != 0) a3 = v1;                                       // 0x006c29b0: movn $a3, $v1, $v0
    v0 = a3 & 1;                                                // 0x006c29b4: andi $v0, $a3, 1
    if (v0 == 0) goto label_0x6c29c8;                           // 0x006c29b8: beqz $v0, 0x6c29c8
    v0 = *(uint8_t*)(a2);                                       // 0x006c29bc: lbu $v0, 0($a2)
    goto label_0x6c29cc;                                        // 0x006c29c0: b 0x6c29cc
    v0 = v0 & 0xfe;                                             // 0x006c29c4: andi $v0, $v0, 0xfe
label_0x6c29c8:
    v0 = v0 | 1;                                                // 0x006c29c8: ori $v0, $v0, 1
label_0x6c29cc:
    *(uint8_t*)(a2) = v0;                                       // 0x006c29cc: sb $v0, 0($a2)
    t1 = t1 + 1;                                                // 0x006c29d0: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)8) ? 1 : 0;                  // 0x006c29d4: sltiu $v0, $t1, 8
    if (v0 != 0) { a2 = t2 + t1; goto label_0x6c2988; }         // 0x006c29d8: bnezl $v0, 0x6c2988
    /* (delay slot executed only when the branch above is taken) */  // 0x006c29dc: addu $a2, $t2, $t1
    return;                                                     // 0x006c29e0: jr $ra
}