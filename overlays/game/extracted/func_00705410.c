void func_00705410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00705410: lhu $v1, 0x1f2($a0)
    v0 = 0xca;                                                  // 0x00705414: addiu $v0, $zero, 0xca
    if (v1 == v0) goto label_0x7054e8;                          // 0x00705418: beq $v1, $v0, 0x7054e8
    v0 = 0xc9;                                                  // 0x0070541c: addiu $v0, $zero, 0xc9
    if (v1 == v0) goto label_0x7054b0;                          // 0x00705420: beq $v1, $v0, 0x7054b0
    /* nop */                                                   // 0x00705424: nop 
    v0 = 0xc8;                                                  // 0x00705428: addiu $v0, $zero, 0xc8
    if (v1 == v0) goto label_0x705478;                          // 0x0070542c: beq $v1, $v0, 0x705478
    v0 = 0x82;                                                  // 0x00705430: addiu $v0, $zero, 0x82
    if (v1 == v0) goto label_0x705444;                          // 0x00705434: beq $v1, $v0, 0x705444
    /* nop */                                                   // 0x00705438: nop 
    goto label_0x705524;                                        // 0x0070543c: b 0x705524
    v0 = 0;                                                     // 0x00705440: move $v0, $zero
label_0x705444:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x00705444: lwc1 $f1, 0x1e4($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00705448: mtc1 $zero, $f0
    /* nop */                                                   // 0x0070544c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00705450: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x705520;                          // 0x00705454: bc1t 0x705520
    v0 = 0x41e0 << 16;                                          // 0x00705458: lui $v0, 0x41e0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070545c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00705460: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00705464: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x705520;                         // 0x00705468: bc1f 0x705520
    /* nop */                                                   // 0x0070546c: nop 
    goto label_0x705524;                                        // 0x00705470: b 0x705524
    v0 = 1;                                                     // 0x00705474: addiu $v0, $zero, 1
label_0x705478:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x00705478: lwc1 $f1, 0x1e4($a0)
    v0 = 0x41d0 << 16;                                          // 0x0070547c: lui $v0, 0x41d0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00705480: mtc1 $v0, $f0
    /* nop */                                                   // 0x00705484: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00705488: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x705520;                          // 0x0070548c: bc1t 0x705520
    v0 = 0x4220 << 16;                                          // 0x00705490: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00705494: mtc1 $v0, $f0
    /* nop */                                                   // 0x00705498: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070549c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x705520;                         // 0x007054a0: bc1f 0x705520
    /* nop */                                                   // 0x007054a4: nop 
    goto label_0x705524;                                        // 0x007054a8: b 0x705524
    v0 = 1;                                                     // 0x007054ac: addiu $v0, $zero, 1
label_0x7054b0:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x007054b0: lwc1 $f1, 0x1e4($a0)
    v0 = 0x42f0 << 16;                                          // 0x007054b4: lui $v0, 0x42f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007054b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x007054bc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007054c0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x705520;                          // 0x007054c4: bc1t 0x705520
    v0 = 0x4314 << 16;                                          // 0x007054c8: lui $v0, 0x4314
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007054cc: mtc1 $v0, $f0
    /* nop */                                                   // 0x007054d0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007054d4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x705520;                         // 0x007054d8: bc1f 0x705520
    /* nop */                                                   // 0x007054dc: nop 
    goto label_0x705524;                                        // 0x007054e0: b 0x705524
    v0 = 1;                                                     // 0x007054e4: addiu $v0, $zero, 1
label_0x7054e8:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x007054e8: lwc1 $f1, 0x1e4($a0)
    v0 = 0x4306 << 16;                                          // 0x007054ec: lui $v0, 0x4306
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007054f0: mtc1 $v0, $f0
    /* nop */                                                   // 0x007054f4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007054f8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x705520;                          // 0x007054fc: bc1t 0x705520
    v0 = 0x4316 << 16;                                          // 0x00705500: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00705504: mtc1 $v0, $f0
    /* nop */                                                   // 0x00705508: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070550c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x705520;                         // 0x00705510: bc1f 0x705520
    /* nop */                                                   // 0x00705514: nop 
    goto label_0x705524;                                        // 0x00705518: b 0x705524
    v0 = 1;                                                     // 0x0070551c: addiu $v0, $zero, 1
label_0x705520:
    v0 = 0;                                                     // 0x00705520: move $v0, $zero
label_0x705524:
    return;                                                     // 0x00705524: jr $ra
}