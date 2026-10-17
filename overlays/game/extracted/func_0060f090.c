void func_0060f090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0060f090: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060f094: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060f098: sq $s0, 0($sp)
    func_0063a820();  // 63a820                                 // 0x0060f09c: jal 0x63a820
    s0 = a0;                                                    // 0x0060f0a0: move $s0, $a0
    *(uint16_t*)((sp) + 0x28) = 0;                              // 0x0060f0a4: sh $zero, 0x28($sp)
    v1 = sp + 0x2a;                                             // 0x0060f0a8: addiu $v1, $sp, 0x2a
    *(uint16_t*)(v1) = 0;                                       // 0x0060f0ac: sh $zero, 0($v1)
    a3 = sp + 0x2c;                                             // 0x0060f0b0: addiu $a3, $sp, 0x2c
    *(uint16_t*)(a3) = 0;                                       // 0x0060f0b4: sh $zero, 0($a3)
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x0060f0b8: lh $a0, 0xc($s0)
    if (a0 == 0) goto label_0x60f100;                           // 0x0060f0bc: beqz $a0, 0x60f100
    at = 0x31 << 16;                                            // 0x0060f0c0: lui $at, 0x31
    a2 = (int64_t)a0 << 0x30;                                   // 0x0060f0c4: dsll32 $a2, $a0, 0x10
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0060f0c8: lbu $t0, 0x37ac($at)
    a0 = 0x3c;                                                  // 0x0060f0cc: addiu $a0, $zero, 0x3c
    a1 = 0x78;                                                  // 0x0060f0d0: addiu $a1, $zero, 0x78
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0060f0d4: dsra32 $a2, $a2, 0x10
    if (t0 == 0) a0 = a1;                                       // 0x0060f0d8: movz $a0, $a1, $t0
    at = (a0 < a2) ? 1 : 0;                                     // 0x0060f0dc: slt $at, $a0, $a2
    if (at == 0) goto label_0x60f0f4;                           // 0x0060f0e0: beqz $at, 0x60f0f4
    /* nop */                                                   // 0x0060f0e4: nop 
    a0 = 0x3c;                                                  // 0x0060f0e8: addiu $a0, $zero, 0x3c
    if (t0 == 0) a0 = a1;                                       // 0x0060f0ec: movz $a0, $a1, $t0
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0060f0f0: sh $a0, 0xc($s0)
label_0x60f0f4:
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x0060f0f4: lh $a0, 0xc($s0)
    a0 = a0 + -1;                                               // 0x0060f0f8: addiu $a0, $a0, -1
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0060f0fc: sh $a0, 0xc($s0)
label_0x60f100:
    a2 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0060f100: lbu $a2, 0xbb1($s0)
    if (a2 != 0) goto label_0x60f198;                           // 0x0060f104: bnez $a2, 0x60f198
    a1 = 1;                                                     // 0x0060f108: addiu $a1, $zero, 1
    a1 = *(uint8_t*)((v0) + 0xbb1);                             // 0x0060f10c: lbu $a1, 0xbb1($v0)
    a0 = 1;                                                     // 0x0060f110: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x60f194;                          // 0x0060f114: bne $a1, $a0, 0x60f194
    /* nop */                                                   // 0x0060f118: nop 
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0060f11c: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x60f130;                           // 0x0060f120: beqz $v0, 0x60f130
    /* nop */                                                   // 0x0060f124: nop 
    a0 = (int64_t)v0 << 0x30;                                   // 0x0060f128: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0060f12c: dsra32 $a0, $a0, 0x10
