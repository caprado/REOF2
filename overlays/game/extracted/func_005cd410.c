void func_005cd410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int16_t*)((a0) + 0x540);                             // 0x005cd410: lh $a1, 0x540($a0)
    v0 = 0x42c8 << 16;                                          // 0x005cd414: lui $v0, 0x42c8
    v1 = *(int16_t*)((a0) + 0x542);                             // 0x005cd418: lh $v1, 0x542($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005cd41c: mtc1 $v0, $f0
    v0 = *(uint16_t*)((a0) + 0xd18);                            // 0x005cd420: lhu $v0, 0xd18($a0)
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x005cd424: mtc1 $a1, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005cd428: mtc1 $v1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005cd42c: cvt.s.w $f2, $f2
    at = (v0 < 0xc8) ? 1 : 0;                                   // 0x005cd430: slti $at, $v0, 0xc8
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005cd434: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005cd438: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005cd43c: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005cd440: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005cd444: mfc1 $v1, $f0
    if (at == 0) goto label_0x5cd458;                           // 0x005cd448: beqz $at, 0x5cd458
    at = (v0 < 0x320) ? 1 : 0;                                  // 0x005cd44c: slti $at, $v0, 0x320
    goto label_0x5cd464;                                        // 0x005cd450: b 0x5cd464
    v0 = 0x200;                                                 // 0x005cd454: addiu $v0, $zero, 0x200
label_0x5cd458:
    if (at == 0) goto label_0x5cd464;                           // 0x005cd458: beqz $at, 0x5cd464
    v0 = 0x202;                                                 // 0x005cd45c: addiu $v0, $zero, 0x202
    v0 = 0x201;                                                 // 0x005cd460: addiu $v0, $zero, 0x201
label_0x5cd464:
    at = (v1 < 2) ? 1 : 0;                                      // 0x005cd464: slti $at, $v1, 2
    if (at == 0) goto label_0x5cd478;                           // 0x005cd468: beqz $at, 0x5cd478
    at = (v1 < 0x14) ? 1 : 0;                                   // 0x005cd46c: slti $at, $v1, 0x14
    goto label_0x5cd4a4;                                        // 0x005cd470: b 0x5cd4a4
    a0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005cd474: lw $a0, 0xbb8($a0)
label_0x5cd478:
    if (at == 0) goto label_0x5cd488;                           // 0x005cd478: beqz $at, 0x5cd488
    /* nop */                                                   // 0x005cd47c: nop 
    goto label_0x5cd4a0;                                        // 0x005cd480: b 0x5cd4a0
    v0 = v0 + 3;                                                // 0x005cd484: addiu $v0, $v0, 3
label_0x5cd488:
    at = (v1 < 0x32) ? 1 : 0;                                   // 0x005cd488: slti $at, $v1, 0x32
    if (at == 0) goto label_0x5cd49c;                           // 0x005cd48c: beqz $at, 0x5cd49c
    /* nop */                                                   // 0x005cd490: nop 
    goto label_0x5cd4a0;                                        // 0x005cd494: b 0x5cd4a0
    v0 = v0 + 6;                                                // 0x005cd498: addiu $v0, $v0, 6
label_0x5cd49c:
    v0 = v0 + 9;                                                // 0x005cd49c: addiu $v0, $v0, 9
label_0x5cd4a0:
    a0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005cd4a0: lw $a0, 0xbb8($a0)
label_0x5cd4a4:
    v1 = a0 & 1;                                                // 0x005cd4a4: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5cd4b8;                           // 0x005cd4a8: beqz $v1, 0x5cd4b8
    v1 = a0 & 2;                                                // 0x005cd4ac: andi $v1, $a0, 2
    goto label_0x5cd4c4;                                        // 0x005cd4b0: b 0x5cd4c4
    v0 = v0 | 0x10;                                             // 0x005cd4b4: ori $v0, $v0, 0x10
label_0x5cd4b8:
    if (v1 == 0) goto label_0x5cd4c4;                           // 0x005cd4b8: beqz $v1, 0x5cd4c4
    /* nop */                                                   // 0x005cd4bc: nop 
    v0 = v0 | 0x20;                                             // 0x005cd4c0: ori $v0, $v0, 0x20
label_0x5cd4c4:
    return;                                                     // 0x005cd4c4: jr $ra
}