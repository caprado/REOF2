void func_007114a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a0;                                                    // 0x007114a8: move $t2, $a0
    t1 = 0;                                                     // 0x007114ac: move $t1, $zero
    a2 = t2 + t1;                                               // 0x007114b0: addu $a2, $t2, $t1
    /* nop */                                                   // 0x007114b4: nop 
label_0x7114b8:
    a3 = 0;                                                     // 0x007114b8: move $a3, $zero
    t0 = *(uint8_t*)(a2);                                       // 0x007114bc: lbu $t0, 0($a2)
    a1 = 0x80;                                                  // 0x007114c0: addiu $a1, $zero, 0x80
    /* nop */                                                   // 0x007114c4: nop 
label_0x7114c8:
    v0 = t0 & a1;                                               // 0x007114c8: and $v0, $t0, $a1
    a1 = (unsigned)a1 >> 1;                                     // 0x007114cc: srl $a1, $a1, 1
    v1 = a3 + 1;                                                // 0x007114d0: addiu $v1, $a3, 1
    a0 = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x007114d4: sltiu $a0, $a1, 2
    /* nop */                                                   // 0x007114d8: nop 
    if (a0 == 0) goto label_0x7114c8;                           // 0x007114dc: beqz $a0, 0x7114c8
    if (v0 != 0) a3 = v1;                                       // 0x007114e0: movn $a3, $v1, $v0
    v0 = a3 & 1;                                                // 0x007114e4: andi $v0, $a3, 1
    if (v0 == 0) goto label_0x7114f8;                           // 0x007114e8: beqz $v0, 0x7114f8
    v0 = *(uint8_t*)(a2);                                       // 0x007114ec: lbu $v0, 0($a2)
    goto label_0x7114fc;                                        // 0x007114f0: b 0x7114fc
    v0 = v0 & 0xfe;                                             // 0x007114f4: andi $v0, $v0, 0xfe
label_0x7114f8:
    v0 = v0 | 1;                                                // 0x007114f8: ori $v0, $v0, 1
label_0x7114fc:
    *(uint8_t*)(a2) = v0;                                       // 0x007114fc: sb $v0, 0($a2)
    t1 = t1 + 1;                                                // 0x00711500: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)8) ? 1 : 0;                  // 0x00711504: sltiu $v0, $t1, 8
    if (v0 != 0) { a2 = t2 + t1; goto label_0x7114b8; }         // 0x00711508: bnezl $v0, 0x7114b8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071150c: addu $a2, $t2, $t1
    return;                                                     // 0x00711510: jr $ra
}