label_0x60f130:
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0060f130: mtc1 $a0, $f0
    t0 = 0x43b4 << 16;                                          // 0x0060f134: lui $t0, 0x43b4
    t1 = 0x4170 << 16;                                          // 0x0060f138: lui $t1, 0x4170
    v1 = 0x4780 << 16;                                          // 0x0060f13c: lui $v1, 0x4780
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0060f140: cvt.s.w $f1, $f0
    v0 = 0x3f00 << 16;                                          // 0x0060f144: lui $v0, 0x3f00
    a0 = s0;                                                    // 0x0060f148: move $a0, $s0
    a1 = 0xd;                                                   // 0x0060f14c: addiu $a1, $zero, 0xd
    a2 = sp + 0x28;                                             // 0x0060f150: addiu $a2, $sp, 0x28
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x0060f154: mtc1 $t1, $f0
    FPU_F3 = t0;  // move to FPU (bit copy)                     // 0x0060f158: mtc1 $t0, $f3
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0060f15c: div.s $f0, $f0, $f1
    FPU_F2 = FPU_F3 - FPU_F0;                                   // 0x0060f160: sub.s $f2, $f3, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060f164: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060f168: mtc1 $v0, $f0
    /* nop */                                                   // 0x0060f16c: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0060f170: mul.s $f1, $f1, $f2
    FPU_F1 = FPU_F1 / FPU_F3;                                   // 0x0060f174: div.s $f1, $f1, $f3
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0060f178: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0060f17c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0060f180: mfc1 $v0, $f0
    func_0055ef20();  // 55ef20                                 // 0x0060f184: jal 0x55ef20
    *(uint16_t*)(a3) = v0;                                      // 0x0060f188: sh $v0, 0($a3)
    goto label_0x60f2e8;                                        // 0x0060f18c: b 0x60f2e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060f190: ld $ra, 0x10($sp)
label_0x60f194:
    a1 = 1;                                                     // 0x0060f194: addiu $a1, $zero, 1
label_0x60f198:
    if (a2 != a1) goto label_0x60f248;                          // 0x0060f198: bne $a2, $a1, 0x60f248
    /* nop */                                                   // 0x0060f19c: nop 
    a0 = *(uint8_t*)((v0) + 0xbb1);                             // 0x0060f1a0: lbu $a0, 0xbb1($v0)
    if (a0 != 0) goto label_0x60f248;                           // 0x0060f1a4: bnez $a0, 0x60f248
    /* nop */                                                   // 0x0060f1a8: nop 
    a0 = *(uint8_t*)((v0) + 2);                                 // 0x0060f1ac: lbu $a0, 2($v0)
    if (a0 != a1) goto label_0x60f1c8;                          // 0x0060f1b0: bne $a0, $a1, 0x60f1c8
    /* nop */                                                   // 0x0060f1b4: nop 
    a1 = *(uint16_t*)((v0) + 0xbc8);                            // 0x0060f1b8: lhu $a1, 0xbc8($v0)
    a0 = 0x1d;                                                  // 0x0060f1bc: addiu $a0, $zero, 0x1d
    if (a1 == a0) goto label_0x60f2e4;                          // 0x0060f1c0: beq $a1, $a0, 0x60f2e4
    /* nop */                                                   // 0x0060f1c4: nop 
label_0x60f1c8:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0060f1c8: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x60f1e0;                           // 0x0060f1cc: beqz $v0, 0x60f1e0
    /* nop */                                                   // 0x0060f1d0: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x0060f1d4: dsll32 $v0, $v0, 0x10
    goto label_0x60f1e4;                                        // 0x0060f1d8: b 0x60f1e4
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0060f1dc: dsra32 $v0, $v0, 0x10
label_0x60f1e0:
    v0 = 1;                                                     // 0x0060f1e0: addiu $v0, $zero, 1
label_0x60f1e4:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060f1e4: mtc1 $v0, $f0
    t1 = 0x41f8 << 16;                                          // 0x0060f1e8: lui $t1, 0x41f8
    FPU_F1 = t1;  // move to FPU (bit copy)                     // 0x0060f1ec: mtc1 $t1, $f1
    t0 = 0x4780 << 16;                                          // 0x0060f1f0: lui $t0, 0x4780
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0060f1f4: cvt.s.w $f2, $f0
    a3 = 0x43b4 << 16;                                          // 0x0060f1f8: lui $a3, 0x43b4
    v0 = 0x3f00 << 16;                                          // 0x0060f1fc: lui $v0, 0x3f00
    a0 = s0;                                                    // 0x0060f200: move $a0, $s0
    a1 = 0xd;                                                   // 0x0060f204: addiu $a1, $zero, 0xd
    a2 = sp + 0x28;                                             // 0x0060f208: addiu $a2, $sp, 0x28
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0060f20c: div.s $f1, $f1, $f2
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x0060f210: mtc1 $t0, $f0
    /* nop */                                                   // 0x0060f214: nop 
    FPU_F2 = FPU_F0 * FPU_F1;                                   // 0x0060f218: mul.s $f2, $f0, $f1
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x0060f21c: mtc1 $a3, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060f220: mtc1 $v0, $f0
    /* nop */                                                   // 0x0060f224: nop 
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0060f228: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0060f22c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0060f230: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0060f234: mfc1 $v0, $f0
    func_0055ef20();  // 55ef20                                 // 0x0060f238: jal 0x55ef20
    *(uint16_t*)(v1) = v0;                                      // 0x0060f23c: sh $v0, 0($v1)
    goto label_0x60f2e4;                                        // 0x0060f240: b 0x60f2e4
    /* nop */                                                   // 0x0060f244: nop 
