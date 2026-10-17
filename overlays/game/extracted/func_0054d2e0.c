void func_0054d2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054d2e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054d2e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054d2e8: sq $s0, 0($sp)
    t1 = *(int32_t*)((a0) + 0x28);                              // 0x0054d2ec: lw $t1, 0x28($a0)
    if (t1 == 0) goto label_0x54d30c;                           // 0x0054d2f0: beqz $t1, 0x54d30c
    v1 = 0xff;                                                  // 0x0054d2f4: addiu $v1, $zero, 0xff
    a1 = *(uint16_t*)((t1) + 0x1f2);                            // 0x0054d2f8: lhu $a1, 0x1f2($t1)
    v1 = 0x104;                                                 // 0x0054d2fc: addiu $v1, $zero, 0x104
    if (a1 == v1) goto label_0x54d310;                          // 0x0054d300: beq $a1, $v1, 0x54d310
    /* nop */                                                   // 0x0054d304: nop 
    v1 = 0xff;                                                  // 0x0054d308: addiu $v1, $zero, 0xff
label_0x54d30c:
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0054d30c: sb $v1, 8($a0)
label_0x54d310:
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0054d310: lbu $a1, 8($a0)
    v1 = 1;                                                     // 0x0054d314: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x54d368;                          // 0x0054d318: beq $a1, $v1, 0x54d368
    /* nop */                                                   // 0x0054d31c: nop 
    if (a1 == 0) goto label_0x54d330;                           // 0x0054d320: beqz $a1, 0x54d330
    /* nop */                                                   // 0x0054d324: nop 
    goto label_0x54d518;                                        // 0x0054d328: b 0x54d518
    v0 = *(uint8_t*)((t1) + 0xbc4);                             // 0x0054d32c: lbu $v0, 0xbc4($t1)
label_0x54d330:
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x0054d330: sh $zero, 0xc($a0)
    v1 = 0xff;                                                  // 0x0054d334: addiu $v1, $zero, 0xff
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x0054d338: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0x10) = 0;                              // 0x0054d33c: sh $zero, 0x10($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0054d340: lbu $a1, 8($a0)
    a1 = a1 + 1;                                                // 0x0054d344: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x0054d348: sb $a1, 8($a0)
    *(uint8_t*)((t1) + 0xce6) = v1;                             // 0x0054d34c: sb $v1, 0xce6($t1)
    *(uint8_t*)((t1) + 0xce5) = v1;                             // 0x0054d350: sb $v1, 0xce5($t1)
    *(uint8_t*)((t1) + 0xce4) = v1;                             // 0x0054d354: sb $v1, 0xce4($t1)
    FPU_F0 = *(float*)((gp) + -0x7f14);  // Load float          // 0x0054d358: lwc1 $f0, -0x7f14($gp)
    *(float*)((t1) + 0xbc) = FPU_F0;  // Store float            // 0x0054d35c: swc1 $f0, 0xbc($t1)
    *(float*)((t1) + 0xb8) = FPU_F0;  // Store float            // 0x0054d360: swc1 $f0, 0xb8($t1)
    *(float*)((t1) + 0xb4) = FPU_F0;  // Store float            // 0x0054d364: swc1 $f0, 0xb4($t1)
