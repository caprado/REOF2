void func_006cf0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006cf0e0: addiu $sp, $sp, -0xa0
    a1 = 0;                                                     // 0x006cf0e4: move $a1, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cf0e8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006cf0ec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006cf0f0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006cf0f4: move $s2, $a0
    func_0057b7b0();  // 57b7b0                                 // 0x006cf0f8: jal 0x57b7b0
    *(vec128_t*)(sp) = s0;                                      // 0x006cf0fc: sq $s0, 0($sp)
    a0 = 0xf;                                                   // 0x006cf100: addiu $a0, $zero, 0xf
    v1 = 0xff;                                                  // 0x006cf104: addiu $v1, $zero, 0xff
    *(uint16_t*)((s2) + 0x546) = a0;                            // 0x006cf108: sh $a0, 0x546($s2)
    *(uint8_t*)((s2) + 0x32) = v1;                              // 0x006cf10c: sb $v1, 0x32($s2)
    a1 = *(uint8_t*)((s2) + 0xa);                               // 0x006cf110: lbu $a1, 0xa($s2)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x006cf114: sltiu $at, $a1, 8
    if (at == 0) goto label_0x6cf534;                           // 0x006cf118: beqz $at, 0x6cf534
    a0 = 0x75 << 16;                                            // 0x006cf11c: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x006cf120: sll $v1, $a1, 2
    a0 = 0x00755330;  // a0 + 0x5330                            // 0x006cf124: addiu $a0, $a0, 0x5330
    v1 = v1 + a0;                                               // 0x006cf128: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006cf12c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006cf130: jr $v1
    /* nop */                                                   // 0x006cf134: nop 
    at = 0x49 << 16;                                            // 0x006cf138: lui $at, 0x49
    v1 = 0x8000 << 16;                                          // 0x006cf13c: lui $v1, 0x8000
    a0 = g_00490000;  // Global at 0x00490000                   // 0x006cf140: lw $a0, 0($at)
    v1 = a0 & v1;                                               // 0x006cf144: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6cf154;                           // 0x006cf148: beqz $v1, 0x6cf154
    v1 = 1;                                                     // 0x006cf14c: addiu $v1, $zero, 1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x006cf150: sh $v1, 0xc($s2)