label_0x60f248:
    FPU_F0 = *(float*)((s0) + 0xb8);  // Load float             // 0x0060f248: lwc1 $f0, 0xb8($s0)
    FPU_F1 = *(float*)((gp) + -0x7e8c);  // Load float          // 0x0060f24c: lwc1 $f1, -0x7e8c($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0060f250: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x60f2e4;                          // 0x0060f254: bc1t 0x60f2e4
    /* nop */                                                   // 0x0060f258: nop 
    FPU_F0 = *(float*)((v0) + 0xb8);  // Load float             // 0x0060f25c: lwc1 $f0, 0xb8($v0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0060f260: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x60f2e4;                         // 0x0060f264: bc1f 0x60f2e4
    /* nop */                                                   // 0x0060f268: nop 
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0060f26c: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x60f284;                           // 0x0060f270: beqz $v0, 0x60f284
    /* nop */                                                   // 0x0060f274: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x0060f278: dsll32 $v0, $v0, 0x10
    goto label_0x60f288;                                        // 0x0060f27c: b 0x60f288
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0060f280: dsra32 $v0, $v0, 0x10
label_0x60f284:
    v0 = 1;                                                     // 0x0060f284: addiu $v0, $zero, 1
label_0x60f288:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060f288: mtc1 $v0, $f0
    t0 = 0x43b4 << 16;                                          // 0x0060f28c: lui $t0, 0x43b4
    t1 = 0x4170 << 16;                                          // 0x0060f290: lui $t1, 0x4170
    v1 = 0x4780 << 16;                                          // 0x0060f294: lui $v1, 0x4780
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0060f298: cvt.s.w $f1, $f0
    v0 = 0x3f00 << 16;                                          // 0x0060f29c: lui $v0, 0x3f00
    a0 = s0;                                                    // 0x0060f2a0: move $a0, $s0
    a1 = 0xd;                                                   // 0x0060f2a4: addiu $a1, $zero, 0xd
    a2 = sp + 0x28;                                             // 0x0060f2a8: addiu $a2, $sp, 0x28
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x0060f2ac: mtc1 $t1, $f0
    FPU_F3 = t0;  // move to FPU (bit copy)                     // 0x0060f2b0: mtc1 $t0, $f3
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0060f2b4: div.s $f0, $f0, $f1
    FPU_F2 = FPU_F3 - FPU_F0;                                   // 0x0060f2b8: sub.s $f2, $f3, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0060f2bc: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060f2c0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0060f2c4: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0060f2c8: mul.s $f1, $f1, $f2
    FPU_F1 = FPU_F1 / FPU_F3;                                   // 0x0060f2cc: div.s $f1, $f1, $f3
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0060f2d0: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0060f2d4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0060f2d8: mfc1 $v0, $f0
    func_0055ef20();  // 55ef20                                 // 0x0060f2dc: jal 0x55ef20
    *(uint16_t*)(a3) = v0;                                      // 0x0060f2e0: sh $v0, 0($a3)
label_0x60f2e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060f2e4: ld $ra, 0x10($sp)
label_0x60f2e8:
    s0 = *(vec128_t*)(sp);                                      // 0x0060f2e8: lq $s0, 0($sp)
    return;                                                     // 0x0060f2ec: jr $ra
    sp = sp + 0x30;                                             // 0x0060f2f0: addiu $sp, $sp, 0x30
}