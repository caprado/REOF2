void func_005df250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005df250: addiu $sp, $sp, -0x60
    v1 = 8;                                                     // 0x005df254: addiu $v1, $zero, 8
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005df258: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005df25c: sq $s1, 0x20($sp)
    s1 = a0;                                                    // 0x005df260: move $s1, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005df264: sq $s0, 0x10($sp)
    a0 = sp + 0x58;                                             // 0x005df268: addiu $a0, $sp, 0x58
    if (a0 == 0) goto label_0x5df290;                           // 0x005df26c: beqz $a0, 0x5df290
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005df270: swc1 $f20, 0($sp)
label_0x5df274:
    *(uint8_t*)(a0) = 0;                                        // 0x005df274: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005df278: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005df27c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005df280: nop 
    /* nop */                                                   // 0x005df284: nop 
    if (v1 != 0) goto label_0x5df274;                           // 0x005df288: bnez $v1, 0x5df274
    /* nop */                                                   // 0x005df28c: nop 
label_0x5df290:
    a0 = *(int16_t*)((s1) + 0xbf4);                             // 0x005df290: lh $a0, 0xbf4($s1)
    v1 = (a0 < -0x2000) ? 1 : 0;                                // 0x005df294: slti $v1, $a0, -0x2000
    if (v1 != 0) goto label_0x5df2ac;                           // 0x005df298: bnez $v1, 0x5df2ac
    a3 = *(int32_t*)((s1) + 0x24);                              // 0x005df29c: lw $a3, 0x24($s1)
    at = (a0 < 0x2001) ? 1 : 0;                                 // 0x005df2a0: slti $at, $a0, 0x2001
    if (at != 0) goto label_0x5df2b0;                           // 0x005df2a4: bnez $at, 0x5df2b0
    /* nop */                                                   // 0x005df2a8: nop 
label_0x5df2ac:
    a1 = 0;                                                     // 0x005df2ac: move $a1, $zero
label_0x5df2b0:
    a0 = (int64_t)a1 << 0x38;                                   // 0x005df2b0: dsll32 $a0, $a1, 0x18
    v1 = 3;                                                     // 0x005df2b4: addiu $v1, $zero, 3
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005df2b8: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x5df714;                          // 0x005df2bc: beq $a0, $v1, 0x5df714
    v1 = 2;                                                     // 0x005df2c0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5df650;                          // 0x005df2c4: beq $a0, $v1, 0x5df650
    /* nop */                                                   // 0x005df2c8: nop 
    v1 = 1;                                                     // 0x005df2cc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5df464;                          // 0x005df2d0: beq $a0, $v1, 0x5df464
    /* nop */                                                   // 0x005df2d4: nop 
    if (a0 == 0) goto label_0x5df2e8;                           // 0x005df2d8: beqz $a0, 0x5df2e8
    /* nop */                                                   // 0x005df2dc: nop 
    goto label_0x5df7d4;                                        // 0x005df2e0: b 0x5df7d4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005df2e4: ld $ra, 0x30($sp)
