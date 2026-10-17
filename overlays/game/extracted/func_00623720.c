void func_00623720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00623720: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00623724: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00623728: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0062372c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00623730: swc1 $f20, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00623734: lw $v0, 0xbb8($a0)
    v0 = v0 & 8;                                                // 0x00623738: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x62374c;                           // 0x0062373c: beqz $v0, 0x62374c
    s1 = a0;                                                    // 0x00623740: move $s1, $a0
    goto label_0x623c24;                                        // 0x00623744: b 0x623c24
    v0 = 0;                                                     // 0x00623748: move $v0, $zero
label_0x62374c:
    v1 = *(uint8_t*)((s1) + 0x174);                             // 0x0062374c: lbu $v1, 0x174($s1)
    v0 = 1;                                                     // 0x00623750: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x623764;                          // 0x00623754: bne $v1, $v0, 0x623764
    v0 = 0;                                                     // 0x00623758: move $v0, $zero
    goto label_0x623c28;                                        // 0x0062375c: b 0x623c28
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00623760: ld $ra, 0x30($sp)
label_0x623764:
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x00623764: lbu $v1, 0xbb2($s1)
    v0 = 2;                                                     // 0x00623768: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x623784;                          // 0x0062376c: bne $v1, $v0, 0x623784
    v0 = 0x425c << 16;                                          // 0x00623770: lui $v0, 0x425c
    v0 = 0x4296 << 16;                                          // 0x00623774: lui $v0, 0x4296
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00623778: mtc1 $v0, $f12
    goto label_0x62378c;                                        // 0x0062377c: b 0x62378c
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x00623780: lbu $v1, 0x54b($s1)
label_0x623784:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00623784: mtc1 $v0, $f12
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x00623788: lbu $v1, 0x54b($s1)
label_0x62378c:
    v0 = 2;                                                     // 0x0062378c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x62379c;                          // 0x00623790: bne $v1, $v0, 0x62379c
    /* nop */                                                   // 0x00623794: nop 
    FPU_F12 = -FPU_F12;                                         // 0x00623798: neg.s $f12, $f12
label_0x62379c:
    a0 = s1;                                                    // 0x0062379c: move $a0, $s1
    a1 = -1;                                                    // 0x006237a0: addiu $a1, $zero, -1
    func_00632cc0();  // 632cc0                                 // 0x006237a4: jal 0x632cc0
    a2 = 0;                                                     // 0x006237a8: move $a2, $zero
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x006237ac: lbu $v1, 0x54b($s1)
    s0 = v0 & 0xffff;                                           // 0x006237b0: andi $s0, $v0, 0xffff
    v0 = 0x16;                                                  // 0x006237b4: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x6237c8;                          // 0x006237b8: bne $v1, $v0, 0x6237c8
    /* nop */                                                   // 0x006237bc: nop 
    goto label_0x623c24;                                        // 0x006237c0: b 0x623c24
    v0 = 0;                                                     // 0x006237c4: move $v0, $zero
