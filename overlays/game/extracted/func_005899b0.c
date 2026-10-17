void func_005899b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xffff;                                           // 0x005899b0: andi $v1, $a0, 0xffff
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005899b4: mtc1 $zero, $f0
    v0 = (v1 < 0x2710) ? 1 : 0;                                 // 0x005899b8: slti $v0, $v1, 0x2710
    if (v0 != 0) goto label_0x5899e8;                           // 0x005899bc: bnez $v0, 0x5899e8
    v0 = (int64_t)a0 << 0x30;                                   // 0x005899c0: dsll32 $v0, $a0, 0x10
    v0 = 0x64;                                                  // 0x005899c4: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005899c8: div $zero, $v1, $v0
    /* nop */                                                   // 0x005899cc: nop 
    /* nop */                                                   // 0x005899d0: nop 
    v0 = hi;                                                    // 0x005899d4: mfhi $v0
    v0 = v0 + 0x1f4;                                            // 0x005899d8: addiu $v0, $v0, 0x1f4
    v0 = (int64_t)v0 << 0x30;                                   // 0x005899dc: dsll32 $v0, $v0, 0x10
    goto label_0x5899ec;                                        // 0x005899e0: b 0x5899ec
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005899e4: dsra32 $v0, $v0, 0x10
label_0x5899e8:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005899e8: dsra32 $v0, $v0, 0x10
label_0x5899ec:
    a0 = (int64_t)v0 << 0x30;                                   // 0x005899ec: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005899f0: dsra32 $a0, $a0, 0x10
    if (a0 < 0) goto label_0x589a44;                            // 0x005899f4: bltz $a0, 0x589a44
    at = (a0 < 0x258) ? 1 : 0;                                  // 0x005899f8: slti $at, $a0, 0x258
    if (at == 0) goto label_0x589a44;                           // 0x005899fc: beqz $at, 0x589a44
    v0 = 0x76 << 16;                                            // 0x00589a00: lui $v0, 0x76
    v1 = 0x76 << 16;                                            // 0x00589a04: lui $v1, 0x76
    v0 = 0x0075cc90;  // v0 + -0x3370                           // 0x00589a08: addiu $v0, $v0, -0x3370
    v1 = 0x0075c886;  // v1 + -0x377a                           // 0x00589a0c: addiu $v1, $v1, -0x377a
    a0 = v0 + a0;                                               // 0x00589a10: addu $a0, $v0, $a0
    a0 = *(uint8_t*)(a0);                                       // 0x00589a14: lbu $a0, 0($a0)
    v0 = 0x42c8 << 16;                                          // 0x00589a18: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00589a1c: mtc1 $v0, $f0
    v0 = (int64_t)a0 << 0x30;                                   // 0x00589a20: dsll32 $v0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00589a24: dsra32 $v0, $v0, 0x10
    v0 = v0 << 3;                                               // 0x00589a28: sll $v0, $v0, 3
    v0 = v1 + v0;                                               // 0x00589a2c: addu $v0, $v1, $v0
    v0 = *(int16_t*)(v0);                                       // 0x00589a30: lh $v0, 0($v0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00589a34: mtc1 $v0, $f1
    /* nop */                                                   // 0x00589a38: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00589a3c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00589a40: div.s $f0, $f1, $f0
label_0x589a44:
    return;                                                     // 0x00589a44: jr $ra
}