label_0x54d368:
    at = 0x31 << 16;                                            // 0x0054d368: lui $at, 0x31
    t0 = 0x427c << 16;                                          // 0x0054d36c: lui $t0, 0x427c
    t6 = g_003137ac;  // Global at 0x003137ac                   // 0x0054d370: lbu $t6, 0x37ac($at)
    FPU_F3 = t0;  // move to FPU (bit copy)                     // 0x0054d374: mtc1 $t0, $f3
    t3 = 0x437f << 16;                                          // 0x0054d378: lui $t3, 0x437f
    a1 = 0x71 << 16;                                            // 0x0054d37c: lui $a1, 0x71
    t0 = 0x4f00 << 16;                                          // 0x0054d380: lui $t0, 0x4f00
    t2 = 2;                                                     // 0x0054d384: addiu $t2, $zero, 2
    t5 = 1;                                                     // 0x0054d388: addiu $t5, $zero, 1
    t4 = 0;                                                     // 0x0054d38c: move $t4, $zero
    FPU_F2 = t3;  // move to FPU (bit copy)                     // 0x0054d390: mtc1 $t3, $f2
    a3 = sp + 0x24;                                             // 0x0054d394: addiu $a3, $sp, 0x24
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x0054d398: mtc1 $t0, $f0
    a2 = sp + 0x28;                                             // 0x0054d39c: addiu $a2, $sp, 0x28
    if (t6 == 0) t2 = t5;                                       // 0x0054d3a0: movz $t2, $t5, $t6
    v1 = -1;                                                    // 0x0054d3a4: addiu $v1, $zero, -1
    a1 = 0x00717378;  // a1 + 0x7378                            // 0x0054d3a8: addiu $a1, $a1, 0x7378
    t5 = 0x8000 << 16;                                          // 0x0054d3ac: lui $t5, 0x8000
    goto label_0x54d504;                                        // 0x0054d3b0: b 0x54d504
    t6 = 0xff;                                                  // 0x0054d3b4: addiu $t6, $zero, 0xff
label_0x54d3b8:
    t3 = 0;                                                     // 0x0054d3b8: move $t3, $zero
    s0 = t3 << 2;                                               // 0x0054d3bc: sll $s0, $t3, 2
label_0x54d3c0:
    t7 = a1 + s0;                                               // 0x0054d3c0: addu $t7, $a1, $s0
    t9 = *(int32_t*)(t7);                                       // 0x0054d3c4: lw $t9, 0($t7)
label_0x54d3c8:
    t8 = *(int32_t*)((t9) + 0xc);                               // 0x0054d3c8: lw $t8, 0xc($t9)
    if (t8 == v1) goto label_0x54d3ec;                          // 0x0054d3cc: beq $t8, $v1, 0x54d3ec
    /* nop */                                                   // 0x0054d3d0: nop 
    t7 = *(int16_t*)((a0) + 0xc);                               // 0x0054d3d4: lh $t7, 0xc($a0)
    at = (t7 < t8) ? 1 : 0;                                     // 0x0054d3d8: slt $at, $t7, $t8
    if (at != 0) goto label_0x54d3ec;                           // 0x0054d3dc: bnez $at, 0x54d3ec
    /* nop */                                                   // 0x0054d3e0: nop 
    goto label_0x54d3c8;                                        // 0x0054d3e4: b 0x54d3c8
    t9 = t9 + 8;                                                // 0x0054d3e8: addiu $t9, $t9, 8
label_0x54d3ec:
    if (t8 != v1) goto label_0x54d40c;                          // 0x0054d3ec: bne $t8, $v1, 0x54d40c
    t7 = s0 + sp;                                               // 0x0054d3f0: addu $t7, $s0, $sp
    t0 = t0 + 1;                                                // 0x0054d3f4: addiu $t0, $t0, 1
    t7 = s0 + sp;                                               // 0x0054d3f8: addu $t7, $s0, $sp
    t0 = (int64_t)t0 << 0x38;                                   // 0x0054d3fc: dsll32 $t0, $t0, 0x18
    *(float*)((t7) + 0x20) = FPU_F5;  // Store float            // 0x0054d400: swc1 $f5, 0x20($t7)
    goto label_0x54d44c;                                        // 0x0054d404: b 0x54d44c
    t0 = (int64_t)t0 >> 0x38;                                   // 0x0054d408: dsra32 $t0, $t0, 0x18
