void func_005897c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x3f00 << 16;                                          // 0x005897c0: lui $v0, 0x3f00
    v1 = a0 & 0xffff;                                           // 0x005897c4: andi $v1, $a0, 0xffff
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005897c8: mtc1 $v0, $f0
    v0 = (v1 < 0x2710) ? 1 : 0;                                 // 0x005897cc: slti $v0, $v1, 0x2710
    if (v0 != 0) goto label_0x5897fc;                           // 0x005897d0: bnez $v0, 0x5897fc
    v0 = (int64_t)a0 << 0x30;                                   // 0x005897d4: dsll32 $v0, $a0, 0x10
    v0 = 0x64;                                                  // 0x005897d8: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005897dc: div $zero, $v1, $v0
    /* nop */                                                   // 0x005897e0: nop 
    /* nop */                                                   // 0x005897e4: nop 
    v0 = hi;                                                    // 0x005897e8: mfhi $v0
    v0 = v0 + 0x1f4;                                            // 0x005897ec: addiu $v0, $v0, 0x1f4
    v0 = (int64_t)v0 << 0x30;                                   // 0x005897f0: dsll32 $v0, $v0, 0x10
    goto label_0x589800;                                        // 0x005897f4: b 0x589800
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005897f8: dsra32 $v0, $v0, 0x10
label_0x5897fc:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005897fc: dsra32 $v0, $v0, 0x10
label_0x589800:
    a0 = (int64_t)v0 << 0x30;                                   // 0x00589800: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00589804: dsra32 $a0, $a0, 0x10
    if (a0 < 0) goto label_0x589880;                            // 0x00589808: bltz $a0, 0x589880
    at = (a0 < 0x258) ? 1 : 0;                                  // 0x0058980c: slti $at, $a0, 0x258
    if (at == 0) goto label_0x589880;                           // 0x00589810: beqz $at, 0x589880
    v1 = 0x76 << 16;                                            // 0x00589814: lui $v1, 0x76
    v0 = 0x76 << 16;                                            // 0x00589818: lui $v0, 0x76
    v1 = 0x0075cc90;  // v1 + -0x3370                           // 0x0058981c: addiu $v1, $v1, -0x3370
    v0 = 0x0075c880;  // v0 + -0x3780                           // 0x00589820: addiu $v0, $v0, -0x3780
    v1 = v1 + a0;                                               // 0x00589824: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00589828: lbu $v1, 0($v1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058982c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00589830: dsra32 $v1, $v1, 0x10
    v1 = v1 << 3;                                               // 0x00589834: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00589838: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0058983c: lhu $v0, 0($v0)
    if (v0 < 0) goto label_0x589854;                            // 0x00589840: bltz $v0, 0x589854
    /* nop */                                                   // 0x00589844: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00589848: mtc1 $v0, $f0
    goto label_0x589870;                                        // 0x0058984c: b 0x589870
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00589850: cvt.s.w $f1, $f0
label_0x589854:
    v1 = (unsigned)v0 >> 1;                                     // 0x00589854: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00589858: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0058985c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00589860: mtc1 $v1, $f0
    /* nop */                                                   // 0x00589864: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00589868: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0058986c: add.s $f1, $f1, $f1
label_0x589870:
    v0 = 0x42c8 << 16;                                          // 0x00589870: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00589874: mtc1 $v0, $f0
    /* nop */                                                   // 0x00589878: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0058987c: div.s $f0, $f1, $f0
label_0x589880:
    return;                                                     // 0x00589880: jr $ra
}