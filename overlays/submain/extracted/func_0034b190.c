void func_0034b190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0xe0;                                            // 0x0034b190: addiu $sp, $sp, -0xe0
    a2 = 0;                                                     // 0x0034b194: move $a2, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0034b198: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0034b19c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0034b1a0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0034b1a4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0034b1a8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0034b1ac: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0034b1b0: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0034b1b4: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034b1b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034b1bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034b1c0: sq $s0, 0($sp)
    s1 = -2;                                                    // 0x0034b1c4: addiu $s1, $zero, -2
    a0 = 0x54 << 16;                                            // 0x0034b1c8: lui $a0, 0x54
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0034b1cc: mtc1 $zero, $f1
    a0 = 0x005413e0;  // a0 + 0x13e0                            // 0x0034b1d0: addiu $a0, $a0, 0x13e0
label_0x34b1d4:
    v1 = a2 << 1;                                               // 0x0034b1d4: sll $v1, $a2, 1
    v0 = a2 << 4;                                               // 0x0034b1d8: sll $v0, $a2, 4
    v1 = v1 + a2;                                               // 0x0034b1dc: addu $v1, $v1, $a2
    a1 = a0 + v0;                                               // 0x0034b1e0: addu $a1, $a0, $v0
    v0 = v1 << 2;                                               // 0x0034b1e4: sll $v0, $v1, 2
    a2 = a2 + 1;                                                // 0x0034b1e8: addiu $a2, $a2, 1
    v1 = s4 + v0;                                               // 0x0034b1ec: addu $v1, $s4, $v0
    FPU_F0 = *(float*)((v1) + 0x60);  // Load float             // 0x0034b1f0: lwc1 $f0, 0x60($v1)
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x0034b1f4: slti $v0, $a2, 4
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0034b1f8: swc1 $f0, 0($a1)
    FPU_F0 = *(float*)((v1) + 0x64);  // Load float             // 0x0034b1fc: lwc1 $f0, 0x64($v1)
    *(float*)((a1) + 4) = FPU_F0;  // Store float               // 0x0034b200: swc1 $f0, 4($a1)
    FPU_F0 = *(float*)((v1) + 0x68);  // Load float             // 0x0034b204: lwc1 $f0, 0x68($v1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0034b208: swc1 $f0, 8($a1)
    if (v0 != 0) goto label_0x34b1d4;                           // 0x0034b20c: bnez $v0, 0x34b1d4
    *(uint32_t*)((a1) + 0xc) = 0;                               // 0x0034b210: sw $zero, 0xc($a1)
    FPU_F0 = *(float*)((s4) + 0x90);  // Load float             // 0x0034b214: lwc1 $f0, 0x90($s4)
    at = 0x54 << 16;                                            // 0x0034b218: lui $at, 0x54
    a1 = 0x54 << 16;                                            // 0x0034b21c: lui $a1, 0x54
    a2 = a0;                                                    // 0x0034b220: move $a2, $a0
    a1 = 0x00541eb0;  // a1 + 0x1eb0                            // 0x0034b224: addiu $a1, $a1, 0x1eb0
    *(float*)((at) + 0x1e70) = FPU_F0;  // Store float          // 0x0034b228: swc1 $f0, 0x1e70($at)
    FPU_F0 = *(float*)((s4) + 0x94);  // Load float             // 0x0034b22c: lwc1 $f0, 0x94($s4)
    at = 0x54 << 16;                                            // 0x0034b230: lui $at, 0x54
    *(float*)((at) + 0x1e74) = FPU_F0;  // Store float          // 0x0034b234: swc1 $f0, 0x1e74($at)
    FPU_F0 = *(float*)((s4) + 0x98);  // Load float             // 0x0034b238: lwc1 $f0, 0x98($s4)
    at = 0x54 << 16;                                            // 0x0034b23c: lui $at, 0x54
    *(float*)((at) + 0x1e78) = FPU_F0;  // Store float          // 0x0034b240: swc1 $f0, 0x1e78($at)
    at = 0x54 << 16;                                            // 0x0034b244: lui $at, 0x54
    func_0017e7e8();  // 17e7e8                                 // 0x0034b248: jal 0x17e7e8
    *(float*)((at) + 0x1e7c) = FPU_F1;  // Store float          // 0x0034b24c: swc1 $f1, 0x1e7c($at)
    a0 = 0x54 << 16;                                            // 0x0034b250: lui $a0, 0x54
    a1 = 0x54 << 16;                                            // 0x0034b254: lui $a1, 0x54
    a0 = 0x00541e70;  // a0 + 0x1e70                            // 0x0034b258: addiu $a0, $a0, 0x1e70
    a1 = 0x00541eb0;  // a1 + 0x1eb0                            // 0x0034b25c: addiu $a1, $a1, 0x1eb0
    func_0017e768();  // 17e768                                 // 0x0034b260: jal 0x17e768
    a2 = a0;                                                    // 0x0034b264: move $a2, $a0
    s2 = 0;                                                     // 0x0034b268: move $s2, $zero
    s0 = 0;                                                     // 0x0034b26c: move $s0, $zero
    v0 = 3;                                                     // 0x0034b270: addiu $v0, $zero, 3
label_0x34b274:
    a1 = 0x54 << 16;                                            // 0x0034b274: lui $a1, 0x54
    v1 = v0 - s0;                                               // 0x0034b278: subu $v1, $v0, $s0
    a1 = 0x00541460;  // a1 + 0x1460                            // 0x0034b27c: addiu $a1, $a1, 0x1460
    v0 = 0x54 << 16;                                            // 0x0034b280: lui $v0, 0x54
    v1 = v1 << 4;                                               // 0x0034b284: sll $v1, $v1, 4
    v0 = 0x005413e0;  // v0 + 0x13e0                            // 0x0034b288: addiu $v0, $v0, 0x13e0
    s2 = s2 << 1;                                               // 0x0034b28c: sll $s2, $s2, 1
    func_0017e8e8();  // 17e8e8                                 // 0x0034b290: jal 0x17e8e8
    a0 = v0 + v1;                                               // 0x0034b294: addu $a0, $v0, $v1
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0034b298: mtc1 $zero, $f1
    /* nop */                                                   // 0x0034b29c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0034b2a0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x34b2b0;                          // 0x0034b2a4: bc1t 0x34b2b0
    /* nop */                                                   // 0x0034b2a8: nop 
    s2 = s2 + 1;                                                // 0x0034b2ac: addiu $s2, $s2, 1
