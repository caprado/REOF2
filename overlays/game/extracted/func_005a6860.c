void func_005a6860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x549);                             // 0x005a6860: lbu $v1, 0x549($a0)
    if (v1 != 0) goto label_0x5a6af0;                           // 0x005a6864: bnez $v1, 0x5a6af0
    at = 0x49 << 16;                                            // 0x005a6868: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x005a686c: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x5a6af0;                           // 0x005a6870: bnez $v1, 0x5a6af0
    /* nop */                                                   // 0x005a6874: nop 
    v1 = *(uint16_t*)((a0) + 0x232);                            // 0x005a6878: lhu $v1, 0x232($a0)
    if (v1 != 0) goto label_0x5a6af0;                           // 0x005a687c: bnez $v1, 0x5a6af0
    /* nop */                                                   // 0x005a6880: nop 
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x005a6884: lh $v1, 0x540($a0)
    if (v1 <= 0) goto label_0x5a6af0;                           // 0x005a6888: blez $v1, 0x5a6af0
    /* nop */                                                   // 0x005a688c: nop 
    v1 = *(uint8_t*)((a0) + 0xbb1);                             // 0x005a6890: lbu $v1, 0xbb1($a0)
    if (v1 == 0) goto label_0x5a68a8;                           // 0x005a6894: beqz $v1, 0x5a68a8
    v1 = 0x72 << 16;                                            // 0x005a6898: lui $v1, 0x72
    v1 = 0x72 << 16;                                            // 0x005a689c: lui $v1, 0x72
    goto label_0x5a68ac;                                        // 0x005a68a0: b 0x5a68ac
    v1 = 0x007194a0;  // v1 + -0x6b60                           // 0x005a68a4: addiu $v1, $v1, -0x6b60
label_0x5a68a8:
    v1 = 0x00719470;  // v1 + -0x6b90                           // 0x005a68a8: addiu $v1, $v1, -0x6b90
label_0x5a68ac:
    a3 = *(int32_t*)((a0) + 0x34);                              // 0x005a68ac: lw $a3, 0x34($a0)
    a2 = *(uint8_t*)((a0) + 0xc62);                             // 0x005a68b0: lbu $a2, 0xc62($a0)
    a1 = *(uint16_t*)((a0) + 0xc60);                            // 0x005a68b4: lhu $a1, 0xc60($a0)
    t0 = a3 + 0x820;                                            // 0x005a68b8: addiu $t0, $a3, 0x820
    a3 = a2 << 3;                                               // 0x005a68bc: sll $a3, $a2, 3
    a2 = a3 + v1;                                               // 0x005a68c0: addu $a2, $a3, $v1
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x005a68c4: lwc1 $f1, 8($a2)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x005a68c8: lwc1 $f0, 0($a2)
    FPU_F3 = *(float*)((a2) + 4);  // Load float                // 0x005a68cc: lwc1 $f3, 4($a2)
    if (a1 < 0) goto label_0x5a68e4;                            // 0x005a68d0: bltz $a1, 0x5a68e4
    FPU_F2 = FPU_F1 - FPU_F0;                                   // 0x005a68d4: sub.s $f2, $f1, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a68d8: mtc1 $a1, $f0
    goto label_0x5a6900;                                        // 0x005a68dc: b 0x5a6900
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a68e0: cvt.s.w $f0, $f0
label_0x5a68e4:
    a2 = (unsigned)a1 >> 1;                                     // 0x005a68e4: srl $a2, $a1, 1
    a1 = a1 & 1;                                                // 0x005a68e8: andi $a1, $a1, 1
    a2 = a2 | a1;                                               // 0x005a68ec: or $a2, $a2, $a1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005a68f0: mtc1 $a2, $f0
    /* nop */                                                   // 0x005a68f4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a68f8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005a68fc: add.s $f0, $f0, $f0
