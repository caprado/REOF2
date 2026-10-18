/** @category game/entity @status complete @author caprado */
void func_0055e750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x0055e750: lb $v1, 0xd($a0)
    v0 = -0x61;                                                 // 0x0055e754: addiu $v0, $zero, -0x61
    v0 = v1 & v0;                                               // 0x0055e758: and $v0, $v1, $v0
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x0055e75c: sb $v0, 0xd($a0)
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x0055e760: lb $v1, 0xd($a0)
    v0 = v1 & 0x10;                                             // 0x0055e764: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x55e778;                           // 0x0055e768: beqz $v0, 0x55e778
    v0 = 0;                                                     // 0x0055e76c: move $v0, $zero
    goto label_0x55e91c;                                        // 0x0055e770: b 0x55e91c
    /* nop */                                                   // 0x0055e774: nop 
label_0x55e778:
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x0055e778: lwc1 $f0, 4($a0)
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x0055e77c: mtc1 $zero, $f2
    /* nop */                                                   // 0x0055e780: nop 
    FPU_cond = (FPU_F2 == FPU_F0);                              // 0x0055e784: c.eq.s $f2, $f0
    if (!FPU_cond) goto label_0x55e7b4;                         // 0x0055e788: bc1f 0x55e7b4
    v0 = v1 | 0x40;                                             // 0x0055e78c: ori $v0, $v1, 0x40
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x0055e790: sb $v0, 0xd($a0)
    v0 = *(int8_t*)((a0) + 0xc);                                // 0x0055e794: lb $v0, 0xc($a0)
    if (v0 == 0) goto label_0x55e7ac;                           // 0x0055e798: beqz $v0, 0x55e7ac
    /* nop */                                                   // 0x0055e79c: nop 
    v0 = *(int8_t*)((a0) + 0xd);                                // 0x0055e7a0: lb $v0, 0xd($a0)
    v0 = v0 | 0x20;                                             // 0x0055e7a4: ori $v0, $v0, 0x20
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x0055e7a8: sb $v0, 0xd($a0)
label_0x55e7ac:
    goto label_0x55e91c;                                        // 0x0055e7ac: b 0x55e91c
    v0 = 3;                                                     // 0x0055e7b0: addiu $v0, $zero, 3