label_0x34b2b0:
    s0 = s0 + 1;                                                // 0x0034b2b0: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x0034b2b4: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x34b274;                           // 0x0034b2b8: bnez $v0, 0x34b274
    v0 = 3;                                                     // 0x0034b2bc: addiu $v0, $zero, 3
    a0 = 0x54 << 16;                                            // 0x0034b2c0: lui $a0, 0x54
    a1 = 0x54 << 16;                                            // 0x0034b2c4: lui $a1, 0x54
    a0 = 0x00541e70;  // a0 + 0x1e70                            // 0x0034b2c8: addiu $a0, $a0, 0x1e70
    func_0017e8e8();  // 17e8e8                                 // 0x0034b2cc: jal 0x17e8e8
    a1 = 0x00541460;  // a1 + 0x1460                            // 0x0034b2d0: addiu $a1, $a1, 0x1460
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0034b2d4: mtc1 $zero, $f1
    /* nop */                                                   // 0x0034b2d8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0034b2dc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x34b300;                          // 0x0034b2e0: bc1t 0x34b300
    v0 = 0x36 << 16;                                            // 0x0034b2e4: lui $v0, 0x36
    v0 = 0x36 << 16;                                            // 0x0034b2e8: lui $v0, 0x36
    a0 = s2 << 4;                                               // 0x0034b2ec: sll $a0, $s2, 4
    v0 = 0x00359ef4;  // v0 + -0x610c                           // 0x0034b2f0: addiu $v0, $v0, -0x610c
    v0 = v0 + a0;                                               // 0x0034b2f4: addu $v0, $v0, $a0
    goto label_0x34b310;                                        // 0x0034b2f8: b 0x34b310
    s3 = *(int32_t*)(v0);                                       // 0x0034b2fc: lw $s3, 0($v0)
label_0x34b300:
    a0 = s2 << 4;                                               // 0x0034b300: sll $a0, $s2, 4
    v0 = 0x00359ef8;  // v0 + -0x6108                           // 0x0034b304: addiu $v0, $v0, -0x6108
    v0 = v0 + a0;                                               // 0x0034b308: addu $v0, $v0, $a0
    s3 = *(int32_t*)(v0);                                       // 0x0034b30c: lw $s3, 0($v0)
label_0x34b310:
    v1 = 0x36 << 16;                                            // 0x0034b310: lui $v1, 0x36
    v0 = 0x36 << 16;                                            // 0x0034b314: lui $v0, 0x36
    v1 = 0x00359efc;  // v1 + -0x6104                           // 0x0034b318: addiu $v1, $v1, -0x6104
    v0 = 0x00359ef0;  // v0 + -0x6110                           // 0x0034b31c: addiu $v0, $v0, -0x6110
    v1 = v1 + a0;                                               // 0x0034b320: addu $v1, $v1, $a0
    v0 = v0 + a0;                                               // 0x0034b324: addu $v0, $v0, $a0
    s2 = *(int32_t*)(v1);                                       // 0x0034b328: lw $s2, 0($v1)
    s7 = *(int32_t*)(v0);                                       // 0x0034b32c: lw $s7, 0($v0)
    goto label_0x34b464;                                        // 0x0034b330: b 0x34b464
    s5 = 0;                                                     // 0x0034b334: move $s5, $zero
