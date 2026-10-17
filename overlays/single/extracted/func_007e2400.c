void func_007e2400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007e2400: addiu $sp, $sp, -0x40
    v1 = 0x7f << 16;                                            // 0x007e2404: lui $v1, 0x7f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007e2408: sd $ra, 0x30($sp)
    v1 = 0x007ef210;  // v1 + -0xdf0                            // 0x007e240c: addiu $v1, $v1, -0xdf0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e2410: sq $s2, 0x20($sp)
    v0 = 1;                                                     // 0x007e2414: addiu $v0, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e2418: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e241c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007e2420: move $s1, $a0
    a2 = *(uint8_t*)((a0) + 0x105a);                            // 0x007e2424: lbu $a2, 0x105a($a0)
    a0 = a2 << 1;                                               // 0x007e2428: sll $a0, $a2, 1
    a0 = a0 + a2;                                               // 0x007e242c: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x007e2430: sll $a0, $a0, 2
    a0 = a0 + a2;                                               // 0x007e2434: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x007e2438: sll $a0, $a0, 2
    if (a1 != v0) goto label_0x7e24b4;                          // 0x007e243c: bne $a1, $v0, 0x7e24b4
    s0 = v1 + a0;                                               // 0x007e2440: addu $s0, $v1, $a0
    s2 = *(int32_t*)((s1) + 0x1084);                            // 0x007e2444: lw $s2, 0x1084($s1)
    if (s2 == 0) goto label_0x7e24b8;                           // 0x007e2448: beqz $s2, 0x7e24b8
    a0 = 1;                                                     // 0x007e244c: addiu $a0, $zero, 1
    a0 = s1 + 0x38;                                             // 0x007e2450: addiu $a0, $s1, 0x38
    func_00349ed0();  // 349ed0                                 // 0x007e2454: jal 0x349ed0
    a1 = s2 + 0x38;                                             // 0x007e2458: addiu $a1, $s2, 0x38
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x007e245c: lh $v1, 0x92($s2)
    a0 = (int64_t)v0 << 0x30;                                   // 0x007e2460: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x007e2464: dsra32 $a0, $a0, 0x10
    v0 = 0 | 0x8001;                                            // 0x007e2468: ori $v0, $zero, 0x8001
    v1 = v1 - a0;                                               // 0x007e246c: subu $v1, $v1, $a0
    v1 = v1 + 0x4000;                                           // 0x007e2470: addiu $v1, $v1, 0x4000
    v1 = (int64_t)v1 << 0x30;                                   // 0x007e2474: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e2478: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x007e247c: andi $v1, $v1, 0xffff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x007e2480: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e24b4;                           // 0x007e2484: beqz $v0, 0x7e24b4
    /* nop */                                                   // 0x007e2488: nop 
    a0 = *(uint8_t*)((s1) + 0x105a);                            // 0x007e248c: lbu $a0, 0x105a($s1)
    v0 = 0x7f << 16;                                            // 0x007e2490: lui $v0, 0x7f
    v0 = 0x007ef210;  // v0 + -0xdf0                            // 0x007e2494: addiu $v0, $v0, -0xdf0
    v1 = a0 << 1;                                               // 0x007e2498: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007e249c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e24a0: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x007e24a4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e24a8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e24ac: addu $v0, $v0, $v1
    s0 = v0 + 0x10;                                             // 0x007e24b0: addiu $s0, $v0, 0x10
label_0x7e24b4:
    a0 = 1;                                                     // 0x007e24b4: addiu $a0, $zero, 1
