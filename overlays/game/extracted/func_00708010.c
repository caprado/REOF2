void func_00708010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00708010: lw $v1, 0xcb0($a0)
    v0 = 0x0024a5b0;  // gp-0x6b40                              // 0x00708014: addiu $v0, $gp, -0x6b40
    v1 = v1 | 0x201;                                            // 0x00708018: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0070801c: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00708020: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00708024: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00708028: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0070802c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00708030: jr $v0
    /* nop */                                                   // 0x00708034: nop 
    /* nop */                                                   // 0x00708038: nop 
    /* nop */                                                   // 0x0070803c: nop 
    sp = sp + -0xb0;                                            // 0x00708040: addiu $sp, $sp, -0xb0
    a1 = 0xff;                                                  // 0x00708044: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00708048: sd $ra, 0x10($sp)
    v0 = 2;                                                     // 0x0070804c: addiu $v0, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x00708050: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00708054: lhu $v1, 0x546($a0)
    v1 = v1 | 4;                                                // 0x00708058: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0070805c: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00708060: sb $a1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x00708064: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x00708068: ori $v1, $v1, 1
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x0070806c: sb $v1, 0x115($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00708070: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00708074: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00708078: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0x11c);                             // 0x0070807c: lw $v1, 0x11c($a0)
    g_0024b2e8 = v1;  // Global at 0x0024b2e8 (gp-0x5e08)       // 0x00708080: sw $v1, -0x5e08($gp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00708084: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x708244;                          // 0x00708088: beq $v1, $v0, 0x708244
    s0 = a0;                                                    // 0x0070808c: move $s0, $a0
    v0 = 1;                                                     // 0x00708090: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x708218;                          // 0x00708094: beq $v1, $v0, 0x708218
    v0 = 0x3f80 << 16;                                          // 0x00708098: lui $v0, 0x3f80
    if (v1 == a1) goto label_0x7080c4;                          // 0x0070809c: beq $v1, $a1, 0x7080c4
    /* nop */                                                   // 0x007080a0: nop 
    if (v1 == 0) goto label_0x7080b4;                           // 0x007080a4: beqz $v1, 0x7080b4
    /* nop */                                                   // 0x007080a8: nop 
    goto label_0x70831c;                                        // 0x007080ac: b 0x70831c
    a1 = *(uint16_t*)((s0) + 0x546);                            // 0x007080b0: lhu $a1, 0x546($s0)
label_0x7080b4:
    func_00615060();  // 615060                                 // 0x007080b4: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x007080b8: lbu $a1, 3($s0)
    func_0063aa50();  // 63aa50                                 // 0x007080bc: jal 0x63aa50
    a0 = g_0024b2e8;  // Global at 0x0024b2e8 (gp-0x5e08)       // 0x007080c0: lw $a0, -0x5e08($gp)
label_0x7080c4:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x007080c4: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x007080c8: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7080f0;                          // 0x007080cc: bne $v1, $v0, 0x7080f0
    v0 = 0x46;                                                  // 0x007080d0: addiu $v0, $zero, 0x46
    a1 = 1;                                                     // 0x007080d4: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x007080d8: sb $v0, 0xc54($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x007080dc: lbu $v0, 9($s0)
    if (v0 != a1) goto label_0x7080f0;                          // 0x007080e0: bne $v0, $a1, 0x7080f0
    a0 = 0x5a;                                                  // 0x007080e4: addiu $a0, $zero, 0x5a
    func_005433f0();  // 5433f0                                 // 0x007080e8: jal 0x5433f0
    /* nop */                                                   // 0x007080ec: nop 
label_0x7080f0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x007080f0: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x007080f4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x70816c;                          // 0x007080f8: bne $v1, $v0, 0x70816c
    v0 = 1;                                                     // 0x007080fc: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00708100: lw $v0, 0x34($s0)
    a1 = sp + 0x60;                                             // 0x00708104: addiu $a1, $sp, 0x60
    a0 = 8;                                                     // 0x00708108: addiu $a0, $zero, 8
    a2 = *(int32_t*)((v0) + 0x86c);                             // 0x0070810c: lw $a2, 0x86c($v0)
