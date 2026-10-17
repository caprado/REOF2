void func_005bc670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x6a << 16;                                            // 0x005bc670: lui $a3, 0x6a
    a3 = 0x006a7300;  // a3 + 0x7300                            // 0x005bc674: addiu $a3, $a3, 0x7300
    a2 = a3;                                                    // 0x005bc678: move $a2, $a3
    a0 = 0x6a << 16;                                            // 0x005bc67c: lui $a0, 0x6a
    a0 = 0x006a75f4;  // a0 + 0x75f4                            // 0x005bc680: addiu $a0, $a0, 0x75f4
label_0x5bc684:
    v1 = *(int32_t*)((a2) + 8);                                 // 0x005bc684: lw $v1, 8($a2)
    if (v1 == a0) goto label_0x5bc6c0;                          // 0x005bc688: beq $v1, $a0, 0x5bc6c0
    /* nop */                                                   // 0x005bc68c: nop 
    a2 = *(int32_t*)((a3) + 8);                                 // 0x005bc690: lw $a2, 8($a3)
    v1 = *(int32_t*)((a2) + 4);                                 // 0x005bc694: lw $v1, 4($a2)
    if (v1 != a1) goto label_0x5bc6b8;                          // 0x005bc698: bne $v1, $a1, 0x5bc6b8
    /* nop */                                                   // 0x005bc69c: nop 
    *(uint32_t*)(a2) = 0;                                       // 0x005bc6a0: sw $zero, 0($a2)
    *(uint32_t*)((a2) + 4) = 0;                                 // 0x005bc6a4: sw $zero, 4($a2)
    v1 = *(int32_t*)((a2) + 8);                                 // 0x005bc6a8: lw $v1, 8($a2)
    *(uint32_t*)((a3) + 8) = v1;                                // 0x005bc6ac: sw $v1, 8($a3)
    goto label_0x5bc6c0;                                        // 0x005bc6b0: b 0x5bc6c0
    *(uint32_t*)((a2) + 8) = 0;                                 // 0x005bc6b4: sw $zero, 8($a2)
label_0x5bc6b8:
    goto label_0x5bc684;                                        // 0x005bc6b8: b 0x5bc684
    a3 = a2;                                                    // 0x005bc6bc: move $a3, $a2
label_0x5bc6c0:
    return;                                                     // 0x005bc6c0: jr $ra
}