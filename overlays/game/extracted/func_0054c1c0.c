/** @category game/physics @status complete @author caprado */
void func_0054c1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x4f0;                                           // 0x0054c1c0: addiu $sp, $sp, -0x4f0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x0054c1c4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x0054c1c8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x0054c1cc: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0054c1d0: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0054c1d4: sq $s5, 0x60($sp)
    s6 = 0;                                                     // 0x0054c1d8: move $s6, $zero
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0054c1dc: sq $s4, 0x50($sp)
    s5 = a1;                                                    // 0x0054c1e0: move $s5, $a1
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054c1e4: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054c1e8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054c1ec: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054c1f0: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054c1f4: swc1 $f20, 0($sp)
    *(uint32_t*)((sp) + 0xd8) = a2;                             // 0x0054c1f8: sw $a2, 0xd8($sp)
    FPU_F20 = FPU_F12;                                          // 0x0054c1fc: mov.s $f20, $f12
    *(uint32_t*)((sp) + 0xd4) = a3;                             // 0x0054c200: sw $a3, 0xd4($sp)
    a2 = sp + 0xe0;                                             // 0x0054c204: addiu $a2, $sp, 0xe0
    *(uint32_t*)((sp) + 0xd0) = t0;                             // 0x0054c208: sw $t0, 0xd0($sp)
    *(uint32_t*)((sp) + 0xcc) = t1;                             // 0x0054c20c: sw $t1, 0xcc($sp)
    *(uint32_t*)((sp) + 0xc8) = t2;                             // 0x0054c210: sw $t2, 0xc8($sp)
    func_005497b0();  // 5497b0                                 // 0x0054c214: jal 0x5497b0
    *(uint32_t*)((sp) + 0xdc) = a0;                             // 0x0054c218: sw $a0, 0xdc($sp)
    at = 0x39 << 16;                                            // 0x0054c21c: lui $at, 0x39
    a0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x0054c220: lw $a0, 0x4f9c($at)
    at = 0x39 << 16;                                            // 0x0054c224: lui $at, 0x39
    a1 = g_00394f98;  // Global at 0x00394f98                   // 0x0054c228: lw $a1, 0x4f98($at)
    at = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x0054c22c: sltu $at, $a0, $a1
    if (at != 0) goto label_0x54c28c;                           // 0x0054c230: bnez $at, 0x54c28c
    s4 = v0;                                                    // 0x0054c234: move $s4, $v0
    v0 = 0x4000 << 16;                                          // 0x0054c238: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c23c: mtc1 $v0, $f0
    if (a1 < 0) goto label_0x54c254;                            // 0x0054c240: bltz $a1, 0x54c254
    FPU_F1 = FPU_F0 * FPU_F20;                                  // 0x0054c244: mul.s $f1, $f0, $f20
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0054c248: mtc1 $a1, $f0
    goto label_0x54c270;                                        // 0x0054c24c: b 0x54c270
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c250: cvt.s.w $f0, $f0
label_0x54c254:
    v1 = (unsigned)a1 >> 1;                                     // 0x0054c254: srl $v1, $a1, 1
    v0 = a1 & 1;                                                // 0x0054c258: andi $v0, $a1, 1
    v1 = v1 | v0;                                               // 0x0054c25c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c260: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c264: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c268: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054c26c: add.s $f0, $f0, $f0
label_0x54c270:
    /* nop */                                                   // 0x0054c270: nop 
    /* nop */                                                   // 0x0054c274: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0054c278: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054c27c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054c280: mfc1 $v0, $f0
    goto label_0x54c2e0;                                        // 0x0054c284: b 0x54c2e0
    s3 = v0 + 2;                                                // 0x0054c288: addiu $s3, $v0, 2
label_0x54c28c:
    v0 = 0x4000 << 16;                                          // 0x0054c28c: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c290: mtc1 $v0, $f0
    if (a0 < 0) goto label_0x54c2a8;                            // 0x0054c294: bltz $a0, 0x54c2a8
    FPU_F1 = FPU_F0 * FPU_F20;                                  // 0x0054c298: mul.s $f1, $f0, $f20
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054c29c: mtc1 $a0, $f0
    goto label_0x54c2c4;                                        // 0x0054c2a0: b 0x54c2c4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c2a4: cvt.s.w $f0, $f0