label_0x5df2e8:
    v1 = *(uint8_t*)((s1) + 0xd19);                             // 0x005df2e8: lbu $v1, 0xd19($s1)
    if (v1 == 0) goto label_0x5df43c;                           // 0x005df2ec: beqz $v1, 0x5df43c
    /* nop */                                                   // 0x005df2f0: nop 
    *(uint8_t*)((s1) + 0xd19) = 0;                              // 0x005df2f4: sb $zero, 0xd19($s1)
    s0 = sp + 0x5a;                                             // 0x005df2f8: addiu $s0, $sp, 0x5a
    *(uint16_t*)((sp) + 0x5c) = 0;                              // 0x005df2fc: sh $zero, 0x5c($sp)
    *(uint16_t*)(s0) = 0;                                       // 0x005df300: sh $zero, 0($s0)
    *(uint16_t*)((sp) + 0x58) = 0;                              // 0x005df304: sh $zero, 0x58($sp)
    v0 = *(int16_t*)((sp) + 0x58);                              // 0x005df308: lh $v0, 0x58($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df30c: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005df310: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005df314: cvt.s.w $f12, $f0
    v0 = *(int16_t*)(s0);                                       // 0x005df318: lh $v0, 0($s0)
    FPU_F20 = FPU_F0;                                           // 0x005df31c: mov.s $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df320: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005df324: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005df328: cvt.s.w $f12, $f0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005df32c: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5df3c0;                          // 0x005df330: bc1t 0x5df3c0
    /* nop */                                                   // 0x005df334: nop 
    v1 = *(int16_t*)((s1) + 0xd20);                             // 0x005df338: lh $v1, 0xd20($s1)
    v0 = *(int16_t*)((sp) + 0x58);                              // 0x005df33c: lh $v0, 0x58($sp)
    v0 = v0 - v1;                                               // 0x005df340: subu $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df344: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005df348: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005df34c: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df350: cvt.w.s $f0, $f0
    at = 0x31 << 16;                                            // 0x005df354: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005df358: lbu $v1, 0x37ac($at)
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df35c: mfc1 $a0, $f0
    /* nop */                                                   // 0x005df360: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005df364: dsll32 $a0, $a0, 0x10
    if (v1 == 0) goto label_0x5df398;                           // 0x005df368: beqz $v1, 0x5df398
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005df36c: dsra32 $a0, $a0, 0x10
    a0 = (int64_t)a0 << 0x30;                                   // 0x005df370: dsll32 $a0, $a0, 0x10
    v1 = 0x180;                                                 // 0x005df374: addiu $v1, $zero, 0x180
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005df378: dsra32 $a0, $a0, 0x10
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005df37c: div $zero, $a0, $v1
    /* nop */                                                   // 0x005df380: nop 
    /* nop */                                                   // 0x005df384: nop 
    v1 = lo;                                                    // 0x005df388: mflo $v1
    v1 = v1 + 1;                                                // 0x005df38c: addiu $v1, $v1, 1
    goto label_0x5df43c;                                        // 0x005df390: b 0x5df43c
    *(uint16_t*)((s1) + 0xd1a) = v1;                            // 0x005df394: sh $v1, 0xd1a($s1)
label_0x5df398:
    a0 = (int64_t)a0 << 0x30;                                   // 0x005df398: dsll32 $a0, $a0, 0x10
    v1 = 0xc0;                                                  // 0x005df39c: addiu $v1, $zero, 0xc0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005df3a0: dsra32 $a0, $a0, 0x10
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005df3a4: div $zero, $a0, $v1
    /* nop */                                                   // 0x005df3a8: nop 
    /* nop */                                                   // 0x005df3ac: nop 
    v1 = lo;                                                    // 0x005df3b0: mflo $v1
    v1 = v1 + 1;                                                // 0x005df3b4: addiu $v1, $v1, 1
    goto label_0x5df43c;                                        // 0x005df3b8: b 0x5df43c
    *(uint16_t*)((s1) + 0xd1a) = v1;                            // 0x005df3bc: sh $v1, 0xd1a($s1)
label_0x5df3c0:
    v1 = *(int16_t*)(s0);                                       // 0x005df3c0: lh $v1, 0($s0)
    v0 = *(int16_t*)((s1) + 0xd22);                             // 0x005df3c4: lh $v0, 0xd22($s1)
    v0 = v1 - v0;                                               // 0x005df3c8: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df3cc: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005df3d0: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005df3d4: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df3d8: cvt.w.s $f0, $f0
    at = 0x31 << 16;                                            // 0x005df3dc: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005df3e0: lbu $v1, 0x37ac($at)
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df3e4: mfc1 $a0, $f0
    /* nop */                                                   // 0x005df3e8: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005df3ec: dsll32 $a0, $a0, 0x10
    if (v1 == 0) goto label_0x5df41c;                           // 0x005df3f0: beqz $v1, 0x5df41c
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005df3f4: dsra32 $a0, $a0, 0x10
    a0 = (int64_t)a0 << 0x30;                                   // 0x005df3f8: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005df3fc: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x5df410;                           // 0x005df400: bgez $a0, 0x5df410
    v1 = a0 >> 9;                                               // 0x005df404: sra $v1, $a0, 9
    v1 = a0 + 0x1ff;                                            // 0x005df408: addiu $v1, $a0, 0x1ff
    v1 = v1 >> 9;                                               // 0x005df40c: sra $v1, $v1, 9
