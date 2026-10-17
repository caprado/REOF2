void func_005970e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005970e0: addiu $sp, $sp, -0x60
    at = 0x36 << 16;                                            // 0x005970e4: lui $at, 0x36
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005970e8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005970ec: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005970f0: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005970f4: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005970f8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005970fc: swc1 $f20, 0($sp)
    v1 = g_00361770;  // Global at 0x00361770                   // 0x00597100: lb $v1, 0x1770($at)
    if (v1 == 0) goto label_0x5972fc;                           // 0x00597104: beqz $v1, 0x5972fc
    at = 0x31 << 16;                                            // 0x00597108: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0059710c: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x597128;                           // 0x00597110: beqz $v0, 0x597128
    v0 = 0x3f00 << 16;                                          // 0x00597114: lui $v0, 0x3f00
    v0 = 0x3f80 << 16;                                          // 0x00597118: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0059711c: mtc1 $v0, $f20
    goto label_0x59712c;                                        // 0x00597120: b 0x59712c
    /* nop */                                                   // 0x00597124: nop 
label_0x597128:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00597128: mtc1 $v0, $f20
label_0x59712c:
    at = 0x36 << 16;                                            // 0x0059712c: lui $at, 0x36
    FPU_F1 = *(float*)((at) + 0x1774);  // Load float           // 0x00597130: lwc1 $f1, 0x1774($at)
    at = 0x36 << 16;                                            // 0x00597134: lui $at, 0x36
    FPU_F0 = *(float*)((at) + 0x1778);  // Load float           // 0x00597138: lwc1 $f0, 0x1778($at)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0059713c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5971f4;                         // 0x00597140: bc1f 0x5971f4
    a0 = 0x2b;                                                  // 0x00597144: addiu $a0, $zero, 0x2b
    s0 = 0;                                                     // 0x00597148: move $s0, $zero
label_0x59714c:
    v0 = 0x36 << 16;                                            // 0x0059714c: lui $v0, 0x36
    v1 = s0 << 2;                                               // 0x00597150: sll $v1, $s0, 2
    v0 = 0x00361770;  // v0 + 0x1770                            // 0x00597154: addiu $v0, $v0, 0x1770
    s2 = v0 + v1;                                               // 0x00597158: addu $s2, $v0, $v1
    s3 = *(int32_t*)((s2) + 0xc);                               // 0x0059715c: lw $s3, 0xc($s2)
    if (s3 == 0) goto label_0x5971cc;                           // 0x00597160: beqz $s3, 0x5971cc
    s1 = s2 + 0xc;                                              // 0x00597164: addiu $s1, $s2, 0xc
    v0 = 8;                                                     // 0x00597168: addiu $v0, $zero, 8
    if (s0 != v0) goto label_0x597180;                          // 0x0059716c: bne $s0, $v0, 0x597180
    at = 0x36 << 16;                                            // 0x00597170: lui $at, 0x36
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x00597174: lwc1 $f0, 0($s3)
    goto label_0x5971a4;                                        // 0x00597178: b 0x5971a4
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x0059717c: swc1 $f0, 0x3c($s2)
label_0x597180:
    FPU_F13 = *(float*)(s3);  // Load float                     // 0x00597180: lwc1 $f13, 0($s3)
    FPU_F14 = *(float*)((s3) + 4);  // Load float               // 0x00597184: lwc1 $f14, 4($s3)
    FPU_F15 = *(float*)((s3) + 0xc);  // Load float             // 0x00597188: lwc1 $f15, 0xc($s3)
    FPU_F16 = *(float*)((s3) + 0x10);  // Load float            // 0x0059718c: lwc1 $f16, 0x10($s3)
    FPU_F17 = *(float*)((s3) + 0x14);  // Load float            // 0x00597190: lwc1 $f17, 0x14($s3)
    FPU_F18 = *(float*)((s3) + 0x18);  // Load float            // 0x00597194: lwc1 $f18, 0x18($s3)
    func_001a49d0();  // 1a49d0                                 // 0x00597198: jal 0x1a49d0
    FPU_F12 = *(float*)((at) + 0x1774);  // Load float          // 0x0059719c: lwc1 $f12, 0x1774($at)
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x005971a0: swc1 $f0, 0x3c($s2)
label_0x5971a4:
    at = 0x36 << 16;                                            // 0x005971a4: lui $at, 0x36
    FPU_F1 = *(float*)((at) + 0x1774);  // Load float           // 0x005971a8: lwc1 $f1, 0x1774($at)
    FPU_F0 = *(float*)((s3) + 0x14);  // Load float             // 0x005971ac: lwc1 $f0, 0x14($s3)
    FPU_F1 = FPU_F1 + FPU_F20;                                  // 0x005971b0: add.s $f1, $f1, $f20
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005971b4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5971cc;                          // 0x005971b8: bc1t 0x5971cc
    /* nop */                                                   // 0x005971bc: nop 
    v0 = *(int32_t*)(s1);                                       // 0x005971c0: lw $v0, 0($s1)
    v0 = v0 + 0x10;                                             // 0x005971c4: addiu $v0, $v0, 0x10
    *(uint32_t*)(s1) = v0;                                      // 0x005971c8: sw $v0, 0($s1)