label_0x54d40c:
    s0 = *(int32_t*)((t9) + 4);                                 // 0x0054d40c: lw $s0, 4($t9)
    FPU_F6 = *(float*)(t9);  // Load float                      // 0x0054d410: lwc1 $f6, 0($t9)
    FPU_F4 = *(float*)((t9) + 8);  // Load float                // 0x0054d414: lwc1 $f4, 8($t9)
    t8 = t8 - s0;                                               // 0x0054d418: subu $t8, $t8, $s0
    t9 = *(int16_t*)((a0) + 0xc);                               // 0x0054d41c: lh $t9, 0xc($a0)
    FPU_F1 = t8;  // move to FPU (bit copy)                     // 0x0054d420: mtc1 $t8, $f1
    FPU_F5 = FPU_F4 - FPU_F6;                                   // 0x0054d424: sub.s $f5, $f4, $f6
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0054d428: cvt.s.w $f1, $f1
    t8 = t9 - s0;                                               // 0x0054d42c: subu $t8, $t9, $s0
    FPU_F4 = t8;  // move to FPU (bit copy)                     // 0x0054d430: mtc1 $t8, $f4
    /* nop */                                                   // 0x0054d434: nop 
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x0054d438: cvt.s.w $f4, $f4
    FPU_F4 = FPU_F5 * FPU_F4;                                   // 0x0054d43c: mul.s $f4, $f5, $f4
    FPU_F5 = FPU_F4 / FPU_F1;                                   // 0x0054d440: div.s $f5, $f4, $f1
    FPU_F5 = FPU_F5 + FPU_F6;                                   // 0x0054d444: add.s $f5, $f5, $f6
    *(float*)((t7) + 0x20) = FPU_F5;  // Store float            // 0x0054d448: swc1 $f5, 0x20($t7)
label_0x54d44c:
    t3 = t3 + 1;                                                // 0x0054d44c: addiu $t3, $t3, 1
    t7 = (t3 < 3) ? 1 : 0;                                      // 0x0054d450: slti $t7, $t3, 3
    if (t7 != 0) goto label_0x54d3c0;                           // 0x0054d454: bnez $t7, 0x54d3c0
    s0 = t3 << 2;                                               // 0x0054d458: sll $s0, $t3, 2
    t3 = *(int16_t*)((a0) + 0xc);                               // 0x0054d45c: lh $t3, 0xc($a0)
    t3 = t3 + 1;                                                // 0x0054d460: addiu $t3, $t3, 1
    *(uint16_t*)((a0) + 0xc) = t3;                              // 0x0054d464: sh $t3, 0xc($a0)
    FPU_F1 = *(float*)((sp) + 0x20);  // Load float             // 0x0054d468: lwc1 $f1, 0x20($sp)
    *(float*)((t1) + 0xb4) = FPU_F1;  // Store float            // 0x0054d46c: swc1 $f1, 0xb4($t1)
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x0054d470: lwc1 $f1, 0($a3)
    *(float*)((t1) + 0xb8) = FPU_F1;  // Store float            // 0x0054d474: swc1 $f1, 0xb8($t1)
    FPU_F4 = *(float*)(a2);  // Load float                      // 0x0054d478: lwc1 $f4, 0($a2)
    *(float*)((t1) + 0xbc) = FPU_F4;  // Store float            // 0x0054d47c: swc1 $f4, 0xbc($t1)
    FPU_F1 = *(float*)((gp) + -0x7f14);  // Load float          // 0x0054d480: lwc1 $f1, -0x7f14($gp)
    FPU_cond = (FPU_F4 <= FPU_F1);                              // 0x0054d484: c.le.s $f4, $f1
    if (!FPU_cond) goto label_0x54d49c;                         // 0x0054d488: bc1f 0x54d49c
    /* nop */                                                   // 0x0054d48c: nop 
    *(uint8_t*)((t1) + 0xce6) = t6;                             // 0x0054d490: sb $t6, 0xce6($t1)
    goto label_0x54d4e8;                                        // 0x0054d494: b 0x54d4e8
    *(uint8_t*)((t1) + 0xce5) = t6;                             // 0x0054d498: sb $t6, 0xce5($t1)
label_0x54d49c:
    FPU_F4 = FPU_F4 - FPU_F1;                                   // 0x0054d49c: sub.s $f4, $f4, $f1
    FPU_F1 = *(float*)((gp) + -0x7e4c);  // Load float          // 0x0054d4a0: lwc1 $f1, -0x7e4c($gp)
    FPU_F1 = FPU_F4 / FPU_F1;                                   // 0x0054d4a4: div.s $f1, $f4, $f1
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0054d4a8: mul.s $f1, $f3, $f1
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0054d4ac: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0054d4b0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x54d4cc;                          // 0x0054d4b4: bc1t 0x54d4cc
    /* nop */                                                   // 0x0054d4b8: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0054d4bc: cvt.w.s $f1, $f1
    t3 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054d4c0: mfc1 $t3, $f1
    goto label_0x54d4e4;                                        // 0x0054d4c4: b 0x54d4e4
    *(uint8_t*)((t1) + 0xce5) = t3;                             // 0x0054d4c8: sb $t3, 0xce5($t1)
