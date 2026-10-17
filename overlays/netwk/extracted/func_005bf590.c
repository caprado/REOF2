void func_005bf590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0;                                                     // 0x005bf590: move $a2, $zero
    goto label_0x5bf5d8;                                        // 0x005bf594: b 0x5bf5d8
    t0 = 0x2e;                                                  // 0x005bf598: addiu $t0, $zero, 0x2e
label_0x5bf59c:
    if (v1 != t0) goto label_0x5bf5b4;                          // 0x005bf59c: bne $v1, $t0, 0x5bf5b4
    a3 = a2 & 0xff;                                             // 0x005bf5a0: andi $a3, $a2, 0xff
    *(uint8_t*)(a1) = a2;                                       // 0x005bf5a4: sb $a2, 0($a1)
    a1 = a1 + 1;                                                // 0x005bf5a8: addiu $a1, $a1, 1
    goto label_0x5bf5d4;                                        // 0x005bf5ac: b 0x5bf5d4
    a2 = 0;                                                     // 0x005bf5b0: move $a2, $zero
label_0x5bf5b4:
    v1 = v1 + -0x30;                                            // 0x005bf5b4: addiu $v1, $v1, -0x30
    a2 = a3 << 2;                                               // 0x005bf5b8: sll $a2, $a3, 2
    v1 = v1 & 0xff;                                             // 0x005bf5bc: andi $v1, $v1, 0xff
    a2 = a2 + a3;                                               // 0x005bf5c0: addu $a2, $a2, $a3
    a2 = a2 << 1;                                               // 0x005bf5c4: sll $a2, $a2, 1
    a2 = a2 & 0xff;                                             // 0x005bf5c8: andi $a2, $a2, 0xff
    v1 = a2 + v1;                                               // 0x005bf5cc: addu $v1, $a2, $v1
    a2 = v1 & 0xff;                                             // 0x005bf5d0: andi $a2, $v1, 0xff
label_0x5bf5d4:
    a0 = a0 + 1;                                                // 0x005bf5d4: addiu $a0, $a0, 1
label_0x5bf5d8:
    v1 = *(uint8_t*)(a0);                                       // 0x005bf5d8: lbu $v1, 0($a0)
    if (v1 != 0) goto label_0x5bf59c;                           // 0x005bf5dc: bnez $v1, 0x5bf59c
    /* nop */                                                   // 0x005bf5e0: nop 
    return;                                                     // 0x005bf5e4: jr $ra
    *(uint8_t*)(a1) = a2;                                       // 0x005bf5e8: sb $a2, 0($a1)
}