label_0x5971cc:
    s0 = s0 + 1;                                                // 0x005971cc: addiu $s0, $s0, 1
    v0 = (s0 < 0xc) ? 1 : 0;                                    // 0x005971d0: slti $v0, $s0, 0xc
    if (v0 != 0) goto label_0x59714c;                           // 0x005971d4: bnez $v0, 0x59714c
    /* nop */                                                   // 0x005971d8: nop 
    at = 0x36 << 16;                                            // 0x005971dc: lui $at, 0x36
    FPU_F0 = *(float*)((at) + 0x1774);  // Load float           // 0x005971e0: lwc1 $f0, 0x1774($at)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x005971e4: add.s $f0, $f0, $f20
    at = 0x36 << 16;                                            // 0x005971e8: lui $at, 0x36
    *(float*)((at) + 0x1774) = FPU_F0;  // Store float          // 0x005971ec: swc1 $f0, 0x1774($at)
    a0 = 0x2b;                                                  // 0x005971f0: addiu $a0, $zero, 0x2b
label_0x5971f4:
    func_001b7a70();  // 1b7a70                                 // 0x005971f4: jal 0x1b7a70
    /* nop */                                                   // 0x005971f8: nop 
    if (v0 != 0) goto label_0x5972fc;                           // 0x005971fc: bnez $v0, 0x5972fc
    at = 0x36 << 16;                                            // 0x00597200: lui $at, 0x36
    v0 = 0x4780 << 16;                                          // 0x00597204: lui $v0, 0x4780
    FPU_F8 = *(float*)((at) + 0x17b0);  // Load float           // 0x00597208: lwc1 $f8, 0x17b0($at)
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x0059720c: mtc1 $v0, $f4
    v0 = 0x3f00 << 16;                                          // 0x00597210: lui $v0, 0x3f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00597214: mtc1 $v0, $f1
    at = 0x36 << 16;                                            // 0x00597218: lui $at, 0x36
    v0 = 0x4f00 << 16;                                          // 0x0059721c: lui $v0, 0x4f00
    FPU_F7 = *(float*)((at) + 0x17b4);  // Load float           // 0x00597220: lwc1 $f7, 0x17b4($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00597224: mtc1 $v0, $f0
    at = 0x36 << 16;                                            // 0x00597228: lui $at, 0x36
    FPU_F6 = *(float*)((at) + 0x17b8);  // Load float           // 0x0059722c: lwc1 $f6, 0x17b8($at)
    at = 0x36 << 16;                                            // 0x00597230: lui $at, 0x36
    FPU_F5 = *(float*)((at) + 0x17c0);  // Load float           // 0x00597234: lwc1 $f5, 0x17c0($at)
    at = 0x36 << 16;                                            // 0x00597238: lui $at, 0x36
    FPU_F3 = *(float*)((at) + 0x17c4);  // Load float           // 0x0059723c: lwc1 $f3, 0x17c4($at)
    at = 0x36 << 16;                                            // 0x00597240: lui $at, 0x36
    FPU_F2 = *(float*)((at) + 0x17c8);  // Load float           // 0x00597244: lwc1 $f2, 0x17c8($at)
    at = 0x31 << 16;                                            // 0x00597248: lui $at, 0x31
    *(float*)((at) + 0x3548) = FPU_F8;  // Store float          // 0x0059724c: swc1 $f8, 0x3548($at)
    at = 0x31 << 16;                                            // 0x00597250: lui $at, 0x31
    *(float*)((at) + 0x354c) = FPU_F7;  // Store float          // 0x00597254: swc1 $f7, 0x354c($at)
    at = 0x31 << 16;                                            // 0x00597258: lui $at, 0x31
    *(float*)((at) + 0x3550) = FPU_F6;  // Store float          // 0x0059725c: swc1 $f6, 0x3550($at)
    at = 0x31 << 16;                                            // 0x00597260: lui $at, 0x31
    *(float*)((at) + 0x3554) = FPU_F5;  // Store float          // 0x00597264: swc1 $f5, 0x3554($at)
    at = 0x31 << 16;                                            // 0x00597268: lui $at, 0x31
    *(float*)((at) + 0x3558) = FPU_F3;  // Store float          // 0x0059726c: swc1 $f3, 0x3558($at)
    at = 0x31 << 16;                                            // 0x00597270: lui $at, 0x31
    *(float*)((at) + 0x355c) = FPU_F2;  // Store float          // 0x00597274: swc1 $f2, 0x355c($at)
    at = 0x36 << 16;                                            // 0x00597278: lui $at, 0x36
    FPU_F3 = *(float*)((at) + 0x17ac);  // Load float           // 0x0059727c: lwc1 $f3, 0x17ac($at)
    FPU_F2 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00597280: lwc1 $f2, -0x7e10($gp)
    FPU_F3 = FPU_F4 * FPU_F3;                                   // 0x00597284: mul.s $f3, $f4, $f3
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x00597288: div.s $f2, $f3, $f2
    /* nop */                                                   // 0x0059728c: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00597290: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00597294: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5972b0;                          // 0x00597298: bc1t 0x5972b0
    /* nop */                                                   // 0x0059729c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005972a0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005972a4: mfc1 $v1, $f1
    goto label_0x5972c8;                                        // 0x005972a8: b 0x5972c8
    /* nop */                                                   // 0x005972ac: nop 
