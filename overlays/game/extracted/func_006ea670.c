void func_006ea670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ea670: lwc1 $f0, 0x38($a0)
    t0 = 0;                                                     // 0x006ea674: move $t0, $zero
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea678: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea67c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea680: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006ea684: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ea688: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea68c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea690: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea694: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006ea698: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ea69c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea6a0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea6a4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea6a8: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006ea6ac: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ea6b0: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006ea6b4: sw $v1, 0xc($a1)
    a2 = 0x76 << 16;                                            // 0x006ea6b8: lui $a2, 0x76
    a2 = 0x00760600;  // a2 + 0x600                             // 0x006ea6bc: addiu $a2, $a2, 0x600
label_0x6ea6c0:
    a1 = t0 & 0xffff;                                           // 0x006ea6c0: andi $a1, $t0, 0xffff
    v1 = t0 + 1;                                                // 0x006ea6c4: addiu $v1, $t0, 1
    a1 = a1 << 1;                                               // 0x006ea6c8: sll $a1, $a1, 1
    t0 = v1 & 0xffff;                                           // 0x006ea6cc: andi $t0, $v1, 0xffff
    v1 = a0 + a1;                                               // 0x006ea6d0: addu $v1, $a0, $a1
    a3 = *(int16_t*)((v1) + 0xc00);                             // 0x006ea6d4: lh $a3, 0xc00($v1)
    a1 = a2 + a1;                                               // 0x006ea6d8: addu $a1, $a2, $a1
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x006ea6dc: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x6ea6c0;                           // 0x006ea6e0: bnez $v1, 0x6ea6c0
    *(uint16_t*)((a1) + 0xc) = a3;                              // 0x006ea6e4: sh $a3, 0xc($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ea6e8: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ea6ec: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea6f0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea6f4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea6f8: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ea6fc: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ea700: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006ea704: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea708: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea70c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea710: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ea714: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ea718: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006ea71c: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea720: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea724: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ea728: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006ea72c: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ea730: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006ea734: lui $at, 0x76
    g_00760614 = v1;  // Global at 0x00760614                   // 0x006ea738: sh $v1, 0x614($at)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x006ea73c: lh $v1, 0xe($a0)
    at = 0x76 << 16;                                            // 0x006ea740: lui $at, 0x76
    g_00760616 = v1;  // Global at 0x00760616                   // 0x006ea744: sh $v1, 0x616($at)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006ea748: lbu $v1, 9($a0)
    at = 0x76 << 16;                                            // 0x006ea74c: lui $at, 0x76
    g_00760618 = v1;  // Global at 0x00760618                   // 0x006ea750: sb $v1, 0x618($at)
    v1 = *(uint8_t*)((a0) + 0xd39);                             // 0x006ea754: lbu $v1, 0xd39($a0)
    at = 0x76 << 16;                                            // 0x006ea758: lui $at, 0x76
    g_00760619 = v1;  // Global at 0x00760619                   // 0x006ea75c: sb $v1, 0x619($at)
    v1 = *(uint8_t*)((a0) + 0xcb7);                             // 0x006ea760: lbu $v1, 0xcb7($a0)
    at = 0x76 << 16;                                            // 0x006ea764: lui $at, 0x76
    g_0076061a = v1;  // Global at 0x0076061a                   // 0x006ea768: sb $v1, 0x61a($at)
    v1 = *(uint8_t*)((a0) + 0xd3b);                             // 0x006ea76c: lbu $v1, 0xd3b($a0)
    at = 0x76 << 16;                                            // 0x006ea770: lui $at, 0x76
    g_0076061b = v1;  // Global at 0x0076061b                   // 0x006ea774: sb $v1, 0x61b($at)
    v1 = *(uint8_t*)((a0) + 0xd3c);                             // 0x006ea778: lbu $v1, 0xd3c($a0)
    at = 0x76 << 16;                                            // 0x006ea77c: lui $at, 0x76
    return;                                                     // 0x006ea780: jr $ra
    g_0076061c = v1;  // Global at 0x0076061c                   // 0x006ea784: sb $v1, 0x61c($at)
}