void func_0070e070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070e070: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070e074: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070e078: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070e07c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0070e080: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0070e084: sq $s0, 0($sp)
    func_00614680();  // 614680                                 // 0x0070e088: jal 0x614680
    s1 = 0;                                                     // 0x0070e08c: move $s1, $zero
    s0 = v0;                                                    // 0x0070e090: move $s0, $v0
    *(uint32_t*)((s2) + 0x11c) = s0;                            // 0x0070e094: sw $s0, 0x11c($s2)
    v0 = 1;                                                     // 0x0070e098: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s2) + 0xb36);                             // 0x0070e09c: lbu $v1, 0xb36($s2)
    if (v1 != v0) goto label_0x70e0b4;                          // 0x0070e0a0: bne $v1, $v0, 0x70e0b4
    /* nop */                                                   // 0x0070e0a4: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0070e0a8: sb $zero, 0xb36($s2)
    v0 = 6;                                                     // 0x0070e0ac: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0070e0b0: sb $v0, 0xb36($s0)
label_0x70e0b4:
    v0 = *(int32_t*)((s2) + 0x138);                             // 0x0070e0b4: lw $v0, 0x138($s2)
    if (v0 != 0) goto label_0x70e0c8;                           // 0x0070e0b8: bnez $v0, 0x70e0c8
    /* nop */                                                   // 0x0070e0bc: nop 
    goto label_0x70e48c;                                        // 0x0070e0c0: b 0x70e48c
    v0 = 0;                                                     // 0x0070e0c4: move $v0, $zero
label_0x70e0c8:
    v1 = *(uint8_t*)((s2) + 0x141);                             // 0x0070e0c8: lbu $v1, 0x141($s2)
    v0 = 0x73 << 16;                                            // 0x0070e0cc: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x0070e0d0: addiu $v0, $v0, 0x74f0
    a0 = s2;                                                    // 0x0070e0d4: move $a0, $s2
    v1 = v1 << 2;                                               // 0x0070e0d8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0070e0dc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0070e0e0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0070e0e4: jalr $v0
    a1 = 0x2c;                                                  // 0x0070e0e8: addiu $a1, $zero, 0x2c
    v1 = *(uint8_t*)((s2) + 0x13e);                             // 0x0070e0ec: lbu $v1, 0x13e($s2)
    v0 = 4;                                                     // 0x0070e0f0: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x70e18c;                          // 0x0070e0f4: beq $v1, $v0, 0x70e18c
    /* nop */                                                   // 0x0070e0f8: nop 
    v0 = 3;                                                     // 0x0070e0fc: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x70e110;                          // 0x0070e100: beq $v1, $v0, 0x70e110
    /* nop */                                                   // 0x0070e104: nop 
    goto label_0x70e284;                                        // 0x0070e108: b 0x70e284
    a2 = *(int16_t*)((s2) + 0x138);                             // 0x0070e10c: lh $a2, 0x138($s2)
label_0x70e110:
    a1 = *(int16_t*)((s2) + 0x138);                             // 0x0070e110: lh $a1, 0x138($s2)
    func_0070fac0();  // 70fac0                                 // 0x0070e114: jal 0x70fac0
    a0 = s2;                                                    // 0x0070e118: move $a0, $s2
    *(float*)((s2) + 0xd30) = FPU_F0;  // Store float           // 0x0070e11c: swc1 $f0, 0xd30($s2)
    func_0070f800();  // 70f800                                 // 0x0070e120: jal 0x70f800
    a0 = s2;                                                    // 0x0070e124: move $a0, $s2
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070e128: lbu $v0, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x0070e12c: addiu $v1, $zero, 0x78
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070e130: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0070e134: move $a0, $s2
    a1 = 0x1f;                                                  // 0x0070e138: addiu $a1, $zero, 0x1f
    a2 = 2;                                                     // 0x0070e13c: addiu $a2, $zero, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070e140: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070e144: nop 
    /* nop */                                                   // 0x0070e148: nop 
    v0 = lo;                                                    // 0x0070e14c: mflo $v0
    func_0070e4b0();  // 70e4b0                                 // 0x0070e150: jal 0x70e4b0
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x0070e154: sh $v0, 0xc($s2)
    func_001ae5c0();  // 1ae5c0                                 // 0x0070e158: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0070e15c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0070e160: andi $v0, $v0, 0xffff
    a0 = s2;                                                    // 0x0070e164: move $a0, $s2
    v0 = v0 & 1;                                                // 0x0070e168: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x0070e16c: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x0070e170: jal 0x1b8a80
    a1 = v0 + 0x30;                                             // 0x0070e174: addiu $a1, $v0, 0x30
    a1 = s2 + 0xcf0;                                            // 0x0070e178: addiu $a1, $s2, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x0070e17c: jal 0x57c2b0
    a0 = 0x0024a5f8;  // gp-0x6af8                              // 0x0070e180: addiu $a0, $gp, -0x6af8
    goto label_0x70e48c;                                        // 0x0070e184: b 0x70e48c
    v0 = 0;                                                     // 0x0070e188: move $v0, $zero