label_0x6237c8:
    v0 = 0x80;                                                  // 0x006237c8: addiu $v0, $zero, 0x80
    if (s0 == v0) goto label_0x623a64;                          // 0x006237cc: beq $s0, $v0, 0x623a64
    v0 = 0x100;                                                 // 0x006237d0: addiu $v0, $zero, 0x100
    if (s0 == v0) goto label_0x623a00;                          // 0x006237d4: beq $s0, $v0, 0x623a00
    /* nop */                                                   // 0x006237d8: nop 
    v0 = 0x40;                                                  // 0x006237dc: addiu $v0, $zero, 0x40
    if (s0 == v0) goto label_0x62399c;                          // 0x006237e0: beq $s0, $v0, 0x62399c
    v0 = 0x20;                                                  // 0x006237e4: addiu $v0, $zero, 0x20
    if (s0 == v0) goto label_0x6238c4;                          // 0x006237e8: beq $s0, $v0, 0x6238c4
    /* nop */                                                   // 0x006237ec: nop 
    v0 = 8;                                                     // 0x006237f0: addiu $v0, $zero, 8
    if (s0 == v0) goto label_0x6238c4;                          // 0x006237f4: beq $s0, $v0, 0x6238c4
    v0 = 0x10;                                                  // 0x006237f8: addiu $v0, $zero, 0x10
    if (s0 == v0) goto label_0x623818;                          // 0x006237fc: beq $s0, $v0, 0x623818
    /* nop */                                                   // 0x00623800: nop 
    v0 = 4;                                                     // 0x00623804: addiu $v0, $zero, 4
    if (s0 == v0) goto label_0x623818;                          // 0x00623808: beq $s0, $v0, 0x623818
    /* nop */                                                   // 0x0062380c: nop 
    goto label_0x623acc;                                        // 0x00623810: b 0x623acc
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x00623814: lbu $v1, 0x54b($s1)
label_0x623818:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00623818: lw $v0, 0xf88($s1)
    v0 = v0 & 0x20;                                             // 0x0062381c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x623ac8;                           // 0x00623820: beqz $v0, 0x623ac8
    v0 = 0x4248 << 16;                                          // 0x00623824: lui $v0, 0x4248
    a0 = s1;                                                    // 0x00623828: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062382c: mtc1 $v0, $f12
    func_0063aca0();  // 63aca0                                 // 0x00623830: jal 0x63aca0
    a1 = 0x2000;                                                // 0x00623834: addiu $a1, $zero, 0x2000
    if (v0 == 0) goto label_0x623ac8;                           // 0x00623838: beqz $v0, 0x623ac8
    a0 = s1 + 0xcc0;                                            // 0x0062383c: addiu $a0, $s1, 0xcc0
    func_0068b150();  // 68b150                                 // 0x00623840: jal 0x68b150
    a1 = s1 + 0x38;                                             // 0x00623844: addiu $a1, $s1, 0x38
    if (v0 == 0) goto label_0x623860;                           // 0x00623848: beqz $v0, 0x623860
    /* nop */                                                   // 0x0062384c: nop 
    a2 = *(uint8_t*)((s1) + 0xcc0);                             // 0x00623850: lbu $a2, 0xcc0($s1)
    a0 = s1;                                                    // 0x00623854: move $a0, $s1
    func_0065f360();  // 65f360                                 // 0x00623858: jal 0x65f360
    a1 = 6;                                                     // 0x0062385c: addiu $a1, $zero, 6
label_0x623860:
    v0 = 4;                                                     // 0x00623860: addiu $v0, $zero, 4
    if (s0 != v0) goto label_0x623894;                          // 0x00623864: bne $s0, $v0, 0x623894
    v1 = 1;                                                     // 0x00623868: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x0062386c: addiu $v1, $zero, 1
    v0 = 0x13;                                                  // 0x00623870: addiu $v0, $zero, 0x13
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00623874: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00623878: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062387c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00623880: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00623884: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00623888: sb $zero, 0xb($s1)
    goto label_0x6238b4;                                        // 0x0062388c: b 0x6238b4
    a0 = s1;                                                    // 0x00623890: move $a0, $s1
label_0x623894:
    v0 = 0x47;                                                  // 0x00623894: addiu $v0, $zero, 0x47
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00623898: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0062389c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006238a0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006238a4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006238a8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006238ac: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x006238b0: move $a0, $s1
label_0x6238b4:
    func_0065d140();  // 65d140                                 // 0x006238b4: jal 0x65d140
    a1 = 3;                                                     // 0x006238b8: addiu $a1, $zero, 3
    goto label_0x623c24;                                        // 0x006238bc: b 0x623c24
    v0 = 1;                                                     // 0x006238c0: addiu $v0, $zero, 1