label_0x5df410:
    v1 = v1 + 1;                                                // 0x005df410: addiu $v1, $v1, 1
    goto label_0x5df43c;                                        // 0x005df414: b 0x5df43c
    *(uint16_t*)((s1) + 0xd1a) = v1;                            // 0x005df418: sh $v1, 0xd1a($s1)
label_0x5df41c:
    a0 = (int64_t)a0 << 0x30;                                   // 0x005df41c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005df420: dsra32 $a0, $a0, 0x10
    if (a0 >= 0) goto label_0x5df434;                           // 0x005df424: bgez $a0, 0x5df434
    v1 = a0 >> 8;                                               // 0x005df428: sra $v1, $a0, 8
    v1 = a0 + 0xff;                                             // 0x005df42c: addiu $v1, $a0, 0xff
    v1 = v1 >> 8;                                               // 0x005df430: sra $v1, $v1, 8
label_0x5df434:
    v1 = v1 + 1;                                                // 0x005df434: addiu $v1, $v1, 1
    *(uint16_t*)((s1) + 0xd1a) = v1;                            // 0x005df438: sh $v1, 0xd1a($s1)
label_0x5df43c:
    v1 = *(uint8_t*)((s1) + 0xd19);                             // 0x005df43c: lbu $v1, 0xd19($s1)
    if (v1 != 0) goto label_0x5df7d0;                           // 0x005df440: bnez $v1, 0x5df7d0
    a0 = s1;                                                    // 0x005df444: move $a0, $s1
    a1 = sp + 0x58;                                             // 0x005df448: addiu $a1, $sp, 0x58
    *(uint16_t*)((sp) + 0x5c) = 0;                              // 0x005df44c: sh $zero, 0x5c($sp)
    *(uint16_t*)((sp) + 0x5a) = 0;                              // 0x005df450: sh $zero, 0x5a($sp)
    func_005df7f0();  // 5df7f0                                 // 0x005df454: jal 0x5df7f0
    *(uint16_t*)((sp) + 0x58) = 0;                              // 0x005df458: sh $zero, 0x58($sp)
    goto label_0x5df7d0;                                        // 0x005df45c: b 0x5df7d0
    /* nop */                                                   // 0x005df460: nop 
label_0x5df464:
    v0 = *(int16_t*)((s1) + 0x90);                              // 0x005df464: lh $v0, 0x90($s1)
    if (v0 != 0) goto label_0x5df484;                           // 0x005df468: bnez $v0, 0x5df484
    a2 = a3 + 0x38;                                             // 0x005df46c: addiu $a2, $a3, 0x38
    a0 = sp + 0x58;                                             // 0x005df470: addiu $a0, $sp, 0x58
    func_00349f50();  // 349f50                                 // 0x005df474: jal 0x349f50
    a1 = s1 + 0x38;                                             // 0x005df478: addiu $a1, $s1, 0x38
    goto label_0x5df4b8;                                        // 0x005df47c: b 0x5df4b8
    v0 = *(int16_t*)((sp) + 0x58);                              // 0x005df480: lh $v0, 0x58($sp)