label_0x70e18c:
    v0 = *(int16_t*)((s2) + 0x540);                             // 0x0070e18c: lh $v0, 0x540($s2)
    if (v0 > 0) goto label_0x70e1c8;                            // 0x0070e190: bgtz $v0, 0x70e1c8
    /* nop */                                                   // 0x0070e194: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070e198: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0070e19c: move $a0, $s2
    a1 = 0x20;                                                  // 0x0070e1a0: addiu $a1, $zero, 0x20
    a2 = 2;                                                     // 0x0070e1a4: addiu $a2, $zero, 2
    func_0070e4b0();  // 70e4b0                                 // 0x0070e1a8: jal 0x70e4b0
    s1 = 1;                                                     // 0x0070e1ac: addiu $s1, $zero, 1
    a0 = s2;                                                    // 0x0070e1b0: move $a0, $s2
    a1 = 0x32;                                                  // 0x0070e1b4: addiu $a1, $zero, 0x32
    func_001b8a80();  // 1b8a80                                 // 0x0070e1b8: jal 0x1b8a80
    a2 = 0;                                                     // 0x0070e1bc: move $a2, $zero
    goto label_0x70e2e0;                                        // 0x0070e1c0: b 0x70e2e0
    v0 = *(int32_t*)((s2) + 0x138);                             // 0x0070e1c4: lw $v0, 0x138($s2)
label_0x70e1c8:
    FPU_F2 = *(float*)((s2) + 0x138);  // Load float            // 0x0070e1c8: lwc1 $f2, 0x138($s2)
    FPU_F1 = *(float*)((s2) + 0xd30);  // Load float            // 0x0070e1cc: lwc1 $f1, 0xd30($s2)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070e1d0: mtc1 $zero, $f0
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0070e1d4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0070e1d8: mul.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070e1dc: c.le.s $f1, $f0
    FPU_F0 = (int32_t)FPU_F1;  // float -> int                  // 0x0070e1e0: cvt.w.s $f0, $f1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0070e1e4: mfc1 $v0, $f0
    if (!FPU_cond) goto label_0x70e1f8;                         // 0x0070e1e8: bc1f 0x70e1f8
    *(uint32_t*)((s2) + 0x138) = v0;                            // 0x0070e1ec: sw $v0, 0x138($s2)
    goto label_0x70e48c;                                        // 0x0070e1f0: b 0x70e48c
    v0 = 0;                                                     // 0x0070e1f4: move $v0, $zero
label_0x70e1f8:
    a0 = s2;                                                    // 0x0070e1f8: move $a0, $s2
    a1 = s0;                                                    // 0x0070e1fc: move $a1, $s0
    func_00615a40();  // 615a40                                 // 0x0070e200: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x0070e204: addiu $a2, $zero, 0x3e8
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070e208: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070e20c: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x0070e210: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x70e224;                          // 0x0070e214: bne $v1, $v0, 0x70e224
    /* nop */                                                   // 0x0070e218: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x0070e21c: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x0070e220: dsra32 $s1, $s1, 0x18
