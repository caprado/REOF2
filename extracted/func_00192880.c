void func_00192880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0;                                                    // 0x00192880: move $v1, $a0
label_0x192884:
    *(uint32_t*)((a0) + 0xd4) = 0;                              // 0x00192884: sw $zero, 0xd4($a0)
    *(uint32_t*)((a0) + 0xd8) = 0;                              // 0x00192888: sw $zero, 0xd8($a0)
    v0 = *(int32_t*)((a0) + 0xd0);                              // 0x0019288c: lw $v0, 0xd0($a0)
    if (v0 == 0) goto label_0x1928a0;                           // 0x00192890: beqz $v0, 0x1928a0
    /* nop */                                                   // 0x00192894: nop 
    goto label_0x192884;                                        // 0x00192898: b 0x192884
    a0 = v0;                                                    // 0x0019289c: move $a0, $v0
label_0x1928a0:
    v0 = *(int32_t*)((a0) + 0xcc);                              // 0x001928a0: lw $v0, 0xcc($a0)
    if (v0 == 0) goto label_0x1928cc;                           // 0x001928a4: beqz $v0, 0x1928cc
    /* nop */                                                   // 0x001928a8: nop 
    goto label_0x192884;                                        // 0x001928ac: b 0x192884
    a0 = v0;                                                    // 0x001928b0: move $a0, $v0
label_0x1928b4:
    v0 = *(int32_t*)((a0) + 0xcc);                              // 0x001928b4: lw $v0, 0xcc($a0)
    if (v0 == 0) goto label_0x1928c8;                           // 0x001928b8: beqz $v0, 0x1928c8
    /* nop */                                                   // 0x001928bc: nop 
    goto label_0x192884;                                        // 0x001928c0: b 0x192884
    a0 = v0;                                                    // 0x001928c4: move $a0, $v0
label_0x1928c8:
    a0 = *(int32_t*)((a0) + 0xc8);                              // 0x001928c8: lw $a0, 0xc8($a0)
label_0x1928cc:
    if (a0 != v1) goto label_0x1928b4;                          // 0x001928cc: bne $a0, $v1, 0x1928b4
    v0 = 1;                                                     // 0x001928d0: addiu $v0, $zero, 1
    return;                                                     // 0x001928d4: jr $ra
}