label_0x708110:
    v1 = *(int32_t*)(a2);                                       // 0x00708110: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00708114: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00708118: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0070811c: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00708120: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00708124: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x708110;                            // 0x00708128: bgtz $a0, 0x708110
    a1 = a1 + 8;                                                // 0x0070812c: addiu $a1, $a1, 8
    FPU_F2 = *(float*)((sp) + 0x90);  // Load float             // 0x00708130: lwc1 $f2, 0x90($sp)
    a0 = sp + 0xa0;                                             // 0x00708134: addiu $a0, $sp, 0xa0
    FPU_F1 = *(float*)((sp) + 0x94);  // Load float             // 0x00708138: lwc1 $f1, 0x94($sp)
    a1 = 2;                                                     // 0x0070813c: addiu $a1, $zero, 2
    FPU_F0 = *(float*)((sp) + 0x98);  // Load float             // 0x00708140: lwc1 $f0, 0x98($sp)
    FPU_F12 = *(float*)((gp) + -0x7f9c);  // Load float         // 0x00708144: lwc1 $f12, -0x7f9c($gp)
    *(float*)((sp) + 0xa0) = FPU_F2;  // Store float            // 0x00708148: swc1 $f2, 0xa0($sp)
    *(float*)((sp) + 0xa4) = FPU_F1;  // Store float            // 0x0070814c: swc1 $f1, 0xa4($sp)
    func_005b0540();  // 5b0540                                 // 0x00708150: jal 0x5b0540
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x00708154: swc1 $f0, 0xa8($sp)
    a0 = s0;                                                    // 0x00708158: move $a0, $s0
    a1 = 0xa;                                                   // 0x0070815c: addiu $a1, $zero, 0xa
    func_001b8a80();  // 1b8a80                                 // 0x00708160: jal 0x1b8a80
    a2 = 0;                                                     // 0x00708164: move $a2, $zero
    v0 = 1;                                                     // 0x00708168: addiu $v0, $zero, 1
label_0x70816c:
    v1 = 0x76 << 16;                                            // 0x0070816c: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00708170: sb $v0, 0xa($s0)
    v1 = 0x0076064c;  // v1 + 0x64c                             // 0x00708174: addiu $v1, $v1, 0x64c
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00708178: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0070817c: lui $v0, 0x76
    a2 = -1;                                                    // 0x00708180: addiu $a2, $zero, -1
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00708184: addiu $v0, $v0, 0x675
    at = 0x72 << 16;                                            // 0x00708188: lui $at, 0x72
    a0 = a1 << 1;                                               // 0x0070818c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00708190: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00708194: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00708198: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = a2;                                      // 0x0070819c: sh $a2, 0($v1)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007081a0: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x007081a4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007081a8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x007081ac: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x007081b0: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x007081b4: lbu $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x007081b8: ori $v0, $v0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x007081bc: sb $v0, 0($v1)
    v1 = g_0071a0d4;  // Global at 0x0071a0d4                   // 0x007081c0: lh $v1, -0x5f2c($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x007081c4: lhu $v0, 0x1f2($s0)
    if (v1 != v0) goto label_0x7081f0;                          // 0x007081c8: bne $v1, $v0, 0x7081f0
    v0 = 0x4120 << 16;                                          // 0x007081cc: lui $v0, 0x4120
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x007081d0: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x007081d4: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x007081d8: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x007081dc: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x007081e0: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x007081e4: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x007081e8: addiu $a0, $v0, 0x40
    v0 = 0x4120 << 16;                                          // 0x007081ec: lui $v0, 0x4120
label_0x7081f0:
    a0 = s0;                                                    // 0x007081f0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007081f4: mtc1 $zero, $f12
    a1 = 0xa;                                                   // 0x007081f8: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007081fc: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00708200: jal 0x708360
    a2 = 0;                                                     // 0x00708204: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x00708208: jal 0x55ef80
    a0 = s0;                                                    // 0x0070820c: move $a0, $s0
    goto label_0x708340;                                        // 0x00708210: b 0x708340
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708214: ld $ra, 0x10($sp)
label_0x708218:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00708218: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0070821c: jal 0x55eb00
    /* nop */                                                   // 0x00708220: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x00708224: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x00708228: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x70833c;                           // 0x0070822c: beqz $v1, 0x70833c
    /* nop */                                                   // 0x00708230: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00708234: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00708238: addiu $v1, $v1, 1
    goto label_0x70833c;                                        // 0x0070823c: b 0x70833c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00708240: sb $v1, 0xa($s0)
label_0x708244:
    at = 0x31 << 16;                                            // 0x00708244: lui $at, 0x31
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00708248: lhu $v1, 0x37ba($at)
    v0 = (v1 < 0x15) ? 1 : 0;                                   // 0x0070824c: slti $v0, $v1, 0x15
    if (v0 != 0) goto label_0x708268;                           // 0x00708250: bnez $v0, 0x708268
    a0 = 0;                                                     // 0x00708254: move $a0, $zero
    at = (v1 < 0x18) ? 1 : 0;                                   // 0x00708258: slti $at, $v1, 0x18
    if (at == 0) goto label_0x708268;                           // 0x0070825c: beqz $at, 0x708268
    /* nop */                                                   // 0x00708260: nop 
    a0 = 1;                                                     // 0x00708264: addiu $a0, $zero, 1
