void func_00571990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00571990: andi $v1, $a0, 0xff
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00571994: sltiu $at, $v1, 8
    if (at == 0) goto label_0x5719c8;                           // 0x00571998: beqz $at, 0x5719c8
    a1 = 0x5f << 16;                                            // 0x0057199c: lui $a1, 0x5f
    v1 = v1 << 2;                                               // 0x005719a0: sll $v1, $v1, 2
    a1 = 0x005f1dc0;  // a1 + 0x1dc0                            // 0x005719a4: addiu $a1, $a1, 0x1dc0
    v1 = v1 + a1;                                               // 0x005719a8: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005719ac: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005719b0: jr $v1
    /* nop */                                                   // 0x005719b4: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005719b8: lw $v1, -0x5d94($gp)
    a1 = 1;                                                     // 0x005719bc: addiu $a1, $zero, 1
    goto label_0x5719d0;                                        // 0x005719c0: b 0x5719d0
    *(uint8_t*)((v1) + 0x34) = a1;                              // 0x005719c4: sb $a1, 0x34($v1)
label_0x5719c8:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005719c8: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 0x34) = 0;                               // 0x005719cc: sb $zero, 0x34($v1)
label_0x5719d0:
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005719d0: lw $a1, -0x5d94($gp)
    v1 = *(uint8_t*)((a1) + 0x30);                              // 0x005719d4: lbu $v1, 0x30($a1)
    *(uint8_t*)((a1) + 0x2f) = v1;                              // 0x005719d8: sb $v1, 0x2f($a1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005719dc: lw $v1, -0x5d94($gp)
    return;                                                     // 0x005719e0: jr $ra
    *(uint8_t*)((v1) + 0x30) = a0;                              // 0x005719e4: sb $a0, 0x30($v1)
}