label_0x6cf154:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x006cf154: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x006cf158: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x006cf15c: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cf160: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cf164: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cf534;                            // 0x006cf168: bgtz $v1, 0x6cf534
    /* nop */                                                   // 0x006cf16c: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x006cf170: lbu $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cf174: mtc1 $zero, $f12
    v0 = 1;                                                     // 0x006cf178: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x006cf17c: move $a0, $s2
    a1 = 0x11;                                                  // 0x006cf180: addiu $a1, $zero, 0x11
    a2 = 0;                                                     // 0x006cf184: move $a2, $zero
    FPU_F13 = FPU_F12;                                          // 0x006cf188: mov.s $f13, $f12
    v1 = v1 + 1;                                                // 0x006cf18c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006cf190: sb $v1, 0xa($s2)
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x006cf194: sb $v0, 1($s2)
    func_006d4870();  // 6d4870                                 // 0x006cf198: jal 0x6d4870
    *(uint8_t*)((s2) + 0x54f) = v0;                             // 0x006cf19c: sb $v0, 0x54f($s2)
    func_0055ef80();  // 55ef80                                 // 0x006cf1a0: jal 0x55ef80
    a0 = s2;                                                    // 0x006cf1a4: move $a0, $s2
    *(uint8_t*)((s2) + 0xc48) = 0;                              // 0x006cf1a8: sb $zero, 0xc48($s2)
    v0 = 0x76 << 16;                                            // 0x006cf1ac: lui $v0, 0x76
    a2 = *(uint8_t*)((s2) + 0xbb0);                             // 0x006cf1b0: lbu $a2, 0xbb0($s2)
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x006cf1b4: addiu $v0, $v0, 0x65e
    a1 = 1;                                                     // 0x006cf1b8: addiu $a1, $zero, 1
    a0 = 0x9f;                                                  // 0x006cf1bc: addiu $a0, $zero, 0x9f
    v1 = a2 << 1;                                               // 0x006cf1c0: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x006cf1c4: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x006cf1c8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006cf1cc: addu $v0, $v0, $v1
    func_005433f0();  // 5433f0                                 // 0x006cf1d0: jal 0x5433f0
    *(uint8_t*)(v0) = a1;                                       // 0x006cf1d4: sb $a1, 0($v0)
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cf1d8: lbu $a1, -0x5f20($gp)
    a2 = 0x32;                                                  // 0x006cf1dc: addiu $a2, $zero, 0x32
    v1 = 0x21fc;                                                // 0x006cf1e0: addiu $v1, $zero, 0x21fc
    a0 = 0x4596 << 16;                                          // 0x006cf1e4: lui $a0, 0x4596
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006cf1e8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006cf1ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cf1f0: cvt.s.w $f0, $f0
    v1 = 0x1e;                                                  // 0x006cf1f4: addiu $v1, $zero, 0x1e
    lo = a2 / a1; hi = a2 % a1;                                 // 0x006cf1f8: div $zero, $a2, $a1
    /* nop */                                                   // 0x006cf1fc: nop 
    /* nop */                                                   // 0x006cf200: nop 
    a1 = lo;                                                    // 0x006cf204: mflo $a1
    *(uint16_t*)((s2) + 0xc) = a1;                              // 0x006cf208: sh $a1, 0xc($s2)
    *(uint32_t*)((s2) + 0xc60) = a0;                            // 0x006cf20c: sw $a0, 0xc60($s2)
    *(uint32_t*)((s2) + 0xc64) = 0;                             // 0x006cf210: sw $zero, 0xc64($s2)
    *(float*)((s2) + 0xc68) = FPU_F0;  // Store float           // 0x006cf214: swc1 $f0, 0xc68($s2)
    goto label_0x6cf534;                                        // 0x006cf218: b 0x6cf534
    *(uint8_t*)((s2) + 0xc54) = v1;                             // 0x006cf21c: sb $v1, 0xc54($s2)
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x006cf220: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x006cf224: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x006cf228: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cf22c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cf230: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cf534;                            // 0x006cf234: bgtz $v1, 0x6cf534
    /* nop */                                                   // 0x006cf238: nop 
    a1 = *(uint8_t*)((s2) + 0xa);                               // 0x006cf23c: lbu $a1, 0xa($s2)
    v1 = 1;                                                     // 0x006cf240: addiu $v1, $zero, 1
    a0 = 6;                                                     // 0x006cf244: addiu $a0, $zero, 6
    a1 = a1 + 1;                                                // 0x006cf248: addiu $a1, $a1, 1
    *(uint8_t*)((s2) + 0xa) = a1;                               // 0x006cf24c: sb $a1, 0xa($s2)
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x006cf250: sb $v1, 0xb($s2)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cf254: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006cf258: div $zero, $a0, $v1
    /* nop */                                                   // 0x006cf25c: nop 
    /* nop */                                                   // 0x006cf260: nop 
    v1 = lo;                                                    // 0x006cf264: mflo $v1
    goto label_0x6cf534;                                        // 0x006cf268: b 0x6cf534
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x006cf26c: sh $v1, 0xe($s2)
    v0 = 3;                                                     // 0x006cf270: addiu $v0, $zero, 3
    s1 = sp + 0x84;                                             // 0x006cf274: addiu $s1, $sp, 0x84
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006cf278: sb $v0, 0xa($s2)
    s0 = sp + 0x88;                                             // 0x006cf27c: addiu $s0, $sp, 0x88
    *(uint32_t*)((sp) + 0x80) = 0;                              // 0x006cf280: sw $zero, 0x80($sp)
    v0 = 0x4248 << 16;                                          // 0x006cf284: lui $v0, 0x4248
    *(uint32_t*)(s1) = 0;                                       // 0x006cf288: sw $zero, 0($s1)
    *(uint32_t*)(s0) = v0;                                      // 0x006cf28c: sw $v0, 0($s0)
    a0 = *(int16_t*)((s2) + 0x90);                              // 0x006cf290: lh $a0, 0x90($s2)
    a1 = *(int16_t*)((s2) + 0x92);                              // 0x006cf294: lh $a1, 0x92($s2)
    a2 = *(int16_t*)((s2) + 0x94);                              // 0x006cf298: lh $a2, 0x94($s2)
    func_00343310();  // 343310                                 // 0x006cf29c: jal 0x343310
    a3 = sp + 0x40;                                             // 0x006cf2a0: addiu $a3, $sp, 0x40
    a0 = sp + 0x90;                                             // 0x006cf2a4: addiu $a0, $sp, 0x90
    a1 = sp + 0x80;                                             // 0x006cf2a8: addiu $a1, $sp, 0x80
    func_00191780();  // 191780                                 // 0x006cf2ac: jal 0x191780
    a2 = sp + 0x40;                                             // 0x006cf2b0: addiu $a2, $sp, 0x40
    a1 = sp + 0x90;                                             // 0x006cf2b4: addiu $a1, $sp, 0x90
    a0 = 0x4220 << 16;                                          // 0x006cf2b8: lui $a0, 0x4220
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x006cf2bc: lwc1 $f2, 0($a1)
    v1 = 0xc080 << 16;                                          // 0x006cf2c0: lui $v1, 0xc080
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006cf2c4: lwc1 $f1, 4($a1)
    v0 = 0x4020 << 16;                                          // 0x006cf2c8: lui $v0, 0x4020
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006cf2cc: lwc1 $f0, 8($a1)
    at = 0x75 << 16;                                            // 0x006cf2d0: lui $at, 0x75
    *(float*)((s2) + 0xd74) = FPU_F2;  // Store float           // 0x006cf2d4: swc1 $f2, 0xd74($s2)
    *(float*)((s2) + 0xd78) = FPU_F1;  // Store float           // 0x006cf2d8: swc1 $f1, 0xd78($s2)
    *(float*)((s2) + 0xd7c) = FPU_F0;  // Store float           // 0x006cf2dc: swc1 $f0, 0xd7c($s2)
    *(uint32_t*)((s2) + 0xd78) = a0;                            // 0x006cf2e0: sw $a0, 0xd78($s2)
    *(uint32_t*)((s2) + 0xcc) = 0;                              // 0x006cf2e4: sw $zero, 0xcc($s2)
    *(uint32_t*)((s2) + 0xd0) = v1;                             // 0x006cf2e8: sw $v1, 0xd0($s2)
    *(uint32_t*)((s2) + 0xd4) = v0;                             // 0x006cf2ec: sw $v0, 0xd4($s2)
    *(uint32_t*)((sp) + 0x80) = 0;                              // 0x006cf2f0: sw $zero, 0x80($sp)
    *(uint32_t*)(s1) = 0;                                       // 0x006cf2f4: sw $zero, 0($s1)
    FPU_F0 = *(float*)((at) + -0x3710);  // Load float          // 0x006cf2f8: lwc1 $f0, -0x3710($at)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006cf2fc: swc1 $f0, 0($s0)
    a0 = *(int16_t*)((s2) + 0x90);                              // 0x006cf300: lh $a0, 0x90($s2)
    a1 = *(int16_t*)((s2) + 0x92);                              // 0x006cf304: lh $a1, 0x92($s2)
    a2 = *(int16_t*)((s2) + 0x94);                              // 0x006cf308: lh $a2, 0x94($s2)
    func_00343310();  // 343310                                 // 0x006cf30c: jal 0x343310
    a3 = sp + 0x40;                                             // 0x006cf310: addiu $a3, $sp, 0x40
    a0 = sp + 0x90;                                             // 0x006cf314: addiu $a0, $sp, 0x90
    a1 = sp + 0x80;                                             // 0x006cf318: addiu $a1, $sp, 0x80
    func_00191780();  // 191780                                 // 0x006cf31c: jal 0x191780
    a2 = sp + 0x40;                                             // 0x006cf320: addiu $a2, $sp, 0x40
    v1 = sp + 0x90;                                             // 0x006cf324: addiu $v1, $sp, 0x90
    at = 0x75 << 16;                                            // 0x006cf328: lui $at, 0x75
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006cf32c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006cf330: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006cf334: lwc1 $f0, 8($v1)
    *(float*)((s2) + 0xd74) = FPU_F2;  // Store float           // 0x006cf338: swc1 $f2, 0xd74($s2)
    *(float*)((s2) + 0xd78) = FPU_F1;  // Store float           // 0x006cf33c: swc1 $f1, 0xd78($s2)
    *(float*)((s2) + 0xd7c) = FPU_F0;  // Store float           // 0x006cf340: swc1 $f0, 0xd7c($s2)
    FPU_F0 = *(float*)((at) + -0x370c);  // Load float          // 0x006cf344: lwc1 $f0, -0x370c($at)
    *(float*)((s2) + 0xd78) = FPU_F0;  // Store float           // 0x006cf348: swc1 $f0, 0xd78($s2)
    at = 0x75 << 16;                                            // 0x006cf34c: lui $at, 0x75
    FPU_F0 = *(float*)((at) + -0x3708);  // Load float          // 0x006cf350: lwc1 $f0, -0x3708($at)
    *(float*)((s2) + 0xd0) = FPU_F0;  // Store float            // 0x006cf354: swc1 $f0, 0xd0($s2)
    at = 0x75 << 16;                                            // 0x006cf358: lui $at, 0x75
    FPU_F0 = *(float*)((at) + -0x3704);  // Load float          // 0x006cf35c: lwc1 $f0, -0x3704($at)
    goto label_0x6cf534;                                        // 0x006cf360: b 0x6cf534
    *(float*)((s2) + 0xd4) = FPU_F0;  // Store float            // 0x006cf364: swc1 $f0, 0xd4($s2)
    v0 = 0x3f80 << 16;                                          // 0x006cf368: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cf36c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cf370: jal 0x55eb00
    a0 = s2;                                                    // 0x006cf374: move $a0, $s2
    v1 = 1;                                                     // 0x006cf378: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0xbbd) = v1;                             // 0x006cf37c: sb $v1, 0xbbd($s2)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006cf380: mtc1 $zero, $f0
    *(uint16_t*)((s2) + 0x546) = v1;                            // 0x006cf384: sh $v1, 0x546($s2)
    FPU_F2 = *(float*)((s2) + 0xd78);  // Load float            // 0x006cf388: lwc1 $f2, 0xd78($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x006cf38c: lwc1 $f1, 0x3c($s2)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006cf390: add.s $f1, $f1, $f2
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x006cf394: swc1 $f1, 0x3c($s2)
    FPU_F2 = *(float*)((s2) + 0xd0);  // Load float             // 0x006cf398: lwc1 $f2, 0xd0($s2)
    FPU_F1 = *(float*)((s2) + 0xd78);  // Load float            // 0x006cf39c: lwc1 $f1, 0xd78($s2)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006cf3a0: add.s $f1, $f1, $f2
    *(float*)((s2) + 0xd78) = FPU_F1;  // Store float           // 0x006cf3a4: swc1 $f1, 0xd78($s2)
    FPU_F2 = *(float*)((s2) + 0xd74);  // Load float            // 0x006cf3a8: lwc1 $f2, 0xd74($s2)
    FPU_F1 = *(float*)((s2) + 0x38);  // Load float             // 0x006cf3ac: lwc1 $f1, 0x38($s2)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006cf3b0: add.s $f1, $f1, $f2
    *(float*)((s2) + 0x38) = FPU_F1;  // Store float            // 0x006cf3b4: swc1 $f1, 0x38($s2)
    FPU_F2 = *(float*)((s2) + 0xcc);  // Load float             // 0x006cf3b8: lwc1 $f2, 0xcc($s2)
    FPU_F1 = *(float*)((s2) + 0xd74);  // Load float            // 0x006cf3bc: lwc1 $f1, 0xd74($s2)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006cf3c0: add.s $f1, $f1, $f2
    *(float*)((s2) + 0xd74) = FPU_F1;  // Store float           // 0x006cf3c4: swc1 $f1, 0xd74($s2)
    FPU_F2 = *(float*)((s2) + 0xd7c);  // Load float            // 0x006cf3c8: lwc1 $f2, 0xd7c($s2)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x006cf3cc: lwc1 $f1, 0x40($s2)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006cf3d0: add.s $f1, $f1, $f2
    *(float*)((s2) + 0x40) = FPU_F1;  // Store float            // 0x006cf3d4: swc1 $f1, 0x40($s2)
    FPU_F2 = *(float*)((s2) + 0xd4);  // Load float             // 0x006cf3d8: lwc1 $f2, 0xd4($s2)
    FPU_F1 = *(float*)((s2) + 0xd7c);  // Load float            // 0x006cf3dc: lwc1 $f1, 0xd7c($s2)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006cf3e0: add.s $f1, $f1, $f2
    *(float*)((s2) + 0xd7c) = FPU_F1;  // Store float           // 0x006cf3e4: swc1 $f1, 0xd7c($s2)
    FPU_F1 = *(float*)((s2) + 0xd78);  // Load float            // 0x006cf3e8: lwc1 $f1, 0xd78($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006cf3ec: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6cf534;                         // 0x006cf3f0: bc1f 0x6cf534
    /* nop */                                                   // 0x006cf3f4: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x006cf3f8: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x006cf3fc: addiu $v1, $v1, 1
    goto label_0x6cf534;                                        // 0x006cf400: b 0x6cf534
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006cf404: sb $v1, 0xa($s2)
    v0 = 0x3f80 << 16;                                          // 0x006cf408: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cf40c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cf410: jal 0x55eb00
    a0 = s2;                                                    // 0x006cf414: move $a0, $s2
    v1 = 1;                                                     // 0x006cf418: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0xbbd) = v1;                             // 0x006cf41c: sb $v1, 0xbbd($s2)
    *(uint16_t*)((s2) + 0x546) = v1;                            // 0x006cf420: sh $v1, 0x546($s2)
    FPU_F1 = *(float*)((s2) + 0xd78);  // Load float            // 0x006cf424: lwc1 $f1, 0xd78($s2)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x006cf428: lwc1 $f0, 0x3c($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006cf42c: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x006cf430: swc1 $f0, 0x3c($s2)
    FPU_F1 = *(float*)((s2) + 0xd0);  // Load float             // 0x006cf434: lwc1 $f1, 0xd0($s2)
    FPU_F0 = *(float*)((s2) + 0xd78);  // Load float            // 0x006cf438: lwc1 $f0, 0xd78($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006cf43c: add.s $f0, $f0, $f1
    *(float*)((s2) + 0xd78) = FPU_F0;  // Store float           // 0x006cf440: swc1 $f0, 0xd78($s2)
    FPU_F1 = *(float*)((s2) + 0xd7c);  // Load float            // 0x006cf444: lwc1 $f1, 0xd7c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006cf448: lwc1 $f0, 0x40($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006cf44c: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x006cf450: swc1 $f0, 0x40($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x006cf454: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x170);  // Load float            // 0x006cf458: lwc1 $f0, 0x170($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006cf45c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6cf534;                         // 0x006cf460: bc1f 0x6cf534
    /* nop */                                                   // 0x006cf464: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x006cf468: lbu $v1, 0xa($s2)
    v0 = 0x4120 << 16;                                          // 0x006cf46c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006cf470: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x006cf474: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cf478: mtc1 $zero, $f12
    a1 = 0xf;                                                   // 0x006cf47c: addiu $a1, $zero, 0xf
    a2 = 0;                                                     // 0x006cf480: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006cf484: addiu $v0, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006cf488: sb $v0, 0xa($s2)
    FPU_F0 = *(float*)((s2) + 0x170);  // Load float            // 0x006cf48c: lwc1 $f0, 0x170($s2)
    func_006d4870();  // 6d4870                                 // 0x006cf490: jal 0x6d4870
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x006cf494: swc1 $f0, 0x3c($s2)
    func_0055ef80();  // 55ef80                                 // 0x006cf498: jal 0x55ef80
    a0 = s2;                                                    // 0x006cf49c: move $a0, $s2
    goto label_0x6cf538;                                        // 0x006cf4a0: b 0x6cf538
    a0 = *(uint8_t*)((s2) + 0xb);                               // 0x006cf4a4: lbu $a0, 0xb($s2)
    v0 = a1 + 1;                                                // 0x006cf4a8: addiu $v0, $a1, 1
    a0 = 0x81;                                                  // 0x006cf4ac: addiu $a0, $zero, 0x81
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x006cf4b0: sb $v0, 0xa($s2)
    a1 = s2 + 0x50;                                             // 0x006cf4b4: addiu $a1, $s2, 0x50
    a2 = 0;                                                     // 0x006cf4b8: move $a2, $zero
    func_005b27e0();  // 5b27e0                                 // 0x006cf4bc: jal 0x5b27e0
    a3 = 0;                                                     // 0x006cf4c0: move $a3, $zero
    v0 = 0x3f80 << 16;                                          // 0x006cf4c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cf4c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cf4cc: jal 0x55eb00
    a0 = s2;                                                    // 0x006cf4d0: move $a0, $s2
    if (v0 == 0) goto label_0x6cf534;                           // 0x006cf4d4: beqz $v0, 0x6cf534
    /* nop */                                                   // 0x006cf4d8: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x006cf4dc: lbu $v1, 0xa($s2)
    a0 = 0x14;                                                  // 0x006cf4e0: addiu $a0, $zero, 0x14
    v1 = v1 + 1;                                                // 0x006cf4e4: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x006cf4e8: sb $v1, 0xa($s2)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cf4ec: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006cf4f0: div $zero, $a0, $v1
    /* nop */                                                   // 0x006cf4f4: nop 
    /* nop */                                                   // 0x006cf4f8: nop 
    v1 = lo;                                                    // 0x006cf4fc: mflo $v1
    goto label_0x6cf534;                                        // 0x006cf500: b 0x6cf534
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x006cf504: sh $v1, 0xc($s2)
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x006cf508: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x006cf50c: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x006cf510: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cf514: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cf518: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cf534;                            // 0x006cf51c: bgtz $v1, 0x6cf534
    a0 = s2;                                                    // 0x006cf520: move $a0, $s2
    func_00613780();  // 613780                                 // 0x006cf524: jal 0x613780
    /* nop */                                                   // 0x006cf528: nop 
    func_006d4980();  // 6d4980                                 // 0x006cf52c: jal 0x6d4980
    a0 = s2;                                                    // 0x006cf530: move $a0, $s2