label_0x70e224:
    a2 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0070e224: lbu $a2, 0xbb0($s2)
    v0 = 0x76 << 16;                                            // 0x0070e228: lui $v0, 0x76
    v0 = 0x00760670;  // v0 + 0x670                             // 0x0070e22c: addiu $v0, $v0, 0x670
    a3 = 1;                                                     // 0x0070e230: addiu $a3, $zero, 1
    a0 = s2;                                                    // 0x0070e234: move $a0, $s2
    a1 = 0x39;                                                  // 0x0070e238: addiu $a1, $zero, 0x39
    v1 = a2 << 1;                                               // 0x0070e23c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0070e240: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0070e244: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0070e248: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0070e24c: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x0070e250: sb $a3, 0($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070e254: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0070e258: move $a0, $s2
    a1 = 0x20;                                                  // 0x0070e25c: addiu $a1, $zero, 0x20
    func_0070e4b0();  // 70e4b0                                 // 0x0070e260: jal 0x70e4b0
    a2 = 2;                                                     // 0x0070e264: addiu $a2, $zero, 2
    a0 = s2;                                                    // 0x0070e268: move $a0, $s2
    a1 = 0x18;                                                  // 0x0070e26c: addiu $a1, $zero, 0x18
    func_001b8a80();  // 1b8a80                                 // 0x0070e270: jal 0x1b8a80
    a2 = 0;                                                     // 0x0070e274: move $a2, $zero
    goto label_0x70e2dc;                                        // 0x0070e278: b 0x70e2dc
    /* nop */                                                   // 0x0070e27c: nop 
    a2 = *(int16_t*)((s2) + 0x138);                             // 0x0070e280: lh $a2, 0x138($s2)
label_0x70e284:
    a0 = s2;                                                    // 0x0070e284: move $a0, $s2
    func_0070fc40();  // 70fc40                                 // 0x0070e288: jal 0x70fc40
    a1 = 0;                                                     // 0x0070e28c: move $a1, $zero
    if (v0 == 0) goto label_0x70e2a0;                           // 0x0070e290: beqz $v0, 0x70e2a0
    a0 = 1;                                                     // 0x0070e294: addiu $a0, $zero, 1
    s1 = 2;                                                     // 0x0070e298: addiu $s1, $zero, 2
    a0 = 1;                                                     // 0x0070e29c: addiu $a0, $zero, 1
label_0x70e2a0:
    func_001ae5c0();  // 1ae5c0                                 // 0x0070e2a0: jal 0x1ae5c0
    /* nop */                                                   // 0x0070e2a4: nop 
    v0 = v0 & 0xffff;                                           // 0x0070e2a8: andi $v0, $v0, 0xffff
    a0 = s2;                                                    // 0x0070e2ac: move $a0, $s2
    v0 = v0 & 1;                                                // 0x0070e2b0: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x0070e2b4: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x0070e2b8: jal 0x1b8a80
    a1 = v0 + 0x30;                                             // 0x0070e2bc: addiu $a1, $v0, 0x30
    v1 = (int64_t)s1 << 0x38;                                   // 0x0070e2c0: dsll32 $v1, $s1, 0x18
    v0 = 2;                                                     // 0x0070e2c4: addiu $v0, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070e2c8: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x70e2dc;                          // 0x0070e2cc: beq $v1, $v0, 0x70e2dc
    /* nop */                                                   // 0x0070e2d0: nop 
    goto label_0x70e48c;                                        // 0x0070e2d4: b 0x70e48c
    v0 = 0;                                                     // 0x0070e2d8: move $v0, $zero
label_0x70e2dc:
    v0 = *(int32_t*)((s2) + 0x138);                             // 0x0070e2dc: lw $v0, 0x138($s2)
label_0x70e2e0:
    if (v0 <= 0) goto label_0x70e2f4;                           // 0x0070e2e0: blez $v0, 0x70e2f4
    v1 = (int64_t)s1 << 0x38;                                   // 0x0070e2e4: dsll32 $v1, $s1, 0x18
    func_0063aa90();  // 63aa90                                 // 0x0070e2e8: jal 0x63aa90
    a0 = s0;                                                    // 0x0070e2ec: move $a0, $s0
    v1 = (int64_t)s1 << 0x38;                                   // 0x0070e2f0: dsll32 $v1, $s1, 0x18
