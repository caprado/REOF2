void func_005869e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x50);                              // 0x005869e0: lbu $v1, 0x50($a0)
    v1 = v1 & 1;                                                // 0x005869e4: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x5869f8;                           // 0x005869e8: beqz $v1, 0x5869f8
    /* nop */                                                   // 0x005869ec: nop 
    goto label_0x586a98;                                        // 0x005869f0: b 0x586a98
    *(uint16_t*)((a0) + 0x3a) = 0;                              // 0x005869f4: sh $zero, 0x3a($a0)
label_0x5869f8:
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005869f8: lw $a2, -0x5d74($gp)
    a1 = *(uint16_t*)((a2) + 0x188);                            // 0x005869fc: lhu $a1, 0x188($a2)
    v1 = *(int8_t*)((a2) + 0x186);                              // 0x00586a00: lb $v1, 0x186($a2)
    a1 = a1 << 2;                                               // 0x00586a04: sll $a1, $a1, 2
    a1 = a2 + a1;                                               // 0x00586a08: addu $a1, $a2, $a1
    if (v1 != 0) goto label_0x586a98;                           // 0x00586a0c: bnez $v1, 0x586a98
    a1 = a1 + 0x1540;                                           // 0x00586a10: addiu $a1, $a1, 0x1540
    *(uint16_t*)((a0) + 0x3a) = 0;                              // 0x00586a14: sh $zero, 0x3a($a0)
    at = 1 << 16;                                               // 0x00586a18: lui $at, 1
    a3 = *(uint16_t*)(a1);                                      // 0x00586a1c: lhu $a3, 0($a1)
    v1 = *(uint16_t*)((a0) + 0x3e);                             // 0x00586a20: lhu $v1, 0x3e($a0)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586a24: lw $a1, -0x5d74($gp)
    at = a1 + at;                                               // 0x00586a28: addu $at, $a1, $at
    a1 = *(uint16_t*)((at) + -0x2724);                          // 0x00586a2c: lhu $a1, -0x2724($at)
    t0 = a1 - v1;                                               // 0x00586a30: subu $t0, $a1, $v1
    at = (a3 < t0) ? 1 : 0;                                     // 0x00586a34: slt $at, $a3, $t0
    if (at == 0) goto label_0x586a98;                           // 0x00586a38: beqz $at, 0x586a98
    /* nop */                                                   // 0x00586a3c: nop 
    a2 = *(uint8_t*)((a0) + 0x4a);                              // 0x00586a40: lbu $a2, 0x4a($a0)
    v1 = 2;                                                     // 0x00586a44: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x586a70;                          // 0x00586a48: beq $a2, $v1, 0x586a70
    a1 = t0 - a3;                                               // 0x00586a4c: subu $a1, $t0, $a3
    v1 = *(uint8_t*)((a0) + 0x51);                              // 0x00586a50: lbu $v1, 0x51($a0)
    if (v1 != 0) goto label_0x586a6c;                           // 0x00586a54: bnez $v1, 0x586a6c
    /* nop */                                                   // 0x00586a58: nop 
    a1 = *(uint8_t*)((a0) + 0x1b);                              // 0x00586a5c: lbu $a1, 0x1b($a0)
    v1 = 3;                                                     // 0x00586a60: addiu $v1, $zero, 3
    if (a1 != v1) goto label_0x586a88;                          // 0x00586a64: bne $a1, $v1, 0x586a88
    /* nop */                                                   // 0x00586a68: nop 
label_0x586a6c:
    a1 = t0 - a3;                                               // 0x00586a6c: subu $a1, $t0, $a3
label_0x586a70:
    if (a1 >= 0) goto label_0x586a80;                           // 0x00586a70: bgez $a1, 0x586a80
    v1 = a1 >> 1;                                               // 0x00586a74: sra $v1, $a1, 1
    v1 = a1 + 1;                                                // 0x00586a78: addiu $v1, $a1, 1
    v1 = v1 >> 1;                                               // 0x00586a7c: sra $v1, $v1, 1
label_0x586a80:
    goto label_0x586a98;                                        // 0x00586a80: b 0x586a98
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x00586a84: sh $v1, 0x3a($a0)
label_0x586a88:
    if (a2 != v1) goto label_0x586a98;                          // 0x00586a88: bne $a2, $v1, 0x586a98
    /* nop */                                                   // 0x00586a8c: nop 
    v1 = t0 - a3;                                               // 0x00586a90: subu $v1, $t0, $a3
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x00586a94: sh $v1, 0x3a($a0)
label_0x586a98:
    return;                                                     // 0x00586a98: jr $ra
}