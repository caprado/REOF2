void func_0063bcd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0063bcd0: lbu $v1, 0xbb0($a0)
    v0 = 0x73 << 16;                                            // 0x0063bcd4: lui $v0, 0x73
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x0063bcd8: addiu $v0, $v0, -0x7b00
    v1 = v1 << 2;                                               // 0x0063bcdc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063bce0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0063bce4: lw $v0, 0($v0)
    if (v0 < 0) goto label_0x63bcfc;                            // 0x0063bce8: bltz $v0, 0x63bcfc
    v1 = (unsigned)v0 >> 1;                                     // 0x0063bcec: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063bcf0: mtc1 $v0, $f0
    goto label_0x63bd14;                                        // 0x0063bcf4: b 0x63bd14
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063bcf8: cvt.s.w $f1, $f0
label_0x63bcfc:
    v0 = v0 & 1;                                                // 0x0063bcfc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063bd00: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063bd04: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063bd08: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063bd0c: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0063bd10: add.s $f1, $f1, $f1
label_0x63bd14:
    v0 = *(int32_t*)((a0) + 0xbc4);                             // 0x0063bd14: lw $v0, 0xbc4($a0)
    if (v0 < 0) goto label_0x63bd2c;                            // 0x0063bd18: bltz $v0, 0x63bd2c
    v1 = (unsigned)v0 >> 1;                                     // 0x0063bd1c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063bd20: mtc1 $v0, $f0
    goto label_0x63bd44;                                        // 0x0063bd24: b 0x63bd44
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063bd28: cvt.s.w $f0, $f0
label_0x63bd2c:
    v0 = v0 & 1;                                                // 0x0063bd2c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063bd30: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063bd34: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063bd38: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063bd3c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0063bd40: add.s $f0, $f0, $f0
label_0x63bd44:
    /* nop */                                                   // 0x0063bd44: nop 
    /* nop */                                                   // 0x0063bd48: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0063bd4c: div.s $f1, $f0, $f1
    v0 = 0x42c8 << 16;                                          // 0x0063bd50: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063bd54: mtc1 $v0, $f0
    return;                                                     // 0x0063bd58: jr $ra
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0063bd5c: mul.s $f0, $f0, $f1
}