label_0x70e2f4:
    a2 = 1;                                                     // 0x0070e2f4: addiu $a2, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070e2f8: dsra32 $v1, $v1, 0x18
    if (v1 != a2) goto label_0x70e328;                          // 0x0070e2fc: bne $v1, $a2, 0x70e328
    /* nop */                                                   // 0x0070e300: nop 
    a1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0070e304: lbu $a1, 0xbb0($s2)
    v0 = 0x76 << 16;                                            // 0x0070e308: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0070e30c: addiu $v0, $v0, 0x675
    a0 = a1 << 1;                                               // 0x0070e310: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0070e314: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0070e318: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x0070e31c: addu $v0, $v0, $a0
    goto label_0x70e354;                                        // 0x0070e320: b 0x70e354
    *(uint8_t*)(v0) = a2;                                       // 0x0070e324: sb $a2, 0($v0)
label_0x70e328:
    a2 = 2;                                                     // 0x0070e328: addiu $a2, $zero, 2
    if (v1 != a2) goto label_0x70e354;                          // 0x0070e32c: bne $v1, $a2, 0x70e354
    /* nop */                                                   // 0x0070e330: nop 
    a1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x0070e334: lbu $a1, 0xbb0($s2)
    v0 = 0x76 << 16;                                            // 0x0070e338: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0070e33c: addiu $v0, $v0, 0x675
    a0 = a1 << 1;                                               // 0x0070e340: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0070e344: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0070e348: sll $a0, $a0, 5
    v0 = v0 + a0;                                               // 0x0070e34c: addu $v0, $v0, $a0
    *(uint8_t*)(v0) = a2;                                       // 0x0070e350: sb $a2, 0($v0)
label_0x70e354:
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x0070e354: lbu $a0, 8($s2)
    v0 = 2;                                                     // 0x0070e358: addiu $v0, $zero, 2
    *(uint8_t*)((s2) + 0xbfc) = a0;                             // 0x0070e35c: sb $a0, 0xbfc($s2)
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x0070e360: lbu $a0, 9($s2)
    *(uint8_t*)((s2) + 0xbfd) = a0;                             // 0x0070e364: sb $a0, 0xbfd($s2)
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x0070e368: lbu $a0, 8($s2)
    if (a0 != v0) goto label_0x70e3f0;                          // 0x0070e36c: bne $a0, $v0, 0x70e3f0
    a2 = 4;                                                     // 0x0070e370: addiu $a2, $zero, 4
    a0 = *(uint8_t*)((s2) + 9);                                 // 0x0070e374: lbu $a0, 9($s2)
    if (a0 != v0) goto label_0x70e3bc;                          // 0x0070e378: bne $a0, $v0, 0x70e3bc
    a0 = 1;                                                     // 0x0070e37c: addiu $a0, $zero, 1
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0070e380: lbu $v1, 0xa($s2)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0070e384: slti $at, $v1, 2
    if (at == 0) goto label_0x70e48c;                           // 0x0070e388: beqz $at, 0x70e48c
    /* nop */                                                   // 0x0070e38c: nop 
    v1 = *(int32_t*)((s2) + 0xb3c);                             // 0x0070e390: lw $v1, 0xb3c($s2)
    if (v1 == 0) goto label_0x70e3a8;                           // 0x0070e394: beqz $v1, 0x70e3a8
    a0 = s2;                                                    // 0x0070e398: move $a0, $s2
    v0 = 6;                                                     // 0x0070e39c: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x0070e3a0: sb $v0, 0xb36($v1)
    a0 = s2;                                                    // 0x0070e3a4: move $a0, $s2
label_0x70e3a8:
    func_0063adb0();  // 63adb0                                 // 0x0070e3a8: jal 0x63adb0
    /* nop */                                                   // 0x0070e3ac: nop 
    goto label_0x70e48c;                                        // 0x0070e3b0: b 0x70e48c
    v0 = 0;                                                     // 0x0070e3b4: move $v0, $zero
    a0 = 1;                                                     // 0x0070e3b8: addiu $a0, $zero, 1
label_0x70e3bc:
    if (v1 != a0) goto label_0x70e3d4;                          // 0x0070e3bc: bne $v1, $a0, 0x70e3d4
    /* nop */                                                   // 0x0070e3c0: nop 
    v1 = 4;                                                     // 0x0070e3c4: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0070e3c8: sb $v1, 8($s2)
    goto label_0x70e480;                                        // 0x0070e3cc: b 0x70e480
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0070e3d0: sb $v0, 9($s2)
label_0x70e3d4:
    if (v1 != v0) goto label_0x70e48c;                          // 0x0070e3d4: bne $v1, $v0, 0x70e48c
    /* nop */                                                   // 0x0070e3d8: nop 
    v0 = 4;                                                     // 0x0070e3dc: addiu $v0, $zero, 4
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0070e3e0: sb $v0, 8($s2)
    goto label_0x70e480;                                        // 0x0070e3e4: b 0x70e480
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0070e3e8: sb $zero, 9($s2)
    a2 = 4;                                                     // 0x0070e3ec: addiu $a2, $zero, 4
