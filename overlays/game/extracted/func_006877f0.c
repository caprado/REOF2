void func_006877f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006877f0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006877f4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006877f8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006877fc: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x00687800: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00687804: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00687808: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0068780c: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00687810: swc1 $f20, 0($sp)
    s2 = *(int32_t*)((a0) + 0x24);                              // 0x00687814: lw $s2, 0x24($a0)
    func_006159e0();  // 6159e0                                 // 0x00687818: jal 0x6159e0
    s1 = 0;                                                     // 0x0068781c: move $s1, $zero
    if (v0 != 0) goto label_0x687830;                           // 0x00687820: bnez $v0, 0x687830
    /* nop */                                                   // 0x00687824: nop 
    goto label_0x687aa4;                                        // 0x00687828: b 0x687aa4
    v0 = 0;                                                     // 0x0068782c: move $v0, $zero
label_0x687830:
    if (s2 != 0) goto label_0x687840;                           // 0x00687830: bnez $s2, 0x687840
    v0 = 0;                                                     // 0x00687834: move $v0, $zero
    goto label_0x687aa8;                                        // 0x00687838: b 0x687aa8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0068783c: ld $ra, 0x50($sp)
label_0x687840:
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x00687840: lwc1 $f1, 0x3c($s2)
    v1 = *(uint8_t*)((s3) + 4);                                 // 0x00687844: lbu $v1, 4($s3)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x00687848: lwc1 $f0, 0x3c($s3)
    v0 = 9;                                                     // 0x0068784c: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x6878f0;                          // 0x00687850: bne $v1, $v0, 0x6878f0
    FPU_F21 = FPU_F1 - FPU_F0;                                  // 0x00687854: sub.s $f21, $f1, $f0
    func_0057e660();  // 57e660                                 // 0x00687858: jal 0x57e660
    a0 = s3;                                                    // 0x0068785c: move $a0, $s3
    if (v0 == 0) goto label_0x6878e4;                           // 0x00687860: beqz $v0, 0x6878e4
    /* nop */                                                   // 0x00687864: nop 
    FPU_F1 = *(float*)((s3) + 0xbec);  // Load float            // 0x00687868: lwc1 $f1, 0xbec($s3)
    v0 = 0x41f0 << 16;                                          // 0x0068786c: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00687870: mtc1 $v0, $f0
    /* nop */                                                   // 0x00687874: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00687878: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6878e8;                          // 0x0068787c: bc1t 0x6878e8
    v0 = s1;                                                    // 0x00687880: move $v0, $s1
    v0 = 0x41c8 << 16;                                          // 0x00687884: lui $v0, 0x41c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00687888: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068788c: nop 
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x00687890: c.le.s $f21, $f0
    if (!FPU_cond) goto label_0x6878e4;                         // 0x00687894: bc1f 0x6878e4
    v0 = 0xc1c8 << 16;                                          // 0x00687898: lui $v0, 0xc1c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068789c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006878a0: nop 
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x006878a4: c.lt.s $f21, $f0
    if (FPU_cond) goto label_0x6878e4;                          // 0x006878a8: bc1t 0x6878e4
    /* nop */                                                   // 0x006878ac: nop 
    a3 = *(uint8_t*)((s3) + 0xd6d);                             // 0x006878b0: lbu $a3, 0xd6d($s3)
    v0 = 0x42c8 << 16;                                          // 0x006878b4: lui $v0, 0x42c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006878b8: mtc1 $v0, $f12
    a1 = s2;                                                    // 0x006878bc: move $a1, $s2
    a0 = s3;                                                    // 0x006878c0: move $a0, $s3
    func_00611720();  // 611720                                 // 0x006878c4: jal 0x611720
    a2 = 0x2aa8;                                                // 0x006878c8: addiu $a2, $zero, 0x2aa8
    if (v0 == 0) goto label_0x6878e4;                           // 0x006878cc: beqz $v0, 0x6878e4
    a0 = s3;                                                    // 0x006878d0: move $a0, $s3
    a1 = 2;                                                     // 0x006878d4: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x006878d8: jal 0x685980
    a2 = 5;                                                     // 0x006878dc: addiu $a2, $zero, 5
    s1 = 1;                                                     // 0x006878e0: addiu $s1, $zero, 1
label_0x6878e4:
    v0 = s1;                                                    // 0x006878e4: move $v0, $s1
label_0x6878e8:
    goto label_0x687aa4;                                        // 0x006878e8: b 0x687aa4
    /* nop */                                                   // 0x006878ec: nop 
