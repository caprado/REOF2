void func_005cd290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int16_t*)((a0) + 0x540);                             // 0x005cd290: lh $a1, 0x540($a0)
    v0 = 0x42c8 << 16;                                          // 0x005cd294: lui $v0, 0x42c8
    v1 = *(int16_t*)((a0) + 0x542);                             // 0x005cd298: lh $v1, 0x542($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005cd29c: mtc1 $v0, $f0
    v0 = *(uint16_t*)((a0) + 0xd18);                            // 0x005cd2a0: lhu $v0, 0xd18($a0)
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x005cd2a4: mtc1 $a1, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005cd2a8: mtc1 $v1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005cd2ac: cvt.s.w $f2, $f2
    at = (v0 < 0x12c) ? 1 : 0;                                  // 0x005cd2b0: slti $at, $v0, 0x12c
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005cd2b4: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005cd2b8: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005cd2bc: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005cd2c0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005cd2c4: mfc1 $v1, $f0
    if (at == 0) goto label_0x5cd2d8;                           // 0x005cd2c8: beqz $at, 0x5cd2d8
    at = (v0 < 0x2bc) ? 1 : 0;                                  // 0x005cd2cc: slti $at, $v0, 0x2bc
    goto label_0x5cd2e4;                                        // 0x005cd2d0: b 0x5cd2e4
    v0 = 0;                                                     // 0x005cd2d4: move $v0, $zero
label_0x5cd2d8:
    if (at == 0) goto label_0x5cd2e4;                           // 0x005cd2d8: beqz $at, 0x5cd2e4
    v0 = 2;                                                     // 0x005cd2dc: addiu $v0, $zero, 2
    v0 = 1;                                                     // 0x005cd2e0: addiu $v0, $zero, 1
label_0x5cd2e4:
    at = (v1 < 2) ? 1 : 0;                                      // 0x005cd2e4: slti $at, $v1, 2
    if (at == 0) goto label_0x5cd2f8;                           // 0x005cd2e8: beqz $at, 0x5cd2f8
    at = (v1 < 0x14) ? 1 : 0;                                   // 0x005cd2ec: slti $at, $v1, 0x14
    goto label_0x5cd324;                                        // 0x005cd2f0: b 0x5cd324
    a0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005cd2f4: lw $a0, 0xbb8($a0)
label_0x5cd2f8:
    if (at == 0) goto label_0x5cd308;                           // 0x005cd2f8: beqz $at, 0x5cd308
    /* nop */                                                   // 0x005cd2fc: nop 
    goto label_0x5cd320;                                        // 0x005cd300: b 0x5cd320
    v0 = v0 + 3;                                                // 0x005cd304: addiu $v0, $v0, 3
label_0x5cd308:
    at = (v1 < 0x32) ? 1 : 0;                                   // 0x005cd308: slti $at, $v1, 0x32
    if (at == 0) goto label_0x5cd31c;                           // 0x005cd30c: beqz $at, 0x5cd31c
    /* nop */                                                   // 0x005cd310: nop 
    goto label_0x5cd320;                                        // 0x005cd314: b 0x5cd320
    v0 = v0 + 6;                                                // 0x005cd318: addiu $v0, $v0, 6
label_0x5cd31c:
    v0 = v0 + 9;                                                // 0x005cd31c: addiu $v0, $v0, 9
label_0x5cd320:
    a0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005cd320: lw $a0, 0xbb8($a0)
label_0x5cd324:
    v1 = a0 & 1;                                                // 0x005cd324: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5cd338;                           // 0x005cd328: beqz $v1, 0x5cd338
    v1 = a0 & 2;                                                // 0x005cd32c: andi $v1, $a0, 2
    goto label_0x5cd344;                                        // 0x005cd330: b 0x5cd344
    v0 = v0 | 0x10;                                             // 0x005cd334: ori $v0, $v0, 0x10
label_0x5cd338:
    if (v1 == 0) goto label_0x5cd344;                           // 0x005cd338: beqz $v1, 0x5cd344
    /* nop */                                                   // 0x005cd33c: nop 
    v0 = v0 | 0x20;                                             // 0x005cd340: ori $v0, $v0, 0x20
label_0x5cd344:
    return;                                                     // 0x005cd344: jr $ra
}