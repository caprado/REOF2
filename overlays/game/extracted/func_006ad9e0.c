void func_006ad9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ad9e0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006ad9e4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ad9e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ad9ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ad9f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6adba0;                          // 0x006ad9f4: beq $a1, $v1, 0x6adba0
    s0 = a0;                                                    // 0x006ad9f8: move $s0, $a0
    v1 = 2;                                                     // 0x006ad9fc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6adae0;                          // 0x006ada00: beq $a1, $v1, 0x6adae0
    v1 = 1;                                                     // 0x006ada04: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x006ada08: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6ada40;                          // 0x006ada0c: beq $a1, $v1, 0x6ada40
    /* nop */                                                   // 0x006ada10: nop 
    if (a1 == 0) goto label_0x6ada24;                           // 0x006ada14: beqz $a1, 0x6ada24
    /* nop */                                                   // 0x006ada18: nop 
    goto label_0x6adbec;                                        // 0x006ada1c: b 0x6adbec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ada20: ld $ra, 0x10($sp)
label_0x6ada24:
    v0 = a1 + 1;                                                // 0x006ada24: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ada28: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x006ada2c: addiu $a1, $zero, 4
    func_006b12f0();  // 6b12f0                                 // 0x006ada30: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ada34: sb $v0, 0xa($s0)
    goto label_0x6adbe8;                                        // 0x006ada38: b 0x6adbe8
    /* nop */                                                   // 0x006ada3c: nop 