label_0x708268:
    if (a0 != 0) goto label_0x708318;                           // 0x00708268: bnez $a0, 0x708318
    at = 0x49 << 16;                                            // 0x0070826c: lui $at, 0x49
    v1 = 0x20 << 16;                                            // 0x00708270: lui $v1, 0x20
    v0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x00708274: lw $v0, -8($at)
    v0 = v0 & v1;                                               // 0x00708278: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x708318;                           // 0x0070827c: beqz $v0, 0x708318
    /* nop */                                                   // 0x00708280: nop 
    at = 0x49 << 16;                                            // 0x00708284: lui $at, 0x49
    v0 = g_00490038;  // Global at 0x00490038                   // 0x00708288: lw $v0, 0x38($at)
    v0 = v0 & v1;                                               // 0x0070828c: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x708318;                           // 0x00708290: bnez $v0, 0x708318
    /* nop */                                                   // 0x00708294: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00708298: lbu $v0, 0xa($s0)
    a1 = sp + 0x20;                                             // 0x0070829c: addiu $a1, $sp, 0x20
    a0 = 8;                                                     // 0x007082a0: addiu $a0, $zero, 8
    v0 = v0 + 1;                                                // 0x007082a4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x007082a8: sb $v0, 0xa($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x007082ac: lw $v0, 0x34($s0)
    a2 = *(int32_t*)((v0) + 0x86c);                             // 0x007082b0: lw $a2, 0x86c($v0)
label_0x7082b4:
    v1 = *(int32_t*)(a2);                                       // 0x007082b4: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x007082b8: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x007082bc: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x007082c0: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x007082c4: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x007082c8: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x7082b4;                            // 0x007082cc: bgtz $a0, 0x7082b4
    a1 = a1 + 8;                                                // 0x007082d0: addiu $a1, $a1, 8
    FPU_F2 = *(float*)((sp) + 0x50);  // Load float             // 0x007082d4: lwc1 $f2, 0x50($sp)
    a0 = sp + 0xa0;                                             // 0x007082d8: addiu $a0, $sp, 0xa0
    FPU_F1 = *(float*)((sp) + 0x54);  // Load float             // 0x007082dc: lwc1 $f1, 0x54($sp)
    a1 = 2;                                                     // 0x007082e0: addiu $a1, $zero, 2
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x007082e4: lwc1 $f0, 0x58($sp)
    FPU_F12 = *(float*)((gp) + -0x7f9c);  // Load float         // 0x007082e8: lwc1 $f12, -0x7f9c($gp)
    *(float*)((sp) + 0xa0) = FPU_F2;  // Store float            // 0x007082ec: swc1 $f2, 0xa0($sp)
    *(float*)((sp) + 0xa4) = FPU_F1;  // Store float            // 0x007082f0: swc1 $f1, 0xa4($sp)
    func_005b0540();  // 5b0540                                 // 0x007082f4: jal 0x5b0540
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x007082f8: swc1 $f0, 0xa8($sp)
    a0 = s0;                                                    // 0x007082fc: move $a0, $s0
    a1 = 0xa;                                                   // 0x00708300: addiu $a1, $zero, 0xa
    func_001b8a80();  // 1b8a80                                 // 0x00708304: jal 0x1b8a80
    a2 = 0;                                                     // 0x00708308: move $a2, $zero
    a0 = 0x5a;                                                  // 0x0070830c: addiu $a0, $zero, 0x5a
    func_005433f0();  // 5433f0                                 // 0x00708310: jal 0x5433f0
    a1 = 1;                                                     // 0x00708314: addiu $a1, $zero, 1
label_0x708318:
    a1 = *(uint16_t*)((s0) + 0x546);                            // 0x00708318: lhu $a1, 0x546($s0)
label_0x70831c:
    v0 = 0x3f80 << 16;                                          // 0x0070831c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00708320: mtc1 $v0, $f12
    v1 = 0xff;                                                  // 0x00708324: addiu $v1, $zero, 0xff
    a0 = s0;                                                    // 0x00708328: move $a0, $s0
    v0 = a1 | 1;                                                // 0x0070832c: ori $v0, $a1, 1
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00708330: sh $v0, 0x546($s0)
    func_0055eb00();  // 55eb00                                 // 0x00708334: jal 0x55eb00
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x00708338: sb $v1, 0xc55($s0)
label_0x70833c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070833c: ld $ra, 0x10($sp)
label_0x708340:
    s0 = *(vec128_t*)(sp);                                      // 0x00708340: lq $s0, 0($sp)
    return;                                                     // 0x00708344: jr $ra
    sp = sp + 0xb0;                                             // 0x00708348: addiu $sp, $sp, 0xb0
}