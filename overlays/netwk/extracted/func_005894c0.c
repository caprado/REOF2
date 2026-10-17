void func_005894c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005894c0: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005894c4: lui $at, 1
    at = a1 + at;                                               // 0x005894c8: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x2722);                           // 0x005894cc: lbu $v0, -0x2722($at)
    if (v0 != 0) goto label_0x589544;                           // 0x005894d0: bnez $v0, 0x589544
    v0 = a0;                                                    // 0x005894d4: move $v0, $a0
    at = 1 << 16;                                               // 0x005894d8: lui $at, 1
    at = a1 + at;                                               // 0x005894dc: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x005894e0: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x005894e4: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005894e8: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005894ec: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x005894f0: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005894f4: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x005894f8: addu $v0, $v0, $a1
    v0 = *(uint8_t*)((v0) + 0x2530);                            // 0x005894fc: lbu $v0, 0x2530($v0)
    v0 = v0 & 1;                                                // 0x00589500: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x589540;                           // 0x00589504: bnez $v0, 0x589540
    v1 = 0x5e << 16;                                            // 0x00589508: lui $v1, 0x5e
    goto label_0x589518;                                        // 0x0058950c: b 0x589518
    v1 = 0x005e34f0;  // v1 + 0x34f0                            // 0x00589510: addiu $v1, $v1, 0x34f0
label_0x589514:
    a0 = a0 + 1;                                                // 0x00589514: addiu $a0, $a0, 1
label_0x589518:
    a1 = *(uint8_t*)(a0);                                       // 0x00589518: lbu $a1, 0($a0)
    v0 = ((unsigned)0 < (unsigned)a1) ? 1 : 0;                  // 0x0058951c: sltu $v0, $zero, $a1
    v0 = v0 ^ 1;                                                // 0x00589520: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x589540;                           // 0x00589524: bnez $v0, 0x589540
    v0 = a1 & 0xff;                                             // 0x00589528: andi $v0, $a1, 0xff
    v0 = v1 + v0;                                               // 0x0058952c: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x00589530: lbu $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x00589534: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x589514;                           // 0x00589538: bnez $v0, 0x589514
    /* nop */                                                   // 0x0058953c: nop 
label_0x589540:
    v0 = a0;                                                    // 0x00589540: move $v0, $a0
label_0x589544:
    return;                                                     // 0x00589544: jr $ra
}