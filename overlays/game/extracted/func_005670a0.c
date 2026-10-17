void func_005670a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x5670b0;                           // 0x005670a0: beqz $a0, 0x5670b0
    v0 = 0;                                                     // 0x005670a4: move $v0, $zero
    if (a1 != 0) goto label_0x5670b8;                           // 0x005670a8: bnez $a1, 0x5670b8
    /* nop */                                                   // 0x005670ac: nop 
label_0x5670b0:
    goto label_0x567128;                                        // 0x005670b0: b 0x567128
    v0 = 0;                                                     // 0x005670b4: move $v0, $zero
label_0x5670b8:
    a3 = *(uint16_t*)((a0) + 0x44);                             // 0x005670b8: lhu $a3, 0x44($a0)
    if (a3 != 0) goto label_0x5670cc;                           // 0x005670bc: bnez $a3, 0x5670cc
    a2 = 1;                                                     // 0x005670c0: addiu $a2, $zero, 1
    goto label_0x567128;                                        // 0x005670c4: b 0x567128
    v0 = 1;                                                     // 0x005670c8: addiu $v0, $zero, 1
label_0x5670cc:
    if (a3 != a2) goto label_0x5670f4;                          // 0x005670cc: bne $a3, $a2, 0x5670f4
    v1 = 2;                                                     // 0x005670d0: addiu $v1, $zero, 2
    a1 = *(uint8_t*)((a1) + 3);                                 // 0x005670d4: lbu $a1, 3($a1)
    v1 = *(uint16_t*)((a0) + 0x46);                             // 0x005670d8: lhu $v1, 0x46($a0)
    if (a1 != v1) goto label_0x5670ec;                          // 0x005670dc: bne $a1, $v1, 0x5670ec
    /* nop */                                                   // 0x005670e0: nop 
    goto label_0x567118;                                        // 0x005670e4: b 0x567118
    a1 = a2;                                                    // 0x005670e8: move $a1, $a2
label_0x5670ec:
    goto label_0x567118;                                        // 0x005670ec: b 0x567118
    a1 = 0;                                                     // 0x005670f0: move $a1, $zero
label_0x5670f4:
    if (a3 != v1) goto label_0x567118;                          // 0x005670f4: bne $a3, $v1, 0x567118
    /* nop */                                                   // 0x005670f8: nop 
    a1 = *(uint8_t*)((a1) + 0xbb0);                             // 0x005670fc: lbu $a1, 0xbb0($a1)
    v1 = *(uint16_t*)((a0) + 0x46);                             // 0x00567100: lhu $v1, 0x46($a0)
    if (a1 != v1) goto label_0x567114;                          // 0x00567104: bne $a1, $v1, 0x567114
    /* nop */                                                   // 0x00567108: nop 
    goto label_0x567118;                                        // 0x0056710c: b 0x567118
    a1 = a2;                                                    // 0x00567110: move $a1, $a2
label_0x567114:
    a1 = 0;                                                     // 0x00567114: move $a1, $zero
label_0x567118:
    v1 = *(uint16_t*)((a0) + 0x48);                             // 0x00567118: lhu $v1, 0x48($a0)
    if (a1 != v1) goto label_0x567128;                          // 0x0056711c: bne $a1, $v1, 0x567128
    /* nop */                                                   // 0x00567120: nop 
    v0 = 1;                                                     // 0x00567124: addiu $v0, $zero, 1
label_0x567128:
    return;                                                     // 0x00567128: jr $ra
}