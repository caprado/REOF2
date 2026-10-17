void func_0069fb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x70;                                            // 0x0069fb20: addiu $sp, $sp, -0x70
    v1 = 3;                                                     // 0x0069fb24: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069fb28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069fb2c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xd8a) = 0;                              // 0x0069fb30: sb $zero, 0xd8a($a0)
    s0 = a0;                                                    // 0x0069fb34: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xd14);                             // 0x0069fb38: lbu $a0, 0xd14($a0)
    if (a0 == v1) goto label_0x69fda8;                          // 0x0069fb3c: beq $a0, $v1, 0x69fda8
    /* nop */                                                   // 0x0069fb40: nop 
    v1 = 2;                                                     // 0x0069fb44: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x69fb94;                          // 0x0069fb48: beq $a0, $v1, 0x69fb94
    /* nop */                                                   // 0x0069fb4c: nop 
    v1 = 1;                                                     // 0x0069fb50: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x69fb6c;                          // 0x0069fb54: beq $a0, $v1, 0x69fb6c
    /* nop */                                                   // 0x0069fb58: nop 
    if (a0 == 0) goto label_0x69fe60;                           // 0x0069fb5c: beqz $a0, 0x69fe60
    /* nop */                                                   // 0x0069fb60: nop 
    goto label_0x69fe54;                                        // 0x0069fb64: b 0x69fe54
    a1 = *(uint8_t*)((s0) + 0xd15);                             // 0x0069fb68: lbu $a1, 0xd15($s0)
label_0x69fb6c:
    v0 = *(uint8_t*)((s0) + 0xd16);                             // 0x0069fb6c: lbu $v0, 0xd16($s0)
    v0 = v0 + -1;                                               // 0x0069fb70: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 0xd16) = v0;                             // 0x0069fb74: sb $v0, 0xd16($s0)
    v0 = v0 & 0xff;                                             // 0x0069fb78: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x69fe50;                           // 0x0069fb7c: bnez $v0, 0x69fe50
    /* nop */                                                   // 0x0069fb80: nop 
    v0 = *(uint8_t*)((s0) + 0xd14);                             // 0x0069fb84: lbu $v0, 0xd14($s0)
    v0 = v0 + 1;                                                // 0x0069fb88: addiu $v0, $v0, 1
    goto label_0x69fe50;                                        // 0x0069fb8c: b 0x69fe50
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0069fb90: sb $v0, 0xd14($s0)
label_0x69fb94:
    a0 = sp + 0x20;                                             // 0x0069fb94: addiu $a0, $sp, 0x20
    func_001911e0();  // 1911e0                                 // 0x0069fb98: jal 0x1911e0
    a1 = s0 + 0x50;                                             // 0x0069fb9c: addiu $a1, $s0, 0x50
    a0 = sp + 0x60;                                             // 0x0069fba0: addiu $a0, $sp, 0x60
    a1 = s0 + 0x12c;                                            // 0x0069fba4: addiu $a1, $s0, 0x12c
    func_00191780();  // 191780                                 // 0x0069fba8: jal 0x191780
    a2 = sp + 0x20;                                             // 0x0069fbac: addiu $a2, $sp, 0x20
    v1 = *(uint8_t*)((s0) + 0xd14);                             // 0x0069fbb0: lbu $v1, 0xd14($s0)
    v0 = sp + 0x68;                                             // 0x0069fbb4: addiu $v0, $sp, 0x68
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0069fbb8: mtc1 $zero, $f0
    v1 = v1 + 1;                                                // 0x0069fbbc: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0069fbc0: sb $v1, 0xd14($s0)
    FPU_F2 = *(float*)((sp) + 0x60);  // Load float             // 0x0069fbc4: lwc1 $f2, 0x60($sp)
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0069fbc8: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x69fbe4;                         // 0x0069fbcc: bc1f 0x69fbe4
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x0069fbd0: lwc1 $f1, 0($v0)
    v1 = 0xbf80 << 16;                                          // 0x0069fbd4: lui $v1, 0xbf80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069fbd8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069fbdc: nop 
    FPU_F2 = FPU_F2 * FPU_F0;                                   // 0x0069fbe0: mul.s $f2, $f2, $f0