label_0x5df484:
    FPU_F2 = *(float*)((a3) + 0x38);  // Load float             // 0x005df484: lwc1 $f2, 0x38($a3)
    a2 = sp + 0x48;                                             // 0x005df488: addiu $a2, $sp, 0x48
    FPU_F1 = *(float*)((a3) + 0x3c);  // Load float             // 0x005df48c: lwc1 $f1, 0x3c($a3)
    a0 = sp + 0x58;                                             // 0x005df490: addiu $a0, $sp, 0x58
    FPU_F0 = *(float*)((a3) + 0x40);  // Load float             // 0x005df494: lwc1 $f0, 0x40($a3)
    a1 = s1 + 0x38;                                             // 0x005df498: addiu $a1, $s1, 0x38
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x005df49c: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x005df4a0: swc1 $f1, 4($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x005df4a4: swc1 $f0, 8($a2)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005df4a8: lwc1 $f0, 0x3c($s1)
    func_00349f50();  // 349f50                                 // 0x005df4ac: jal 0x349f50
    *(float*)((sp) + 0x4c) = FPU_F0;  // Store float            // 0x005df4b0: swc1 $f0, 0x4c($sp)
    v0 = *(int16_t*)((sp) + 0x58);                              // 0x005df4b4: lh $v0, 0x58($sp)
label_0x5df4b8:
    s0 = sp + 0x5a;                                             // 0x005df4b8: addiu $s0, $sp, 0x5a
    v0 = -v0;                                                   // 0x005df4bc: negu $v0, $v0
    *(uint16_t*)((sp) + 0x58) = v0;                             // 0x005df4c0: sh $v0, 0x58($sp)
    v1 = *(int16_t*)(s0);                                       // 0x005df4c4: lh $v1, 0($s0)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005df4c8: lh $v0, 0x92($s1)
    v0 = v1 - v0;                                               // 0x005df4cc: subu $v0, $v1, $v0
    *(uint16_t*)(s0) = v0;                                      // 0x005df4d0: sh $v0, 0($s0)
    *(uint16_t*)((sp) + 0x5c) = 0;                              // 0x005df4d4: sh $zero, 0x5c($sp)
    v1 = *(uint8_t*)((s1) + 0xc56);                             // 0x005df4d8: lbu $v1, 0xc56($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x005df4dc: lbu $v0, 0xc43($s1)
    if (v1 == v0) goto label_0x5df4f0;                          // 0x005df4e0: beq $v1, $v0, 0x5df4f0
    a0 = s1;                                                    // 0x005df4e4: move $a0, $s1
    func_005df230();  // 5df230                                 // 0x005df4e8: jal 0x5df230
    /* nop */                                                   // 0x005df4ec: nop 
label_0x5df4f0:
    v1 = *(uint8_t*)((s1) + 0xd19);                             // 0x005df4f0: lbu $v1, 0xd19($s1)
    v0 = 1;                                                     // 0x005df4f4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5df638;                          // 0x005df4f8: beq $v1, $v0, 0x5df638
    v0 = 1;                                                     // 0x005df4fc: addiu $v0, $zero, 1
    v0 = *(int16_t*)((sp) + 0x58);                              // 0x005df500: lh $v0, 0x58($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df504: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005df508: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005df50c: cvt.s.w $f12, $f0
    v0 = *(int16_t*)(s0);                                       // 0x005df510: lh $v0, 0($s0)
    FPU_F20 = FPU_F0;                                           // 0x005df514: mov.s $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df518: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005df51c: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005df520: cvt.s.w $f12, $f0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005df524: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5df5b8;                          // 0x005df528: bc1t 0x5df5b8
    /* nop */                                                   // 0x005df52c: nop 
    v1 = *(int16_t*)((s1) + 0xd20);                             // 0x005df530: lh $v1, 0xd20($s1)
    v0 = *(int16_t*)((sp) + 0x58);                              // 0x005df534: lh $v0, 0x58($sp)
    v0 = v0 - v1;                                               // 0x005df538: subu $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df53c: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005df540: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005df544: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df548: cvt.w.s $f0, $f0
    at = 0x31 << 16;                                            // 0x005df54c: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005df550: lbu $v0, 0x37ac($at)
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df554: mfc1 $v1, $f0
    /* nop */                                                   // 0x005df558: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df55c: dsll32 $v1, $v1, 0x10
    if (v0 == 0) goto label_0x5df590;                           // 0x005df560: beqz $v0, 0x5df590
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df564: dsra32 $v1, $v1, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df568: dsll32 $v1, $v1, 0x10
    v0 = 0x180;                                                 // 0x005df56c: addiu $v0, $zero, 0x180
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df570: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005df574: div $zero, $v1, $v0
    /* nop */                                                   // 0x005df578: nop 
    /* nop */                                                   // 0x005df57c: nop 
    v0 = lo;                                                    // 0x005df580: mflo $v0
    v0 = v0 + 1;                                                // 0x005df584: addiu $v0, $v0, 1
    goto label_0x5df634;                                        // 0x005df588: b 0x5df634
    *(uint16_t*)((s1) + 0xd1a) = v0;                            // 0x005df58c: sh $v0, 0xd1a($s1)
label_0x5df590:
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df590: dsll32 $v1, $v1, 0x10
    v0 = 0xc0;                                                  // 0x005df594: addiu $v0, $zero, 0xc0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df598: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005df59c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005df5a0: nop 
    /* nop */                                                   // 0x005df5a4: nop 
    v0 = lo;                                                    // 0x005df5a8: mflo $v0
    v0 = v0 + 1;                                                // 0x005df5ac: addiu $v0, $v0, 1
    goto label_0x5df634;                                        // 0x005df5b0: b 0x5df634
    *(uint16_t*)((s1) + 0xd1a) = v0;                            // 0x005df5b4: sh $v0, 0xd1a($s1)
label_0x5df5b8:
    v1 = *(int16_t*)(s0);                                       // 0x005df5b8: lh $v1, 0($s0)
    v0 = *(int16_t*)((s1) + 0xd22);                             // 0x005df5bc: lh $v0, 0xd22($s1)
    v0 = v1 - v0;                                               // 0x005df5c0: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df5c4: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005df5c8: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005df5cc: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df5d0: cvt.w.s $f0, $f0
    at = 0x31 << 16;                                            // 0x005df5d4: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005df5d8: lbu $v0, 0x37ac($at)
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df5dc: mfc1 $v1, $f0
    /* nop */                                                   // 0x005df5e0: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df5e4: dsll32 $v1, $v1, 0x10
    if (v0 == 0) goto label_0x5df614;                           // 0x005df5e8: beqz $v0, 0x5df614
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df5ec: dsra32 $v1, $v1, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df5f0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df5f4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5df608;                           // 0x005df5f8: bgez $v1, 0x5df608
    v0 = v1 >> 9;                                               // 0x005df5fc: sra $v0, $v1, 9
    v0 = v1 + 0x1ff;                                            // 0x005df600: addiu $v0, $v1, 0x1ff
    v0 = v0 >> 9;                                               // 0x005df604: sra $v0, $v0, 9
label_0x5df608:
    v0 = v0 + 1;                                                // 0x005df608: addiu $v0, $v0, 1
    goto label_0x5df634;                                        // 0x005df60c: b 0x5df634
    *(uint16_t*)((s1) + 0xd1a) = v0;                            // 0x005df610: sh $v0, 0xd1a($s1)
label_0x5df614:
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df614: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df618: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5df62c;                           // 0x005df61c: bgez $v1, 0x5df62c
    v0 = v1 >> 8;                                               // 0x005df620: sra $v0, $v1, 8
    v0 = v1 + 0xff;                                             // 0x005df624: addiu $v0, $v1, 0xff
    v0 = v0 >> 8;                                               // 0x005df628: sra $v0, $v0, 8
label_0x5df62c:
    v0 = v0 + 1;                                                // 0x005df62c: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0xd1a) = v0;                            // 0x005df630: sh $v0, 0xd1a($s1)
label_0x5df634:
    v0 = 1;                                                     // 0x005df634: addiu $v0, $zero, 1
label_0x5df638:
    a0 = s1;                                                    // 0x005df638: move $a0, $s1
    *(uint8_t*)((s1) + 0xd19) = v0;                             // 0x005df63c: sb $v0, 0xd19($s1)
    func_005df7f0();  // 5df7f0                                 // 0x005df640: jal 0x5df7f0
    a1 = sp + 0x58;                                             // 0x005df644: addiu $a1, $sp, 0x58
    goto label_0x5df7d0;                                        // 0x005df648: b 0x5df7d0
    /* nop */                                                   // 0x005df64c: nop 
label_0x5df650:
    *(uint16_t*)((sp) + 0x58) = 0;                              // 0x005df650: sh $zero, 0x58($sp)
    a0 = sp + 0x5a;                                             // 0x005df654: addiu $a0, $sp, 0x5a
    v1 = 0x1800;                                                // 0x005df658: addiu $v1, $zero, 0x1800
    v0 = 1;                                                     // 0x005df65c: addiu $v0, $zero, 1
    *(uint16_t*)(a0) = v1;                                      // 0x005df660: sh $v1, 0($a0)
    *(uint16_t*)((sp) + 0x5c) = 0;                              // 0x005df664: sh $zero, 0x5c($sp)
    v1 = *(uint8_t*)((s1) + 0xd19);                             // 0x005df668: lbu $v1, 0xd19($s1)
    if (v1 == v0) goto label_0x5df6fc;                          // 0x005df66c: beq $v1, $v0, 0x5df6fc
    v0 = 1;                                                     // 0x005df670: addiu $v0, $zero, 1
    v1 = *(int16_t*)(a0);                                       // 0x005df674: lh $v1, 0($a0)
    v0 = *(int16_t*)((s1) + 0xd22);                             // 0x005df678: lh $v0, 0xd22($s1)
    v0 = v1 - v0;                                               // 0x005df67c: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df680: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005df684: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005df688: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df68c: cvt.w.s $f0, $f0
    at = 0x31 << 16;                                            // 0x005df690: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005df694: lbu $v0, 0x37ac($at)
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df698: mfc1 $v1, $f0
    /* nop */                                                   // 0x005df69c: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df6a0: dsll32 $v1, $v1, 0x10
    if (v0 == 0) goto label_0x5df6d4;                           // 0x005df6a4: beqz $v0, 0x5df6d4
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df6a8: dsra32 $v1, $v1, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df6ac: dsll32 $v1, $v1, 0x10
    v0 = 0x180;                                                 // 0x005df6b0: addiu $v0, $zero, 0x180
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df6b4: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005df6b8: div $zero, $v1, $v0
    /* nop */                                                   // 0x005df6bc: nop 
    /* nop */                                                   // 0x005df6c0: nop 
    v0 = lo;                                                    // 0x005df6c4: mflo $v0
    v0 = v0 + 1;                                                // 0x005df6c8: addiu $v0, $v0, 1
    goto label_0x5df6f8;                                        // 0x005df6cc: b 0x5df6f8
    *(uint16_t*)((s1) + 0xd1a) = v0;                            // 0x005df6d0: sh $v0, 0xd1a($s1)
label_0x5df6d4:
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df6d4: dsll32 $v1, $v1, 0x10
    v0 = 0xc0;                                                  // 0x005df6d8: addiu $v0, $zero, 0xc0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df6dc: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005df6e0: div $zero, $v1, $v0
    /* nop */                                                   // 0x005df6e4: nop 
    /* nop */                                                   // 0x005df6e8: nop 
    v0 = lo;                                                    // 0x005df6ec: mflo $v0
    v0 = v0 + 1;                                                // 0x005df6f0: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0xd1a) = v0;                            // 0x005df6f4: sh $v0, 0xd1a($s1)
label_0x5df6f8:
    v0 = 1;                                                     // 0x005df6f8: addiu $v0, $zero, 1
label_0x5df6fc:
    a0 = s1;                                                    // 0x005df6fc: move $a0, $s1
    *(uint8_t*)((s1) + 0xd19) = v0;                             // 0x005df700: sb $v0, 0xd19($s1)
    func_005df7f0();  // 5df7f0                                 // 0x005df704: jal 0x5df7f0
    a1 = sp + 0x58;                                             // 0x005df708: addiu $a1, $sp, 0x58
    goto label_0x5df7d0;                                        // 0x005df70c: b 0x5df7d0
    /* nop */                                                   // 0x005df710: nop 
label_0x5df714:
    *(uint16_t*)((sp) + 0x58) = 0;                              // 0x005df714: sh $zero, 0x58($sp)
    a0 = sp + 0x5a;                                             // 0x005df718: addiu $a0, $sp, 0x5a
    v1 = -0x1800;                                               // 0x005df71c: addiu $v1, $zero, -0x1800
    v0 = 1;                                                     // 0x005df720: addiu $v0, $zero, 1
    *(uint16_t*)(a0) = v1;                                      // 0x005df724: sh $v1, 0($a0)
    *(uint16_t*)((sp) + 0x5c) = 0;                              // 0x005df728: sh $zero, 0x5c($sp)
    v1 = *(uint8_t*)((s1) + 0xd19);                             // 0x005df72c: lbu $v1, 0xd19($s1)
    if (v1 == v0) goto label_0x5df7c0;                          // 0x005df730: beq $v1, $v0, 0x5df7c0
    v0 = 1;                                                     // 0x005df734: addiu $v0, $zero, 1
    v1 = *(int16_t*)(a0);                                       // 0x005df738: lh $v1, 0($a0)
    v0 = *(int16_t*)((s1) + 0xd22);                             // 0x005df73c: lh $v0, 0xd22($s1)
    v0 = v1 - v0;                                               // 0x005df740: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df744: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005df748: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005df74c: cvt.s.w $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df750: cvt.w.s $f0, $f0
    at = 0x31 << 16;                                            // 0x005df754: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x005df758: lbu $v0, 0x37ac($at)
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df75c: mfc1 $v1, $f0
    /* nop */                                                   // 0x005df760: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df764: dsll32 $v1, $v1, 0x10
    if (v0 == 0) goto label_0x5df798;                           // 0x005df768: beqz $v0, 0x5df798
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df76c: dsra32 $v1, $v1, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df770: dsll32 $v1, $v1, 0x10
    v0 = 0x180;                                                 // 0x005df774: addiu $v0, $zero, 0x180
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df778: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005df77c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005df780: nop 
    /* nop */                                                   // 0x005df784: nop 
    v0 = lo;                                                    // 0x005df788: mflo $v0
    v0 = v0 + 1;                                                // 0x005df78c: addiu $v0, $v0, 1
    goto label_0x5df7bc;                                        // 0x005df790: b 0x5df7bc
    *(uint16_t*)((s1) + 0xd1a) = v0;                            // 0x005df794: sh $v0, 0xd1a($s1)
label_0x5df798:
    v1 = (int64_t)v1 << 0x30;                                   // 0x005df798: dsll32 $v1, $v1, 0x10
    v0 = 0xc0;                                                  // 0x005df79c: addiu $v0, $zero, 0xc0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005df7a0: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005df7a4: div $zero, $v1, $v0
    /* nop */                                                   // 0x005df7a8: nop 
    /* nop */                                                   // 0x005df7ac: nop 
    v0 = lo;                                                    // 0x005df7b0: mflo $v0
    v0 = v0 + 1;                                                // 0x005df7b4: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0xd1a) = v0;                            // 0x005df7b8: sh $v0, 0xd1a($s1)
label_0x5df7bc:
    v0 = 1;                                                     // 0x005df7bc: addiu $v0, $zero, 1
label_0x5df7c0:
    a0 = s1;                                                    // 0x005df7c0: move $a0, $s1
    *(uint8_t*)((s1) + 0xd19) = v0;                             // 0x005df7c4: sb $v0, 0xd19($s1)
    func_005df7f0();  // 5df7f0                                 // 0x005df7c8: jal 0x5df7f0
    a1 = sp + 0x58;                                             // 0x005df7cc: addiu $a1, $sp, 0x58
label_0x5df7d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005df7d0: ld $ra, 0x30($sp)
label_0x5df7d4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005df7d4: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005df7d8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005df7dc: lq $s0, 0x10($sp)
    return;                                                     // 0x005df7e0: jr $ra
    sp = sp + 0x60;                                             // 0x005df7e4: addiu $sp, $sp, 0x60
}