void func_0068e890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b1b8;  // Global at 0x0024b1b8 (gp-0x5f38)       // 0x0068e890: lb $v1, -0x5f38($gp)
    v1 = (v1 < 0x40) ? 1 : 0;                                   // 0x0068e894: slti $v1, $v1, 0x40
    if (v1 != 0) goto label_0x68e8a8;                           // 0x0068e898: bnez $v1, 0x68e8a8
    v0 = 0;                                                     // 0x0068e89c: move $v0, $zero
    goto label_0x68e8f8;                                        // 0x0068e8a0: b 0x68e8f8
    /* nop */                                                   // 0x0068e8a4: nop 
label_0x68e8a8:
    a0 = 0x76 << 16;                                            // 0x0068e8a8: lui $a0, 0x76
    a2 = 0;                                                     // 0x0068e8ac: move $a2, $zero
    goto label_0x68e8ec;                                        // 0x0068e8b0: b 0x68e8ec
    a0 = 0x00758c60;  // a0 + -0x73a0                           // 0x0068e8b4: addiu $a0, $a0, -0x73a0
label_0x68e8b8:
    v1 = v1 - a2;                                               // 0x0068e8b8: subu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x0068e8bc: sll $v1, $v1, 3
    a1 = a0 + v1;                                               // 0x0068e8c0: addu $a1, $a0, $v1
    v1 = *(uint8_t*)(a1);                                       // 0x0068e8c4: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x68e8e8;                           // 0x0068e8c8: bnez $v1, 0x68e8e8
    v1 = 1;                                                     // 0x0068e8cc: addiu $v1, $zero, 1
    v0 = a1;                                                    // 0x0068e8d0: move $v0, $a1
    *(uint8_t*)(a1) = v1;                                       // 0x0068e8d4: sb $v1, 0($a1)
    v1 = g_0024b1b8;  // Global at 0x0024b1b8 (gp-0x5f38)       // 0x0068e8d8: lb $v1, -0x5f38($gp)
    v1 = v1 + 1;                                                // 0x0068e8dc: addiu $v1, $v1, 1
    goto label_0x68e8f8;                                        // 0x0068e8e0: b 0x68e8f8
    g_0024b1b8 = v1;  // Global at 0x0024b1b8 (gp-0x5f38)       // 0x0068e8e4: sb $v1, -0x5f38($gp)
label_0x68e8e8:
    a2 = a2 + 1;                                                // 0x0068e8e8: addiu $a2, $a2, 1
label_0x68e8ec:
    v1 = (a2 < 0x40) ? 1 : 0;                                   // 0x0068e8ec: slti $v1, $a2, 0x40
    if (v1 != 0) goto label_0x68e8b8;                           // 0x0068e8f0: bnez $v1, 0x68e8b8
    v1 = a2 << 3;                                               // 0x0068e8f4: sll $v1, $a2, 3
label_0x68e8f8:
    return;                                                     // 0x0068e8f8: jr $ra
}