label_0x69fbe4:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0069fbe4: mtc1 $zero, $f0
    /* nop */                                                   // 0x0069fbe8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069fbec: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x69fc08;                         // 0x0069fbf0: bc1f 0x69fc08
    /* nop */                                                   // 0x0069fbf4: nop 
    v1 = 0xbf80 << 16;                                          // 0x0069fbf8: lui $v1, 0xbf80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069fbfc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069fc00: nop 
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0069fc04: mul.s $f1, $f1, $f0
label_0x69fc08:
    a2 = *(uint8_t*)((s0) + 0xd15);                             // 0x0069fc08: lbu $a2, 0xd15($s0)
    a0 = 0x74 << 16;                                            // 0x0069fc0c: lui $a0, 0x74
    v1 = 0x74 << 16;                                            // 0x0069fc10: lui $v1, 0x74
    a0 = 0x0073c680;  // a0 + -0x3980                           // 0x0069fc14: addiu $a0, $a0, -0x3980
    v1 = 0x0073c682;  // v1 + -0x397e                           // 0x0069fc18: addiu $v1, $v1, -0x397e
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x0069fc1c: c.le.s $f2, $f1
    a1 = a2 << 1;                                               // 0x0069fc20: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0069fc24: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x0069fc28: sll $a1, $a1, 1
    a0 = a0 + a1;                                               // 0x0069fc2c: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x0069fc30: lh $a0, 0($a0)
    *(uint16_t*)((s0) + 0xd04) = a0;                            // 0x0069fc34: sh $a0, 0xd04($s0)
    a1 = *(uint8_t*)((s0) + 0xd15);                             // 0x0069fc38: lbu $a1, 0xd15($s0)
    a0 = a1 << 1;                                               // 0x0069fc3c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0069fc40: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x0069fc44: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0069fc48: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x0069fc4c: lh $v1, 0($v1)
    if (FPU_cond) goto label_0x69fca8;                          // 0x0069fc50: bc1t 0x69fca8
    *(uint16_t*)((s0) + 0xd06) = v1;                            // 0x0069fc54: sh $v1, 0xd06($s0)
    v1 = *(int16_t*)((s0) + 0xd04);                             // 0x0069fc58: lh $v1, 0xd04($s0)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x0069fc5c: lwc1 $f0, 0x60($sp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0069fc60: mtc1 $v1, $f1
    /* nop */                                                   // 0x0069fc64: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0069fc68: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0069fc6c: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0069fc70: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0069fc74: mfc1 $v1, $f0
    /* nop */                                                   // 0x0069fc78: nop 
    *(uint16_t*)((s0) + 0xd04) = v1;                            // 0x0069fc7c: sh $v1, 0xd04($s0)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0069fc80: lwc1 $f0, 0($v0)
    v0 = *(int16_t*)((s0) + 0xd06);                             // 0x0069fc84: lh $v0, 0xd06($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069fc88: mtc1 $v0, $f1
    /* nop */                                                   // 0x0069fc8c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0069fc90: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0069fc94: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0069fc98: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0069fc9c: mfc1 $v0, $f0
    goto label_0x69fcf8;                                        // 0x0069fca0: b 0x69fcf8
    *(uint16_t*)((s0) + 0xd06) = v0;                            // 0x0069fca4: sh $v0, 0xd06($s0)
label_0x69fca8:
    v1 = *(int16_t*)((s0) + 0xd06);                             // 0x0069fca8: lh $v1, 0xd06($s0)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x0069fcac: lwc1 $f0, 0x60($sp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0069fcb0: mtc1 $v1, $f1
    /* nop */                                                   // 0x0069fcb4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0069fcb8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0069fcbc: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0069fcc0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0069fcc4: mfc1 $v1, $f0
    /* nop */                                                   // 0x0069fcc8: nop 
    *(uint16_t*)((s0) + 0xd06) = v1;                            // 0x0069fccc: sh $v1, 0xd06($s0)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0069fcd0: lwc1 $f0, 0($v0)
    v0 = *(int16_t*)((s0) + 0xd04);                             // 0x0069fcd4: lh $v0, 0xd04($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0069fcd8: mtc1 $v0, $f1
    /* nop */                                                   // 0x0069fcdc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0069fce0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0069fce4: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0069fce8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0069fcec: mfc1 $v0, $f0
    /* nop */                                                   // 0x0069fcf0: nop 
    *(uint16_t*)((s0) + 0xd04) = v0;                            // 0x0069fcf4: sh $v0, 0xd04($s0)
