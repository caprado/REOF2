void func_005cc110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int16_t*)((a1) + 0x540);                             // 0x005cc110: lh $a2, 0x540($a1)
    v0 = 0x42c8 << 16;                                          // 0x005cc114: lui $v0, 0x42c8
    v1 = *(int16_t*)((a1) + 0x542);                             // 0x005cc118: lh $v1, 0x542($a1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005cc11c: mtc1 $v0, $f1
    v0 = 0x4f00 << 16;                                          // 0x005cc120: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005cc124: mtc1 $v0, $f0
    FPU_F3 = a2;  // move to FPU (bit copy)                     // 0x005cc128: mtc1 $a2, $f3
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005cc12c: mtc1 $v1, $f2
    /* nop */                                                   // 0x005cc130: nop 
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005cc134: cvt.s.w $f3, $f3
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005cc138: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x005cc13c: div.s $f2, $f3, $f2
    /* nop */                                                   // 0x005cc140: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005cc144: mul.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005cc148: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5cc164;                          // 0x005cc14c: bc1t 0x5cc164
    /* nop */                                                   // 0x005cc150: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005cc154: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005cc158: mfc1 $v1, $f1
    goto label_0x5cc180;                                        // 0x005cc15c: b 0x5cc180
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cc160: lbu $v0, 1($a0)
label_0x5cc164:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005cc164: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x005cc168: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005cc16c: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005cc170: mfc1 $v1, $f1
    /* nop */                                                   // 0x005cc174: nop 
    v1 = v1 | v0;                                               // 0x005cc178: or $v1, $v1, $v0
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cc17c: lbu $v0, 1($a0)
label_0x5cc180:
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cc180: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cc218;                           // 0x005cc184: beqz $at, 0x5cc218
    a1 = v1 & 0xffff;                                           // 0x005cc188: andi $a1, $v1, 0xffff
    v1 = 0x75 << 16;                                            // 0x005cc18c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc190: sll $v0, $v0, 2
    v1 = 0x00752140;  // v1 + 0x2140                            // 0x005cc194: addiu $v1, $v1, 0x2140
    v0 = v0 + v1;                                               // 0x005cc198: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc19c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc1a0: jr $v0
    /* nop */                                                   // 0x005cc1a4: nop 
label_0x5cc1a8:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc1a8: lw $v0, 4($a0)
    v1 = a1 & 0xffff;                                           // 0x005cc1ac: andi $v1, $a1, 0xffff
    v0 = v1 ^ v0;                                               // 0x005cc1b0: xor $v0, $v1, $v0
    goto label_0x5cc21c;                                        // 0x005cc1b4: b 0x5cc21c
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cc1b8: sltiu $v0, $v0, 1
label_0x5cc1bc:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc1bc: lw $v0, 4($a0)
    v1 = a1 & 0xffff;                                           // 0x005cc1c0: andi $v1, $a1, 0xffff
    v0 = v1 ^ v0;                                               // 0x005cc1c4: xor $v0, $v1, $v0
    goto label_0x5cc21c;                                        // 0x005cc1c8: b 0x5cc21c
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc1cc: sltu $v0, $zero, $v0
label_0x5cc1d0:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc1d0: lw $v0, 4($a0)
    v1 = a1 & 0xffff;                                           // 0x005cc1d4: andi $v1, $a1, 0xffff
    goto label_0x5cc21c;                                        // 0x005cc1d8: b 0x5cc21c
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cc1dc: slt $v0, $v1, $v0
label_0x5cc1e0:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc1e0: lw $v0, 4($a0)
    v1 = a1 & 0xffff;                                           // 0x005cc1e4: andi $v1, $a1, 0xffff
    goto label_0x5cc21c;                                        // 0x005cc1e8: b 0x5cc21c
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cc1ec: slt $v0, $v0, $v1
label_0x5cc1f0:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc1f0: lw $v0, 4($a0)
    v1 = a1 & 0xffff;                                           // 0x005cc1f4: andi $v1, $a1, 0xffff
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cc1f8: slt $v0, $v0, $v1
    goto label_0x5cc21c;                                        // 0x005cc1fc: b 0x5cc21c
    v0 = v0 ^ 1;                                                // 0x005cc200: xori $v0, $v0, 1
label_0x5cc204:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc204: lw $v0, 4($a0)
    v1 = a1 & 0xffff;                                           // 0x005cc208: andi $v1, $a1, 0xffff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cc20c: slt $v0, $v1, $v0
    goto label_0x5cc21c;                                        // 0x005cc210: b 0x5cc21c
    v0 = v0 ^ 1;                                                // 0x005cc214: xori $v0, $v0, 1
label_0x5cc218:
    v0 = 0;                                                     // 0x005cc218: move $v0, $zero
label_0x5cc21c:
    return;                                                     // 0x005cc21c: jr $ra
}