label_0x54d4cc:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0054d4cc: sub.s $f1, $f1, $f0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0054d4d0: cvt.w.s $f1, $f1
    t3 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054d4d4: mfc1 $t3, $f1
    /* nop */                                                   // 0x0054d4d8: nop 
    t3 = t3 | t5;                                               // 0x0054d4dc: or $t3, $t3, $t5
    *(uint8_t*)((t1) + 0xce5) = t3;                             // 0x0054d4e0: sb $t3, 0xce5($t1)
label_0x54d4e4:
    *(uint8_t*)((t1) + 0xce6) = t3;                             // 0x0054d4e4: sb $t3, 0xce6($t1)
label_0x54d4e8:
    t0 = (int64_t)t0 << 0x38;                                   // 0x0054d4e8: dsll32 $t0, $t0, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x0054d4ec: dsra32 $t0, $t0, 0x18
    t0 = (t0 < 3) ? 1 : 0;                                      // 0x0054d4f0: slti $t0, $t0, 3
    if (t0 != 0) goto label_0x54d500;                           // 0x0054d4f4: bnez $t0, 0x54d500
    /* nop */                                                   // 0x0054d4f8: nop 
    *(uint8_t*)((a0) + 8) = t6;                                 // 0x0054d4fc: sb $t6, 8($a0)
label_0x54d500:
    t4 = t4 + 1;                                                // 0x0054d500: addiu $t4, $t4, 1
label_0x54d504:
    t0 = (t4 < t2) ? 1 : 0;                                     // 0x0054d504: slt $t0, $t4, $t2
    if (t0 != 0) goto label_0x54d3b8;                           // 0x0054d508: bnez $t0, 0x54d3b8
    t0 = 0;                                                     // 0x0054d50c: move $t0, $zero
    goto label_0x54d550;                                        // 0x0054d510: b 0x54d550
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d514: ld $ra, 0x10($sp)
label_0x54d518:
    v1 = *(uint8_t*)((t1) + 0xbbb);                             // 0x0054d518: lbu $v1, 0xbbb($t1)
    v0 = v0 + 1;                                                // 0x0054d51c: addiu $v0, $v0, 1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0054d520: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x54d544;                           // 0x0054d524: bnez $v0, 0x54d544
    v1 = 0x3f80 << 16;                                          // 0x0054d528: lui $v1, 0x3f80
    v0 = 0xc0;                                                  // 0x0054d52c: addiu $v0, $zero, 0xc0
    *(uint32_t*)((t1) + 0xbc) = v1;                             // 0x0054d530: sw $v1, 0xbc($t1)
    *(uint32_t*)((t1) + 0xb8) = v1;                             // 0x0054d534: sw $v1, 0xb8($t1)
    *(uint32_t*)((t1) + 0xb4) = v1;                             // 0x0054d538: sw $v1, 0xb4($t1)
    *(uint8_t*)((t1) + 0xce6) = v0;                             // 0x0054d53c: sb $v0, 0xce6($t1)
    *(uint8_t*)((t1) + 0xce5) = v0;                             // 0x0054d540: sb $v0, 0xce5($t1)
label_0x54d544:
    func_00545800();  // 545800                                 // 0x0054d544: jal 0x545800
    *(uint8_t*)((t1) + 0xbc5) = 0;                              // 0x0054d548: sb $zero, 0xbc5($t1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d54c: ld $ra, 0x10($sp)
label_0x54d550:
    s0 = *(vec128_t*)(sp);                                      // 0x0054d550: lq $s0, 0($sp)
    return;                                                     // 0x0054d554: jr $ra
    sp = sp + 0x30;                                             // 0x0054d558: addiu $sp, $sp, 0x30
}