label_0x34b338:
    a3 = *(int8_t*)(s3);                                        // 0x0034b338: lb $a3, 0($s3)
    v0 = 0x54 << 16;                                            // 0x0034b33c: lui $v0, 0x54
    a1 = 0x54 << 16;                                            // 0x0034b340: lui $a1, 0x54
    a2 = 0x54 << 16;                                            // 0x0034b344: lui $a2, 0x54
    s0 = s5 << 4;                                               // 0x0034b348: sll $s0, $s5, 4
    v0 = 0x005416f0;  // v0 + 0x16f0                            // 0x0034b34c: addiu $v0, $v0, 0x16f0
    s6 = v0 + s0;                                               // 0x0034b350: addu $s6, $v0, $s0
    at = 0x54 << 16;                                            // 0x0034b354: lui $at, 0x54
    v1 = 0x3f80 << 16;                                          // 0x0034b358: lui $v1, 0x3f80
    a1 = 0x00541eb0;  // a1 + 0x1eb0                            // 0x0034b35c: addiu $a1, $a1, 0x1eb0
    a0 = s6;                                                    // 0x0034b360: move $a0, $s6
    a2 = 0x00541e80;  // a2 + 0x1e80                            // 0x0034b364: addiu $a2, $a2, 0x1e80
    v0 = a3 << 1;                                               // 0x0034b368: sll $v0, $a3, 1
    v0 = v0 + a3;                                               // 0x0034b36c: addu $v0, $v0, $a3
    v0 = v0 << 2;                                               // 0x0034b370: sll $v0, $v0, 2
    v0 = s4 + v0;                                               // 0x0034b374: addu $v0, $s4, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0034b378: lwc1 $f0, 0($v0)
    *(float*)((at) + 0x1e80) = FPU_F0;  // Store float          // 0x0034b37c: swc1 $f0, 0x1e80($at)
    a3 = *(int8_t*)(s3);                                        // 0x0034b380: lb $a3, 0($s3)
    at = 0x54 << 16;                                            // 0x0034b384: lui $at, 0x54
    v0 = a3 << 1;                                               // 0x0034b388: sll $v0, $a3, 1
    v0 = v0 + a3;                                               // 0x0034b38c: addu $v0, $v0, $a3
    v0 = v0 << 2;                                               // 0x0034b390: sll $v0, $v0, 2
    v0 = s4 + v0;                                               // 0x0034b394: addu $v0, $s4, $v0
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x0034b398: lwc1 $f0, 4($v0)
    *(float*)((at) + 0x1e84) = FPU_F0;  // Store float          // 0x0034b39c: swc1 $f0, 0x1e84($at)
    a3 = *(int8_t*)(s3);                                        // 0x0034b3a0: lb $a3, 0($s3)
    at = 0x54 << 16;                                            // 0x0034b3a4: lui $at, 0x54
    v0 = a3 << 1;                                               // 0x0034b3a8: sll $v0, $a3, 1
    s3 = s3 + 1;                                                // 0x0034b3ac: addiu $s3, $s3, 1
    v0 = v0 + a3;                                               // 0x0034b3b0: addu $v0, $v0, $a3
    v0 = v0 << 2;                                               // 0x0034b3b4: sll $v0, $v0, 2
    v0 = s4 + v0;                                               // 0x0034b3b8: addu $v0, $s4, $v0
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0034b3bc: lwc1 $f0, 8($v0)
    *(float*)((at) + 0x1e88) = FPU_F0;  // Store float          // 0x0034b3c0: swc1 $f0, 0x1e88($at)
    at = 0x54 << 16;                                            // 0x0034b3c4: lui $at, 0x54
    func_0017e768();  // 17e768                                 // 0x0034b3c8: jal 0x17e768
    g_00541e8c = v1;  // Global at 0x00541e8c                   // 0x0034b3cc: sw $v1, 0x1e8c($at)
    v0 = 0x54 << 16;                                            // 0x0034b3d0: lui $v0, 0x54
    a1 = 0x54 << 16;                                            // 0x0034b3d4: lui $a1, 0x54
    v0 = 0x00541570;  // v0 + 0x1570                            // 0x0034b3d8: addiu $v0, $v0, 0x1570
    a1 = 0x00541420;  // a1 + 0x1420                            // 0x0034b3dc: addiu $a1, $a1, 0x1420
    fp = v0 + s0;                                               // 0x0034b3e0: addu $fp, $v0, $s0
    a2 = s6;                                                    // 0x0034b3e4: move $a2, $s6
    func_0017e768();  // 17e768                                 // 0x0034b3e8: jal 0x17e768
    a0 = fp;                                                    // 0x0034b3ec: move $a0, $fp
    a1 = g_0024b040;  // Global at 0x0024b040 (gp-0x60b0)       // 0x0034b3f0: lw $a1, -0x60b0($gp)
    v0 = 0x54 << 16;                                            // 0x0034b3f4: lui $v0, 0x54
    a2 = s6;                                                    // 0x0034b3f8: move $a2, $s6
    v0 = 0x00541cf0;  // v0 + 0x1cf0                            // 0x0034b3fc: addiu $v0, $v0, 0x1cf0
    s6 = v0 + s0;                                               // 0x0034b400: addu $s6, $v0, $s0
    func_0017e768();  // 17e768                                 // 0x0034b404: jal 0x17e768
    a0 = s6;                                                    // 0x0034b408: move $a0, $s6
    a1 = g_0024b040;  // Global at 0x0024b040 (gp-0x60b0)       // 0x0034b40c: lw $a1, -0x60b0($gp)
    v0 = 0x54 << 16;                                            // 0x0034b410: lui $v0, 0x54
    v0 = 0x005419f0;  // v0 + 0x19f0                            // 0x0034b414: addiu $v0, $v0, 0x19f0
    a2 = fp;                                                    // 0x0034b418: move $a2, $fp
    s0 = v0 + s0;                                               // 0x0034b41c: addu $s0, $v0, $s0
    func_0017e768();  // 17e768                                 // 0x0034b420: jal 0x17e768
    a0 = s0;                                                    // 0x0034b424: move $a0, $s0
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x0034b428: mtc1 $s1, $f0
    FPU_F1 = *(float*)((s6) + 8);  // Load float                // 0x0034b42c: lwc1 $f1, 8($s6)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034b430: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0034b434: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x34b444;                         // 0x0034b438: bc1f 0x34b444
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x0034b43c: cvt.w.s $f0, $f1
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0034b440: mfc1 $s1, $f0
label_0x34b444:
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x0034b444: mtc1 $s1, $f0
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x0034b448: lwc1 $f1, 8($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034b44c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0034b450: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x34b460;                         // 0x0034b454: bc1f 0x34b460
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x0034b458: cvt.w.s $f0, $f1
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0034b45c: mfc1 $s1, $f0
label_0x34b460:
    s5 = s5 + 1;                                                // 0x0034b460: addiu $s5, $s5, 1
label_0x34b464:
    v0 = ((unsigned)s5 < (unsigned)s7) ? 1 : 0;                 // 0x0034b464: sltu $v0, $s5, $s7
    if (v0 != 0) goto label_0x34b338;                           // 0x0034b468: bnez $v0, 0x34b338
    /* nop */                                                   // 0x0034b46c: nop 
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x0034b470: mtc1 $s1, $f1
    v0 = 0xc000 << 16;                                          // 0x0034b474: lui $v0, 0xc000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034b478: mtc1 $v0, $f0
    /* nop */                                                   // 0x0034b47c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0034b480: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0034b484: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x34b498;                          // 0x0034b488: bc1t 0x34b498
    s0 = 0;                                                     // 0x0034b48c: move $s0, $zero
    goto label_0x34ba74;                                        // 0x0034b490: b 0x34ba74
    v0 = 0;                                                     // 0x0034b494: move $v0, $zero
label_0x34b498:
    goto label_0x34b580;                                        // 0x0034b498: b 0x34b580
    v0 = ((unsigned)s0 < (unsigned)s7) ? 1 : 0;                 // 0x0034b49c: sltu $v0, $s0, $s7
label_0x34b4a0:
    a1 = g_0024b030;  // Global at 0x0024b030 (gp-0x60c0)       // 0x0034b4a0: lw $a1, -0x60c0($gp)
    s4 = s0 << 4;                                               // 0x0034b4a4: sll $s4, $s0, 4
    v0 = v0 + 0x1b70;                                           // 0x0034b4a8: addiu $v0, $v0, 0x1b70
    s3 = v0 + s4;                                               // 0x0034b4ac: addu $s3, $v0, $s4
    a3 = 1;                                                     // 0x0034b4b0: addiu $a3, $zero, 1
    v0 = 0x54 << 16;                                            // 0x0034b4b4: lui $v0, 0x54
    a0 = s3;                                                    // 0x0034b4b8: move $a0, $s3
    v0 = 0x00541cf0;  // v0 + 0x1cf0                            // 0x0034b4bc: addiu $v0, $v0, 0x1cf0
    func_0017fa50();  // 17fa50                                 // 0x0034b4c0: jal 0x17fa50
    a2 = v0 + s4;                                               // 0x0034b4c4: addu $a2, $v0, $s4
    a1 = g_0024b030;  // Global at 0x0024b030 (gp-0x60c0)       // 0x0034b4c8: lw $a1, -0x60c0($gp)
    v1 = 0x54 << 16;                                            // 0x0034b4cc: lui $v1, 0x54
    v1 = 0x00541870;  // v1 + 0x1870                            // 0x0034b4d0: addiu $v1, $v1, 0x1870
    v0 = 0x54 << 16;                                            // 0x0034b4d4: lui $v0, 0x54
    v0 = 0x005419f0;  // v0 + 0x19f0                            // 0x0034b4d8: addiu $v0, $v0, 0x19f0
    s1 = v1 + s4;                                               // 0x0034b4dc: addu $s1, $v1, $s4
    a2 = v0 + s4;                                               // 0x0034b4e0: addu $a2, $v0, $s4
    a0 = s1;                                                    // 0x0034b4e4: move $a0, $s1
    func_0017fa50();  // 17fa50                                 // 0x0034b4e8: jal 0x17fa50
    a3 = 1;                                                     // 0x0034b4ec: addiu $a3, $zero, 1
    v0 = *(int32_t*)(s3);                                       // 0x0034b4f0: lw $v0, 0($s3)
    if (v0 < 0) goto label_0x34b508;                            // 0x0034b4f4: bltz $v0, 0x34b508
    at = 1 << 16;                                               // 0x0034b4f8: lui $at, 1
    at = (v0 < at) ? 1 : 0;                                     // 0x0034b4fc: slt $at, $v0, $at
    if (at != 0) goto label_0x34b510;                           // 0x0034b500: bnez $at, 0x34b510
    /* nop */                                                   // 0x0034b504: nop 
label_0x34b508:
    goto label_0x34ba74;                                        // 0x0034b508: b 0x34ba74
    v0 = 0;                                                     // 0x0034b50c: move $v0, $zero
label_0x34b510:
    v0 = *(int32_t*)((s3) + 4);                                 // 0x0034b510: lw $v0, 4($s3)
    if (v0 < 0) goto label_0x34b528;                            // 0x0034b514: bltz $v0, 0x34b528
    at = 1 << 16;                                               // 0x0034b518: lui $at, 1
    at = (v0 < at) ? 1 : 0;                                     // 0x0034b51c: slt $at, $v0, $at
    if (at != 0) goto label_0x34b530;                           // 0x0034b520: bnez $at, 0x34b530
    /* nop */                                                   // 0x0034b524: nop 
label_0x34b528:
    goto label_0x34ba74;                                        // 0x0034b528: b 0x34ba74
    v0 = 0;                                                     // 0x0034b52c: move $v0, $zero
label_0x34b530:
    v0 = *(int32_t*)(s1);                                       // 0x0034b530: lw $v0, 0($s1)
    if (v0 < 0) goto label_0x34b548;                            // 0x0034b534: bltz $v0, 0x34b548
    at = 1 << 16;                                               // 0x0034b538: lui $at, 1
    at = (v0 < at) ? 1 : 0;                                     // 0x0034b53c: slt $at, $v0, $at
    if (at != 0) goto label_0x34b550;                           // 0x0034b540: bnez $at, 0x34b550
    /* nop */                                                   // 0x0034b544: nop 
label_0x34b548:
    goto label_0x34ba74;                                        // 0x0034b548: b 0x34ba74
    v0 = 0;                                                     // 0x0034b54c: move $v0, $zero
label_0x34b550:
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0034b550: lw $v0, 4($s1)
    if (v0 >= 0) goto label_0x34b564;                           // 0x0034b554: bgez $v0, 0x34b564
    at = 1 << 16;                                               // 0x0034b558: lui $at, 1
    goto label_0x34ba74;                                        // 0x0034b55c: b 0x34ba74
    v0 = 0;                                                     // 0x0034b560: move $v0, $zero
label_0x34b564:
    at = (v0 < at) ? 1 : 0;                                     // 0x0034b564: slt $at, $v0, $at
    if (at != 0) goto label_0x34b578;                           // 0x0034b568: bnez $at, 0x34b578
    /* nop */                                                   // 0x0034b56c: nop 
    goto label_0x34ba74;                                        // 0x0034b570: b 0x34ba74
    v0 = 0;                                                     // 0x0034b574: move $v0, $zero
label_0x34b578:
    s0 = s0 + 1;                                                // 0x0034b578: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)s7) ? 1 : 0;                 // 0x0034b57c: sltu $v0, $s0, $s7
label_0x34b580:
    if (v0 != 0) goto label_0x34b4a0;                           // 0x0034b580: bnez $v0, 0x34b4a0
    v0 = 0x54 << 16;                                            // 0x0034b584: lui $v0, 0x54
    v1 = 0x80;                                                  // 0x0034b588: addiu $v1, $zero, 0x80
    a0 = 0x54 << 16;                                            // 0x0034b58c: lui $a0, 0x54
    v0 = 0xa1;                                                  // 0x0034b590: addiu $v0, $zero, 0xa1
    v1 = (int64_t)v1 << 0x20;                                   // 0x0034b594: dsll32 $v1, $v1, 0
    s0 = v0 | v1;                                               // 0x0034b598: or $s0, $v0, $v1
    a1 = 0;                                                     // 0x0034b59c: move $a1, $zero
    v0 = 0x38 << 16;                                            // 0x0034b5a0: lui $v0, 0x38
    t3 = sp + 0xa4;                                             // 0x0034b5a4: addiu $t3, $sp, 0xa4
    s1 = 0x00383838;  // v0 | 0x3838                            // 0x0034b5a8: ori $s1, $v0, 0x3838
    t8 = sp + 0xa8;                                             // 0x0034b5ac: addiu $t8, $sp, 0xa8
    v0 = 0x68;                                                  // 0x0034b5b0: addiu $v0, $zero, 0x68
    t5 = sp + 0xb0;                                             // 0x0034b5b4: addiu $t5, $sp, 0xb0
    s3 = v0 | v1;                                               // 0x0034b5b8: or $s3, $v0, $v1
    t4 = sp + 0xb4;                                             // 0x0034b5bc: addiu $t4, $sp, 0xb4
    v0 = 0x8000 << 16;                                          // 0x0034b5c0: lui $v0, 0x8000
    v1 = 0x54 << 16;                                            // 0x0034b5c4: lui $v1, 0x54
    v0 = (int64_t)v0 << 0x20;                                   // 0x0034b5c8: dsll32 $v0, $v0, 0
    t9 = sp + 0xb8;                                             // 0x0034b5cc: addiu $t9, $sp, 0xb8
    t2 = sp + 0xc0;                                             // 0x0034b5d0: addiu $t2, $sp, 0xc0
    t1 = sp + 0xc4;                                             // 0x0034b5d4: addiu $t1, $sp, 0xc4
    fp = sp + 0xc8;                                             // 0x0034b5d8: addiu $fp, $sp, 0xc8
    a0 = 0x00541b70;  // a0 + 0x1b70                            // 0x0034b5dc: addiu $a0, $a0, 0x1b70
    v1 = 0x00541870;  // v1 + 0x1870                            // 0x0034b5e0: addiu $v1, $v1, 0x1870
    t6 = 4;                                                     // 0x0034b5e4: addiu $t6, $zero, 4
    goto label_0x34b864;                                        // 0x0034b5e8: b 0x34b864
    t7 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x0034b5ec: pcpyld $t7, $zero, $v0
label_0x34b5f0:
    a2 = a0 + v0;                                               // 0x0034b5f0: addu $a2, $a0, $v0
    a3 = *(int32_t*)(a2);                                       // 0x0034b5f4: lw $a3, 0($a2)
    v0 = v1 + v0;                                               // 0x0034b5f8: addu $v0, $v1, $v0
    *(uint32_t*)((sp) + 0xa0) = a3;                             // 0x0034b5fc: sw $a3, 0xa0($sp)
    a3 = *(int32_t*)((a2) + 4);                                 // 0x0034b600: lw $a3, 4($a2)
    *(uint32_t*)(t3) = a3;                                      // 0x0034b604: sw $a3, 0($t3)
    a3 = *(int32_t*)((a2) + 8);                                 // 0x0034b608: lw $a3, 8($a2)
    *(uint32_t*)(t8) = a3;                                      // 0x0034b60c: sw $a3, 0($t8)
    t0 = *(int32_t*)((a2) + 0xc);                               // 0x0034b610: lw $t0, 0xc($a2)
    a3 = sp + 0xac;                                             // 0x0034b614: addiu $a3, $sp, 0xac
    *(uint32_t*)(a3) = t0;                                      // 0x0034b618: sw $t0, 0($a3)
    a3 = *(int32_t*)(v0);                                       // 0x0034b61c: lw $a3, 0($v0)
    *(uint32_t*)(t5) = a3;                                      // 0x0034b620: sw $a3, 0($t5)
    a3 = *(int32_t*)((v0) + 4);                                 // 0x0034b624: lw $a3, 4($v0)
    *(uint32_t*)(t4) = a3;                                      // 0x0034b628: sw $a3, 0($t4)
    a3 = *(int32_t*)((v0) + 8);                                 // 0x0034b62c: lw $a3, 8($v0)
    *(uint32_t*)(t9) = a3;                                      // 0x0034b630: sw $a3, 0($t9)
    t0 = *(int32_t*)((v0) + 0xc);                               // 0x0034b634: lw $t0, 0xc($v0)
    a3 = sp + 0xbc;                                             // 0x0034b638: addiu $a3, $sp, 0xbc
    *(uint32_t*)(a3) = t0;                                      // 0x0034b63c: sw $t0, 0($a3)
    a3 = *(int32_t*)((a2) + 0x10);                              // 0x0034b640: lw $a3, 0x10($a2)
    *(uint32_t*)(t2) = a3;                                      // 0x0034b644: sw $a3, 0($t2)
    a3 = *(int32_t*)((a2) + 0x14);                              // 0x0034b648: lw $a3, 0x14($a2)
    *(uint32_t*)(t1) = a3;                                      // 0x0034b64c: sw $a3, 0($t1)
    a3 = *(int32_t*)((a2) + 0x18);                              // 0x0034b650: lw $a3, 0x18($a2)
    *(uint32_t*)(fp) = a3;                                      // 0x0034b654: sw $a3, 0($fp)
    a3 = *(int32_t*)((a2) + 0x1c);                              // 0x0034b658: lw $a3, 0x1c($a2)
    a2 = sp + 0xcc;                                             // 0x0034b65c: addiu $a2, $sp, 0xcc
    *(uint32_t*)(a2) = a3;                                      // 0x0034b660: sw $a3, 0($a2)
    a3 = *(int32_t*)((v0) + 0x10);                              // 0x0034b664: lw $a3, 0x10($v0)
    a2 = sp + 0xd0;                                             // 0x0034b668: addiu $a2, $sp, 0xd0
    *(uint32_t*)(a2) = a3;                                      // 0x0034b66c: sw $a3, 0($a2)
    a3 = *(int32_t*)((v0) + 0x14);                              // 0x0034b670: lw $a3, 0x14($v0)
    a2 = sp + 0xd4;                                             // 0x0034b674: addiu $a2, $sp, 0xd4
    *(uint32_t*)(a2) = a3;                                      // 0x0034b678: sw $a3, 0($a2)
    a3 = *(int32_t*)((v0) + 0x18);                              // 0x0034b67c: lw $a3, 0x18($v0)
    a2 = sp + 0xd8;                                             // 0x0034b680: addiu $a2, $sp, 0xd8
    *(uint32_t*)(a2) = a3;                                      // 0x0034b684: sw $a3, 0($a2)
    a2 = *(int32_t*)((v0) + 0x1c);                              // 0x0034b688: lw $a2, 0x1c($v0)
    v0 = sp + 0xdc;                                             // 0x0034b68c: addiu $v0, $sp, 0xdc
    *(uint32_t*)(v0) = a2;                                      // 0x0034b690: sw $a2, 0($v0)
    t0 = *(int32_t*)(t3);                                       // 0x0034b694: lw $t0, 0($t3)
    s6 = *(int32_t*)(t1);                                       // 0x0034b698: lw $s6, 0($t1)
    a3 = *(int32_t*)((sp) + 0xa0);                              // 0x0034b69c: lw $a3, 0xa0($sp)
    v0 = *(int32_t*)(t5);                                       // 0x0034b6a0: lw $v0, 0($t5)
    s5 = *(int32_t*)(t4);                                       // 0x0034b6a4: lw $s5, 0($t4)
    s4 = *(int32_t*)(t2);                                       // 0x0034b6a8: lw $s4, 0($t2)
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b6ac: lw $a2, -0x60c8($gp)
    s6 = t0 - s6;                                               // 0x0034b6b0: subu $s6, $t0, $s6
    v0 = a3 - v0;                                               // 0x0034b6b4: subu $v0, $a3, $v0
    t0 = t0 - s5;                                               // 0x0034b6b8: subu $t0, $t0, $s5
    a3 = a3 - s4;                                               // 0x0034b6bc: subu $a3, $a3, $s4
    t0 = lo1 = (uint64_t)t0 * a3; hi1 = high32;                 // 0x0034b6c0: mult1 $t0, $t0, $a3
    v0 = lo = (uint64_t)v0 * s6; hi = high32;                   // 0x0034b6c4: mult $v0, $v0, $s6
    a3 = 0x44;                                                  // 0x0034b6c8: addiu $a3, $zero, 0x44
    *(uint64_t*)(a2) = a3;                                      // 0x0034b6cc: sd $a3, 0($a2)
    *(uint64_t*)((a2) + 8) = 0;                                 // 0x0034b6d0: sd $zero, 8($a2)
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b6d4: lw $a3, -0x60c8($gp)
    v0 = v0 - t0;                                               // 0x0034b6d8: subu $v0, $v0, $t0
    a2 = g_0024b008;  // Global at 0x0024b008 (gp-0x60e8)       // 0x0034b6dc: lbu $a2, -0x60e8($gp)
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x0034b6e0: slt $v0, $v0, $zero
    a3 = a3 + 0x10;                                             // 0x0034b6e4: addiu $a3, $a3, 0x10
    if (a2 == v0) goto label_0x34b774;                          // 0x0034b6e8: beq $a2, $v0, 0x34b774
    g_0024b028 = a3;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b6ec: sw $a3, -0x60c8($gp)
    g_0024b008 = v0;  // Global at 0x0024b008 (gp-0x60e8)       // 0x0034b6f0: sb $v0, -0x60e8($gp)
    v0 = g_0024b008;  // Global at 0x0024b008 (gp-0x60e8)       // 0x0034b6f4: lbu $v0, -0x60e8($gp)
    if (v0 == 0) goto label_0x34b73c;                           // 0x0034b6f8: beqz $v0, 0x34b73c
    /* nop */                                                   // 0x0034b6fc: nop 
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b700: lw $a2, -0x60c8($gp)
    v0 = 0x42;                                                  // 0x0034b704: addiu $v0, $zero, 0x42
    *(uint64_t*)(a2) = s3;                                      // 0x0034b708: sd $s3, 0($a2)
    *(uint64_t*)((a2) + 8) = v0;                                // 0x0034b70c: sd $v0, 8($a2)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b710: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b714: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b718: sw $v0, -0x60c8($gp)
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b71c: lw $a2, -0x60c8($gp)
    v0 = 1;                                                     // 0x0034b720: addiu $v0, $zero, 1
    *(uint64_t*)(a2) = s1;                                      // 0x0034b724: sd $s1, 0($a2)
    *(uint64_t*)((a2) + 8) = v0;                                // 0x0034b728: sd $v0, 8($a2)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b72c: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b730: addiu $v0, $v0, 0x10
    goto label_0x34b774;                                        // 0x0034b734: b 0x34b774
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b738: sw $v0, -0x60c8($gp)
label_0x34b73c:
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b73c: lw $a2, -0x60c8($gp)
    v0 = 0x42;                                                  // 0x0034b740: addiu $v0, $zero, 0x42
    *(uint64_t*)(a2) = s0;                                      // 0x0034b744: sd $s0, 0($a2)
    *(uint64_t*)((a2) + 8) = v0;                                // 0x0034b748: sd $v0, 8($a2)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b74c: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b750: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b754: sw $v0, -0x60c8($gp)
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b758: lw $a2, -0x60c8($gp)
    v0 = 1;                                                     // 0x0034b75c: addiu $v0, $zero, 1
    *(uint64_t*)(a2) = s1;                                      // 0x0034b760: sd $s1, 0($a2)
    *(uint64_t*)((a2) + 8) = v0;                                // 0x0034b764: sd $v0, 8($a2)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b768: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b76c: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b770: sw $v0, -0x60c8($gp)
label_0x34b774:
    t0 = *(int32_t*)(t3);                                       // 0x0034b774: lw $t0, 0($t3)
    a1 = a1 + 2;                                                // 0x0034b778: addiu $a1, $a1, 2
    a2 = *(int32_t*)(t8);                                       // 0x0034b77c: lw $a2, 0($t8)
    a3 = *(int32_t*)((sp) + 0xa0);                              // 0x0034b780: lw $a3, 0xa0($sp)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b784: lw $v0, -0x60c8($gp)
    t0 = t0 << 0x10;  // 64-bit                                 // 0x0034b788: dsll $t0, $t0, 0x10
    a2 = (int64_t)a2 << 0x20;                                   // 0x0034b78c: dsll32 $a2, $a2, 0
    a3 = a3 | t0;                                               // 0x0034b790: or $a3, $a3, $t0
    a2 = a2 | a3;                                               // 0x0034b794: or $a2, $a2, $a3
    a2 = a2 | t7;                                               // 0x0034b798: or $a2, $a2, $t7
    *(uint64_t*)(v0) = a2;                                      // 0x0034b79c: sd $a2, 0($v0)
    *(uint64_t*)((v0) + 8) = t6;                                // 0x0034b7a0: sd $t6, 8($v0)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b7a4: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b7a8: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b7ac: sw $v0, -0x60c8($gp)
    t0 = *(int32_t*)(t4);                                       // 0x0034b7b0: lw $t0, 0($t4)
    v0 = *(int32_t*)(t5);                                       // 0x0034b7b4: lw $v0, 0($t5)
    a3 = *(int32_t*)(t9);                                       // 0x0034b7b8: lw $a3, 0($t9)
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b7bc: lw $a2, -0x60c8($gp)
    t0 = t0 << 0x10;  // 64-bit                                 // 0x0034b7c0: dsll $t0, $t0, 0x10
    t0 = v0 | t0;                                               // 0x0034b7c4: or $t0, $v0, $t0
    v0 = (int64_t)a3 << 0x20;                                   // 0x0034b7c8: dsll32 $v0, $a3, 0
    v0 = v0 | t0;                                               // 0x0034b7cc: or $v0, $v0, $t0
    v0 = v0 | t7;                                               // 0x0034b7d0: or $v0, $v0, $t7
    *(uint64_t*)(a2) = v0;                                      // 0x0034b7d4: sd $v0, 0($a2)
    *(uint64_t*)((a2) + 8) = t6;                                // 0x0034b7d8: sd $t6, 8($a2)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b7dc: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b7e0: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b7e4: sw $v0, -0x60c8($gp)
    t0 = *(int32_t*)(t1);                                       // 0x0034b7e8: lw $t0, 0($t1)
    v0 = *(int32_t*)(t2);                                       // 0x0034b7ec: lw $v0, 0($t2)
    a3 = *(int32_t*)(fp);                                       // 0x0034b7f0: lw $a3, 0($fp)
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b7f4: lw $a2, -0x60c8($gp)
    t0 = t0 << 0x10;  // 64-bit                                 // 0x0034b7f8: dsll $t0, $t0, 0x10
    t0 = v0 | t0;                                               // 0x0034b7fc: or $t0, $v0, $t0
    v0 = (int64_t)a3 << 0x20;                                   // 0x0034b800: dsll32 $v0, $a3, 0
    v0 = v0 | t0;                                               // 0x0034b804: or $v0, $v0, $t0
    v0 = v0 | t7;                                               // 0x0034b808: or $v0, $v0, $t7
    t0 = sp + 0xd8;                                             // 0x0034b80c: addiu $t0, $sp, 0xd8
    *(uint64_t*)(a2) = v0;                                      // 0x0034b810: sd $v0, 0($a2)
    *(uint64_t*)((a2) + 8) = t6;                                // 0x0034b814: sd $t6, 8($a2)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b818: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b81c: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b820: sw $v0, -0x60c8($gp)
    v0 = sp + 0xd0;                                             // 0x0034b824: addiu $v0, $sp, 0xd0
    t0 = *(int32_t*)(t0);                                       // 0x0034b828: lw $t0, 0($t0)
    a2 = *(int32_t*)(v0);                                       // 0x0034b82c: lw $a2, 0($v0)
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b830: lw $a3, -0x60c8($gp)
    v0 = sp + 0xd4;                                             // 0x0034b834: addiu $v0, $sp, 0xd4
    v0 = *(int32_t*)(v0);                                       // 0x0034b838: lw $v0, 0($v0)
    v0 = v0 << 0x10;  // 64-bit                                 // 0x0034b83c: dsll $v0, $v0, 0x10
    a2 = a2 | v0;                                               // 0x0034b840: or $a2, $a2, $v0
    v0 = (int64_t)t0 << 0x20;                                   // 0x0034b844: dsll32 $v0, $t0, 0
    v0 = v0 | a2;                                               // 0x0034b848: or $v0, $v0, $a2
    v0 = v0 | t7;                                               // 0x0034b84c: or $v0, $v0, $t7
    *(uint64_t*)(a3) = v0;                                      // 0x0034b850: sd $v0, 0($a3)
    *(uint64_t*)((a3) + 8) = t6;                                // 0x0034b854: sd $t6, 8($a3)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b858: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b85c: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b860: sw $v0, -0x60c8($gp)
label_0x34b864:
    v0 = ((unsigned)a1 < (unsigned)s7) ? 1 : 0;                 // 0x0034b864: sltu $v0, $a1, $s7
    if (v0 != 0) goto label_0x34b5f0;                           // 0x0034b868: bnez $v0, 0x34b5f0
    v0 = a1 << 4;                                               // 0x0034b86c: sll $v0, $a1, 4
    a3 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b870: lw $a3, -0x60c8($gp)
    v0 = 0x8000 << 16;                                          // 0x0034b874: lui $v0, 0x8000
    v0 = (int64_t)v0 << 0x20;                                   // 0x0034b878: dsll32 $v0, $v0, 0
    a2 = 0x43;                                                  // 0x0034b87c: addiu $a2, $zero, 0x43
    t0 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x0034b880: pcpyld $t0, $zero, $v0
    v0 = 0x80;                                                  // 0x0034b884: addiu $v0, $zero, 0x80
    v1 = 0x54 << 16;                                            // 0x0034b888: lui $v1, 0x54
    a0 = (int64_t)v0 << 0x20;                                   // 0x0034b88c: dsll32 $a0, $v0, 0
    a1 = 0;                                                     // 0x0034b890: move $a1, $zero
    v0 = 0xa1;                                                  // 0x0034b894: addiu $v0, $zero, 0xa1
    t8 = 4;                                                     // 0x0034b898: addiu $t8, $zero, 4
    *(uint64_t*)(a3) = a2;                                      // 0x0034b89c: sd $a2, 0($a3)
    t6 = v0 | a0;                                               // 0x0034b8a0: or $t6, $v0, $a0
    *(uint64_t*)((a3) + 8) = 0;                                 // 0x0034b8a4: sd $zero, 8($a3)
    v0 = 0x38 << 16;                                            // 0x0034b8a8: lui $v0, 0x38
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b8ac: lw $a2, -0x60c8($gp)
    s0 = 0x00383838;  // v0 | 0x3838                            // 0x0034b8b0: ori $s0, $v0, 0x3838
    v0 = 0x68;                                                  // 0x0034b8b4: addiu $v0, $zero, 0x68
    v1 = 0x00541b70;  // v1 + 0x1b70                            // 0x0034b8b8: addiu $v1, $v1, 0x1b70
    s3 = v0 | a0;                                               // 0x0034b8bc: or $s3, $v0, $a0
    s1 = 0x42;                                                  // 0x0034b8c0: addiu $s1, $zero, 0x42
    t7 = 1;                                                     // 0x0034b8c4: addiu $t7, $zero, 1
    v0 = a2 + 0x10;                                             // 0x0034b8c8: addiu $v0, $a2, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b8cc: sw $v0, -0x60c8($gp)
    a0 = *(int8_t*)(s2);                                        // 0x0034b8d0: lb $a0, 0($s2)
    goto label_0x34ba64;                                        // 0x0034b8d4: b 0x34ba64
    s2 = s2 + 1;                                                // 0x0034b8d8: addiu $s2, $s2, 1
label_0x34b8dc:
    s4 = *(int8_t*)(s2);                                        // 0x0034b8dc: lb $s4, 0($s2)
    v0 = (int64_t)a2 << 0x38;                                   // 0x0034b8e0: dsll32 $v0, $a2, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0034b8e4: dsra32 $v0, $v0, 0x18
    a3 = v0 << 4;                                               // 0x0034b8e8: sll $a3, $v0, 4
    v0 = a2 + 1;                                                // 0x0034b8ec: addiu $v0, $a2, 1
    a3 = a3 + sp;                                               // 0x0034b8f0: addu $a3, $a3, $sp
    a2 = (int64_t)v0 << 0x38;                                   // 0x0034b8f4: dsll32 $a2, $v0, 0x18
    v0 = a3 + 0xa0;                                             // 0x0034b8f8: addiu $v0, $a3, 0xa0
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0034b8fc: dsra32 $a2, $a2, 0x18
    s4 = s4 << 4;                                               // 0x0034b900: sll $s4, $s4, 4
    a3 = (a2 < 3) ? 1 : 0;                                      // 0x0034b904: slti $a3, $a2, 3
    s4 = v1 + s4;                                               // 0x0034b908: addu $s4, $v1, $s4
    s4 = *(int32_t*)(s4);                                       // 0x0034b90c: lw $s4, 0($s4)
    *(uint32_t*)(v0) = s4;                                      // 0x0034b910: sw $s4, 0($v0)
    s4 = *(int8_t*)(s2);                                        // 0x0034b914: lb $s4, 0($s2)
    s4 = s4 << 4;                                               // 0x0034b918: sll $s4, $s4, 4
    s4 = v1 + s4;                                               // 0x0034b91c: addu $s4, $v1, $s4
    s4 = *(int32_t*)((s4) + 4);                                 // 0x0034b920: lw $s4, 4($s4)
    *(uint32_t*)((v0) + 4) = s4;                                // 0x0034b924: sw $s4, 4($v0)
    s4 = *(int8_t*)(s2);                                        // 0x0034b928: lb $s4, 0($s2)
    s4 = s4 << 4;                                               // 0x0034b92c: sll $s4, $s4, 4
    s2 = s2 + 1;                                                // 0x0034b930: addiu $s2, $s2, 1
    s4 = v1 + s4;                                               // 0x0034b934: addu $s4, $v1, $s4
    s4 = *(int32_t*)((s4) + 8);                                 // 0x0034b938: lw $s4, 8($s4)
    if (a3 != 0) goto label_0x34b8dc;                           // 0x0034b93c: bnez $a3, 0x34b8dc
    *(uint32_t*)((v0) + 8) = s4;                                // 0x0034b940: sw $s4, 8($v0)
    a3 = *(int32_t*)(t3);                                       // 0x0034b944: lw $a3, 0($t3)
    s7 = *(int32_t*)(t1);                                       // 0x0034b948: lw $s7, 0($t1)
    a2 = *(int32_t*)((sp) + 0xa0);                              // 0x0034b94c: lw $a2, 0xa0($sp)
    v0 = *(int32_t*)(t5);                                       // 0x0034b950: lw $v0, 0($t5)
    s6 = *(int32_t*)(t4);                                       // 0x0034b954: lw $s6, 0($t4)
    s5 = *(int32_t*)(t2);                                       // 0x0034b958: lw $s5, 0($t2)
    s4 = g_0024b008;  // Global at 0x0024b008 (gp-0x60e8)       // 0x0034b95c: lbu $s4, -0x60e8($gp)
    s7 = a3 - s7;                                               // 0x0034b960: subu $s7, $a3, $s7
    v0 = a2 - v0;                                               // 0x0034b964: subu $v0, $a2, $v0
    v0 = lo = (uint64_t)v0 * s7; hi = high32;                   // 0x0034b968: mult $v0, $v0, $s7
    a3 = a3 - s6;                                               // 0x0034b96c: subu $a3, $a3, $s6
    a2 = a2 - s5;                                               // 0x0034b970: subu $a2, $a2, $s5
    a2 = lo1 = (uint64_t)a3 * a2; hi1 = high32;                 // 0x0034b974: mult1 $a2, $a3, $a2
    v0 = v0 - a2;                                               // 0x0034b978: subu $v0, $v0, $a2
    v0 = (v0 < 0) ? 1 : 0;                                      // 0x0034b97c: slt $v0, $v0, $zero
    if (s4 == v0) goto label_0x34b9fc;                          // 0x0034b980: beq $s4, $v0, 0x34b9fc
    /* nop */                                                   // 0x0034b984: nop 
    g_0024b008 = v0;  // Global at 0x0024b008 (gp-0x60e8)       // 0x0034b988: sb $v0, -0x60e8($gp)
    v0 = g_0024b008;  // Global at 0x0024b008 (gp-0x60e8)       // 0x0034b98c: lbu $v0, -0x60e8($gp)
    if (v0 == 0) goto label_0x34b9cc;                           // 0x0034b990: beqz $v0, 0x34b9cc
    /* nop */                                                   // 0x0034b994: nop 
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b998: lw $v0, -0x60c8($gp)
    *(uint64_t*)(v0) = s3;                                      // 0x0034b99c: sd $s3, 0($v0)
    *(uint64_t*)((v0) + 8) = s1;                                // 0x0034b9a0: sd $s1, 8($v0)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9a4: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b9a8: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9ac: sw $v0, -0x60c8($gp)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9b0: lw $v0, -0x60c8($gp)
    *(uint64_t*)(v0) = s0;                                      // 0x0034b9b4: sd $s0, 0($v0)
    *(uint64_t*)((v0) + 8) = t7;                                // 0x0034b9b8: sd $t7, 8($v0)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9bc: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b9c0: addiu $v0, $v0, 0x10
    goto label_0x34b9fc;                                        // 0x0034b9c4: b 0x34b9fc
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9c8: sw $v0, -0x60c8($gp)
label_0x34b9cc:
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9cc: lw $v0, -0x60c8($gp)
    *(uint64_t*)(v0) = t6;                                      // 0x0034b9d0: sd $t6, 0($v0)
    *(uint64_t*)((v0) + 8) = s1;                                // 0x0034b9d4: sd $s1, 8($v0)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9d8: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b9dc: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9e0: sw $v0, -0x60c8($gp)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9e4: lw $v0, -0x60c8($gp)
    *(uint64_t*)(v0) = s0;                                      // 0x0034b9e8: sd $s0, 0($v0)
    *(uint64_t*)((v0) + 8) = t7;                                // 0x0034b9ec: sd $t7, 8($v0)
    v0 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9f0: lw $v0, -0x60c8($gp)
    v0 = v0 + 0x10;                                             // 0x0034b9f4: addiu $v0, $v0, 0x10
    g_0024b028 = v0;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034b9f8: sw $v0, -0x60c8($gp)
label_0x34b9fc:
    v0 = 0;                                                     // 0x0034b9fc: move $v0, $zero
label_0x34ba00:
    a3 = (int64_t)v0 << 0x38;                                   // 0x0034ba00: dsll32 $a3, $v0, 0x18
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034ba04: lw $a2, -0x60c8($gp)
    a3 = (int64_t)a3 >> 0x38;                                   // 0x0034ba08: dsra32 $a3, $a3, 0x18
    v0 = v0 + 1;                                                // 0x0034ba0c: addiu $v0, $v0, 1
    a3 = a3 << 4;                                               // 0x0034ba10: sll $a3, $a3, 4
    v0 = (int64_t)v0 << 0x38;                                   // 0x0034ba14: dsll32 $v0, $v0, 0x18
    a3 = a3 + sp;                                               // 0x0034ba18: addu $a3, $a3, $sp
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0034ba1c: dsra32 $v0, $v0, 0x18
    s4 = a3 + 0xa0;                                             // 0x0034ba20: addiu $s4, $a3, 0xa0
    s6 = *(int32_t*)((s4) + 4);                                 // 0x0034ba24: lw $s6, 4($s4)
    a3 = (v0 < 3) ? 1 : 0;                                      // 0x0034ba28: slti $a3, $v0, 3
    s5 = *(int32_t*)(s4);                                       // 0x0034ba2c: lw $s5, 0($s4)
    s6 = s6 << 0x10;  // 64-bit                                 // 0x0034ba30: dsll $s6, $s6, 0x10
    s4 = *(int32_t*)((s4) + 8);                                 // 0x0034ba34: lw $s4, 8($s4)
    s5 = s5 | s6;                                               // 0x0034ba38: or $s5, $s5, $s6
    s4 = (int64_t)s4 << 0x20;                                   // 0x0034ba3c: dsll32 $s4, $s4, 0
    s4 = s4 | s5;                                               // 0x0034ba40: or $s4, $s4, $s5
    s4 = s4 | t0;                                               // 0x0034ba44: or $s4, $s4, $t0
    *(uint64_t*)(a2) = s4;                                      // 0x0034ba48: sd $s4, 0($a2)
    *(uint64_t*)((a2) + 8) = t8;                                // 0x0034ba4c: sd $t8, 8($a2)
    a2 = g_0024b028;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034ba50: lw $a2, -0x60c8($gp)
    a2 = a2 + 0x10;                                             // 0x0034ba54: addiu $a2, $a2, 0x10
    if (a3 != 0) goto label_0x34ba00;                           // 0x0034ba58: bnez $a3, 0x34ba00
    g_0024b028 = a2;  // Global at 0x0024b028 (gp-0x60c8)       // 0x0034ba5c: sw $a2, -0x60c8($gp)
    a1 = a1 + 1;                                                // 0x0034ba60: addiu $a1, $a1, 1
label_0x34ba64:
    v0 = ((unsigned)a1 < (unsigned)a0) ? 1 : 0;                 // 0x0034ba64: sltu $v0, $a1, $a0
    if (v0 != 0) goto label_0x34b8dc;                           // 0x0034ba68: bnez $v0, 0x34b8dc
    a2 = 0;                                                     // 0x0034ba6c: move $a2, $zero
    v0 = 1;                                                     // 0x0034ba70: addiu $v0, $zero, 1
label_0x34ba74:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0034ba74: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0034ba78: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0034ba7c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0034ba80: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0034ba84: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0034ba88: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0034ba8c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034ba90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034ba94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034ba98: lq $s0, 0($sp)
    return;                                                     // 0x0034ba9c: jr $ra
    sp = sp + 0xe0;                                             // 0x0034baa0: addiu $sp, $sp, 0xe0
}