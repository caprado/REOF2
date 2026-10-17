void func_0058d470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xffff;                                           // 0x0058d470: andi $v1, $a0, 0xffff
    v0 = v1 & 1;                                                // 0x0058d474: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x58d490;                           // 0x0058d478: beqz $v0, 0x58d490
    v0 = v1 & 2;                                                // 0x0058d47c: andi $v0, $v1, 2
    if (a1 == 0) goto label_0x58d490;                           // 0x0058d480: beqz $a1, 0x58d490
    /* nop */                                                   // 0x0058d484: nop 
    goto label_0x58d4ac;                                        // 0x0058d488: b 0x58d4ac
    v0 = a1 + -1;                                               // 0x0058d48c: addiu $v0, $a1, -1
label_0x58d490:
    if (v0 == 0) goto label_0x58d4a8;                           // 0x0058d490: beqz $v0, 0x58d4a8
    /* nop */                                                   // 0x0058d494: nop 
    if (a1 == a2) goto label_0x58d4ac;                          // 0x0058d498: beq $a1, $a2, 0x58d4ac
    v0 = a1;                                                    // 0x0058d49c: move $v0, $a1
    goto label_0x58d4ac;                                        // 0x0058d4a0: b 0x58d4ac
    v0 = a1 + 1;                                                // 0x0058d4a4: addiu $v0, $a1, 1
label_0x58d4a8:
    v0 = a1;                                                    // 0x0058d4a8: move $v0, $a1
label_0x58d4ac:
    return;                                                     // 0x0058d4ac: jr $ra
}