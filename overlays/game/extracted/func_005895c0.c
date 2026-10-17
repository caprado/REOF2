void func_005895c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x005895c0: andi $a0, $a0, 0xff
    v0 = 0x39 << 16;                                            // 0x005895c4: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x005895c8: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005895cc: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x005895d0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005895d4: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x005895d8: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x005895dc: lb $v0, 0($v1)
    if (v0 != 0) goto label_0x5895f0;                           // 0x005895e0: bnez $v0, 0x5895f0
    v0 = -1;                                                    // 0x005895e4: addiu $v0, $zero, -1
    goto label_0x589624;                                        // 0x005895e8: b 0x589624
    /* nop */                                                   // 0x005895ec: nop 
label_0x5895f0:
    a0 = *(uint8_t*)((v1) + 0x2b);                              // 0x005895f0: lbu $a0, 0x2b($v1)
    v0 = 0xff;                                                  // 0x005895f4: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x589608;                          // 0x005895f8: bne $a0, $v0, 0x589608
    v0 = -1;                                                    // 0x005895fc: addiu $v0, $zero, -1
    goto label_0x589624;                                        // 0x00589600: b 0x589624
    /* nop */                                                   // 0x00589604: nop 
label_0x589608:
    v1 = a0 << 1;                                               // 0x00589608: sll $v1, $a0, 1
    v0 = 0x76 << 16;                                            // 0x0058960c: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x00589610: addu $v1, $v1, $a0
    v0 = 0x0075d10e;  // v0 + -0x2ef2                           // 0x00589614: addiu $v0, $v0, -0x2ef2
    v1 = v1 << 3;                                               // 0x00589618: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0058961c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x00589620: lb $v0, 0($v0)
label_0x589624:
    return;                                                     // 0x00589624: jr $ra
}