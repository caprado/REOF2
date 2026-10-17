void func_005da7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0x40);                              // 0x005da7d0: lbu $a1, 0x40($a0)
    v1 = 0xff;                                                  // 0x005da7d4: addiu $v1, $zero, 0xff
    if (a1 != v1) goto label_0x5da7e4;                          // 0x005da7d8: bne $a1, $v1, 0x5da7e4
    v0 = -1;                                                    // 0x005da7dc: addiu $v0, $zero, -1
    *(uint8_t*)((a0) + 0x40) = 0;                               // 0x005da7e0: sb $zero, 0x40($a0)
label_0x5da7e4:
    v1 = *(uint8_t*)((a0) + 0x20);                              // 0x005da7e4: lbu $v1, 0x20($a0)
    if (v1 != 0) goto label_0x5da808;                           // 0x005da7e8: bnez $v1, 0x5da808
    /* nop */                                                   // 0x005da7ec: nop 
    a1 = *(uint8_t*)((a0) + 0x22);                              // 0x005da7f0: lbu $a1, 0x22($a0)
    v1 = 4;                                                     // 0x005da7f4: addiu $v1, $zero, 4
    if (a1 != v1) goto label_0x5da808;                          // 0x005da7f8: bne $a1, $v1, 0x5da808
    /* nop */                                                   // 0x005da7fc: nop 
    goto label_0x5da8c4;                                        // 0x005da800: b 0x5da8c4
    v0 = 5;                                                     // 0x005da804: addiu $v0, $zero, 5
label_0x5da808:
    t0 = *(uint8_t*)((a0) + 0x40);                              // 0x005da808: lbu $t0, 0x40($a0)
    if (t0 < 0) goto label_0x5da85c;                            // 0x005da80c: bltz $t0, 0x5da85c
    /* nop */                                                   // 0x005da810: nop 
    at = (t0 < 5) ? 1 : 0;                                      // 0x005da814: slti $at, $t0, 5
    if (at == 0) goto label_0x5da85c;                           // 0x005da818: beqz $at, 0x5da85c
    /* nop */                                                   // 0x005da81c: nop 
    a1 = 0x75 << 16;                                            // 0x005da820: lui $a1, 0x75
    v1 = *(uint8_t*)((a0) + 0x22);                              // 0x005da824: lbu $v1, 0x22($a0)
    a1 = 0x00753180;  // a1 + 0x3180                            // 0x005da828: addiu $a1, $a1, 0x3180
    a1 = a1 + t0;                                               // 0x005da82c: addu $a1, $a1, $t0
    a1 = *(int8_t*)(a1);                                        // 0x005da830: lb $a1, 0($a1)
    if (a1 != v1) goto label_0x5da85c;                          // 0x005da834: bne $a1, $v1, 0x5da85c
    /* nop */                                                   // 0x005da838: nop 
    v0 = 0x75 << 16;                                            // 0x005da83c: lui $v0, 0x75
    v0 = 0x00753181;  // v0 + 0x3181                            // 0x005da840: addiu $v0, $v0, 0x3181
    v0 = v0 + t0;                                               // 0x005da844: addu $v0, $v0, $t0
    v0 = *(int8_t*)(v0);                                        // 0x005da848: lb $v0, 0($v0)
    if (v0 > 0) goto label_0x5da8c4;                            // 0x005da84c: bgtz $v0, 0x5da8c4
    at = 0x75 << 16;                                            // 0x005da850: lui $at, 0x75
    goto label_0x5da8c4;                                        // 0x005da854: b 0x5da8c4
    v0 = g_00753180;  // Global at 0x00753180                   // 0x005da858: lb $v0, 0x3180($at)
label_0x5da85c:
    a2 = 0x75 << 16;                                            // 0x005da85c: lui $a2, 0x75
    t2 = 0;                                                     // 0x005da860: move $t2, $zero
    a3 = 5;                                                     // 0x005da864: addiu $a3, $zero, 5
    goto label_0x5da8b8;                                        // 0x005da868: b 0x5da8b8
    a2 = 0x00753180;  // a2 + 0x3180                            // 0x005da86c: addiu $a2, $a2, 0x3180
label_0x5da870:
    v1 = *(uint8_t*)((a0) + 0x22);                              // 0x005da870: lbu $v1, 0x22($a0)
    lo = a1 / a3; hi = a1 % a3;                                 // 0x005da874: div $zero, $a1, $a3
    /* nop */                                                   // 0x005da878: nop 
    /* nop */                                                   // 0x005da87c: nop 
    t1 = hi;                                                    // 0x005da880: mfhi $t1
    a1 = a2 + t1;                                               // 0x005da884: addu $a1, $a2, $t1
    a1 = *(int8_t*)(a1);                                        // 0x005da888: lb $a1, 0($a1)
    if (a1 != v1) goto label_0x5da8b4;                          // 0x005da88c: bne $a1, $v1, 0x5da8b4
    /* nop */                                                   // 0x005da890: nop 
    v0 = 0x75 << 16;                                            // 0x005da894: lui $v0, 0x75
    v0 = 0x00753181;  // v0 + 0x3181                            // 0x005da898: addiu $v0, $v0, 0x3181
    v0 = v0 + t1;                                               // 0x005da89c: addu $v0, $v0, $t1
    v0 = *(int8_t*)(v0);                                        // 0x005da8a0: lb $v0, 0($v0)
    if (v0 > 0) goto label_0x5da8c4;                            // 0x005da8a4: bgtz $v0, 0x5da8c4
    at = 0x75 << 16;                                            // 0x005da8a8: lui $at, 0x75
    goto label_0x5da8c4;                                        // 0x005da8ac: b 0x5da8c4
    v0 = g_00753180;  // Global at 0x00753180                   // 0x005da8b0: lb $v0, 0x3180($at)
label_0x5da8b4:
    t2 = t2 + 1;                                                // 0x005da8b4: addiu $t2, $t2, 1
label_0x5da8b8:
    v1 = (t2 < 5) ? 1 : 0;                                      // 0x005da8b8: slti $v1, $t2, 5
    if (v1 != 0) goto label_0x5da870;                           // 0x005da8bc: bnez $v1, 0x5da870
    a1 = t0 + t2;                                               // 0x005da8c0: addu $a1, $t0, $t2
label_0x5da8c4:
    return;                                                     // 0x005da8c4: jr $ra
}