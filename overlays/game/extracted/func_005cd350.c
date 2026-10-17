void func_005cd350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int16_t*)((a0) + 0x540);                             // 0x005cd350: lh $a1, 0x540($a0)
    v0 = 0x42c8 << 16;                                          // 0x005cd354: lui $v0, 0x42c8
    v1 = *(int16_t*)((a0) + 0x542);                             // 0x005cd358: lh $v1, 0x542($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005cd35c: mtc1 $v0, $f0
    v0 = *(uint16_t*)((a0) + 0xd18);                            // 0x005cd360: lhu $v0, 0xd18($a0)
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x005cd364: mtc1 $a1, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005cd368: mtc1 $v1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005cd36c: cvt.s.w $f2, $f2
    at = (v0 < 0x190) ? 1 : 0;                                  // 0x005cd370: slti $at, $v0, 0x190
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005cd374: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005cd378: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005cd37c: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005cd380: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005cd384: mfc1 $v1, $f0
    if (at == 0) goto label_0x5cd398;                           // 0x005cd388: beqz $at, 0x5cd398
    at = (v0 < 0x258) ? 1 : 0;                                  // 0x005cd38c: slti $at, $v0, 0x258
    goto label_0x5cd3a4;                                        // 0x005cd390: b 0x5cd3a4
    v0 = 0x100;                                                 // 0x005cd394: addiu $v0, $zero, 0x100
label_0x5cd398:
    if (at == 0) goto label_0x5cd3a4;                           // 0x005cd398: beqz $at, 0x5cd3a4
    v0 = 0x102;                                                 // 0x005cd39c: addiu $v0, $zero, 0x102
    v0 = 0x101;                                                 // 0x005cd3a0: addiu $v0, $zero, 0x101
label_0x5cd3a4:
    at = (v1 < 2) ? 1 : 0;                                      // 0x005cd3a4: slti $at, $v1, 2
    if (at == 0) goto label_0x5cd3b8;                           // 0x005cd3a8: beqz $at, 0x5cd3b8
    at = (v1 < 0x14) ? 1 : 0;                                   // 0x005cd3ac: slti $at, $v1, 0x14
    goto label_0x5cd3e4;                                        // 0x005cd3b0: b 0x5cd3e4
    a0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005cd3b4: lw $a0, 0xbb8($a0)
label_0x5cd3b8:
    if (at == 0) goto label_0x5cd3c8;                           // 0x005cd3b8: beqz $at, 0x5cd3c8
    /* nop */                                                   // 0x005cd3bc: nop 
    goto label_0x5cd3e0;                                        // 0x005cd3c0: b 0x5cd3e0
    v0 = v0 + 3;                                                // 0x005cd3c4: addiu $v0, $v0, 3
label_0x5cd3c8:
    at = (v1 < 0x32) ? 1 : 0;                                   // 0x005cd3c8: slti $at, $v1, 0x32
    if (at == 0) goto label_0x5cd3dc;                           // 0x005cd3cc: beqz $at, 0x5cd3dc
    /* nop */                                                   // 0x005cd3d0: nop 
    goto label_0x5cd3e0;                                        // 0x005cd3d4: b 0x5cd3e0
    v0 = v0 + 6;                                                // 0x005cd3d8: addiu $v0, $v0, 6
label_0x5cd3dc:
    v0 = v0 + 9;                                                // 0x005cd3dc: addiu $v0, $v0, 9
label_0x5cd3e0:
    a0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005cd3e0: lw $a0, 0xbb8($a0)
label_0x5cd3e4:
    v1 = a0 & 1;                                                // 0x005cd3e4: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5cd3f8;                           // 0x005cd3e8: beqz $v1, 0x5cd3f8
    v1 = a0 & 2;                                                // 0x005cd3ec: andi $v1, $a0, 2
    goto label_0x5cd404;                                        // 0x005cd3f0: b 0x5cd404
    v0 = v0 | 0x10;                                             // 0x005cd3f4: ori $v0, $v0, 0x10
label_0x5cd3f8:
    if (v1 == 0) goto label_0x5cd404;                           // 0x005cd3f8: beqz $v1, 0x5cd404
    /* nop */                                                   // 0x005cd3fc: nop 
    v0 = v0 | 0x20;                                             // 0x005cd400: ori $v0, $v0, 0x20
label_0x5cd404:
    return;                                                     // 0x005cd404: jr $ra
}