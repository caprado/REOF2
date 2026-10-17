void func_0063be40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0063be40: lbu $v1, 0xbb0($a0)
    v0 = 0x73 << 16;                                            // 0x0063be44: lui $v0, 0x73
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x0063be48: addiu $v0, $v0, -0x7b00
    v1 = v1 << 2;                                               // 0x0063be4c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063be50: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0063be54: lw $v0, 0($v0)
    if (v0 < 0) goto label_0x63be6c;                            // 0x0063be58: bltz $v0, 0x63be6c
    v1 = (unsigned)v0 >> 1;                                     // 0x0063be5c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063be60: mtc1 $v0, $f0
    goto label_0x63be84;                                        // 0x0063be64: b 0x63be84
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063be68: cvt.s.w $f2, $f0
label_0x63be6c:
    v0 = v0 & 1;                                                // 0x0063be6c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063be70: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063be74: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063be78: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063be7c: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0063be80: add.s $f2, $f2, $f2
label_0x63be84:
    v1 = 0x42c8 << 16;                                          // 0x0063be84: lui $v1, 0x42c8
    v0 = 0x4f00 << 16;                                          // 0x0063be88: lui $v0, 0x4f00
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063be8c: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063be90: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063be94: nop 
    FPU_F1 = FPU_F12 / FPU_F1;                                  // 0x0063be98: div.s $f1, $f12, $f1
    /* nop */                                                   // 0x0063be9c: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0063bea0: mul.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063bea4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x63bec0;                          // 0x0063bea8: bc1t 0x63bec0
    /* nop */                                                   // 0x0063beac: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063beb0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063beb4: mfc1 $v1, $f1
    goto label_0x63bedc;                                        // 0x0063beb8: b 0x63bedc
    v0 = v1 + 5;                                                // 0x0063bebc: addiu $v0, $v1, 5
label_0x63bec0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063bec0: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0063bec4: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063bec8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063becc: mfc1 $v1, $f1
    /* nop */                                                   // 0x0063bed0: nop 
    v1 = v1 | v0;                                               // 0x0063bed4: or $v1, $v1, $v0
    v0 = v1 + 5;                                                // 0x0063bed8: addiu $v0, $v1, 5
label_0x63bedc:
    return;                                                     // 0x0063bedc: jr $ra
}