label_0x6ada40:
    v0 = 0x3f80 << 16;                                          // 0x006ada40: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ada44: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ada48: jal 0x55eb00
    /* nop */                                                   // 0x006ada4c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006ada50: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ada54: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6adbe8;                           // 0x006ada58: blez $v1, 0x6adbe8
    /* nop */                                                   // 0x006ada5c: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006ada60: lbu $a0, 0xa($s0)
    v0 = 0x4326 << 16;                                          // 0x006ada64: lui $v0, 0x4326
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006ada68: mtc1 $v0, $f1
    v1 = 1;                                                     // 0x006ada6c: addiu $v1, $zero, 1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006ada70: mtc1 $zero, $f0
    v0 = a0 + 1;                                                // 0x006ada74: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ada78: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006ada7c: sb $v1, 0xbbd($s0)
    FPU_F2 = *(float*)((s0) + 0xd44);  // Load float            // 0x006ada80: lwc1 $f2, 0xd44($s0)
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ada84: lwc1 $f3, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006ada88: add.s $f1, $f1, $f2
    FPU_F1 = FPU_F3 - FPU_F1;                                   // 0x006ada8c: sub.s $f1, $f3, $f1
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x006ada90: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x6adaa4;                         // 0x006ada94: bc1f 0x6adaa4
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x006ada98: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x006ada9c: lwc1 $f0, -0x7e5c($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x006adaa0: swc1 $f0, 0xc5c($s0)
label_0x6adaa4:
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x006adaa4: lwc1 $f12, 0xc5c($s0)
    v0 = 0xc120 << 16;                                          // 0x006adaa8: lui $v0, 0xc120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006adaac: mtc1 $v0, $f13
    func_006b16b0();  // 6b16b0                                 // 0x006adab0: jal 0x6b16b0
    a0 = s0;                                                    // 0x006adab4: move $a0, $s0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006adab8: lbu $v1, -0x5f20($gp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006adabc: mtc1 $zero, $f12
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006adac0: lh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x006adac4: move $a0, $s0
    a1 = 5;                                                     // 0x006adac8: addiu $a1, $zero, 5
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006adacc: mult $v0, $v0, $v1
    func_006b12f0();  // 6b12f0                                 // 0x006adad0: jal 0x6b12f0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006adad4: sh $v0, 0xe($s0)
    goto label_0x6adbe8;                                        // 0x006adad8: b 0x6adbe8
    /* nop */                                                   // 0x006adadc: nop 
label_0x6adae0:
    v0 = 0x41a0 << 16;                                          // 0x006adae0: lui $v0, 0x41a0
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006adae4: sb $v1, 0xbbd($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006adae8: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x006adaec: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0xac);  // Load float             // 0x006adaf0: lwc1 $f1, 0xac($s0)
    FPU_F2 = FPU_F1 - FPU_F2;                                   // 0x006adaf4: sub.s $f2, $f1, $f2
    *(float*)((s0) + 0xac) = FPU_F2;  // Store float            // 0x006adaf8: swc1 $f2, 0xac($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006adafc: lwc1 $f1, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006adb00: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006adb04: swc1 $f1, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006adb08: lh $v0, 0xe($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006adb0c: mtc1 $v0, $f1
    /* nop */                                                   // 0x006adb10: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006adb14: cvt.s.w $f1, $f1
    FPU_F12 = FPU_F0 / FPU_F1;                                  // 0x006adb18: div.s $f12, $f0, $f1
    /* nop */                                                   // 0x006adb1c: nop 
    /* nop */                                                   // 0x006adb20: nop 
    func_0055eb00();  // 55eb00                                 // 0x006adb24: jal 0x55eb00
    /* nop */                                                   // 0x006adb28: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006adb2c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006adb30: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x6adb5c;                            // 0x006adb34: bgtz $v1, 0x6adb5c
    /* nop */                                                   // 0x006adb38: nop 
    FPU_F1 = *(float*)((s0) + 0xd44);  // Load float            // 0x006adb3c: lwc1 $f1, 0xd44($s0)
    v1 = 0x4326 << 16;                                          // 0x006adb40: lui $v1, 0x4326
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006adb44: mtc1 $v1, $f0
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006adb48: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006adb4c: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x006adb50: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x6adbe8;                         // 0x006adb54: bc1f 0x6adbe8
    /* nop */                                                   // 0x006adb58: nop 
label_0x6adb5c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006adb5c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006adb60: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x006adb64: addiu $a1, $s0, 0xd18
    v0 = v0 + 1;                                                // 0x006adb68: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006adb6c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006adb70: sb $zero, 0xbbd($s0)
    func_0057c980();  // 57c980                                 // 0x006adb74: jal 0x57c980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006adb78: sb $zero, 0xbbb($s0)
    FPU_F0 = *(float*)((s0) + 0xd44);  // Load float            // 0x006adb7c: lwc1 $f0, 0xd44($s0)
    a0 = s0;                                                    // 0x006adb80: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006adb84: mtc1 $zero, $f12
    a1 = 6;                                                     // 0x006adb88: addiu $a1, $zero, 6
    func_006b12f0();  // 6b12f0                                 // 0x006adb8c: jal 0x6b12f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006adb90: swc1 $f0, 0x3c($s0)
    v1 = 7;                                                     // 0x006adb94: addiu $v1, $zero, 7
    goto label_0x6adbe8;                                        // 0x006adb98: b 0x6adbe8
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006adb9c: sb $v1, 0xc54($s0)
label_0x6adba0:
    v0 = 0x3f80 << 16;                                          // 0x006adba0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006adba4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006adba8: jal 0x55eb00
    /* nop */                                                   // 0x006adbac: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006adbb0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006adbb4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6adbe8;                           // 0x006adbb8: blez $v1, 0x6adbe8
    /* nop */                                                   // 0x006adbbc: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006adbc0: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x6adbdc;                           // 0x006adbc4: blez $v0, 0x6adbdc
    a0 = s0;                                                    // 0x006adbc8: move $a0, $s0
    func_006af250();  // 6af250                                 // 0x006adbcc: jal 0x6af250
    a0 = s0;                                                    // 0x006adbd0: move $a0, $s0
    goto label_0x6adbe8;                                        // 0x006adbd4: b 0x6adbe8
    /* nop */                                                   // 0x006adbd8: nop 
label_0x6adbdc:
    a1 = 4;                                                     // 0x006adbdc: addiu $a1, $zero, 4
    func_006af640();  // 6af640                                 // 0x006adbe0: jal 0x6af640
    a2 = 5;                                                     // 0x006adbe4: addiu $a2, $zero, 5
label_0x6adbe8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006adbe8: ld $ra, 0x10($sp)
label_0x6adbec:
    s0 = *(vec128_t*)(sp);                                      // 0x006adbec: lq $s0, 0($sp)
    return;                                                     // 0x006adbf0: jr $ra
    sp = sp + 0x20;                                             // 0x006adbf4: addiu $sp, $sp, 0x20
}