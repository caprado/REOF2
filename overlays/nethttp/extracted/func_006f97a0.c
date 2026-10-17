void func_006f97a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a0 < (unsigned)0x65) ? 1 : 0;               // 0x006f97a0: sltiu $v0, $a0, 0x65
    if (v0 == 0) goto label_0x6f9884;                           // 0x006f97a4: beqz $v0, 0x6f9884
    v0 = 0x71 << 16;                                            // 0x006f97a8: lui $v0, 0x71
    v1 = a0 << 2;                                               // 0x006f97ac: sll $v1, $a0, 2
    v0 = 0x0070e610;  // v0 + -0x19f0                           // 0x006f97b0: addiu $v0, $v0, -0x19f0
    v1 = v1 + v0;                                               // 0x006f97b4: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006f97b8: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006f97bc: jr $a0
    /* nop */                                                   // 0x006f97c0: nop 
label_0x6f97c4:
    return;                                                     // 0x006f97c4: jr $ra
    v0 = 0;                                                     // 0x006f97c8: move $v0, $zero
label_0x6f97cc:
    return;                                                     // 0x006f97cc: jr $ra
    v0 = 0xa;                                                   // 0x006f97d0: addiu $v0, $zero, 0xa
label_0x6f97d4:
    return;                                                     // 0x006f97d4: jr $ra
    v0 = 0x14;                                                  // 0x006f97d8: addiu $v0, $zero, 0x14
label_0x6f97dc:
    return;                                                     // 0x006f97dc: jr $ra
    v0 = 0x15;                                                  // 0x006f97e0: addiu $v0, $zero, 0x15
label_0x6f97e4:
    return;                                                     // 0x006f97e4: jr $ra
    v0 = 0x16;                                                  // 0x006f97e8: addiu $v0, $zero, 0x16
label_0x6f97ec:
    return;                                                     // 0x006f97ec: jr $ra
    v0 = 0x1e;                                                  // 0x006f97f0: addiu $v0, $zero, 0x1e
label_0x6f97f4:
    return;                                                     // 0x006f97f4: jr $ra
    v0 = 0x28;                                                  // 0x006f97f8: addiu $v0, $zero, 0x28
label_0x6f97fc:
    return;                                                     // 0x006f97fc: jr $ra
    v0 = -1;                                                    // 0x006f9800: addiu $v0, $zero, -1
label_0x6f9804:
    return;                                                     // 0x006f9804: jr $ra
    v0 = 0x2a;                                                  // 0x006f9808: addiu $v0, $zero, 0x2a
label_0x6f980c:
    return;                                                     // 0x006f980c: jr $ra
    v0 = 0x2b;                                                  // 0x006f9810: addiu $v0, $zero, 0x2b
label_0x6f9814:
    return;                                                     // 0x006f9814: jr $ra
    v0 = 0x2c;                                                  // 0x006f9818: addiu $v0, $zero, 0x2c
label_0x6f981c:
    return;                                                     // 0x006f981c: jr $ra
    v0 = 0x2d;                                                  // 0x006f9820: addiu $v0, $zero, 0x2d
label_0x6f9824:
    return;                                                     // 0x006f9824: jr $ra
    v0 = 0x2e;                                                  // 0x006f9828: addiu $v0, $zero, 0x2e
label_0x6f982c:
    return;                                                     // 0x006f982c: jr $ra
    v0 = 0x2f;                                                  // 0x006f9830: addiu $v0, $zero, 0x2f
label_0x6f9834:
    return;                                                     // 0x006f9834: jr $ra
    v0 = 0x30;                                                  // 0x006f9838: addiu $v0, $zero, 0x30
label_0x6f983c:
    return;                                                     // 0x006f983c: jr $ra
    v0 = 0x31;                                                  // 0x006f9840: addiu $v0, $zero, 0x31
label_0x6f9844:
    return;                                                     // 0x006f9844: jr $ra
    v0 = 0x32;                                                  // 0x006f9848: addiu $v0, $zero, 0x32
label_0x6f984c:
    return;                                                     // 0x006f984c: jr $ra
    v0 = 0x33;                                                  // 0x006f9850: addiu $v0, $zero, 0x33
label_0x6f9854:
    return;                                                     // 0x006f9854: jr $ra
    v0 = 0x3c;                                                  // 0x006f9858: addiu $v0, $zero, 0x3c
label_0x6f985c:
    return;                                                     // 0x006f985c: jr $ra
    v0 = 0x46;                                                  // 0x006f9860: addiu $v0, $zero, 0x46
label_0x6f9864:
    return;                                                     // 0x006f9864: jr $ra
    v0 = 0x47;                                                  // 0x006f9868: addiu $v0, $zero, 0x47
label_0x6f986c:
    return;                                                     // 0x006f986c: jr $ra
    v0 = 0x50;                                                  // 0x006f9870: addiu $v0, $zero, 0x50
label_0x6f9874:
    return;                                                     // 0x006f9874: jr $ra
    v0 = 0x5a;                                                  // 0x006f9878: addiu $v0, $zero, 0x5a
label_0x6f987c:
    return;                                                     // 0x006f987c: jr $ra
    v0 = 0x64;                                                  // 0x006f9880: addiu $v0, $zero, 0x64
label_0x6f9884:
    return;                                                     // 0x006f9884: jr $ra
    v0 = -1;                                                    // 0x006f9888: addiu $v0, $zero, -1
}