label_0x5a6900:
    FPU_F1 = FPU_F0 - FPU_F3;                                   // 0x005a6900: sub.s $f1, $f0, $f3
    a1 = a3 + v1;                                               // 0x005a6904: addu $a1, $a3, $v1
    at = 0x31 << 16;                                            // 0x005a6908: lui $at, 0x31
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x005a690c: lwc1 $f0, 0xc($a1)
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005a6910: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x005a6914: sub.s $f0, $f0, $f3
    a1 = *(int32_t*)((t0) + 0x60);                              // 0x005a6918: lw $a1, 0x60($t0)
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005a691c: div.s $f0, $f1, $f0
    *(float*)((a1) + 0x74) = FPU_F0;  // Store float            // 0x005a6920: swc1 $f0, 0x74($a1)
    a2 = *(uint8_t*)((a0) + 0xc62);                             // 0x005a6924: lbu $a2, 0xc62($a0)
    a1 = *(int32_t*)((t0) + 0x60);                              // 0x005a6928: lw $a1, 0x60($t0)
    a2 = a2 << 3;                                               // 0x005a692c: sll $a2, $a2, 3
    a2 = v1 + a2;                                               // 0x005a6930: addu $a2, $v1, $a2
    FPU_F0 = *(float*)((a1) + 0x74);  // Load float             // 0x005a6934: lwc1 $f0, 0x74($a1)
    FPU_F1 = *(float*)(a2);  // Load float                      // 0x005a6938: lwc1 $f1, 0($a2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005a693c: add.s $f0, $f0, $f1
    *(float*)((a1) + 0x74) = FPU_F0;  // Store float            // 0x005a6940: swc1 $f0, 0x74($a1)
    a2 = *(int32_t*)((t0) + 0x60);                              // 0x005a6944: lw $a2, 0x60($t0)
    a1 = *(int32_t*)((t0) + 0x68);                              // 0x005a6948: lw $a1, 0x68($t0)
    FPU_F0 = *(float*)((a2) + 0x74);  // Load float             // 0x005a694c: lwc1 $f0, 0x74($a2)
    *(float*)((a1) + 0x74) = FPU_F0;  // Store float            // 0x005a6950: swc1 $f0, 0x74($a1)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x005a6954: lbu $a1, 0x37ac($at)
    if (a1 == 0) goto label_0x5a6970;                           // 0x005a6958: beqz $a1, 0x5a6970
    a1 = 0x3f80 << 16;                                          // 0x005a695c: lui $a1, 0x3f80
    a1 = 0x4000 << 16;                                          // 0x005a6960: lui $a1, 0x4000
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a6964: mtc1 $a1, $f0
    goto label_0x5a6978;                                        // 0x005a6968: b 0x5a6978
    a1 = *(uint16_t*)((a0) + 0xc60);                            // 0x005a696c: lhu $a1, 0xc60($a0)
label_0x5a6970:
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a6970: mtc1 $a1, $f0
    a1 = *(uint16_t*)((a0) + 0xc60);                            // 0x005a6974: lhu $a1, 0xc60($a0)
label_0x5a6978:
    if (a1 < 0) goto label_0x5a698c;                            // 0x005a6978: bltz $a1, 0x5a698c
    FPU_F12 = FPU_F12 * FPU_F0;                                 // 0x005a697c: mul.s $f12, $f12, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a6980: mtc1 $a1, $f0
    goto label_0x5a69a8;                                        // 0x005a6984: b 0x5a69a8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6988: cvt.s.w $f0, $f0
label_0x5a698c:
    a2 = (unsigned)a1 >> 1;                                     // 0x005a698c: srl $a2, $a1, 1
    a1 = a1 & 1;                                                // 0x005a6990: andi $a1, $a1, 1
    a2 = a2 | a1;                                               // 0x005a6994: or $a2, $a2, $a1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005a6998: mtc1 $a2, $f0
    /* nop */                                                   // 0x005a699c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a69a0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005a69a4: add.s $f0, $f0, $f0
label_0x5a69a8:
    FPU_F1 = FPU_F0 + FPU_F12;                                  // 0x005a69a8: add.s $f1, $f0, $f12
    a1 = 0x4f00 << 16;                                          // 0x005a69ac: lui $a1, 0x4f00
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a69b0: mtc1 $a1, $f0
    /* nop */                                                   // 0x005a69b4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005a69b8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5a69d4;                          // 0x005a69bc: bc1t 0x5a69d4
    /* nop */                                                   // 0x005a69c0: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005a69c4: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x005a69c8: mfc1 $a2, $f1
    goto label_0x5a69f0;                                        // 0x005a69cc: b 0x5a69f0
    *(uint16_t*)((a0) + 0xc60) = a2;                            // 0x005a69d0: sh $a2, 0xc60($a0)
label_0x5a69d4:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005a69d4: sub.s $f1, $f1, $f0
    a1 = 0x8000 << 16;                                          // 0x005a69d8: lui $a1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005a69dc: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x005a69e0: mfc1 $a2, $f1
    /* nop */                                                   // 0x005a69e4: nop 
    a2 = a2 | a1;                                               // 0x005a69e8: or $a2, $a2, $a1
    *(uint16_t*)((a0) + 0xc60) = a2;                            // 0x005a69ec: sh $a2, 0xc60($a0)
