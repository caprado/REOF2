void func_0054c7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0054c7e0: addiu $sp, $sp, -0x50
    a3 = 0x71 << 16;                                            // 0x0054c7e4: lui $a3, 0x71
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054c7e8: sd $ra, 0x30($sp)
    v1 = 0x3f80 << 16;                                          // 0x0054c7ec: lui $v1, 0x3f80
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054c7f0: sq $s2, 0x20($sp)
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0054c7f4: mtc1 $v1, $f12
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054c7f8: sq $s1, 0x10($sp)
    a3 = 0x00715c90;  // a3 + 0x5c90                            // 0x0054c7fc: addiu $a3, $a3, 0x5c90
    *(vec128_t*)(sp) = s0;                                      // 0x0054c800: sq $s0, 0($sp)
    a2 = sp + 0x40;                                             // 0x0054c804: addiu $a2, $sp, 0x40
    a1 = g_00715c90;  // Global at 0x00715c90                   // 0x0054c808: ld $a1, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x0054c80c: lwc1 $f0, 8($a3)
    s2 = a0;                                                    // 0x0054c810: move $s2, $a0
    v1 = 0x15e;                                                 // 0x0054c814: addiu $v1, $zero, 0x15e
    *(uint64_t*)(a2) = a1;                                      // 0x0054c818: sd $a1, 0($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0054c81c: swc1 $f0, 8($a2)
    s1 = *(int32_t*)((a0) + 0x28);                              // 0x0054c820: lw $s1, 0x28($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0054c824: lw $s0, 0x24($a0)
    a0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0054c828: lhu $a0, 0x1f2($s1)
    if (a0 == v1) goto label_0x54c844;                          // 0x0054c82c: beq $a0, $v1, 0x54c844
    v1 = 0x15f;                                                 // 0x0054c830: addiu $v1, $zero, 0x15f
    if (a0 == v1) goto label_0x54c844;                          // 0x0054c834: beq $a0, $v1, 0x54c844
    /* nop */                                                   // 0x0054c838: nop 
    v1 = 0xff;                                                  // 0x0054c83c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054c840: sb $v1, 8($s2)
label_0x54c844:
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x0054c844: lbu $v1, 8($s2)
    a0 = 1;                                                     // 0x0054c848: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x54c884;                          // 0x0054c84c: beq $v1, $a0, 0x54c884
    /* nop */                                                   // 0x0054c850: nop 
    if (v1 == 0) goto label_0x54c864;                           // 0x0054c854: beqz $v1, 0x54c864
    /* nop */                                                   // 0x0054c858: nop 
    goto label_0x54cb3c;                                        // 0x0054c85c: b 0x54cb3c
    *(uint8_t*)((s1) + 0xd4a) = a0;                             // 0x0054c860: sb $a0, 0xd4a($s1)
label_0x54c864:
    v1 = v1 + 1;                                                // 0x0054c864: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054c868: sb $v1, 8($s2)
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x0054c86c: lbu $v1, 4($s2)
    v1 = v1 & 3;                                                // 0x0054c870: andi $v1, $v1, 3
    v1 = v1 + s1;                                               // 0x0054c874: addu $v1, $v1, $s1
    *(uint8_t*)((v1) + 0xf4) = a0;                              // 0x0054c878: sb $a0, 0xf4($v1)
    s0 = *(int32_t*)((s1) + 0x24);                              // 0x0054c87c: lw $s0, 0x24($s1)
    *(uint32_t*)((s2) + 0x24) = s0;                             // 0x0054c880: sw $s0, 0x24($s2)
label_0x54c884:
    a2 = *(int32_t*)((s0) + 0x34);                              // 0x0054c884: lw $a2, 0x34($s0)
    a1 = 8;                                                     // 0x0054c888: addiu $a1, $zero, 8
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054c88c: lbu $v1, 3($s2)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054c890: lw $a0, 0x34($s1)
    a3 = *(int32_t*)((a2) + 0x870);                             // 0x0054c894: lw $a3, 0x870($a2)
    v1 = v1 << 2;                                               // 0x0054c898: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054c89c: addu $v1, $v1, $a0
    a2 = *(int32_t*)((v1) + 0x820);                             // 0x0054c8a0: lw $a2, 0x820($v1)