label_0x5972b0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005972b0: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x005972b4: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005972b8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005972bc: mfc1 $v1, $f1
    /* nop */                                                   // 0x005972c0: nop 
    v1 = v1 | v0;                                               // 0x005972c4: or $v1, $v1, $v0
label_0x5972c8:
    at = 0x36 << 16;                                            // 0x005972c8: lui $at, 0x36
    v0 = v1 & 0xffff;                                           // 0x005972cc: andi $v0, $v1, 0xffff
    FPU_F12 = *(float*)((at) + 0x17bc);  // Load float          // 0x005972d0: lwc1 $f12, 0x17bc($at)
    at = 0x31 << 16;                                            // 0x005972d4: lui $at, 0x31
    func_00597320();  // 597320                                 // 0x005972d8: jal 0x597320
    g_0031359c = v0;  // Global at 0x0031359c                   // 0x005972dc: sw $v0, 0x359c($at)
    FPU_F1 = *(float*)((gp) + -0x7dac);  // Load float          // 0x005972e0: lwc1 $f1, -0x7dac($gp)
    /* nop */                                                   // 0x005972e4: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005972e8: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005972ec: nop 
    at = 0x31 << 16;                                            // 0x005972f0: lui $at, 0x31
    func_003489a0();  // 3489a0                                 // 0x005972f4: jal 0x3489a0
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x005972f8: swc1 $f0, 0x3590($at)
label_0x5972fc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005972fc: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00597300: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00597304: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00597308: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0059730c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00597310: lq $s0, 0x10($sp)
    return;                                                     // 0x00597314: jr $ra
    sp = sp + 0x60;                                             // 0x00597318: addiu $sp, $sp, 0x60
}