label_0x69fcf8:
    a0 = *(uint8_t*)((s0) + 0xd15);                             // 0x0069fcf8: lbu $a0, 0xd15($s0)
    a1 = 0x74 << 16;                                            // 0x0069fcfc: lui $a1, 0x74
    a1 = 0x0073c684;  // a1 + -0x397c                           // 0x0069fd00: addiu $a1, $a1, -0x397c
    v0 = *(int16_t*)((s0) + 0xd04);                             // 0x0069fd04: lh $v0, 0xd04($s0)
    v1 = a0 << 1;                                               // 0x0069fd08: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0069fd0c: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0069fd10: sll $v1, $v1, 1
    v1 = a1 + v1;                                               // 0x0069fd14: addu $v1, $a1, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0069fd18: lh $v1, 0($v1)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0069fd1c: div $zero, $v0, $v1
    /* nop */                                                   // 0x0069fd20: nop 
    /* nop */                                                   // 0x0069fd24: nop 
    v0 = lo;                                                    // 0x0069fd28: mflo $v0
    v0 = -v0;                                                   // 0x0069fd2c: negu $v0, $v0
    *(uint16_t*)((s0) + 0xd0c) = v0;                            // 0x0069fd30: sh $v0, 0xd0c($s0)
    a0 = *(uint8_t*)((s0) + 0xd15);                             // 0x0069fd34: lbu $a0, 0xd15($s0)
    v0 = *(int16_t*)((s0) + 0xd06);                             // 0x0069fd38: lh $v0, 0xd06($s0)
    v1 = a0 << 1;                                               // 0x0069fd3c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0069fd40: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0069fd44: sll $v1, $v1, 1
    v1 = a1 + v1;                                               // 0x0069fd48: addu $v1, $a1, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0069fd4c: lh $v1, 0($v1)
    lo1 = v0 / v1; hi1 = v0 % v1;                               // 0x0069fd50: div1 $zero, $v0, $v1
    /* nop */                                                   // 0x0069fd54: nop 
    /* nop */                                                   // 0x0069fd58: nop 
    v0 = lo1;                                                   // 0x0069fd5c: mflo1 $v0
    v0 = -v0;                                                   // 0x0069fd60: negu $v0, $v0
    *(uint16_t*)((s0) + 0xd0e) = v0;                            // 0x0069fd64: sh $v0, 0xd0e($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069fd68: lbu $v1, -0x5f20($gp)
    v0 = *(int16_t*)((s0) + 0xd0c);                             // 0x0069fd6c: lh $v0, 0xd0c($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069fd70: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069fd74: dsra32 $v1, $v1, 0x10
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0069fd78: div $zero, $v0, $v1
    /* nop */                                                   // 0x0069fd7c: nop 
    /* nop */                                                   // 0x0069fd80: nop 
    v0 = lo;                                                    // 0x0069fd84: mflo $v0
    *(uint16_t*)((s0) + 0xd0c) = v0;                            // 0x0069fd88: sh $v0, 0xd0c($s0)
    v0 = *(int16_t*)((s0) + 0xd0e);                             // 0x0069fd8c: lh $v0, 0xd0e($s0)
    lo1 = v0 / v1; hi1 = v0 % v1;                               // 0x0069fd90: div1 $zero, $v0, $v1
    /* nop */                                                   // 0x0069fd94: nop 
    /* nop */                                                   // 0x0069fd98: nop 
    v0 = lo1;                                                   // 0x0069fd9c: mflo1 $v0
    goto label_0x69fe50;                                        // 0x0069fda0: b 0x69fe50
    *(uint16_t*)((s0) + 0xd0e) = v0;                            // 0x0069fda4: sh $v0, 0xd0e($s0)
label_0x69fda8:
    a0 = *(int16_t*)((s0) + 0xd04);                             // 0x0069fda8: lh $a0, 0xd04($s0)
    v1 = *(int16_t*)((s0) + 0xd0c);                             // 0x0069fdac: lh $v1, 0xd0c($s0)
    v1 = a0 + v1;                                               // 0x0069fdb0: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0xd04) = v1;                            // 0x0069fdb4: sh $v1, 0xd04($s0)
    a0 = *(int16_t*)((s0) + 0xd06);                             // 0x0069fdb8: lh $a0, 0xd06($s0)
    v1 = *(int16_t*)((s0) + 0xd0e);                             // 0x0069fdbc: lh $v1, 0xd0e($s0)
    v1 = a0 + v1;                                               // 0x0069fdc0: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0xd06) = v1;                            // 0x0069fdc4: sh $v1, 0xd06($s0)
    v1 = *(int16_t*)((s0) + 0xd0c);                             // 0x0069fdc8: lh $v1, 0xd0c($s0)
    if (v1 <= 0) goto label_0x69fde8;                           // 0x0069fdcc: blez $v1, 0x69fde8
    /* nop */                                                   // 0x0069fdd0: nop 
    v1 = *(int16_t*)((s0) + 0xd04);                             // 0x0069fdd4: lh $v1, 0xd04($s0)
    if (v1 < 0) goto label_0x69fdf8;                            // 0x0069fdd8: bltz $v1, 0x69fdf8
    /* nop */                                                   // 0x0069fddc: nop 
    goto label_0x69fdf8;                                        // 0x0069fde0: b 0x69fdf8
    *(uint16_t*)((s0) + 0xd04) = 0;                             // 0x0069fde4: sh $zero, 0xd04($s0)
