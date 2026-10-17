void func_00547460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int8_t*)((a0) + 6);                                  // 0x00547460: lb $a2, 6($a0)
    a1 = 1;                                                     // 0x00547464: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5474b0;                          // 0x00547468: beq $a2, $a1, 0x5474b0
    /* nop */                                                   // 0x0054746c: nop 
    if (a2 == 0) goto label_0x547480;                           // 0x00547470: beqz $a2, 0x547480
    at = 0x63 << 16;                                            // 0x00547474: lui $at, 0x63
    goto label_0x547544;                                        // 0x00547478: b 0x547544
    /* nop */                                                   // 0x0054747c: nop 
label_0x547480:
    a1 = *(int8_t*)((a0) + 3);                                  // 0x00547480: lb $a1, 3($a0)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00547484: lb $v1, -0x1911($at)
    if (a1 == v1) goto label_0x547544;                          // 0x00547488: beq $a1, $v1, 0x547544
    a1 = a2 + 1;                                                // 0x0054748c: addiu $a1, $a2, 1
    v1 = 0x437f << 16;                                          // 0x00547490: lui $v1, 0x437f
    *(uint8_t*)((a0) + 6) = a1;                                 // 0x00547494: sb $a1, 6($a0)
    *(uint32_t*)((a0) + 0x50) = v1;                             // 0x00547498: sw $v1, 0x50($a0)
    a1 = 0x4180 << 16;                                          // 0x0054749c: lui $a1, 0x4180
    v1 = 0x10;                                                  // 0x005474a0: addiu $v1, $zero, 0x10
    *(uint32_t*)((a0) + 0x4c) = a1;                             // 0x005474a4: sw $a1, 0x4c($a0)
    goto label_0x547544;                                        // 0x005474a8: b 0x547544
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005474ac: sb $v1, 8($a0)
label_0x5474b0:
    v1 = *(int8_t*)((a0) + 8);                                  // 0x005474b0: lb $v1, 8($a0)
    v1 = v1 + -1;                                               // 0x005474b4: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005474b8: sb $v1, 8($a0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x005474bc: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005474c0: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x5474e0;                            // 0x005474c4: bgtz $v1, 0x5474e0
    v1 = 0xff << 16;                                            // 0x005474c8: lui $v1, 0xff
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x005474cc: ori $v1, $v1, 0xffff
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005474d0: sw $v1, 0x2c($a0)
    *(uint8_t*)((a0) + 5) = a1;                                 // 0x005474d4: sb $a1, 5($a0)
    goto label_0x547544;                                        // 0x005474d8: b 0x547544
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x005474dc: sb $zero, 6($a0)
label_0x5474e0:
    FPU_F2 = *(float*)((a0) + 0x4c);  // Load float             // 0x005474e0: lwc1 $f2, 0x4c($a0)
    v1 = 0x4f00 << 16;                                          // 0x005474e4: lui $v1, 0x4f00
    FPU_F1 = *(float*)((a0) + 0x50);  // Load float             // 0x005474e8: lwc1 $f1, 0x50($a0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005474ec: mtc1 $v1, $f0
    /* nop */                                                   // 0x005474f0: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005474f4: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005474f8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x547514;                          // 0x005474fc: bc1t 0x547514
    *(float*)((a0) + 0x50) = FPU_F1;  // Store float            // 0x00547500: swc1 $f1, 0x50($a0)
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x00547504: cvt.w.s $f0, $f1
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00547508: mfc1 $a1, $f0
    goto label_0x547530;                                        // 0x0054750c: b 0x547530
    a1 = a1 & 0xff;                                             // 0x00547510: andi $a1, $a1, 0xff
label_0x547514:
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00547514: sub.s $f0, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x00547518: lui $v1, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054751c: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00547520: mfc1 $a1, $f0
    /* nop */                                                   // 0x00547524: nop 
    a1 = a1 | v1;                                               // 0x00547528: or $a1, $a1, $v1
    a1 = a1 & 0xff;                                             // 0x0054752c: andi $a1, $a1, 0xff
label_0x547530:
    v1 = 0xff << 16;                                            // 0x00547530: lui $v1, 0xff
    a1 = a1 << 0x18;                                            // 0x00547534: sll $a1, $a1, 0x18
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x00547538: ori $v1, $v1, 0xffff
    v1 = a1 | v1;                                               // 0x0054753c: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x00547540: sw $v1, 0x2c($a0)
label_0x547544:
    return;                                                     // 0x00547544: jr $ra
}