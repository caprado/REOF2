void func_0057a1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057a1e0: addiu $sp, $sp, -0x20
    a2 = 5;                                                     // 0x0057a1e4: addiu $a2, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057a1e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057a1ec: sq $s0, 0($sp)
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x0057a1f0: lbu $a3, 0xa($a0)
    if (a3 == a2) goto label_0x57a468;                          // 0x0057a1f4: beq $a3, $a2, 0x57a468
    s0 = a0;                                                    // 0x0057a1f8: move $s0, $a0
    a1 = 3;                                                     // 0x0057a1fc: addiu $a1, $zero, 3
    if (a3 == a1) goto label_0x57a400;                          // 0x0057a200: beq $a3, $a1, 0x57a400
    v1 = 2;                                                     // 0x0057a204: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x57a3a0;                          // 0x0057a208: beq $a3, $v1, 0x57a3a0
    /* nop */                                                   // 0x0057a20c: nop 
    v1 = 1;                                                     // 0x0057a210: addiu $v1, $zero, 1
    if (a3 == v1) goto label_0x57a2f8;                          // 0x0057a214: beq $a3, $v1, 0x57a2f8
    /* nop */                                                   // 0x0057a218: nop 
    if (a3 == 0) goto label_0x57a22c;                           // 0x0057a21c: beqz $a3, 0x57a22c
    /* nop */                                                   // 0x0057a220: nop 
    goto label_0x57a470;                                        // 0x0057a224: b 0x57a470
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057a228: ld $ra, 0x10($sp)
label_0x57a22c:
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0057a22c: sh $zero, 0x540($s0)
    v1 = 0x12c;                                                 // 0x0057a230: addiu $v1, $zero, 0x12c
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0057a234: lhu $a0, 0x1f2($s0)
    if (a0 != v1) goto label_0x57a27c;                          // 0x0057a238: bne $a0, $v1, 0x57a27c
    /* nop */                                                   // 0x0057a23c: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0057a240: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0057a244: lwc1 $f0, 0x1e8($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057a248: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x57a27c;                          // 0x0057a24c: bc1t 0x57a27c
    /* nop */                                                   // 0x0057a250: nop 
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0057a254: sb $a1, 0xa($s0)
    a0 = 0x3c;                                                  // 0x0057a258: addiu $a0, $zero, 0x3c
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057a25c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0057a260: div $zero, $a0, $v1
    /* nop */                                                   // 0x0057a264: nop 
    /* nop */                                                   // 0x0057a268: nop 
    v1 = lo;                                                    // 0x0057a26c: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x0057a270: sh $v1, 0x12($s0)
    goto label_0x57a2e0;                                        // 0x0057a274: b 0x57a2e0
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0057a278: sh $v1, 0xe($s0)
label_0x57a27c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0057a27c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0057a280: move $a0, $s0
    a1 = 0x12c;                                                 // 0x0057a284: addiu $a1, $zero, 0x12c
    v0 = v0 + 1;                                                // 0x0057a288: addiu $v0, $v0, 1
    func_0057a6e0();  // 57a6e0                                 // 0x0057a28c: jal 0x57a6e0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057a290: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0057a294: move $a0, $s0
    a1 = 7;                                                     // 0x0057a298: addiu $a1, $zero, 7
    func_001b8a80();  // 1b8a80                                 // 0x0057a29c: jal 0x1b8a80
    a2 = 0;                                                     // 0x0057a2a0: move $a2, $zero
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x0057a2a4: lwc1 $f1, 0x1e8($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057a2a8: lbu $v1, -0x5f20($gp)
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0057a2ac: lwc1 $f0, 0x1e4($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0057a2b0: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057a2b4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057a2b8: mfc1 $a0, $f0
    /* nop */                                                   // 0x0057a2bc: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x0057a2c0: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0057a2c4: dsra32 $a0, $a0, 0x10
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0057a2c8: div $zero, $a0, $v1
    /* nop */                                                   // 0x0057a2cc: nop 
    /* nop */                                                   // 0x0057a2d0: nop 
    v1 = lo;                                                    // 0x0057a2d4: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x0057a2d8: sh $v1, 0x12($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0057a2dc: sh $v1, 0xe($s0)
label_0x57a2e0:
    v1 = 0xff;                                                  // 0x0057a2e0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x0057a2e4: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x0057a2e8: sb $v1, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x0057a2ec: sb $v1, 0xce4($s0)
    goto label_0x57a46c;                                        // 0x0057a2f0: b 0x57a46c
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x0057a2f4: sb $v1, 0xce7($s0)
label_0x57a2f8:
    v0 = 0x3f80 << 16;                                          // 0x0057a2f8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057a2fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057a300: jal 0x55eb00
    /* nop */                                                   // 0x0057a304: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0057a308: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057a30c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x57a354;                           // 0x0057a310: blez $v1, 0x57a354
    /* nop */                                                   // 0x0057a314: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0057a318: lbu $v1, 0xa($s0)
    a0 = 0x3c;                                                  // 0x0057a31c: addiu $a0, $zero, 0x3c
    v1 = v1 + 1;                                                // 0x0057a320: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0057a324: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xce6) = 0;                              // 0x0057a328: sb $zero, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = 0;                              // 0x0057a32c: sb $zero, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x0057a330: sb $zero, 0xce4($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057a334: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0057a338: div $zero, $a0, $v1
    /* nop */                                                   // 0x0057a33c: nop 
    /* nop */                                                   // 0x0057a340: nop 
    v1 = lo;                                                    // 0x0057a344: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x0057a348: sh $v1, 0x12($s0)
    goto label_0x57a46c;                                        // 0x0057a34c: b 0x57a46c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0057a350: sh $v1, 0xe($s0)
label_0x57a354:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0057a354: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0057a358: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0057a35c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0057a360: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057a364: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x57a46c;                            // 0x0057a368: bltz $v1, 0x57a46c
    /* nop */                                                   // 0x0057a36c: nop 
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x0057a370: lh $a1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x0057a374: lh $v1, 0x12($s0)
    a0 = a1 << 8;                                               // 0x0057a378: sll $a0, $a1, 8
    a0 = a0 - a1;                                               // 0x0057a37c: subu $a0, $a0, $a1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0057a380: div $zero, $a0, $v1
    /* nop */                                                   // 0x0057a384: nop 
    /* nop */                                                   // 0x0057a388: nop 
    v1 = lo;                                                    // 0x0057a38c: mflo $v1
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x0057a390: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x0057a394: sb $v1, 0xce5($s0)
    goto label_0x57a46c;                                        // 0x0057a398: b 0x57a46c
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x0057a39c: sb $v1, 0xce4($s0)
label_0x57a3a0:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0057a3a0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0057a3a4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0057a3a8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057a3ac: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057a3b0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x57a3c8;                            // 0x0057a3b4: bgtz $v0, 0x57a3c8
    /* nop */                                                   // 0x0057a3b8: nop 
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x0057a3bc: sb $a2, 0xa($s0)
    goto label_0x57a3ec;                                        // 0x0057a3c0: b 0x57a3ec
    *(uint8_t*)((s0) + 0xce7) = 0;                              // 0x0057a3c4: sb $zero, 0xce7($s0)
label_0x57a3c8:
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x0057a3c8: lh $a0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0057a3cc: lh $v0, 0x12($s0)
    v1 = a0 << 8;                                               // 0x0057a3d0: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x0057a3d4: subu $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0057a3d8: div $zero, $v1, $v0
    /* nop */                                                   // 0x0057a3dc: nop 
    /* nop */                                                   // 0x0057a3e0: nop 
    v0 = lo;                                                    // 0x0057a3e4: mflo $v0
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x0057a3e8: sb $v0, 0xce7($s0)
label_0x57a3ec:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057a3ec: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057a3f0: jal 0x55eb00
    a0 = s0;                                                    // 0x0057a3f4: move $a0, $s0
    goto label_0x57a46c;                                        // 0x0057a3f8: b 0x57a46c
    /* nop */                                                   // 0x0057a3fc: nop 
label_0x57a400:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0057a400: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0057a404: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0057a408: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0057a40c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057a410: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x57a434;                            // 0x0057a414: bgtz $v1, 0x57a434
    /* nop */                                                   // 0x0057a418: nop 
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x0057a41c: sb $a2, 0xa($s0)
    *(uint8_t*)((s0) + 0xce6) = 0;                              // 0x0057a420: sb $zero, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = 0;                              // 0x0057a424: sb $zero, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x0057a428: sb $zero, 0xce4($s0)
    goto label_0x57a46c;                                        // 0x0057a42c: b 0x57a46c
    *(uint8_t*)((s0) + 0xce7) = 0;                              // 0x0057a430: sb $zero, 0xce7($s0)
label_0x57a434:
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x0057a434: lh $a1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x0057a438: lh $v1, 0x12($s0)
    a0 = a1 << 8;                                               // 0x0057a43c: sll $a0, $a1, 8
    a0 = a0 - a1;                                               // 0x0057a440: subu $a0, $a0, $a1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0057a444: div $zero, $a0, $v1
    /* nop */                                                   // 0x0057a448: nop 
    /* nop */                                                   // 0x0057a44c: nop 
    v1 = lo;                                                    // 0x0057a450: mflo $v1
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x0057a454: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x0057a458: sb $v1, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x0057a45c: sb $v1, 0xce4($s0)
    goto label_0x57a46c;                                        // 0x0057a460: b 0x57a46c
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x0057a464: sb $v1, 0xce7($s0)
label_0x57a468:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0057a468: sb $zero, 1($s0)
label_0x57a46c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057a46c: ld $ra, 0x10($sp)
label_0x57a470:
    s0 = *(vec128_t*)(sp);                                      // 0x0057a470: lq $s0, 0($sp)
    return;                                                     // 0x0057a474: jr $ra
    sp = sp + 0x20;                                             // 0x0057a478: addiu $sp, $sp, 0x20
}