label_0x54c8a4:
    a0 = *(int32_t*)(a3);                                       // 0x0054c8a4: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x0054c8a8: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x0054c8ac: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x0054c8b0: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x0054c8b4: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x0054c8b8: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x54c8a4;                            // 0x0054c8bc: bgtz $a1, 0x54c8a4
    a2 = a2 + 8;                                                // 0x0054c8c0: addiu $a2, $a2, 8
    a0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0054c8c4: lhu $a0, 0x1f2($s1)
    v1 = 0x15e;                                                 // 0x0054c8c8: addiu $v1, $zero, 0x15e
    if (a0 != v1) goto label_0x54c95c;                          // 0x0054c8cc: bne $a0, $v1, 0x54c95c
    FPU_F2 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0054c8d0: lwc1 $f2, 0x1e4($s1)
    v1 = 0x41c0 << 16;                                          // 0x0054c8d4: lui $v1, 0x41c0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c8d8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c8dc: nop 
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0054c8e0: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x54c960;                         // 0x0054c8e4: bc1f 0x54c960
    v1 = 0x15f;                                                 // 0x0054c8e8: addiu $v1, $zero, 0x15f
    v1 = 0x4190 << 16;                                          // 0x0054c8ec: lui $v1, 0x4190
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054c8f0: mtc1 $v1, $f1
    /* nop */                                                   // 0x0054c8f4: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0054c8f8: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x54c90c;                         // 0x0054c8fc: bc1f 0x54c90c
    v1 = 0xff;                                                  // 0x0054c900: addiu $v1, $zero, 0xff
    goto label_0x54cb54;                                        // 0x0054c904: b 0x54cb54
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054c908: sb $v1, 8($s2)
label_0x54c90c:
    v0 = 0x41b0 << 16;                                          // 0x0054c90c: lui $v0, 0x41b0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c910: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054c914: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0054c918: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x54c938;                         // 0x0054c91c: bc1f 0x54c938
    /* nop */                                                   // 0x0054c920: nop 
    FPU_F0 = FPU_F2 - FPU_F1;                                   // 0x0054c924: sub.s $f0, $f2, $f1
    v0 = 0x3ec0 << 16;                                          // 0x0054c928: lui $v0, 0x3ec0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0054c92c: mtc1 $v0, $f1
    goto label_0x54c9fc;                                        // 0x0054c930: b 0x54c9fc
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x0054c934: mul.s $f12, $f1, $f0
label_0x54c938:
    FPU_F1 = FPU_F2 - FPU_F0;                                   // 0x0054c938: sub.s $f1, $f2, $f0
    v1 = 0xbe80 << 16;                                          // 0x0054c93c: lui $v1, 0xbe80
    v0 = 0x3fc0 << 16;                                          // 0x0054c940: lui $v0, 0x3fc0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054c944: mtc1 $v1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c948: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054c94c: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054c950: mul.s $f1, $f2, $f1
    goto label_0x54c9fc;                                        // 0x0054c954: b 0x54c9fc
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x0054c958: add.s $f12, $f0, $f1
label_0x54c95c:
    v1 = 0x15f;                                                 // 0x0054c95c: addiu $v1, $zero, 0x15f