label_0x54c2a8:
    v1 = (unsigned)a0 >> 1;                                     // 0x0054c2a8: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0054c2ac: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0054c2b0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c2b4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c2b8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c2bc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054c2c0: add.s $f0, $f0, $f0
label_0x54c2c4:
    /* nop */                                                   // 0x0054c2c4: nop 
    /* nop */                                                   // 0x0054c2c8: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0054c2cc: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054c2d0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054c2d4: mfc1 $v0, $f0
    /* nop */                                                   // 0x0054c2d8: nop 
    s3 = v0 + 2;                                                // 0x0054c2dc: addiu $s3, $v0, 2
label_0x54c2e0:
    v0 = 2;                                                     // 0x0054c2e0: addiu $v0, $zero, 2
    if (s3 != v0) goto label_0x54c2f8;                          // 0x0054c2e4: bne $s3, $v0, 0x54c2f8
    /* nop */                                                   // 0x0054c2e8: nop 
    func_005f2060();  // 5f2060                                 // 0x0054c2ec: jal 0x5f2060
    a0 = s5;                                                    // 0x0054c2f0: move $a0, $s5
    s0 = v0;                                                    // 0x0054c2f4: move $s0, $v0
label_0x54c2f8:
    v0 = 0x72 << 16;                                            // 0x0054c2f8: lui $v0, 0x72
    v1 = s0 << 3;                                               // 0x0054c2fc: sll $v1, $s0, 3
    v0 = 0x0071cfe0;  // v0 + -0x3020                           // 0x0054c300: addiu $v0, $v0, -0x3020
    s2 = 0;                                                     // 0x0054c304: move $s2, $zero
    fp = v0 + v1;                                               // 0x0054c308: addu $fp, $v0, $v1
    s0 = sp + 0x4e8;                                            // 0x0054c30c: addiu $s0, $sp, 0x4e8
    v0 = fp + 4;                                                // 0x0054c310: addiu $v0, $fp, 4
    s7 = s3 >> 1;                                               // 0x0054c314: sra $s7, $s3, 1
    if (s3 >= 0) goto label_0x54c328;                           // 0x0054c318: bgez $s3, 0x54c328
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x0054c31c: sw $v0, 0xb0($sp)
    v0 = s3 + 1;                                                // 0x0054c320: addiu $v0, $s3, 1
    s7 = v0 >> 1;                                               // 0x0054c324: sra $s7, $v0, 1
label_0x54c328:
    s1 = 0;                                                     // 0x0054c328: move $s1, $zero
label_0x54c32c:
    FPU_F2 = *(float*)(s5);  // Load float                      // 0x0054c32c: lwc1 $f2, 0($s5)
    v1 = sp + 0x4e0;                                            // 0x0054c330: addiu $v1, $sp, 0x4e0
    FPU_F1 = *(float*)((s5) + 4);  // Load float                // 0x0054c334: lwc1 $f1, 4($s5)
    v0 = 2;                                                     // 0x0054c338: addiu $v0, $zero, 2
    FPU_F0 = *(float*)((s5) + 8);  // Load float                // 0x0054c33c: lwc1 $f0, 8($s5)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x0054c340: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x0054c344: swc1 $f1, 4($v1)
    if (s3 != v0) goto label_0x54c3e8;                          // 0x0054c348: bne $s3, $v0, 0x54c3e8
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0054c34c: swc1 $f0, 8($v1)
    at = 0x39 << 16;                                            // 0x0054c350: lui $at, 0x39
    v0 = g_00394f98;  // Global at 0x00394f98                   // 0x0054c354: lw $v0, 0x4f98($at)
    if (v0 < 0) goto label_0x54c36c;                            // 0x0054c358: bltz $v0, 0x54c36c
    v1 = (unsigned)v0 >> 1;                                     // 0x0054c35c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c360: mtc1 $v0, $f0
    goto label_0x54c384;                                        // 0x0054c364: b 0x54c384
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c368: cvt.s.w $f2, $f0
label_0x54c36c:
    v0 = v0 & 1;                                                // 0x0054c36c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0054c370: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c374: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c378: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c37c: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0054c380: add.s $f2, $f2, $f2