label_0x6cf534:
    a0 = *(uint8_t*)((s2) + 0xb);                               // 0x006cf534: lbu $a0, 0xb($s2)
label_0x6cf538:
    v1 = 2;                                                     // 0x006cf538: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6cf5b0;                          // 0x006cf53c: beq $a0, $v1, 0x6cf5b0
    a1 = 1;                                                     // 0x006cf540: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x6cf55c;                          // 0x006cf544: beq $a0, $a1, 0x6cf55c
    /* nop */                                                   // 0x006cf548: nop 
    if (a0 == 0) goto label_0x6cf604;                           // 0x006cf54c: beqz $a0, 0x6cf604
    /* nop */                                                   // 0x006cf550: nop 
    goto label_0x6cf608;                                        // 0x006cf554: b 0x6cf608
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cf558: ld $ra, 0x30($sp)
label_0x6cf55c:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x006cf55c: lh $v1, 0xe($s2)
    v1 = v1 + -1;                                               // 0x006cf560: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x006cf564: sh $v1, 0xe($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cf568: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cf56c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cf604;                            // 0x006cf570: bgtz $v1, 0x6cf604
    /* nop */                                                   // 0x006cf574: nop 
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x006cf578: lbu $v0, 0xb($s2)
    v1 = 0x1e;                                                  // 0x006cf57c: addiu $v1, $zero, 0x1e
    a0 = 0x42;                                                  // 0x006cf580: addiu $a0, $zero, 0x42
    v0 = v0 + 1;                                                // 0x006cf584: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x006cf588: sb $v0, 0xb($s2)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cf58c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006cf590: div $zero, $v1, $v0
    /* nop */                                                   // 0x006cf594: nop 
    /* nop */                                                   // 0x006cf598: nop 
    v0 = lo;                                                    // 0x006cf59c: mflo $v0
    func_005433f0();  // 5433f0                                 // 0x006cf5a0: jal 0x5433f0
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x006cf5a4: sh $v0, 0xe($s2)
    goto label_0x6cf604;                                        // 0x006cf5a8: b 0x6cf604
    /* nop */                                                   // 0x006cf5ac: nop 
