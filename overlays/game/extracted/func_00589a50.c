void func_00589a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00589a50: andi $a0, $a0, 0xff
    v0 = 0x39 << 16;                                            // 0x00589a54: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00589a58: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00589a5c: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x00589a60: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00589a64: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00589a68: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x00589a6c: lb $v0, 0($v1)
    if (v0 != 0) goto label_0x589a80;                           // 0x00589a70: bnez $v0, 0x589a80
    v0 = 0;                                                     // 0x00589a74: move $v0, $zero
    goto label_0x589aec;                                        // 0x00589a78: b 0x589aec
    /* nop */                                                   // 0x00589a7c: nop 
label_0x589a80:
    a0 = *(uint8_t*)((v1) + 0x2b);                              // 0x00589a80: lbu $a0, 0x2b($v1)
    v0 = 0xff;                                                  // 0x00589a84: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x589a98;                          // 0x00589a88: bne $a0, $v0, 0x589a98
    v0 = 0;                                                     // 0x00589a8c: move $v0, $zero
    goto label_0x589aec;                                        // 0x00589a90: b 0x589aec
    /* nop */                                                   // 0x00589a94: nop 
label_0x589a98:
    v1 = a0 << 1;                                               // 0x00589a98: sll $v1, $a0, 1
    v0 = 0x76 << 16;                                            // 0x00589a9c: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x00589aa0: addu $v1, $v1, $a0
    v0 = 0x0075d100;  // v0 + -0x2f00                           // 0x00589aa4: addiu $v0, $v0, -0x2f00
    v1 = v1 << 3;                                               // 0x00589aa8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00589aac: addu $v0, $v0, $v1
    v1 = *(int32_t*)(v0);                                       // 0x00589ab0: lw $v1, 0($v0)
    v0 = v1 & 4;                                                // 0x00589ab4: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x589ac8;                           // 0x00589ab8: beqz $v0, 0x589ac8
    v0 = v1 & 1;                                                // 0x00589abc: andi $v0, $v1, 1
    goto label_0x589aec;                                        // 0x00589ac0: b 0x589aec
    v0 = 1;                                                     // 0x00589ac4: addiu $v0, $zero, 1
label_0x589ac8:
    if (v0 == 0) goto label_0x589ad8;                           // 0x00589ac8: beqz $v0, 0x589ad8
    /* nop */                                                   // 0x00589acc: nop 
    goto label_0x589aec;                                        // 0x00589ad0: b 0x589aec
    v0 = 2;                                                     // 0x00589ad4: addiu $v0, $zero, 2
label_0x589ad8:
    v0 = v1 & 2;                                                // 0x00589ad8: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x589aec;                           // 0x00589adc: beqz $v0, 0x589aec
    v0 = 4;                                                     // 0x00589ae0: addiu $v0, $zero, 4
    goto label_0x589aec;                                        // 0x00589ae4: b 0x589aec
    v0 = 3;                                                     // 0x00589ae8: addiu $v0, $zero, 3
label_0x589aec:
    return;                                                     // 0x00589aec: jr $ra
}