label_0x5a69f0:
    a2 = *(uint8_t*)((a0) + 0xc62);                             // 0x005a69f0: lbu $a2, 0xc62($a0)
    a1 = *(uint16_t*)((a0) + 0xc60);                            // 0x005a69f4: lhu $a1, 0xc60($a0)
    a2 = a2 << 3;                                               // 0x005a69f8: sll $a2, $a2, 3
    a2 = a2 + v1;                                               // 0x005a69fc: addu $a2, $a2, $v1
    if (a1 < 0) goto label_0x5a6a14;                            // 0x005a6a00: bltz $a1, 0x5a6a14
    FPU_F1 = *(float*)((a2) + 0xc);  // Load float              // 0x005a6a04: lwc1 $f1, 0xc($a2)
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a6a08: mtc1 $a1, $f0
    goto label_0x5a6a30;                                        // 0x005a6a0c: b 0x5a6a30
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6a10: cvt.s.w $f0, $f0
label_0x5a6a14:
    a2 = (unsigned)a1 >> 1;                                     // 0x005a6a14: srl $a2, $a1, 1
    a1 = a1 & 1;                                                // 0x005a6a18: andi $a1, $a1, 1
    a2 = a2 | a1;                                               // 0x005a6a1c: or $a2, $a2, $a1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005a6a20: mtc1 $a2, $f0
    /* nop */                                                   // 0x005a6a24: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6a28: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005a6a2c: add.s $f0, $f0, $f0
label_0x5a6a30:
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a6a30: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5a6af0;                          // 0x005a6a34: bc1t 0x5a6af0
    /* nop */                                                   // 0x005a6a38: nop 
    a2 = *(uint8_t*)((a0) + 0xc62);                             // 0x005a6a3c: lbu $a2, 0xc62($a0)
    a1 = 0xbf80 << 16;                                          // 0x005a6a40: lui $a1, 0xbf80
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a6a44: mtc1 $a1, $f0
    a1 = a2 + 1;                                                // 0x005a6a48: addiu $a1, $a2, 1
    *(uint8_t*)((a0) + 0xc62) = a1;                             // 0x005a6a4c: sb $a1, 0xc62($a0)
    a1 = *(uint8_t*)((a0) + 0xc62);                             // 0x005a6a50: lbu $a1, 0xc62($a0)
    a3 = a1 << 3;                                               // 0x005a6a54: sll $a3, $a1, 3
    a1 = a3 + v1;                                               // 0x005a6a58: addu $a1, $a3, $v1
    FPU_F1 = *(float*)((a1) + 0xc);  // Load float              // 0x005a6a5c: lwc1 $f1, 0xc($a1)
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005a6a60: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5a6af0;                         // 0x005a6a64: bc1f 0x5a6af0
    /* nop */                                                   // 0x005a6a68: nop 
    a1 = *(uint16_t*)((a0) + 0xc60);                            // 0x005a6a6c: lhu $a1, 0xc60($a0)
    if (a1 < 0) goto label_0x5a6a84;                            // 0x005a6a70: bltz $a1, 0x5a6a84
    a2 = (unsigned)a1 >> 1;                                     // 0x005a6a74: srl $a2, $a1, 1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a6a78: mtc1 $a1, $f0
    goto label_0x5a6a9c;                                        // 0x005a6a7c: b 0x5a6a9c
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6a80: cvt.s.w $f2, $f0
label_0x5a6a84:
    a1 = a1 & 1;                                                // 0x005a6a84: andi $a1, $a1, 1
    a2 = a2 | a1;                                               // 0x005a6a88: or $a2, $a2, $a1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005a6a8c: mtc1 $a2, $f0
    /* nop */                                                   // 0x005a6a90: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a6a94: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x005a6a98: add.s $f2, $f2, $f2
label_0x5a6a9c:
    a1 = a3 + v1;                                               // 0x005a6a9c: addu $a1, $a3, $v1
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x005a6aa0: lwc1 $f1, 4($a1)
    v1 = 0x4f00 << 16;                                          // 0x005a6aa4: lui $v1, 0x4f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a6aa8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a6aac: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005a6ab0: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005a6ab4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5a6ad0;                          // 0x005a6ab8: bc1t 0x5a6ad0
    /* nop */                                                   // 0x005a6abc: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005a6ac0: cvt.w.s $f1, $f1
    a1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005a6ac4: mfc1 $a1, $f1
    goto label_0x5a6aec;                                        // 0x005a6ac8: b 0x5a6aec
    *(uint16_t*)((a0) + 0xc60) = a1;                            // 0x005a6acc: sh $a1, 0xc60($a0)
label_0x5a6ad0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005a6ad0: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x005a6ad4: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005a6ad8: cvt.w.s $f1, $f1
    a1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005a6adc: mfc1 $a1, $f1
    /* nop */                                                   // 0x005a6ae0: nop 
    a1 = a1 | v1;                                               // 0x005a6ae4: or $a1, $a1, $v1
    *(uint16_t*)((a0) + 0xc60) = a1;                            // 0x005a6ae8: sh $a1, 0xc60($a0)
label_0x5a6aec:
    *(uint8_t*)((a0) + 0xc62) = 0;                              // 0x005a6aec: sb $zero, 0xc62($a0)
label_0x5a6af0:
    return;                                                     // 0x005a6af0: jr $ra
}