label_0x7e24b8:
    func_001ae5c0();  // 1ae5c0                                 // 0x007e24b8: jal 0x1ae5c0
    /* nop */                                                   // 0x007e24bc: nop 
    v1 = v0 & 0xffff;                                           // 0x007e24c0: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007e24c4: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e24c8: div $zero, $v1, $v0
    v0 = *(uint8_t*)((s1) + 0x106c);                            // 0x007e24cc: lbu $v0, 0x106c($s1)
    v0 = v0 << 2;                                               // 0x007e24d0: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x007e24d4: addu $v0, $s0, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x007e24d8: lwc1 $f0, 0($v0)
    v0 = hi;                                                    // 0x007e24dc: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007e24e0: mtc1 $v0, $f1
    /* nop */                                                   // 0x007e24e4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e24e8: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007e24ec: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7e2590;                         // 0x007e24f0: bc1f 0x7e2590
    a0 = 1;                                                     // 0x007e24f4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007e24f8: jal 0x1ae5c0
    /* nop */                                                   // 0x007e24fc: nop 
    v1 = v0 & 0xffff;                                           // 0x007e2500: andi $v1, $v0, 0xffff
    a0 = *(uint8_t*)((s1) + 0x105a);                            // 0x007e2504: lbu $a0, 0x105a($s1)
    v0 = 0x64;                                                  // 0x007e2508: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007e250c: div $zero, $v1, $v0
    v1 = a0 << 1;                                               // 0x007e2510: sll $v1, $a0, 1
    v0 = 0x7f << 16;                                            // 0x007e2514: lui $v0, 0x7f
    v1 = v1 + a0;                                               // 0x007e2518: addu $v1, $v1, $a0
    v0 = 0x007ef240;  // v0 + -0xdc0                            // 0x007e251c: addiu $v0, $v0, -0xdc0
    v1 = v1 << 2;                                               // 0x007e2520: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x007e2524: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e2528: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e252c: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x007e2530: lwc1 $f0, 0($v0)
    v0 = hi;                                                    // 0x007e2534: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007e2538: mtc1 $v0, $f1
    /* nop */                                                   // 0x007e253c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e2540: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007e2544: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x7e2578;                         // 0x007e2548: bc1f 0x7e2578
    a0 = s1;                                                    // 0x007e254c: move $a0, $s1
    func_007e29a0();  // 7e29a0                                 // 0x007e2550: jal 0x7e29a0
    /* nop */                                                   // 0x007e2554: nop 
    if (v0 != 0) goto label_0x7e2578;                           // 0x007e2558: bnez $v0, 0x7e2578
    /* nop */                                                   // 0x007e255c: nop 
    v0 = 6;                                                     // 0x007e2560: addiu $v0, $zero, 6
    v1 = 0x3c;                                                  // 0x007e2564: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s1) + 0x1057) = v0;                            // 0x007e2568: sb $v0, 0x1057($s1)
    v0 = 0;                                                     // 0x007e256c: move $v0, $zero
    goto label_0x7e25a4;                                        // 0x007e2570: b 0x7e25a4
    *(uint8_t*)((s1) + 0x1019) = v1;                            // 0x007e2574: sb $v1, 0x1019($s1)
label_0x7e2578:
    v0 = 2;                                                     // 0x007e2578: addiu $v0, $zero, 2
    v1 = 0xc8;                                                  // 0x007e257c: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s1) + 0x1057) = v0;                            // 0x007e2580: sb $v0, 0x1057($s1)
    v0 = 1;                                                     // 0x007e2584: addiu $v0, $zero, 1
    goto label_0x7e25a4;                                        // 0x007e2588: b 0x7e25a4
    *(uint8_t*)((s1) + 0x1019) = v1;                            // 0x007e258c: sb $v1, 0x1019($s1)
label_0x7e2590:
    v0 = 1;                                                     // 0x007e2590: addiu $v0, $zero, 1
    v1 = 0x32;                                                  // 0x007e2594: addiu $v1, $zero, 0x32
    *(uint8_t*)((s1) + 0x1057) = v0;                            // 0x007e2598: sb $v0, 0x1057($s1)
    v0 = 0;                                                     // 0x007e259c: move $v0, $zero
    *(uint8_t*)((s1) + 0x1019) = v1;                            // 0x007e25a0: sb $v1, 0x1019($s1)
label_0x7e25a4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e25a4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e25a8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e25ac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e25b0: lq $s0, 0($sp)
    return;                                                     // 0x007e25b4: jr $ra
    sp = sp + 0x40;                                             // 0x007e25b8: addiu $sp, $sp, 0x40
}