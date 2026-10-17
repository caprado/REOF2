void func_006c9820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x77 << 16;                                            // 0x006c9820: lui $a3, 0x77
    a2 = 0;                                                     // 0x006c9824: move $a2, $zero
    goto label_0x6c985c;                                        // 0x006c9828: b 0x6c985c
    a3 = 0x0076a720;  // a3 + -0x58e0                           // 0x006c982c: addiu $a3, $a3, -0x58e0
label_0x6c9830:
    a1 = *(uint8_t*)(a3);                                       // 0x006c9830: lbu $a1, 0($a3)
    v1 = a1 & 0x80;                                             // 0x006c9834: andi $v1, $a1, 0x80
    if (v1 == 0) goto label_0x6c9854;                           // 0x006c9838: beqz $v1, 0x6c9854
    /* nop */                                                   // 0x006c983c: nop 
    v1 = *(uint8_t*)((a3) + 1);                                 // 0x006c9840: lbu $v1, 1($a3)
    if (v1 != a0) goto label_0x6c9854;                          // 0x006c9844: bne $v1, $a0, 0x6c9854
    v1 = a1 & 0x7f;                                             // 0x006c9848: andi $v1, $a1, 0x7f
    goto label_0x6c9868;                                        // 0x006c984c: b 0x6c9868
    *(uint8_t*)(a3) = v1;                                       // 0x006c9850: sb $v1, 0($a3)
label_0x6c9854:
    a2 = a2 + 1;                                                // 0x006c9854: addiu $a2, $a2, 1
    a3 = a3 + 8;                                                // 0x006c9858: addiu $a3, $a3, 8
label_0x6c985c:
    v1 = (a2 < 0x40) ? 1 : 0;                                   // 0x006c985c: slti $v1, $a2, 0x40
    if (v1 != 0) goto label_0x6c9830;                           // 0x006c9860: bnez $v1, 0x6c9830
    /* nop */                                                   // 0x006c9864: nop 
label_0x6c9868:
    return;                                                     // 0x006c9868: jr $ra
}