label_0x6238c4:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x006238c4: lw $v0, 0xf88($s1)
    v0 = v0 & 0x20;                                             // 0x006238c8: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x623ac8;                           // 0x006238cc: beqz $v0, 0x623ac8
    v0 = 0x4248 << 16;                                          // 0x006238d0: lui $v0, 0x4248
    a0 = s1;                                                    // 0x006238d4: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006238d8: mtc1 $v0, $f12
    func_0063aca0();  // 63aca0                                 // 0x006238dc: jal 0x63aca0
    a1 = 0x2000;                                                // 0x006238e0: addiu $a1, $zero, 0x2000
    if (v0 == 0) goto label_0x623ac8;                           // 0x006238e4: beqz $v0, 0x623ac8
    a0 = s1;                                                    // 0x006238e8: move $a0, $s1
    func_0063df80();  // 63df80                                 // 0x006238ec: jal 0x63df80
    /* nop */                                                   // 0x006238f0: nop 
    if (v0 == 0) goto label_0x623938;                           // 0x006238f4: beqz $v0, 0x623938
    /* nop */                                                   // 0x006238f8: nop 
    func_001afb50();  // 1afb50                                 // 0x006238fc: jal 0x1afb50
    /* nop */                                                   // 0x00623900: nop 
    if (v0 != 0) goto label_0x623928;                           // 0x00623904: bnez $v0, 0x623928
    /* nop */                                                   // 0x00623908: nop 
    a0 = *(uint8_t*)((s1) + 0xcc0);                             // 0x0062390c: lbu $a0, 0xcc0($s1)
    func_0068ae00();  // 68ae00                                 // 0x00623910: jal 0x68ae00
    a1 = s1;                                                    // 0x00623914: move $a1, $s1
    v0 = (int64_t)v0 << 0x38;                                   // 0x00623918: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0062391c: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x623ac8;                           // 0x00623920: beqz $v0, 0x623ac8
    /* nop */                                                   // 0x00623924: nop 
label_0x623928:
    a2 = *(uint8_t*)((s1) + 0xcc0);                             // 0x00623928: lbu $a2, 0xcc0($s1)
    a0 = s1;                                                    // 0x0062392c: move $a0, $s1
    func_0065f360();  // 65f360                                 // 0x00623930: jal 0x65f360
    a1 = 5;                                                     // 0x00623934: addiu $a1, $zero, 5
label_0x623938:
    v0 = 8;                                                     // 0x00623938: addiu $v0, $zero, 8
    if (s0 != v0) goto label_0x62396c;                          // 0x0062393c: bne $s0, $v0, 0x62396c
    v1 = 1;                                                     // 0x00623940: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x00623944: addiu $v1, $zero, 1
    v0 = 0x14;                                                  // 0x00623948: addiu $v0, $zero, 0x14
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0062394c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00623950: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00623954: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00623958: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0062395c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00623960: sb $zero, 0xb($s1)
    goto label_0x62398c;                                        // 0x00623964: b 0x62398c
    a0 = s1;                                                    // 0x00623968: move $a0, $s1
label_0x62396c:
    v0 = 0x3b;                                                  // 0x0062396c: addiu $v0, $zero, 0x3b
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00623970: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00623974: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00623978: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0062397c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00623980: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00623984: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00623988: move $a0, $s1
label_0x62398c:
    func_0065d140();  // 65d140                                 // 0x0062398c: jal 0x65d140
    a1 = 3;                                                     // 0x00623990: addiu $a1, $zero, 3
    goto label_0x623c24;                                        // 0x00623994: b 0x623c24
    v0 = 1;                                                     // 0x00623998: addiu $v0, $zero, 1
