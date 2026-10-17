void func_0068e4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b1bc;  // Global at 0x0024b1bc (gp-0x5f34)       // 0x0068e4e0: lb $v1, -0x5f34($gp)
    v1 = (v1 < 0x40) ? 1 : 0;                                   // 0x0068e4e4: slti $v1, $v1, 0x40
    if (v1 != 0) goto label_0x68e4f8;                           // 0x0068e4e8: bnez $v1, 0x68e4f8
    v0 = 0;                                                     // 0x0068e4ec: move $v0, $zero
    goto label_0x68e548;                                        // 0x0068e4f0: b 0x68e548
    /* nop */                                                   // 0x0068e4f4: nop 
label_0x68e4f8:
    a0 = 0x76 << 16;                                            // 0x0068e4f8: lui $a0, 0x76
    a2 = 0;                                                     // 0x0068e4fc: move $a2, $zero
    goto label_0x68e53c;                                        // 0x0068e500: b 0x68e53c
    a0 = 0x00759a60;  // a0 + -0x65a0                           // 0x0068e504: addiu $a0, $a0, -0x65a0
label_0x68e508:
    v1 = v1 - a2;                                               // 0x0068e508: subu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x0068e50c: sll $v1, $v1, 3
    a1 = a0 + v1;                                               // 0x0068e510: addu $a1, $a0, $v1
    v1 = *(uint8_t*)(a1);                                       // 0x0068e514: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x68e538;                           // 0x0068e518: bnez $v1, 0x68e538
    v1 = 1;                                                     // 0x0068e51c: addiu $v1, $zero, 1
    v0 = a1;                                                    // 0x0068e520: move $v0, $a1
    *(uint8_t*)(a1) = v1;                                       // 0x0068e524: sb $v1, 0($a1)
    v1 = g_0024b1bc;  // Global at 0x0024b1bc (gp-0x5f34)       // 0x0068e528: lb $v1, -0x5f34($gp)
    v1 = v1 + 1;                                                // 0x0068e52c: addiu $v1, $v1, 1
    goto label_0x68e548;                                        // 0x0068e530: b 0x68e548
    g_0024b1bc = v1;  // Global at 0x0024b1bc (gp-0x5f34)       // 0x0068e534: sb $v1, -0x5f34($gp)
label_0x68e538:
    a2 = a2 + 1;                                                // 0x0068e538: addiu $a2, $a2, 1
label_0x68e53c:
    v1 = (a2 < 0x40) ? 1 : 0;                                   // 0x0068e53c: slti $v1, $a2, 0x40
    if (v1 != 0) goto label_0x68e508;                           // 0x0068e540: bnez $v1, 0x68e508
    v1 = a2 << 3;                                               // 0x0068e544: sll $v1, $a2, 3
label_0x68e548:
    return;                                                     // 0x0068e548: jr $ra
}