label_0x70e3f0:
    if (a0 != a2) goto label_0x70e424;                          // 0x0070e3f0: bne $a0, $a2, 0x70e424
    /* nop */                                                   // 0x0070e3f4: nop 
    a0 = 1;                                                     // 0x0070e3f8: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x70e41c;                          // 0x0070e3fc: bne $v1, $a0, 0x70e41c
    /* nop */                                                   // 0x0070e400: nop 
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x0070e404: lbu $v1, 9($s2)
    if (v1 != 0) goto label_0x70e41c;                           // 0x0070e408: bnez $v1, 0x70e41c
    /* nop */                                                   // 0x0070e40c: nop 
    *(uint8_t*)((s2) + 8) = a2;                                 // 0x0070e410: sb $a2, 8($s2)
    goto label_0x70e480;                                        // 0x0070e414: b 0x70e480
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0070e418: sb $v0, 9($s2)
label_0x70e41c:
    goto label_0x70e48c;                                        // 0x0070e41c: b 0x70e48c
    v0 = 2;                                                     // 0x0070e420: addiu $v0, $zero, 2
label_0x70e424:
    a1 = *(uint8_t*)((s2) + 9);                                 // 0x0070e424: lbu $a1, 9($s2)
    a0 = 5;                                                     // 0x0070e428: addiu $a0, $zero, 5
    if (a1 == a0) goto label_0x70e450;                          // 0x0070e42c: beq $a1, $a0, 0x70e450
    /* nop */                                                   // 0x0070e430: nop 
    a1 = *(int16_t*)((s2) + 0x520);                             // 0x0070e434: lh $a1, 0x520($s2)
    a0 = 8;                                                     // 0x0070e438: addiu $a0, $zero, 8
    if (a1 == a0) goto label_0x70e450;                          // 0x0070e43c: beq $a1, $a0, 0x70e450
    /* nop */                                                   // 0x0070e440: nop 
    a0 = 9;                                                     // 0x0070e444: addiu $a0, $zero, 9
    if (a1 != a0) goto label_0x70e45c;                          // 0x0070e448: bne $a1, $a0, 0x70e45c
    a0 = 1;                                                     // 0x0070e44c: addiu $a0, $zero, 1
label_0x70e450:
    goto label_0x70e48c;                                        // 0x0070e450: b 0x70e48c
    v0 = 2;                                                     // 0x0070e454: addiu $v0, $zero, 2
    a0 = 1;                                                     // 0x0070e458: addiu $a0, $zero, 1
label_0x70e45c:
    if (v1 != a0) goto label_0x70e470;                          // 0x0070e45c: bne $v1, $a0, 0x70e470
    /* nop */                                                   // 0x0070e460: nop 
    *(uint8_t*)((s2) + 8) = a2;                                 // 0x0070e464: sb $a2, 8($s2)
    goto label_0x70e480;                                        // 0x0070e468: b 0x70e480
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0070e46c: sb $v0, 9($s2)
label_0x70e470:
    if (v1 != v0) goto label_0x70e48c;                          // 0x0070e470: bne $v1, $v0, 0x70e48c
    /* nop */                                                   // 0x0070e474: nop 
    *(uint8_t*)((s2) + 8) = a2;                                 // 0x0070e478: sb $a2, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0070e47c: sb $zero, 9($s2)
label_0x70e480:
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0070e480: sb $zero, 0xa($s2)
    v0 = 1;                                                     // 0x0070e484: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0070e488: sb $zero, 0xb($s2)
label_0x70e48c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070e48c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0070e490: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070e494: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070e498: lq $s0, 0($sp)
    return;                                                     // 0x0070e49c: jr $ra
    sp = sp + 0x40;                                             // 0x0070e4a0: addiu $sp, $sp, 0x40
}