label_0x6878f0:
    v0 = *(uint8_t*)((s3) + 0x174);                             // 0x006878f0: lbu $v0, 0x174($s3)
    a0 = 1;                                                     // 0x006878f4: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x687954;                          // 0x006878f8: bne $v0, $a0, 0x687954
    s0 = -1;                                                    // 0x006878fc: addiu $s0, $zero, -1
    func_001ae5c0();  // 1ae5c0                                 // 0x00687900: jal 0x1ae5c0
    /* nop */                                                   // 0x00687904: nop 
    v1 = v0 & 0xffff;                                           // 0x00687908: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x0068790c: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00687910: div $zero, $v1, $v0
    /* nop */                                                   // 0x00687914: nop 
    /* nop */                                                   // 0x00687918: nop 
    v0 = hi;                                                    // 0x0068791c: mfhi $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x00687920: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00687924: dsra32 $v0, $v0, 0x18
    v0 = (v0 < 0x32) ? 1 : 0;                                   // 0x00687928: slti $v0, $v0, 0x32
    if (v0 != 0) goto label_0x687944;                           // 0x0068792c: bnez $v0, 0x687944
    /* nop */                                                   // 0x00687930: nop 
    v0 = 0x4316 << 16;                                          // 0x00687934: lui $v0, 0x4316
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00687938: mtc1 $v0, $f20
    goto label_0x687a60;                                        // 0x0068793c: b 0x687a60
    s0 = 0xc;                                                   // 0x00687940: addiu $s0, $zero, 0xc
label_0x687944:
    v0 = 0x42c8 << 16;                                          // 0x00687944: lui $v0, 0x42c8
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00687948: mtc1 $v0, $f20
    goto label_0x687a60;                                        // 0x0068794c: b 0x687a60
    s0 = 3;                                                     // 0x00687950: addiu $s0, $zero, 3
label_0x687954:
    v0 = 0x4316 << 16;                                          // 0x00687954: lui $v0, 0x4316
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00687958: mtc1 $v0, $f1
    /* nop */                                                   // 0x0068795c: nop 
    FPU_cond = (FPU_F21 <= FPU_F1);                             // 0x00687960: c.le.s $f21, $f1
    if (!FPU_cond) goto label_0x687a64;                         // 0x00687964: bc1f 0x687a64
    v0 = (int64_t)s0 << 0x38;                                   // 0x00687968: dsll32 $v0, $s0, 0x18
    v0 = 0x41c8 << 16;                                          // 0x0068796c: lui $v0, 0x41c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00687970: mtc1 $v0, $f0
    /* nop */                                                   // 0x00687974: nop 
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x00687978: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x687990;                          // 0x0068797c: bc1t 0x687990
    v0 = 0xc1c8 << 16;                                          // 0x00687980: lui $v0, 0xc1c8
    FPU_F20 = FPU_F1;                                           // 0x00687984: mov.s $f20, $f1
    goto label_0x687a60;                                        // 0x00687988: b 0x687a60
    s0 = 0xc;                                                   // 0x0068798c: addiu $s0, $zero, 0xc
label_0x687990:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00687990: mtc1 $v0, $f0
    /* nop */                                                   // 0x00687994: nop 
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x00687998: c.lt.s $f21, $f0
    if (FPU_cond) goto label_0x687a54;                          // 0x0068799c: bc1t 0x687a54
    a0 = s3;                                                    // 0x006879a0: move $a0, $s3
    func_0057e660();  // 57e660                                 // 0x006879a4: jal 0x57e660
    /* nop */                                                   // 0x006879a8: nop 
    if (v0 != 0) goto label_0x6879ec;                           // 0x006879ac: bnez $v0, 0x6879ec
    a0 = 1;                                                     // 0x006879b0: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006879b4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006879b8: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x006879bc: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x006879c0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6879dc;                           // 0x006879c4: beqz $v0, 0x6879dc
    /* nop */                                                   // 0x006879c8: nop 
    v0 = 0x4316 << 16;                                          // 0x006879cc: lui $v0, 0x4316
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x006879d0: mtc1 $v0, $f20
    goto label_0x687a60;                                        // 0x006879d4: b 0x687a60
    s0 = 0xc;                                                   // 0x006879d8: addiu $s0, $zero, 0xc