label_0x62399c:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x0062399c: lw $v0, 0xf88($s1)
    v0 = v0 & 0x20;                                             // 0x006239a0: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x623ac8;                           // 0x006239a4: beqz $v0, 0x623ac8
    v0 = 0x4248 << 16;                                          // 0x006239a8: lui $v0, 0x4248
    a0 = s1;                                                    // 0x006239ac: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006239b0: mtc1 $v0, $f12
    func_0063aca0();  // 63aca0                                 // 0x006239b4: jal 0x63aca0
    a1 = 0x2000;                                                // 0x006239b8: addiu $a1, $zero, 0x2000
    v0 = v0 & 0xff;                                             // 0x006239bc: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6239d0;                           // 0x006239c0: bnez $v0, 0x6239d0
    v1 = 1;                                                     // 0x006239c4: addiu $v1, $zero, 1
    goto label_0x623c24;                                        // 0x006239c8: b 0x623c24
    v0 = 0;                                                     // 0x006239cc: move $v0, $zero
label_0x6239d0:
    v0 = 0x56;                                                  // 0x006239d0: addiu $v0, $zero, 0x56
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006239d4: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006239d8: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006239dc: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006239e0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006239e4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006239e8: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x006239ec: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x006239f0: jal 0x65d140
    a1 = 3;                                                     // 0x006239f4: addiu $a1, $zero, 3
    goto label_0x623c24;                                        // 0x006239f8: b 0x623c24
    v0 = 1;                                                     // 0x006239fc: addiu $v0, $zero, 1
label_0x623a00:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00623a00: lw $v0, 0xf88($s1)
    v0 = v0 & 0x20;                                             // 0x00623a04: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x623ac8;                           // 0x00623a08: beqz $v0, 0x623ac8
    v0 = 0x4248 << 16;                                          // 0x00623a0c: lui $v0, 0x4248
    a0 = s1;                                                    // 0x00623a10: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00623a14: mtc1 $v0, $f12
    func_0063aca0();  // 63aca0                                 // 0x00623a18: jal 0x63aca0
    a1 = 0x2000;                                                // 0x00623a1c: addiu $a1, $zero, 0x2000
    v0 = v0 & 0xff;                                             // 0x00623a20: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x623a34;                           // 0x00623a24: bnez $v0, 0x623a34
    v1 = 1;                                                     // 0x00623a28: addiu $v1, $zero, 1
    goto label_0x623c24;                                        // 0x00623a2c: b 0x623c24
    v0 = 0;                                                     // 0x00623a30: move $v0, $zero
label_0x623a34:
    v0 = 0x58;                                                  // 0x00623a34: addiu $v0, $zero, 0x58
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00623a38: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00623a3c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00623a40: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00623a44: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00623a48: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00623a4c: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00623a50: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00623a54: jal 0x65d140
    a1 = 3;                                                     // 0x00623a58: addiu $a1, $zero, 3
    goto label_0x623c24;                                        // 0x00623a5c: b 0x623c24
    v0 = 1;                                                     // 0x00623a60: addiu $v0, $zero, 1
label_0x623a64:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00623a64: lw $v0, 0xf88($s1)
    v0 = v0 & 0x20;                                             // 0x00623a68: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x623ac8;                           // 0x00623a6c: beqz $v0, 0x623ac8
    v0 = 0x4248 << 16;                                          // 0x00623a70: lui $v0, 0x4248
    a0 = s1;                                                    // 0x00623a74: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00623a78: mtc1 $v0, $f12
    func_0063aca0();  // 63aca0                                 // 0x00623a7c: jal 0x63aca0
    a1 = 0x2000;                                                // 0x00623a80: addiu $a1, $zero, 0x2000
    v0 = v0 & 0xff;                                             // 0x00623a84: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x623a98;                           // 0x00623a88: bnez $v0, 0x623a98
    v1 = 1;                                                     // 0x00623a8c: addiu $v1, $zero, 1
    goto label_0x623c24;                                        // 0x00623a90: b 0x623c24
    v0 = 0;                                                     // 0x00623a94: move $v0, $zero
