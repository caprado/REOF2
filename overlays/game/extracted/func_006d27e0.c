void func_006d27e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d27e0: addiu $sp, $sp, -0x80
    v1 = 5;                                                     // 0x006d27e4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d27e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d27ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d27f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d2b4c;                          // 0x006d27f4: beq $a1, $v1, 0x6d2b4c
    s0 = a0;                                                    // 0x006d27f8: move $s0, $a0
    v1 = 4;                                                     // 0x006d27fc: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x6d2b30;                          // 0x006d2800: beq $a1, $v1, 0x6d2b30
    v1 = 3;                                                     // 0x006d2804: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6d2aa4;                          // 0x006d2808: beq $a1, $v1, 0x6d2aa4
    /* nop */                                                   // 0x006d280c: nop 
    v1 = 2;                                                     // 0x006d2810: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6d2a04;                          // 0x006d2814: beq $a1, $v1, 0x6d2a04
    v1 = 1;                                                     // 0x006d2818: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6d29c8;                          // 0x006d281c: beq $a1, $v1, 0x6d29c8
    /* nop */                                                   // 0x006d2820: nop 
    if (a1 == 0) goto label_0x6d2848;                           // 0x006d2824: beqz $a1, 0x6d2848
    v1 = 1;                                                     // 0x006d2828: addiu $v1, $zero, 1
    v1 = 0xff;                                                  // 0x006d282c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6d2840;                          // 0x006d2830: beq $a1, $v1, 0x6d2840
    v1 = 0x40;                                                  // 0x006d2834: addiu $v1, $zero, 0x40
    goto label_0x6d2b78;                                        // 0x006d2838: b 0x6d2b78
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d283c: ld $ra, 0x10($sp)
label_0x6d2840:
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006d2840: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x006d2844: addiu $v1, $zero, 1
label_0x6d2848:
    at = 0x75 << 16;                                            // 0x006d2848: lui $at, 0x75
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d284c: sb $v1, 0xa($s0)
    a0 = g_0074cc68;  // Global at 0x0074cc68                   // 0x006d2850: lh $a0, -0x3398($at)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006d2854: lhu $v1, 0x1f2($s0)
    if (a0 == v1) goto label_0x6d287c;                          // 0x006d2858: beq $a0, $v1, 0x6d287c
    /* nop */                                                   // 0x006d285c: nop 
    v0 = 0x41a0 << 16;                                          // 0x006d2860: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x006d2864: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d2868: mtc1 $zero, $f12
    a1 = 0xe;                                                   // 0x006d286c: addiu $a1, $zero, 0xe
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d2870: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d2874: jal 0x6d4870
    a2 = 0;                                                     // 0x006d2878: move $a2, $zero
label_0x6d287c:
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x006d287c: sw $zero, 0x60($sp)
    v1 = 0x56;                                                  // 0x006d2880: addiu $v1, $zero, 0x56
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x006d2884: sw $zero, 0x64($sp)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006d2888: lhu $a0, 0x1e2($s0)
    if (a0 == v1) goto label_0x6d2960;                          // 0x006d288c: beq $a0, $v1, 0x6d2960
    v1 = 0x50;                                                  // 0x006d2890: addiu $v1, $zero, 0x50
    if (a0 == v1) goto label_0x6d28b0;                          // 0x006d2894: beq $a0, $v1, 0x6d28b0
    /* nop */                                                   // 0x006d2898: nop 
    v1 = 4;                                                     // 0x006d289c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6d28b0;                          // 0x006d28a0: beq $a0, $v1, 0x6d28b0
    /* nop */                                                   // 0x006d28a4: nop 
    goto label_0x6d2b74;                                        // 0x006d28a8: b 0x6d2b74
    /* nop */                                                   // 0x006d28ac: nop 