label_0x6879dc:
    v0 = 0x4316 << 16;                                          // 0x006879dc: lui $v0, 0x4316
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x006879e0: mtc1 $v0, $f20
    goto label_0x687a60;                                        // 0x006879e4: b 0x687a60
    s0 = 9;                                                     // 0x006879e8: addiu $s0, $zero, 9
label_0x6879ec:
    func_001ae5c0();  // 1ae5c0                                 // 0x006879ec: jal 0x1ae5c0
    /* nop */                                                   // 0x006879f0: nop 
    v1 = v0 & 0xffff;                                           // 0x006879f4: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x006879f8: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006879fc: div $zero, $v1, $v0
    /* nop */                                                   // 0x00687a00: nop 
    /* nop */                                                   // 0x00687a04: nop 
    v0 = hi;                                                    // 0x00687a08: mfhi $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x00687a0c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00687a10: dsra32 $v0, $v0, 0x18
    at = (v0 < 0x14) ? 1 : 0;                                   // 0x00687a14: slti $at, $v0, 0x14
    if (at == 0) goto label_0x687a30;                           // 0x00687a18: beqz $at, 0x687a30
    at = (v0 < 0x28) ? 1 : 0;                                   // 0x00687a1c: slti $at, $v0, 0x28
    v0 = 0x4316 << 16;                                          // 0x00687a20: lui $v0, 0x4316
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00687a24: mtc1 $v0, $f20
    goto label_0x687a60;                                        // 0x00687a28: b 0x687a60
    s0 = 0xc;                                                   // 0x00687a2c: addiu $s0, $zero, 0xc
label_0x687a30:
    if (at == 0) goto label_0x687a48;                           // 0x00687a30: beqz $at, 0x687a48
    v0 = 0x4316 << 16;                                          // 0x00687a34: lui $v0, 0x4316
    v0 = 0x4316 << 16;                                          // 0x00687a38: lui $v0, 0x4316
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00687a3c: mtc1 $v0, $f20
    goto label_0x687a60;                                        // 0x00687a40: b 0x687a60
    s0 = 9;                                                     // 0x00687a44: addiu $s0, $zero, 9
label_0x687a48:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00687a48: mtc1 $v0, $f20
    goto label_0x687a60;                                        // 0x00687a4c: b 0x687a60
    s0 = 6;                                                     // 0x00687a50: addiu $s0, $zero, 6
label_0x687a54:
    v0 = 0x42c8 << 16;                                          // 0x00687a54: lui $v0, 0x42c8
    s0 = 3;                                                     // 0x00687a58: addiu $s0, $zero, 3
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00687a5c: mtc1 $v0, $f20
label_0x687a60:
    v0 = (int64_t)s0 << 0x38;                                   // 0x00687a60: dsll32 $v0, $s0, 0x18
label_0x687a64:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00687a64: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x687aa4;                            // 0x00687a68: bltz $v0, 0x687aa4
    v0 = s1;                                                    // 0x00687a6c: move $v0, $s1
    a3 = *(uint8_t*)((s3) + 0xd6d);                             // 0x00687a70: lbu $a3, 0xd6d($s3)
    a1 = s2;                                                    // 0x00687a74: move $a1, $s2
    FPU_F12 = FPU_F20;                                          // 0x00687a78: mov.s $f12, $f20
    a0 = s3;                                                    // 0x00687a7c: move $a0, $s3
    func_00611720();  // 611720                                 // 0x00687a80: jal 0x611720
    a2 = 1 << 16;                                               // 0x00687a84: lui $a2, 1
    if (v0 == 0) goto label_0x687aa0;                           // 0x00687a88: beqz $v0, 0x687aa0
    a2 = s0 & 0xff;                                             // 0x00687a8c: andi $a2, $s0, 0xff
    a0 = s3;                                                    // 0x00687a90: move $a0, $s3
    func_00685980();  // 685980                                 // 0x00687a94: jal 0x685980
    a1 = 2;                                                     // 0x00687a98: addiu $a1, $zero, 2
    s1 = 1;                                                     // 0x00687a9c: addiu $s1, $zero, 1
label_0x687aa0:
    v0 = s1;                                                    // 0x00687aa0: move $v0, $s1
label_0x687aa4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00687aa4: ld $ra, 0x50($sp)
label_0x687aa8:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00687aa8: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00687aac: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00687ab0: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00687ab4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00687ab8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00687abc: lq $s0, 0x10($sp)
    return;                                                     // 0x00687ac0: jr $ra
    sp = sp + 0x60;                                             // 0x00687ac4: addiu $sp, $sp, 0x60
}