label_0x54c960:
    if (a0 != v1) goto label_0x54c9fc;                          // 0x0054c960: bne $a0, $v1, 0x54c9fc
    v1 = 0x4080 << 16;                                          // 0x0054c964: lui $v1, 0x4080
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c968: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c96c: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0054c970: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x54c9fc;                          // 0x0054c974: bc1t 0x54c9fc
    /* nop */                                                   // 0x0054c978: nop 
    v1 = 0x40c0 << 16;                                          // 0x0054c97c: lui $v1, 0x40c0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054c980: mtc1 $v1, $f1
    /* nop */                                                   // 0x0054c984: nop 
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0054c988: c.le.s $f2, $f1
    if (!FPU_cond) goto label_0x54c9b8;                         // 0x0054c98c: bc1f 0x54c9b8
    v1 = 0x4120 << 16;                                          // 0x0054c990: lui $v1, 0x4120
    FPU_F1 = FPU_F2 - FPU_F0;                                   // 0x0054c994: sub.s $f1, $f2, $f0
    v1 = 0x3e80 << 16;                                          // 0x0054c998: lui $v1, 0x3e80
    v0 = 0x3f80 << 16;                                          // 0x0054c99c: lui $v0, 0x3f80
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054c9a0: mtc1 $v1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c9a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054c9a8: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054c9ac: mul.s $f1, $f2, $f1
    goto label_0x54c9fc;                                        // 0x0054c9b0: b 0x54c9fc
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x0054c9b4: add.s $f12, $f0, $f1
label_0x54c9b8:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c9b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c9bc: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0054c9c0: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x54c9f0;                         // 0x0054c9c4: bc1f 0x54c9f0
    /* nop */                                                   // 0x0054c9c8: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0054c9cc: sub.s $f1, $f2, $f1
    v1 = 0xbec0 << 16;                                          // 0x0054c9d0: lui $v1, 0xbec0
    v0 = 0x3fc0 << 16;                                          // 0x0054c9d4: lui $v0, 0x3fc0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054c9d8: mtc1 $v1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c9dc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054c9e0: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054c9e4: mul.s $f1, $f2, $f1
    goto label_0x54c9fc;                                        // 0x0054c9e8: b 0x54c9fc
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x0054c9ec: add.s $f12, $f0, $f1
label_0x54c9f0:
    v1 = 0xff;                                                  // 0x0054c9f0: addiu $v1, $zero, 0xff
    goto label_0x54cb54;                                        // 0x0054c9f4: b 0x54cb54
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054c9f8: sb $v1, 8($s2)
label_0x54c9fc:
    v0 = 0x3f80 << 16;                                          // 0x0054c9fc: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054ca00: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054ca04: nop 
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x0054ca08: c.eq.s $f0, $f12
    if (FPU_cond) goto label_0x54ca2c;                          // 0x0054ca0c: bc1t 0x54ca2c
    /* nop */                                                   // 0x0054ca10: nop 
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0054ca14: lbu $v0, 3($s2)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0054ca18: lw $v1, 0x34($s1)
    v0 = v0 << 2;                                               // 0x0054ca1c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0054ca20: addu $v0, $v0, $v1
    func_0018fd60();  // 18fd60                                 // 0x0054ca24: jal 0x18fd60
    a0 = *(int32_t*)((v0) + 0x820);                             // 0x0054ca28: lw $a0, 0x820($v0)
label_0x54ca2c:
    a1 = *(int32_t*)((s0) + 0x34);                              // 0x0054ca2c: lw $a1, 0x34($s0)
    a0 = 8;                                                     // 0x0054ca30: addiu $a0, $zero, 8
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0054ca34: lbu $v0, 3($s2)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0054ca38: lw $v1, 0x34($s1)
    a2 = *(int32_t*)((a1) + 0x870);                             // 0x0054ca3c: lw $a2, 0x870($a1)
    v0 = v0 << 2;                                               // 0x0054ca40: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0054ca44: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 0x81c);                             // 0x0054ca48: lw $a1, 0x81c($v0)