label_0x623a98:
    v0 = 0x57;                                                  // 0x00623a98: addiu $v0, $zero, 0x57
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00623a9c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00623aa0: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00623aa4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00623aa8: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00623aac: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00623ab0: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00623ab4: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00623ab8: jal 0x65d140
    a1 = 3;                                                     // 0x00623abc: addiu $a1, $zero, 3
    goto label_0x623c24;                                        // 0x00623ac0: b 0x623c24
    v0 = 1;                                                     // 0x00623ac4: addiu $v0, $zero, 1
label_0x623ac8:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x00623ac8: lbu $v1, 0x54b($s1)
label_0x623acc:
    v0 = 2;                                                     // 0x00623acc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x623ae8;                          // 0x00623ad0: bne $v1, $v0, 0x623ae8
    v0 = 0x42c0 << 16;                                          // 0x00623ad4: lui $v0, 0x42c0
    v0 = 0xc2c0 << 16;                                          // 0x00623ad8: lui $v0, 0xc2c0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00623adc: mtc1 $v0, $f12
    goto label_0x623af0;                                        // 0x00623ae0: b 0x623af0
    a0 = s1;                                                    // 0x00623ae4: move $a0, $s1
label_0x623ae8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00623ae8: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x00623aec: move $a0, $s1
label_0x623af0:
    a1 = -1;                                                    // 0x00623af0: addiu $a1, $zero, -1
    func_00632cc0();  // 632cc0                                 // 0x00623af4: jal 0x632cc0
    a2 = 0;                                                     // 0x00623af8: move $a2, $zero
    v1 = v0 & 0xffff;                                           // 0x00623afc: andi $v1, $v0, 0xffff
    v0 = 2;                                                     // 0x00623b00: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x623b10;                          // 0x00623b04: beq $v1, $v0, 0x623b10
    /* nop */                                                   // 0x00623b08: nop 
    *(uint16_t*)((s1) + 0xce6) = 0;                             // 0x00623b0c: sh $zero, 0xce6($s1)
label_0x623b10:
    if (v1 == 0) goto label_0x623c24;                           // 0x00623b10: beqz $v1, 0x623c24
    v0 = 0;                                                     // 0x00623b14: move $v0, $zero
    v0 = 2;                                                     // 0x00623b18: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x623b2c;                          // 0x00623b1c: beq $v1, $v0, 0x623b2c
    a0 = s1;                                                    // 0x00623b20: move $a0, $s1
    goto label_0x623c20;                                        // 0x00623b24: b 0x623c20
    /* nop */                                                   // 0x00623b28: nop 
label_0x623b2c:
    func_001afb80();  // 1afb80                                 // 0x00623b2c: jal 0x1afb80
    /* nop */                                                   // 0x00623b30: nop 
    v1 = 1;                                                     // 0x00623b34: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x623c20;                          // 0x00623b38: bne $v0, $v1, 0x623c20
    /* nop */                                                   // 0x00623b3c: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00623b40: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x28;                                             // 0x00623b44: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x623c20;                           // 0x00623b48: bnez $v0, 0x623c20
    /* nop */                                                   // 0x00623b4c: nop 
    v0 = *(int32_t*)((s1) + 0xf90);                             // 0x00623b50: lw $v0, 0xf90($s1)
    v0 = v0 & 1;                                                // 0x00623b54: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x623c1c;                           // 0x00623b58: beqz $v0, 0x623c1c
    /* nop */                                                   // 0x00623b5c: nop 
    FPU_F0 = *(float*)((s1) + 0x530);  // Load float            // 0x00623b60: lwc1 $f0, 0x530($s1)
    v0 = 0xbf80 << 16;                                          // 0x00623b64: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00623b68: mtc1 $v0, $f1
    a0 = s1 + 0xa8;                                             // 0x00623b6c: addiu $a0, $s1, 0xa8
    a1 = sp + 0x40;                                             // 0x00623b70: addiu $a1, $sp, 0x40
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00623b74: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x00623b78: swc1 $f0, 0x40($sp)
    FPU_F0 = *(float*)((s1) + 0x534);  // Load float            // 0x00623b7c: lwc1 $f0, 0x534($s1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00623b80: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x00623b84: swc1 $f0, 0x44($sp)
    FPU_F0 = *(float*)((s1) + 0x538);  // Load float            // 0x00623b88: lwc1 $f0, 0x538($s1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00623b8c: mul.s $f0, $f1, $f0
    func_00191ba0();  // 191ba0                                 // 0x00623b90: jal 0x191ba0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x00623b94: swc1 $f0, 0x48($sp)
    FPU_F20 = FPU_F0;                                           // 0x00623b98: mov.s $f20, $f0
    func_00343100();  // 343100                                 // 0x00623b9c: jal 0x343100
    a0 = 0x2000;                                                // 0x00623ba0: addiu $a0, $zero, 0x2000
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00623ba4: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x623bb8;                         // 0x00623ba8: bc1f 0x623bb8
    /* nop */                                                   // 0x00623bac: nop 
    goto label_0x623c20;                                        // 0x00623bb0: b 0x623c20
    *(uint16_t*)((s1) + 0xce6) = 0;                             // 0x00623bb4: sh $zero, 0xce6($s1)