label_0x54c384:
    FPU_F1 = *(float*)(fp);  // Load float                      // 0x0054c384: lwc1 $f1, 0($fp)
    at = 0x39 << 16;                                            // 0x0054c388: lui $at, 0x39
    FPU_F0 = *(float*)((sp) + 0x4e0);  // Load float            // 0x0054c38c: lwc1 $f0, 0x4e0($sp)
    v0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x0054c390: lw $v0, 0x4f9c($at)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054c394: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054c398: add.s $f0, $f0, $f1
    if (v0 < 0) goto label_0x54c3b0;                            // 0x0054c39c: bltz $v0, 0x54c3b0
    *(float*)((sp) + 0x4e0) = FPU_F0;  // Store float           // 0x0054c3a0: swc1 $f0, 0x4e0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c3a4: mtc1 $v0, $f0
    goto label_0x54c3cc;                                        // 0x0054c3a8: b 0x54c3cc
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c3ac: cvt.s.w $f2, $f0
label_0x54c3b0:
    v1 = (unsigned)v0 >> 1;                                     // 0x0054c3b0: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0054c3b4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0054c3b8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c3bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c3c0: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c3c4: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0054c3c8: add.s $f2, $f2, $f2
label_0x54c3cc:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0054c3cc: lw $v0, 0xb0($sp)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0054c3d0: lwc1 $f0, 0($s0)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x0054c3d4: lwc1 $f1, 0($v0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054c3d8: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054c3dc: add.s $f0, $f0, $f1
    goto label_0x54c484;                                        // 0x0054c3e0: b 0x54c484
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0054c3e4: swc1 $f0, 0($s0)
label_0x54c3e8:
    FPU_F0 = s7;  // move to FPU (bit copy)                     // 0x0054c3e8: mtc1 $s7, $f0
    at = 0x39 << 16;                                            // 0x0054c3ec: lui $at, 0x39
    v0 = g_00394f98;  // Global at 0x00394f98                   // 0x0054c3f0: lw $v0, 0x4f98($at)
    if (v0 < 0) goto label_0x54c408;                            // 0x0054c3f4: bltz $v0, 0x54c408
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c3f8: cvt.s.w $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c3fc: mtc1 $v0, $f0
    goto label_0x54c424;                                        // 0x0054c400: b 0x54c424
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c404: cvt.s.w $f0, $f0
label_0x54c408:
    v1 = (unsigned)v0 >> 1;                                     // 0x0054c408: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0054c40c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0054c410: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c414: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c418: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c41c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054c420: add.s $f0, $f0, $f0
label_0x54c424:
    FPU_F2 = FPU_F1 * FPU_F0;                                   // 0x0054c424: mul.s $f2, $f1, $f0
    at = 0x39 << 16;                                            // 0x0054c428: lui $at, 0x39
    v0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x0054c42c: lw $v0, 0x4f9c($at)
    FPU_F1 = *(float*)((sp) + 0x4e0);  // Load float            // 0x0054c430: lwc1 $f1, 0x4e0($sp)
    FPU_F0 = s7;  // move to FPU (bit copy)                     // 0x0054c434: mtc1 $s7, $f0
    /* nop */                                                   // 0x0054c438: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0054c43c: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0x4e0) = FPU_F1;  // Store float           // 0x0054c440: swc1 $f1, 0x4e0($sp)
    if (v0 < 0) goto label_0x54c458;                            // 0x0054c444: bltz $v0, 0x54c458
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c448: cvt.s.w $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c44c: mtc1 $v0, $f0
    goto label_0x54c474;                                        // 0x0054c450: b 0x54c474
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c454: cvt.s.w $f0, $f0
label_0x54c458:
    v1 = (unsigned)v0 >> 1;                                     // 0x0054c458: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0054c45c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0054c460: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c464: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c468: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c46c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054c470: add.s $f0, $f0, $f0
label_0x54c474:
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0054c474: mul.s $f1, $f1, $f0
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0054c478: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0054c47c: sub.s $f0, $f0, $f1
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0054c480: swc1 $f0, 0($s0)
label_0x54c484:
    at = 0x39 << 16;                                            // 0x0054c484: lui $at, 0x39
    v0 = g_00394f98;  // Global at 0x00394f98                   // 0x0054c488: lw $v0, 0x4f98($at)
    v0 = lo = (uint64_t)v0 * s2; hi = high32;                   // 0x0054c48c: mult $v0, $v0, $s2
    if (v0 < 0) goto label_0x54c4a4;                            // 0x0054c490: bltz $v0, 0x54c4a4
    v1 = (unsigned)v0 >> 1;                                     // 0x0054c494: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c498: mtc1 $v0, $f0
    goto label_0x54c4bc;                                        // 0x0054c49c: b 0x54c4bc
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c4a0: cvt.s.w $f1, $f0
label_0x54c4a4:
    v0 = v0 & 1;                                                // 0x0054c4a4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0054c4a8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c4ac: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c4b0: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c4b4: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0054c4b8: add.s $f1, $f1, $f1
label_0x54c4bc:
    at = 0x39 << 16;                                            // 0x0054c4bc: lui $at, 0x39
    FPU_F0 = *(float*)((sp) + 0x4e0);  // Load float            // 0x0054c4c0: lwc1 $f0, 0x4e0($sp)
    v0 = g_00394f9c;  // Global at 0x00394f9c                   // 0x0054c4c4: lw $v0, 0x4f9c($at)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054c4c8: add.s $f0, $f0, $f1
    v0 = lo = (uint64_t)v0 * s1; hi = high32;                   // 0x0054c4cc: mult $v0, $v0, $s1
    if (v0 < 0) goto label_0x54c4e4;                            // 0x0054c4d0: bltz $v0, 0x54c4e4
    *(float*)((sp) + 0x4e0) = FPU_F0;  // Store float           // 0x0054c4d4: swc1 $f0, 0x4e0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054c4d8: mtc1 $v0, $f0
    goto label_0x54c500;                                        // 0x0054c4dc: b 0x54c500
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c4e0: cvt.s.w $f1, $f0
label_0x54c4e4:
    v1 = (unsigned)v0 >> 1;                                     // 0x0054c4e4: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0054c4e8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0054c4ec: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054c4f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054c4f4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054c4f8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0054c4fc: add.s $f1, $f1, $f1
label_0x54c500:
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0054c500: lwc1 $f0, 0($s0)
    a0 = sp + 0x4e0;                                            // 0x0054c504: addiu $a0, $sp, 0x4e0
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054c508: add.s $f0, $f0, $f1
    func_005f2210();  // 5f2210                                 // 0x0054c50c: jal 0x5f2210
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0054c510: swc1 $f0, 0($s0)
    v1 = 1;                                                     // 0x0054c514: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x54c538;                          // 0x0054c518: bne $v0, $v1, 0x54c538
    a0 = sp + 0x4e0;                                            // 0x0054c51c: addiu $a0, $sp, 0x4e0
    func_005f24b0();  // 5f24b0                                 // 0x0054c520: jal 0x5f24b0
    /* nop */                                                   // 0x0054c524: nop 
    v1 = s4 << 2;                                               // 0x0054c528: sll $v1, $s4, 2
    v1 = v1 + sp;                                               // 0x0054c52c: addu $v1, $v1, $sp
    s4 = s4 + 1;                                                // 0x0054c530: addiu $s4, $s4, 1
    *(uint32_t*)((v1) + 0xe0) = v0;                             // 0x0054c534: sw $v0, 0xe0($v1)
label_0x54c538:
    s1 = s1 + 1;                                                // 0x0054c538: addiu $s1, $s1, 1
    v0 = (s1 < 2) ? 1 : 0;                                      // 0x0054c53c: slti $v0, $s1, 2
    if (v0 != 0) goto label_0x54c32c;                           // 0x0054c540: bnez $v0, 0x54c32c
    /* nop */                                                   // 0x0054c544: nop 
    s2 = s2 + 1;                                                // 0x0054c548: addiu $s2, $s2, 1
    v0 = (s2 < 2) ? 1 : 0;                                      // 0x0054c54c: slti $v0, $s2, 2
    if (v0 != 0) goto label_0x54c32c;                           // 0x0054c550: bnez $v0, 0x54c32c
    s1 = 0;                                                     // 0x0054c554: move $s1, $zero
    v1 = 0x75 << 16;                                            // 0x0054c558: lui $v1, 0x75
    v0 = s4 << 2;                                               // 0x0054c55c: sll $v0, $s4, 2
    v1 = 0x00755dc0;  // v1 + 0x5dc0                            // 0x0054c560: addiu $v1, $v1, 0x5dc0
    v0 = v0 + sp;                                               // 0x0054c564: addu $v0, $v0, $sp
    s0 = 0;                                                     // 0x0054c568: move $s0, $zero
    goto label_0x54c5b4;                                        // 0x0054c56c: b 0x54c5b4
    *(uint32_t*)((v0) + 0xe0) = v1;                             // 0x0054c570: sw $v1, 0xe0($v0)
label_0x54c574:
    a1 = *(int32_t*)((sp) + 0xdc);                              // 0x0054c574: lw $a1, 0xdc($sp)
    v0 = v0 + sp;                                               // 0x0054c578: addu $v0, $v0, $sp
    a3 = *(int32_t*)((sp) + 0xd8);                              // 0x0054c57c: lw $a3, 0xd8($sp)
    a0 = *(int32_t*)((v0) + 0xe0);                              // 0x0054c580: lw $a0, 0xe0($v0)
    a2 = s5;                                                    // 0x0054c584: move $a2, $s5
    t0 = *(int32_t*)((sp) + 0xd4);                              // 0x0054c588: lw $t0, 0xd4($sp)
    t1 = *(int32_t*)((sp) + 0xd0);                              // 0x0054c58c: lw $t1, 0xd0($sp)
    t2 = *(int32_t*)((sp) + 0xcc);                              // 0x0054c590: lw $t2, 0xcc($sp)
    t3 = *(int32_t*)((sp) + 0xc8);                              // 0x0054c594: lw $t3, 0xc8($sp)
    func_0054beb0();  // 54beb0                                 // 0x0054c598: jal 0x54beb0
    FPU_F12 = FPU_F20;                                          // 0x0054c59c: mov.s $f12, $f20
    if (v0 == 0) goto label_0x54c5b0;                           // 0x0054c5a0: beqz $v0, 0x54c5b0
    /* nop */                                                   // 0x0054c5a4: nop 
    s0 = s4 + 1;                                                // 0x0054c5a8: addiu $s0, $s4, 1
    s6 = s6 + 1;                                                // 0x0054c5ac: addiu $s6, $s6, 1
label_0x54c5b0:
    s0 = s0 + 1;                                                // 0x0054c5b0: addiu $s0, $s0, 1
label_0x54c5b4:
    v0 = s4 + 1;                                                // 0x0054c5b4: addiu $v0, $s4, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x0054c5b8: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x54c574;                           // 0x0054c5bc: bnez $v0, 0x54c574
    v0 = s0 << 2;                                               // 0x0054c5c0: sll $v0, $s0, 2
    v0 = s6;                                                    // 0x0054c5c4: move $v0, $s6
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0054c5c8: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x0054c5cc: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054c5d0: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0054c5d4: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0054c5d8: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0054c5dc: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0054c5e0: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054c5e4: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054c5e8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054c5ec: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054c5f0: lq $s0, 0x10($sp)
    return;                                                     // 0x0054c5f4: jr $ra
    sp = sp + 0x4f0;                                            // 0x0054c5f8: addiu $sp, $sp, 0x4f0
}