label_0x54ca4c:
    v1 = *(int32_t*)(a2);                                       // 0x0054ca4c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0054ca50: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0054ca54: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0054ca58: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0054ca5c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0054ca60: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x54ca4c;                            // 0x0054ca64: bgtz $a0, 0x54ca4c
    a1 = a1 + 8;                                                // 0x0054ca68: addiu $a1, $a1, 8
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x0054ca6c: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x0054ca70: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0054ca74: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x40;                                             // 0x0054ca78: addiu $a0, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054ca7c: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054ca80: mtc1 $v1, $f2
    /* nop */                                                   // 0x0054ca84: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0054ca88: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0054ca8c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0054ca90: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0054ca94: nop 
    /* nop */                                                   // 0x0054ca98: nop 
    func_00191970();  // 191970                                 // 0x0054ca9c: jal 0x191970
    /* nop */                                                   // 0x0054caa0: nop 
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054caa4: lbu $v1, 3($s2)
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x0054caa8: lwc1 $f1, 0x40($sp)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054caac: lw $a0, 0x34($s1)
    FPU_F0 = *(float*)((s0) + 0xb4);  // Load float             // 0x0054cab0: lwc1 $f0, 0xb4($s0)
    v1 = v1 << 2;                                               // 0x0054cab4: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054cab8: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x81c);                             // 0x0054cabc: lw $v1, 0x81c($v1)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0054cac0: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)((v1) + 0x30);  // Load float             // 0x0054cac4: lwc1 $f0, 0x30($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054cac8: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x30) = FPU_F0;  // Store float            // 0x0054cacc: swc1 $f0, 0x30($v1)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054cad0: lbu $v1, 3($s2)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x0054cad4: lwc1 $f1, 0x44($sp)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054cad8: lw $a0, 0x34($s1)
    FPU_F0 = *(float*)((s0) + 0xb8);  // Load float             // 0x0054cadc: lwc1 $f0, 0xb8($s0)
    v1 = v1 << 2;                                               // 0x0054cae0: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054cae4: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x81c);                             // 0x0054cae8: lw $v1, 0x81c($v1)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0054caec: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)((v1) + 0x34);  // Load float             // 0x0054caf0: lwc1 $f0, 0x34($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054caf4: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x0054caf8: swc1 $f0, 0x34($v1)
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0054cafc: lbu $v1, 3($s2)
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x0054cb00: lwc1 $f0, 0xbc($s0)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0054cb04: lw $a0, 0x34($s1)
    FPU_F1 = *(float*)((sp) + 0x48);  // Load float             // 0x0054cb08: lwc1 $f1, 0x48($sp)
    v1 = v1 << 2;                                               // 0x0054cb0c: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054cb10: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x81c);                             // 0x0054cb14: lw $v1, 0x81c($v1)
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0054cb18: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x0054cb1c: lwc1 $f0, 0x38($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054cb20: add.s $f0, $f0, $f1
    *(float*)((v1) + 0x38) = FPU_F0;  // Store float            // 0x0054cb24: swc1 $f0, 0x38($v1)
    v1 = *(int8_t*)((s1) + 0xd4a);                              // 0x0054cb28: lb $v1, 0xd4a($s1)
    if (v1 == 0) goto label_0x54cb54;                           // 0x0054cb2c: beqz $v1, 0x54cb54
    v1 = 0xff;                                                  // 0x0054cb30: addiu $v1, $zero, 0xff
    goto label_0x54cb54;                                        // 0x0054cb34: b 0x54cb54
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0054cb38: sb $v1, 8($s2)
label_0x54cb3c:
    v0 = *(uint8_t*)((s2) + 4);                                 // 0x0054cb3c: lbu $v0, 4($s2)
    a0 = s2;                                                    // 0x0054cb40: move $a0, $s2
    v0 = v0 & 3;                                                // 0x0054cb44: andi $v0, $v0, 3
    v0 = v0 + s1;                                               // 0x0054cb48: addu $v0, $v0, $s1
    func_00545800();  // 545800                                 // 0x0054cb4c: jal 0x545800
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x0054cb50: sb $zero, 0xf4($v0)
label_0x54cb54:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054cb54: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054cb58: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054cb5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054cb60: lq $s0, 0($sp)
    return;                                                     // 0x0054cb64: jr $ra
    sp = sp + 0x50;                                             // 0x0054cb68: addiu $sp, $sp, 0x50
}