label_0x55e7b4:
    FPU_cond = (FPU_F12 < FPU_F2);                              // 0x0055e7b4: c.lt.s $f12, $f2
    if (FPU_cond) goto label_0x55e884;                          // 0x0055e7b8: bc1t 0x55e884
    /* nop */                                                   // 0x0055e7bc: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0055e7c0: lwc1 $f0, 0($a0)
    FPU_F0 = FPU_F0 + FPU_F12;                                  // 0x0055e7c4: add.s $f0, $f0, $f12
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0055e7c8: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0055e7cc: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0055e7d0: lwc1 $f0, 0($a0)
    FPU_F3 = FPU_F0 - FPU_F1;                                   // 0x0055e7d4: sub.s $f3, $f0, $f1
    FPU_cond = (FPU_F3 <= FPU_F2);                              // 0x0055e7d8: c.le.s $f3, $f2
    if (FPU_cond) goto label_0x55e840;                          // 0x0055e7dc: bc1t 0x55e840
    /* nop */                                                   // 0x0055e7e0: nop 
    v0 = *(int8_t*)((a0) + 0xc);                                // 0x0055e7e4: lb $v0, 0xc($a0)
    if (v0 == 0) goto label_0x55e828;                           // 0x0055e7e8: beqz $v0, 0x55e828
    /* nop */                                                   // 0x0055e7ec: nop 
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0055e7f0: lwc1 $f0, 8($a0)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x0055e7f4: add.s $f0, $f0, $f3
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0055e7f8: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0055e7fc: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0055e800: lwc1 $f0, 0($a0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0055e804: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x55e814;                          // 0x0055e808: bc1t 0x55e814
    /* nop */                                                   // 0x0055e80c: nop 
    *(float*)(a0) = FPU_F1;  // Store float                     // 0x0055e810: swc1 $f1, 0($a0)
label_0x55e814:
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x0055e814: lb $v1, 0xd($a0)
    v0 = 2;                                                     // 0x0055e818: addiu $v0, $zero, 2
    v1 = v1 | 0x20;                                             // 0x0055e81c: ori $v1, $v1, 0x20
    goto label_0x55e91c;                                        // 0x0055e820: b 0x55e91c
    *(uint8_t*)((a0) + 0xd) = v1;                               // 0x0055e824: sb $v1, 0xd($a0)
label_0x55e828:
    *(float*)(a0) = FPU_F1;  // Store float                     // 0x0055e828: swc1 $f1, 0($a0)
    v0 = 1;                                                     // 0x0055e82c: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x0055e830: lb $v1, 0xd($a0)
    v1 = v1 | 0x40;                                             // 0x0055e834: ori $v1, $v1, 0x40
    goto label_0x55e91c;                                        // 0x0055e838: b 0x55e91c
    *(uint8_t*)((a0) + 0xd) = v1;                               // 0x0055e83c: sb $v1, 0xd($a0)
label_0x55e840:
    FPU_cond = (FPU_F2 == FPU_F3);                              // 0x0055e840: c.eq.s $f2, $f3
    if (!FPU_cond) goto label_0x55e860;                         // 0x0055e844: bc1f 0x55e860
    /* nop */                                                   // 0x0055e848: nop 
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x0055e84c: lb $v1, 0xd($a0)
    v0 = 1;                                                     // 0x0055e850: addiu $v0, $zero, 1
    v1 = v1 | 0x40;                                             // 0x0055e854: ori $v1, $v1, 0x40
    goto label_0x55e91c;                                        // 0x0055e858: b 0x55e91c
    *(uint8_t*)((a0) + 0xd) = v1;                               // 0x0055e85c: sb $v1, 0xd($a0)
label_0x55e860:
    FPU_F0 = FPU_F0 + FPU_F12;                                  // 0x0055e860: add.s $f0, $f0, $f12
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0055e864: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x55e91c;                          // 0x0055e868: bc1t 0x55e91c
    v0 = 0;                                                     // 0x0055e86c: move $v0, $zero
    v1 = *(int8_t*)((a0) + 0xd);                                // 0x0055e870: lb $v1, 0xd($a0)
    v0 = 1;                                                     // 0x0055e874: addiu $v0, $zero, 1
    v1 = v1 | 0x40;                                             // 0x0055e878: ori $v1, $v1, 0x40
    goto label_0x55e91c;                                        // 0x0055e87c: b 0x55e91c
    *(uint8_t*)((a0) + 0xd) = v1;                               // 0x0055e880: sb $v1, 0xd($a0)
label_0x55e884:
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0055e884: lwc1 $f0, 0($a0)
    FPU_F1 = FPU_F0 + FPU_F12;                                  // 0x0055e888: add.s $f1, $f0, $f12
    FPU_cond = (FPU_F2 == FPU_F1);                              // 0x0055e88c: c.eq.s $f2, $f1
    if (!FPU_cond) goto label_0x55e8d0;                         // 0x0055e890: bc1f 0x55e8d0
    *(float*)(a0) = FPU_F1;  // Store float                     // 0x0055e894: swc1 $f1, 0($a0)
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x0055e898: lwc1 $f0, 4($a0)
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0055e89c: swc1 $f0, 0($a0)
    v0 = *(int8_t*)((a0) + 0xd);                                // 0x0055e8a0: lb $v0, 0xd($a0)
    v0 = v0 | 0x40;                                             // 0x0055e8a4: ori $v0, $v0, 0x40
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x0055e8a8: sb $v0, 0xd($a0)
    v0 = *(int8_t*)((a0) + 0xc);                                // 0x0055e8ac: lb $v0, 0xc($a0)
    if (v0 == 0) goto label_0x55e8c8;                           // 0x0055e8b0: beqz $v0, 0x55e8c8
    v0 = 1;                                                     // 0x0055e8b4: addiu $v0, $zero, 1
    v0 = *(int8_t*)((a0) + 0xd);                                // 0x0055e8b8: lb $v0, 0xd($a0)
    v0 = v0 | 0x20;                                             // 0x0055e8bc: ori $v0, $v0, 0x20
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x0055e8c0: sb $v0, 0xd($a0)
    v0 = 1;                                                     // 0x0055e8c4: addiu $v0, $zero, 1
label_0x55e8c8:
    goto label_0x55e91c;                                        // 0x0055e8c8: b 0x55e91c
    /* nop */                                                   // 0x0055e8cc: nop 
label_0x55e8d0:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0055e8d0: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x55e918;                         // 0x0055e8d4: bc1f 0x55e918
    /* nop */                                                   // 0x0055e8d8: nop 
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x0055e8dc: lwc1 $f0, 4($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055e8e0: add.s $f0, $f0, $f1
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0055e8e4: swc1 $f0, 0($a0)
    v0 = *(int8_t*)((a0) + 0xd);                                // 0x0055e8e8: lb $v0, 0xd($a0)
    v0 = v0 | 0x40;                                             // 0x0055e8ec: ori $v0, $v0, 0x40
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x0055e8f0: sb $v0, 0xd($a0)
    v0 = *(int8_t*)((a0) + 0xc);                                // 0x0055e8f4: lb $v0, 0xc($a0)
    if (v0 == 0) goto label_0x55e910;                           // 0x0055e8f8: beqz $v0, 0x55e910
    v0 = 2;                                                     // 0x0055e8fc: addiu $v0, $zero, 2
    v0 = *(int8_t*)((a0) + 0xd);                                // 0x0055e900: lb $v0, 0xd($a0)
    v0 = v0 | 0x20;                                             // 0x0055e904: ori $v0, $v0, 0x20
    *(uint8_t*)((a0) + 0xd) = v0;                               // 0x0055e908: sb $v0, 0xd($a0)
    v0 = 2;                                                     // 0x0055e90c: addiu $v0, $zero, 2
label_0x55e910:
    goto label_0x55e91c;                                        // 0x0055e910: b 0x55e91c
    /* nop */                                                   // 0x0055e914: nop 
label_0x55e918:
    v0 = 0;                                                     // 0x0055e918: move $v0, $zero
label_0x55e91c:
    return;                                                     // 0x0055e91c: jr $ra
}