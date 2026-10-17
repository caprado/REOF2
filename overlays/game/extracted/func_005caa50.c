void func_005caa50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 4;                                               // 0x005caa50: sll $v0, $a0, 4
    v1 = 0x48 << 16;                                            // 0x005caa54: lui $v1, 0x48
    v0 = v0 + a0;                                               // 0x005caa58: addu $v0, $v0, $a0
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005caa5c: addiu $v1, $v1, -0x42d0
    a0 = v0 << 8;                                               // 0x005caa60: sll $a0, $v0, 8
    a0 = v1 + a0;                                               // 0x005caa64: addu $a0, $v1, $a0
    v0 = 0x73 << 16;                                            // 0x005caa68: lui $v0, 0x73
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005caa6c: lbu $v1, 0xbb0($a0)
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x005caa70: addiu $v0, $v0, -0x7b00
    v1 = v1 << 2;                                               // 0x005caa74: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005caa78: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005caa7c: lw $v0, 0($v0)
    if (v0 < 0) goto label_0x5caa94;                            // 0x005caa80: bltz $v0, 0x5caa94
    v1 = (unsigned)v0 >> 1;                                     // 0x005caa84: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005caa88: mtc1 $v0, $f0
    goto label_0x5caaac;                                        // 0x005caa8c: b 0x5caaac
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005caa90: cvt.s.w $f1, $f0
label_0x5caa94:
    v0 = v0 & 1;                                                // 0x005caa94: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005caa98: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005caa9c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005caaa0: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005caaa4: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x005caaa8: add.s $f1, $f1, $f1
label_0x5caaac:
    v0 = *(int32_t*)((a0) + 0xbc4);                             // 0x005caaac: lw $v0, 0xbc4($a0)
    if (v0 < 0) goto label_0x5caac4;                            // 0x005caab0: bltz $v0, 0x5caac4
    v1 = (unsigned)v0 >> 1;                                     // 0x005caab4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005caab8: mtc1 $v0, $f0
    goto label_0x5caadc;                                        // 0x005caabc: b 0x5caadc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005caac0: cvt.s.w $f0, $f0
label_0x5caac4:
    v0 = v0 & 1;                                                // 0x005caac4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005caac8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005caacc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005caad0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005caad4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005caad8: add.s $f0, $f0, $f0
label_0x5caadc:
    /* nop */                                                   // 0x005caadc: nop 
    /* nop */                                                   // 0x005caae0: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x005caae4: div.s $f1, $f0, $f1
    v0 = 0x42c8 << 16;                                          // 0x005caae8: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005caaec: mtc1 $v0, $f0
    /* nop */                                                   // 0x005caaf0: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005caaf4: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005caaf8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005caafc: mfc1 $v1, $f0
    /* nop */                                                   // 0x005cab00: nop 
    v0 = (v1 < 0x5a) ? 1 : 0;                                   // 0x005cab04: slti $v0, $v1, 0x5a
    if (v0 != 0) goto label_0x5cab18;                           // 0x005cab08: bnez $v0, 0x5cab18
    v0 = (v1 < 0x50) ? 1 : 0;                                   // 0x005cab0c: slti $v0, $v1, 0x50
    goto label_0x5cab30;                                        // 0x005cab10: b 0x5cab30
    v0 = 3;                                                     // 0x005cab14: addiu $v0, $zero, 3
label_0x5cab18:
    if (v0 != 0) goto label_0x5cab28;                           // 0x005cab18: bnez $v0, 0x5cab28
    /* nop */                                                   // 0x005cab1c: nop 
    goto label_0x5cab30;                                        // 0x005cab20: b 0x5cab30
    v0 = 2;                                                     // 0x005cab24: addiu $v0, $zero, 2
label_0x5cab28:
    v0 = (v1 < 0x32) ? 1 : 0;                                   // 0x005cab28: slti $v0, $v1, 0x32
    v0 = v0 ^ 1;                                                // 0x005cab2c: xori $v0, $v0, 1
label_0x5cab30:
    return;                                                     // 0x005cab30: jr $ra
}