label_0x6d28b0:
    v0 = 0x4170 << 16;                                          // 0x006d28b0: lui $v0, 0x4170
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006d28b4: sw $v0, 0x68($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006d28b8: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006d28bc: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006d28c0: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006d28c4: jal 0x343310
    a3 = sp + 0x20;                                             // 0x006d28c8: addiu $a3, $sp, 0x20
    a0 = sp + 0x70;                                             // 0x006d28cc: addiu $a0, $sp, 0x70
    a1 = sp + 0x60;                                             // 0x006d28d0: addiu $a1, $sp, 0x60
    func_00191780();  // 191780                                 // 0x006d28d4: jal 0x191780
    a2 = sp + 0x20;                                             // 0x006d28d8: addiu $a2, $sp, 0x20
    a0 = *(uint8_t*)((s0) + 0xd88);                             // 0x006d28dc: lbu $a0, 0xd88($s0)
    v1 = 0x16;                                                  // 0x006d28e0: addiu $v1, $zero, 0x16
    if (a0 != v1) goto label_0x6d2928;                          // 0x006d28e4: bne $a0, $v1, 0x6d2928
    a2 = sp + 0x70;                                             // 0x006d28e8: addiu $a2, $sp, 0x70
    a2 = sp + 0x70;                                             // 0x006d28ec: addiu $a2, $sp, 0x70
    a1 = 0x4234 << 16;                                          // 0x006d28f0: lui $a1, 0x4234
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x006d28f4: lwc1 $f2, 0($a2)
    a0 = 0x8000 << 16;                                          // 0x006d28f8: lui $a0, 0x8000
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x006d28fc: lwc1 $f1, 4($a2)
    v1 = 0xc040 << 16;                                          // 0x006d2900: lui $v1, 0xc040
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006d2904: lwc1 $f0, 8($a2)
    *(float*)((s0) + 0xd74) = FPU_F2;  // Store float           // 0x006d2908: swc1 $f2, 0xd74($s0)
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006d290c: swc1 $f1, 0xd78($s0)
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006d2910: swc1 $f0, 0xd7c($s0)
    *(uint32_t*)((s0) + 0xd78) = a1;                            // 0x006d2914: sw $a1, 0xd78($s0)
    *(uint32_t*)((s0) + 0xcc) = a0;                             // 0x006d2918: sw $a0, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006d291c: sw $v1, 0xd0($s0)
    goto label_0x6d2b74;                                        // 0x006d2920: b 0x6d2b74
    *(uint32_t*)((s0) + 0xd4) = a0;                             // 0x006d2924: sw $a0, 0xd4($s0)
label_0x6d2928:
    a1 = 0x425c << 16;                                          // 0x006d2928: lui $a1, 0x425c
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x006d292c: lwc1 $f2, 0($a2)
    a0 = 0x8000 << 16;                                          // 0x006d2930: lui $a0, 0x8000
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x006d2934: lwc1 $f1, 4($a2)
    v1 = 0xc040 << 16;                                          // 0x006d2938: lui $v1, 0xc040
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006d293c: lwc1 $f0, 8($a2)
    *(float*)((s0) + 0xd74) = FPU_F2;  // Store float           // 0x006d2940: swc1 $f2, 0xd74($s0)
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006d2944: swc1 $f1, 0xd78($s0)
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006d2948: swc1 $f0, 0xd7c($s0)
    *(uint32_t*)((s0) + 0xd78) = a1;                            // 0x006d294c: sw $a1, 0xd78($s0)
    *(uint32_t*)((s0) + 0xcc) = a0;                             // 0x006d2950: sw $a0, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006d2954: sw $v1, 0xd0($s0)
    goto label_0x6d2b74;                                        // 0x006d2958: b 0x6d2b74
    *(uint32_t*)((s0) + 0xd4) = a0;                             // 0x006d295c: sw $a0, 0xd4($s0)
label_0x6d2960:
    v0 = 0x40e0 << 16;                                          // 0x006d2960: lui $v0, 0x40e0
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006d2964: sw $v0, 0x68($sp)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006d2968: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006d296c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006d2970: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006d2974: jal 0x343310
    a3 = sp + 0x20;                                             // 0x006d2978: addiu $a3, $sp, 0x20
    a0 = sp + 0x70;                                             // 0x006d297c: addiu $a0, $sp, 0x70
    a1 = sp + 0x60;                                             // 0x006d2980: addiu $a1, $sp, 0x60
    func_00191780();  // 191780                                 // 0x006d2984: jal 0x191780
    a2 = sp + 0x20;                                             // 0x006d2988: addiu $a2, $sp, 0x20
    a2 = sp + 0x70;                                             // 0x006d298c: addiu $a2, $sp, 0x70
    a1 = 0x425c << 16;                                          // 0x006d2990: lui $a1, 0x425c
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x006d2994: lwc1 $f2, 0($a2)
    a0 = 0x8000 << 16;                                          // 0x006d2998: lui $a0, 0x8000
    FPU_F1 = *(float*)((a2) + 4);  // Load float                // 0x006d299c: lwc1 $f1, 4($a2)
    v1 = 0xc040 << 16;                                          // 0x006d29a0: lui $v1, 0xc040
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006d29a4: lwc1 $f0, 8($a2)
    *(float*)((s0) + 0xd74) = FPU_F2;  // Store float           // 0x006d29a8: swc1 $f2, 0xd74($s0)
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006d29ac: swc1 $f1, 0xd78($s0)
    *(float*)((s0) + 0xd7c) = FPU_F0;  // Store float           // 0x006d29b0: swc1 $f0, 0xd7c($s0)
    *(uint32_t*)((s0) + 0xd78) = a1;                            // 0x006d29b4: sw $a1, 0xd78($s0)
    *(uint32_t*)((s0) + 0xcc) = a0;                             // 0x006d29b8: sw $a0, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x006d29bc: sw $v1, 0xd0($s0)
    goto label_0x6d2b74;                                        // 0x006d29c0: b 0x6d2b74
    *(uint32_t*)((s0) + 0xd4) = a0;                             // 0x006d29c4: sw $a0, 0xd4($s0)
label_0x6d29c8:
    v0 = 0x3f80 << 16;                                          // 0x006d29c8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d29cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d29d0: jal 0x55eb00
    /* nop */                                                   // 0x006d29d4: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d29d8: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4210 << 16;                                          // 0x006d29dc: lui $v1, 0x4210
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d29e0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006d29e4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d29e8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d2b74;                          // 0x006d29ec: bc1t 0x6d2b74
    /* nop */                                                   // 0x006d29f0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d29f4: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006d29f8: addiu $v1, $v1, 1
    goto label_0x6d2b74;                                        // 0x006d29fc: b 0x6d2b74
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d2a00: sb $v1, 0xa($s0)
label_0x6d2a04:
    v0 = 0x3f80 << 16;                                          // 0x006d2a04: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d2a08: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d2a0c: jal 0x55eb00
    /* nop */                                                   // 0x006d2a10: nop 
    v1 = 1;                                                     // 0x006d2a14: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006d2a18: sb $v1, 0xbbd($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006d2a1c: mtc1 $zero, $f0
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006d2a20: sh $v1, 0x546($s0)
    FPU_F2 = *(float*)((s0) + 0xd78);  // Load float            // 0x006d2a24: lwc1 $f2, 0xd78($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006d2a28: lwc1 $f1, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2a2c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006d2a30: swc1 $f1, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x006d2a34: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006d2a38: lwc1 $f1, 0xd78($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2a3c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd78) = FPU_F1;  // Store float           // 0x006d2a40: swc1 $f1, 0xd78($s0)
    FPU_F2 = *(float*)((s0) + 0xd74);  // Load float            // 0x006d2a44: lwc1 $f2, 0xd74($s0)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006d2a48: lwc1 $f1, 0x38($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2a4c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x38) = FPU_F1;  // Store float            // 0x006d2a50: swc1 $f1, 0x38($s0)
    FPU_F2 = *(float*)((s0) + 0xcc);  // Load float             // 0x006d2a54: lwc1 $f2, 0xcc($s0)
    FPU_F1 = *(float*)((s0) + 0xd74);  // Load float            // 0x006d2a58: lwc1 $f1, 0xd74($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2a5c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd74) = FPU_F1;  // Store float           // 0x006d2a60: swc1 $f1, 0xd74($s0)
    FPU_F2 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006d2a64: lwc1 $f2, 0xd7c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006d2a68: lwc1 $f1, 0x40($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2a6c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x40) = FPU_F1;  // Store float            // 0x006d2a70: swc1 $f1, 0x40($s0)
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x006d2a74: lwc1 $f2, 0xd4($s0)
    FPU_F1 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006d2a78: lwc1 $f1, 0xd7c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006d2a7c: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xd7c) = FPU_F1;  // Store float           // 0x006d2a80: swc1 $f1, 0xd7c($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006d2a84: lwc1 $f1, 0xd78($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d2a88: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d2b74;                         // 0x006d2a8c: bc1f 0x6d2b74
    /* nop */                                                   // 0x006d2a90: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d2a94: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006d2a98: addiu $v1, $v1, 1
    goto label_0x6d2b74;                                        // 0x006d2a9c: b 0x6d2b74
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d2aa0: sb $v1, 0xa($s0)
label_0x6d2aa4:
    v1 = 1;                                                     // 0x006d2aa4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006d2aa8: sb $v1, 0xbbd($s0)
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x006d2aac: sh $v1, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xd78);  // Load float            // 0x006d2ab0: lwc1 $f1, 0xd78($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006d2ab4: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006d2ab8: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006d2abc: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006d2ac0: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd78);  // Load float            // 0x006d2ac4: lwc1 $f0, 0xd78($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006d2ac8: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xd78) = FPU_F0;  // Store float           // 0x006d2acc: swc1 $f0, 0xd78($s0)
    FPU_F1 = *(float*)((s0) + 0xd7c);  // Load float            // 0x006d2ad0: lwc1 $f1, 0xd7c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006d2ad4: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006d2ad8: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006d2adc: swc1 $f0, 0x40($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006d2ae0: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006d2ae4: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d2ae8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d2b74;                         // 0x006d2aec: bc1f 0x6d2b74
    /* nop */                                                   // 0x006d2af0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d2af4: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006d2af8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d2afc: mtc1 $v0, $f13
    a1 = 0xf;                                                   // 0x006d2b00: addiu $a1, $zero, 0xf
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d2b04: mtc1 $zero, $f12
    a2 = 0;                                                     // 0x006d2b08: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006d2b0c: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d2b10: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006d2b14: lwc1 $f0, 0x170($s0)
    func_006d4870();  // 6d4870                                 // 0x006d2b18: jal 0x6d4870
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006d2b1c: swc1 $f0, 0x3c($s0)
    func_0055ef80();  // 55ef80                                 // 0x006d2b20: jal 0x55ef80
    a0 = s0;                                                    // 0x006d2b24: move $a0, $s0
    goto label_0x6d2b74;                                        // 0x006d2b28: b 0x6d2b74
    /* nop */                                                   // 0x006d2b2c: nop 