label_0x69fde8:
    v1 = *(int16_t*)((s0) + 0xd04);                             // 0x0069fde8: lh $v1, 0xd04($s0)
    if (v1 > 0) goto label_0x69fdf8;                            // 0x0069fdec: bgtz $v1, 0x69fdf8
    /* nop */                                                   // 0x0069fdf0: nop 
    *(uint16_t*)((s0) + 0xd04) = 0;                             // 0x0069fdf4: sh $zero, 0xd04($s0)
label_0x69fdf8:
    v1 = *(int16_t*)((s0) + 0xd0e);                             // 0x0069fdf8: lh $v1, 0xd0e($s0)
    if (v1 <= 0) goto label_0x69fe18;                           // 0x0069fdfc: blez $v1, 0x69fe18
    /* nop */                                                   // 0x0069fe00: nop 
    v1 = *(int16_t*)((s0) + 0xd06);                             // 0x0069fe04: lh $v1, 0xd06($s0)
    if (v1 < 0) goto label_0x69fe28;                            // 0x0069fe08: bltz $v1, 0x69fe28
    /* nop */                                                   // 0x0069fe0c: nop 
    goto label_0x69fe28;                                        // 0x0069fe10: b 0x69fe28
    *(uint16_t*)((s0) + 0xd06) = 0;                             // 0x0069fe14: sh $zero, 0xd06($s0)
label_0x69fe18:
    v1 = *(int16_t*)((s0) + 0xd06);                             // 0x0069fe18: lh $v1, 0xd06($s0)
    if (v1 > 0) goto label_0x69fe28;                            // 0x0069fe1c: bgtz $v1, 0x69fe28
    /* nop */                                                   // 0x0069fe20: nop 
    *(uint16_t*)((s0) + 0xd06) = 0;                             // 0x0069fe24: sh $zero, 0xd06($s0)
label_0x69fe28:
    v1 = *(int16_t*)((s0) + 0xd04);                             // 0x0069fe28: lh $v1, 0xd04($s0)
    if (v1 != 0) goto label_0x69fe50;                           // 0x0069fe2c: bnez $v1, 0x69fe50
    /* nop */                                                   // 0x0069fe30: nop 
    v1 = *(int16_t*)((s0) + 0xd06);                             // 0x0069fe34: lh $v1, 0xd06($s0)
    if (v1 != 0) goto label_0x69fe50;                           // 0x0069fe38: bnez $v1, 0x69fe50
    /* nop */                                                   // 0x0069fe3c: nop 
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x0069fe40: sb $zero, 0xd14($s0)
    v1 = 1;                                                     // 0x0069fe44: addiu $v1, $zero, 1
    goto label_0x69fe60;                                        // 0x0069fe48: b 0x69fe60
    *(uint8_t*)((s0) + 0xd8a) = v1;                             // 0x0069fe4c: sb $v1, 0xd8a($s0)
label_0x69fe50:
    a1 = *(uint8_t*)((s0) + 0xd15);                             // 0x0069fe50: lbu $a1, 0xd15($s0)
label_0x69fe54:
    a0 = s0;                                                    // 0x0069fe54: move $a0, $s0
    func_0055ef20();  // 55ef20                                 // 0x0069fe58: jal 0x55ef20
    a2 = s0 + 0xd04;                                            // 0x0069fe5c: addiu $a2, $s0, 0xd04
label_0x69fe60:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069fe60: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069fe64: lq $s0, 0($sp)
    return;                                                     // 0x0069fe68: jr $ra
    sp = sp + 0x70;                                             // 0x0069fe6c: addiu $sp, $sp, 0x70
}