label_0x6cf5b0:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x006cf5b0: lh $v1, 0xe($s2)
    v1 = v1 + -1;                                               // 0x006cf5b4: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x006cf5b8: sh $v1, 0xe($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006cf5bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006cf5c0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6cf604;                            // 0x006cf5c4: bgtz $v1, 0x6cf604
    /* nop */                                                   // 0x006cf5c8: nop 
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x006cf5cc: lbu $v1, 0xb($s2)
    at = 0x31 << 16;                                            // 0x006cf5d0: lui $at, 0x31
    v1 = v1 + 1;                                                // 0x006cf5d4: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x006cf5d8: sb $v1, 0xb($s2)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006cf5dc: lhu $a0, 0x37ba($at)
    v1 = (a0 < 0x15) ? 1 : 0;                                   // 0x006cf5e0: slti $v1, $a0, 0x15
    if (v1 != 0) goto label_0x6cf5f4;                           // 0x006cf5e4: bnez $v1, 0x6cf5f4
    at = (a0 < 0x18) ? 1 : 0;                                   // 0x006cf5e8: slti $at, $a0, 0x18
    if (at != 0) goto label_0x6cf604;                           // 0x006cf5ec: bnez $at, 0x6cf604
    /* nop */                                                   // 0x006cf5f0: nop 
label_0x6cf5f4:
    a0 = 0x50;                                                  // 0x006cf5f4: addiu $a0, $zero, 0x50
    a1 = 1;                                                     // 0x006cf5f8: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x006cf5fc: jal 0x543620
    a2 = 0;                                                     // 0x006cf600: move $a2, $zero
label_0x6cf604:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cf604: ld $ra, 0x30($sp)
label_0x6cf608:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006cf608: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006cf60c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cf610: lq $s0, 0($sp)
    return;                                                     // 0x006cf614: jr $ra
    sp = sp + 0xa0;                                             // 0x006cf618: addiu $sp, $sp, 0xa0
}