label_0x623bb8:
    a0 = *(uint16_t*)((s1) + 0xce6);                            // 0x00623bb8: lhu $a0, 0xce6($s1)
    at = 0x31 << 16;                                            // 0x00623bbc: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x00623bc0: addiu $v1, $zero, 0x1e
    v0 = 0x3c;                                                  // 0x00623bc4: addiu $v0, $zero, 0x3c
    a0 = a0 + 1;                                                // 0x00623bc8: addiu $a0, $a0, 1
    *(uint16_t*)((s1) + 0xce6) = a0;                            // 0x00623bcc: sh $a0, 0xce6($s1)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x00623bd0: lbu $a0, 0x37ac($at)
    a1 = *(uint16_t*)((s1) + 0xce6);                            // 0x00623bd4: lhu $a1, 0xce6($s1)
    if (a0 == 0) v1 = v0;                                       // 0x00623bd8: movz $v1, $v0, $a0
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x00623bdc: slt $v0, $a1, $v1
    if (v0 != 0) goto label_0x623c20;                           // 0x00623be0: bnez $v0, 0x623c20
    a0 = s1;                                                    // 0x00623be4: move $a0, $s1
    a1 = 1;                                                     // 0x00623be8: addiu $a1, $zero, 1
    func_006370e0();  // 6370e0                                 // 0x00623bec: jal 0x6370e0
    a2 = 5;                                                     // 0x00623bf0: addiu $a2, $zero, 5
    a0 = s1;                                                    // 0x00623bf4: move $a0, $s1
    a1 = 0;                                                     // 0x00623bf8: move $a1, $zero
    func_00623c40();  // 623c40                                 // 0x00623bfc: jal 0x623c40
    *(uint16_t*)((s1) + 0xce6) = 0;                             // 0x00623c00: sh $zero, 0xce6($s1)
    if (v0 == 0) goto label_0x623c20;                           // 0x00623c04: beqz $v0, 0x623c20
    a0 = s1;                                                    // 0x00623c08: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00623c0c: jal 0x65d140
    a1 = 3;                                                     // 0x00623c10: addiu $a1, $zero, 3
    goto label_0x623c24;                                        // 0x00623c14: b 0x623c24
    v0 = 1;                                                     // 0x00623c18: addiu $v0, $zero, 1
label_0x623c1c:
    *(uint16_t*)((s1) + 0xce6) = 0;                             // 0x00623c1c: sh $zero, 0xce6($s1)
label_0x623c20:
    v0 = 0;                                                     // 0x00623c20: move $v0, $zero
label_0x623c24:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00623c24: ld $ra, 0x30($sp)
label_0x623c28:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00623c28: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00623c2c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00623c30: lq $s0, 0x10($sp)
    return;                                                     // 0x00623c34: jr $ra
    sp = sp + 0x50;                                             // 0x00623c38: addiu $sp, $sp, 0x50
}