label_0x6d2b30:
    v0 = a1 + 1;                                                // 0x006d2b30: addiu $v0, $a1, 1
    a0 = 0x81;                                                  // 0x006d2b34: addiu $a0, $zero, 0x81
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d2b38: sb $v0, 0xa($s0)
    a1 = s0 + 0x50;                                             // 0x006d2b3c: addiu $a1, $s0, 0x50
    a2 = 0;                                                     // 0x006d2b40: move $a2, $zero
    func_005b27e0();  // 5b27e0                                 // 0x006d2b44: jal 0x5b27e0
    a3 = 0;                                                     // 0x006d2b48: move $a3, $zero
label_0x6d2b4c:
    v0 = 0x3f80 << 16;                                          // 0x006d2b4c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d2b50: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d2b54: jal 0x55eb00
    a0 = s0;                                                    // 0x006d2b58: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006d2b5c: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006d2b60: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6d2b74;                           // 0x006d2b64: beqz $v1, 0x6d2b74
    a0 = s0;                                                    // 0x006d2b68: move $a0, $s0
    func_006d4980();  // 6d4980                                 // 0x006d2b6c: jal 0x6d4980
    /* nop */                                                   // 0x006d2b70: nop 
label_0x6d2b74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2b74: ld $ra, 0x10($sp)
label_0x6d2b78:
    s0 = *(vec128_t*)(sp);                                      // 0x006d2b78: lq $s0, 0($sp)
    return;                                                     // 0x006d2b7c: jr $ra
    sp = sp + 0x80;                                             // 0x006d2b80: addiu $sp, $sp, 0x80
}