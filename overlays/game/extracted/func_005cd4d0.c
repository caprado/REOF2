void func_005cd4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int16_t*)((a0) + 0x540);                             // 0x005cd4d0: lh $a1, 0x540($a0)
    v0 = 0x42c8 << 16;                                          // 0x005cd4d4: lui $v0, 0x42c8
    v1 = *(int16_t*)((a0) + 0x542);                             // 0x005cd4d8: lh $v1, 0x542($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005cd4dc: mtc1 $v0, $f0
    v0 = *(uint16_t*)((a0) + 0xd18);                            // 0x005cd4e0: lhu $v0, 0xd18($a0)
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x005cd4e4: mtc1 $a1, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005cd4e8: mtc1 $v1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005cd4ec: cvt.s.w $f2, $f2
    at = (v0 < 0x190) ? 1 : 0;                                  // 0x005cd4f0: slti $at, $v0, 0x190
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005cd4f4: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005cd4f8: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005cd4fc: mul.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005cd500: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005cd504: mfc1 $v1, $f0
    if (at == 0) goto label_0x5cd518;                           // 0x005cd508: beqz $at, 0x5cd518
    at = (v0 < 0x320) ? 1 : 0;                                  // 0x005cd50c: slti $at, $v0, 0x320
    goto label_0x5cd524;                                        // 0x005cd510: b 0x5cd524
    v0 = 0x300;                                                 // 0x005cd514: addiu $v0, $zero, 0x300
label_0x5cd518:
    if (at == 0) goto label_0x5cd524;                           // 0x005cd518: beqz $at, 0x5cd524
    v0 = 0x302;                                                 // 0x005cd51c: addiu $v0, $zero, 0x302
    v0 = 0x301;                                                 // 0x005cd520: addiu $v0, $zero, 0x301
label_0x5cd524:
    at = (v1 < 2) ? 1 : 0;                                      // 0x005cd524: slti $at, $v1, 2
    if (at == 0) goto label_0x5cd538;                           // 0x005cd528: beqz $at, 0x5cd538
    at = (v1 < 0x14) ? 1 : 0;                                   // 0x005cd52c: slti $at, $v1, 0x14
    goto label_0x5cd564;                                        // 0x005cd530: b 0x5cd564
    a0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005cd534: lw $a0, 0xbb8($a0)
label_0x5cd538:
    if (at == 0) goto label_0x5cd548;                           // 0x005cd538: beqz $at, 0x5cd548
    /* nop */                                                   // 0x005cd53c: nop 
    goto label_0x5cd560;                                        // 0x005cd540: b 0x5cd560
    v0 = v0 + 3;                                                // 0x005cd544: addiu $v0, $v0, 3
label_0x5cd548:
    at = (v1 < 0x32) ? 1 : 0;                                   // 0x005cd548: slti $at, $v1, 0x32
    if (at == 0) goto label_0x5cd55c;                           // 0x005cd54c: beqz $at, 0x5cd55c
    /* nop */                                                   // 0x005cd550: nop 
    goto label_0x5cd560;                                        // 0x005cd554: b 0x5cd560
    v0 = v0 + 6;                                                // 0x005cd558: addiu $v0, $v0, 6
label_0x5cd55c:
    v0 = v0 + 9;                                                // 0x005cd55c: addiu $v0, $v0, 9
label_0x5cd560:
    a0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005cd560: lw $a0, 0xbb8($a0)
label_0x5cd564:
    v1 = a0 & 1;                                                // 0x005cd564: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5cd578;                           // 0x005cd568: beqz $v1, 0x5cd578
    v1 = a0 & 2;                                                // 0x005cd56c: andi $v1, $a0, 2
    goto label_0x5cd584;                                        // 0x005cd570: b 0x5cd584
    v0 = v0 | 0x10;                                             // 0x005cd574: ori $v0, $v0, 0x10
label_0x5cd578:
    if (v1 == 0) goto label_0x5cd584;                           // 0x005cd578: beqz $v1, 0x5cd584
    /* nop */                                                   // 0x005cd57c: nop 
    v0 = v0 | 0x20;                                             // 0x005cd580: ori $v0, $v0, 0x20
label_0x5cd584:
    return;                                                     // 0x005cd584: jr $ra
}