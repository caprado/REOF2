void func_0070cd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070cd70: addiu $sp, $sp, -0x50
    v1 = 4;                                                     // 0x0070cd74: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070cd78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070cd7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070cd80: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070cd84: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70d1c0;                          // 0x0070cd88: beq $a1, $v1, 0x70d1c0
    s0 = a0;                                                    // 0x0070cd8c: move $s0, $a0
    v1 = 3;                                                     // 0x0070cd90: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x70d03c;                          // 0x0070cd94: beq $a1, $v1, 0x70d03c
    v1 = 0x4140 << 16;                                          // 0x0070cd98: lui $v1, 0x4140
    v1 = 2;                                                     // 0x0070cd9c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x70d014;                          // 0x0070cda0: beq $a1, $v1, 0x70d014
    v1 = 1;                                                     // 0x0070cda4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x70cf40;                          // 0x0070cda8: beq $a1, $v1, 0x70cf40
    /* nop */                                                   // 0x0070cdac: nop 
    if (a1 == 0) goto label_0x70cdc0;                           // 0x0070cdb0: beqz $a1, 0x70cdc0
    /* nop */                                                   // 0x0070cdb4: nop 
    goto label_0x70d1ec;                                        // 0x0070cdb8: b 0x70d1ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070cdbc: ld $ra, 0x20($sp)
label_0x70cdc0:
    v0 = a1 + 1;                                                // 0x0070cdc0: addiu $v0, $a1, 1
    a2 = 0x14;                                                  // 0x0070cdc4: addiu $a2, $zero, 0x14
    a1 = 0;                                                     // 0x0070cdc8: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070cdcc: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070cdd0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0070cdd4: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 0xc56) = v0;                             // 0x0070cdd8: sb $v0, 0xc56($s0)
    a0 = *(uint8_t*)((s0) + 0xc56);                             // 0x0070cddc: lbu $a0, 0xc56($s0)
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0070cde0: lw $v0, -0x6124($gp)
    at = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x0070cde4: sltu $at, $a0, $v0
    if (at == 0) goto label_0x70ce24;                           // 0x0070cde8: beqz $at, 0x70ce24
    a1 = 0x75 << 16;                                            // 0x0070cdec: lui $a1, 0x75
    v1 = a0 << 4;                                               // 0x0070cdf0: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x0070cdf4: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x0070cdf8: addu $v1, $v1, $a0
    v0 = 0x0047bd68;  // v0 + -0x4298                           // 0x0070cdfc: addiu $v0, $v0, -0x4298
    v1 = v1 << 8;                                               // 0x0070ce00: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x0070ce04: addu $v0, $v0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0070ce08: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0070ce0c: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0070ce10: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x0070ce14: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x0070ce18: swc1 $f1, 0xd1c($s0)
    goto label_0x70ce9c;                                        // 0x0070ce1c: b 0x70ce9c
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x0070ce20: swc1 $f0, 0xd20($s0)
label_0x70ce24:
    v0 = 0x4780 << 16;                                          // 0x0070ce24: lui $v0, 0x4780
    a1 = 0x00750860;  // a1 + 0x860                             // 0x0070ce28: addiu $a1, $a1, 0x860
    a0 = sp + 0x40;                                             // 0x0070ce2c: addiu $a0, $sp, 0x40
    v1 = g_00750860;  // Global at 0x00750860                   // 0x0070ce30: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0070ce34: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070ce38: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0070ce3c: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0070ce40: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0070ce44: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0070ce48: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0070ce4c: mtc1 $v0, $f2
    /* nop */                                                   // 0x0070ce50: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0070ce54: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0070ce58: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0070ce5c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0070ce60: nop 
    /* nop */                                                   // 0x0070ce64: nop 
    func_00191970();  // 191970                                 // 0x0070ce68: jal 0x191970
    /* nop */                                                   // 0x0070ce6c: nop 
    a0 = sp + 0x40;                                             // 0x0070ce70: addiu $a0, $sp, 0x40
    a2 = s0 + 0x38;                                             // 0x0070ce74: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x0070ce78: jal 0x3434f0
    a1 = a0;                                                    // 0x0070ce7c: move $a1, $a0
    v0 = sp + 0x40;                                             // 0x0070ce80: addiu $v0, $sp, 0x40
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0070ce84: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0070ce88: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0070ce8c: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xd18) = FPU_F2;  // Store float           // 0x0070ce90: swc1 $f2, 0xd18($s0)
    *(float*)((s0) + 0xd1c) = FPU_F1;  // Store float           // 0x0070ce94: swc1 $f1, 0xd1c($s0)
    *(float*)((s0) + 0xd20) = FPU_F0;  // Store float           // 0x0070ce98: swc1 $f0, 0xd20($s0)
label_0x70ce9c:
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x0070ce9c: lwc1 $f0, 0x1ec($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070cea0: lbu $v1, -0x5f20($gp)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070cea4: lh $v0, 0xe($s0)
    at = 0x49 << 16;                                            // 0x0070cea8: lui $at, 0x49
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0070ceac: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0070ceb0: mfc1 $a0, $f0
    /* nop */                                                   // 0x0070ceb4: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x0070ceb8: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070cebc: dsra32 $a0, $a0, 0x10
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070cec0: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070cec4: nop 
    /* nop */                                                   // 0x0070cec8: nop 
    v1 = lo;                                                    // 0x0070cecc: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070ced0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070ced4: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0070ced8: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070cedc: sh $v0, 0xe($s0)
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0070cee0: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070cee4: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0070cee8: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x70d1e8;                          // 0x0070ceec: bne $s1, $v0, 0x70d1e8
    /* nop */                                                   // 0x0070cef0: nop 
    v1 = *(uint8_t*)((s0) + 0xbca);                             // 0x0070cef4: lbu $v1, 0xbca($s0)
    if (v1 <= 0) goto label_0x70cf08;                           // 0x0070cef8: blez $v1, 0x70cf08
    /* nop */                                                   // 0x0070cefc: nop 
    v1 = v1 + -1;                                               // 0x0070cf00: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0xbca) = v1;                             // 0x0070cf04: sb $v1, 0xbca($s0)
label_0x70cf08:
    v1 = *(uint8_t*)((s0) + 0xbca);                             // 0x0070cf08: lbu $v1, 0xbca($s0)
    if (v1 > 0) goto label_0x70d1e8;                            // 0x0070cf0c: bgtz $v1, 0x70d1e8
    a0 = 1;                                                     // 0x0070cf10: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0070cf14: jal 0x1ae5c0
    /* nop */                                                   // 0x0070cf18: nop 
    a0 = v0 & 0xffff;                                           // 0x0070cf1c: andi $a0, $v0, 0xffff
    v1 = 0xb4;                                                  // 0x0070cf20: addiu $v1, $zero, 0xb4
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070cf24: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070cf28: nop 
    /* nop */                                                   // 0x0070cf2c: nop 
    v1 = hi;                                                    // 0x0070cf30: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x0070cf34: addiu $v1, $v1, 0x78
    goto label_0x70d1e8;                                        // 0x0070cf38: b 0x70d1e8
    *(uint16_t*)((s0) + 0xd24) = v1;                            // 0x0070cf3c: sh $v1, 0xd24($s0)
label_0x70cf40:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070cf40: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0070cf44: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070cf48: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070cf4c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070cf50: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x70cf6c;                           // 0x0070cf54: bgez $v0, 0x70cf6c
    v0 = 0x3f80 << 16;                                          // 0x0070cf58: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0070cf5c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0070cf60: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070cf64: sb $v0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x0070cf68: lui $v0, 0x3f80
label_0x70cf6c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070cf6c: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070cf70: jal 0x70e890
    a0 = s0;                                                    // 0x0070cf74: move $a0, $s0
    v1 = 0x4220 << 16;                                          // 0x0070cf78: lui $v1, 0x4220
    v0 = 0x3f80 << 16;                                          // 0x0070cf7c: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0070cf80: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0070cf84: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070cf88: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0070cf8c: jal 0x545580
    a1 = 0;                                                     // 0x0070cf90: move $a1, $zero
    if (v0 == 0) goto label_0x70cfb0;                           // 0x0070cf94: beqz $v0, 0x70cfb0
    v1 = 0x4248 << 16;                                          // 0x0070cf98: lui $v1, 0x4248
    a0 = s0;                                                    // 0x0070cf9c: move $a0, $s0
    func_0070fdc0();  // 70fdc0                                 // 0x0070cfa0: jal 0x70fdc0
    a1 = 0;                                                     // 0x0070cfa4: move $a1, $zero
    goto label_0x70d1e8;                                        // 0x0070cfa8: b 0x70d1e8
    /* nop */                                                   // 0x0070cfac: nop 
label_0x70cfb0:
    v0 = 0x3f80 << 16;                                          // 0x0070cfb0: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0070cfb4: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0070cfb8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070cfbc: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0070cfc0: jal 0x545580
    a1 = 0;                                                     // 0x0070cfc4: move $a1, $zero
    if (v0 == 0) goto label_0x70cfe4;                           // 0x0070cfc8: beqz $v0, 0x70cfe4
    v1 = 0x4270 << 16;                                          // 0x0070cfcc: lui $v1, 0x4270
    a0 = s0;                                                    // 0x0070cfd0: move $a0, $s0
    func_0070fdc0();  // 70fdc0                                 // 0x0070cfd4: jal 0x70fdc0
    a1 = 1;                                                     // 0x0070cfd8: addiu $a1, $zero, 1
    goto label_0x70d1e8;                                        // 0x0070cfdc: b 0x70d1e8
    /* nop */                                                   // 0x0070cfe0: nop 
label_0x70cfe4:
    v0 = 0x3f80 << 16;                                          // 0x0070cfe4: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0070cfe8: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0070cfec: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070cff0: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0070cff4: jal 0x545580
    a1 = 0;                                                     // 0x0070cff8: move $a1, $zero
    if (v0 == 0) goto label_0x70d1e8;                           // 0x0070cffc: beqz $v0, 0x70d1e8
    a0 = s0;                                                    // 0x0070d000: move $a0, $s0
    func_0070fdc0();  // 70fdc0                                 // 0x0070d004: jal 0x70fdc0
    a1 = 2;                                                     // 0x0070d008: addiu $a1, $zero, 2
    goto label_0x70d1e8;                                        // 0x0070d00c: b 0x70d1e8
    /* nop */                                                   // 0x0070d010: nop 
label_0x70d014:
    v0 = a1 + 1;                                                // 0x0070d014: addiu $v0, $a1, 1
    a2 = 0x16;                                                  // 0x0070d018: addiu $a2, $zero, 0x16
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070d01c: sb $v0, 0xa($s0)
    a1 = 0;                                                     // 0x0070d020: move $a1, $zero
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0070d024: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x0070d028: andi $v0, $v0, 0xfe
    func_0070e6d0();  // 70e6d0                                 // 0x0070d02c: jal 0x70e6d0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0070d030: sb $v0, 0x115($s0)
    goto label_0x70d1e8;                                        // 0x0070d034: b 0x70d1e8
    *(uint8_t*)((s0) + 0xbc5) = 0;                              // 0x0070d038: sb $zero, 0xbc5($s0)
label_0x70d03c:
    v0 = 0x3f80 << 16;                                          // 0x0070d03c: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0070d040: mtc1 $v1, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070d044: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0070d048: jal 0x545580
    a1 = 0;                                                     // 0x0070d04c: move $a1, $zero
    if (v0 == 0) goto label_0x70d0c8;                           // 0x0070d050: beqz $v0, 0x70d0c8
    v1 = 0x4180 << 16;                                          // 0x0070d054: lui $v1, 0x4180
    v1 = 0x75 << 16;                                            // 0x0070d058: lui $v1, 0x75
    a0 = sp + 0x30;                                             // 0x0070d05c: addiu $a0, $sp, 0x30
    v1 = 0x00750870;  // v1 + 0x870                             // 0x0070d060: addiu $v1, $v1, 0x870
    v0 = g_00750870;  // Global at 0x00750870                   // 0x0070d064: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0070d068: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0070d06c: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0070d070: swc1 $f0, 8($a0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0070d074: lw $v0, 0x34($s0)
    a2 = *(int32_t*)((v0) + 0x874);                             // 0x0070d078: lw $a2, 0x874($v0)
    func_00191780();  // 191780                                 // 0x0070d07c: jal 0x191780
    a1 = a0;                                                    // 0x0070d080: move $a1, $a0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0070d084: lw $v0, 0x34($s0)
    a0 = sp + 0x30;                                             // 0x0070d088: addiu $a0, $sp, 0x30
    a1 = a0;                                                    // 0x0070d08c: move $a1, $a0
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x0070d090: lw $v0, 0x874($v0)
    func_003434f0();  // 3434f0                                 // 0x0070d094: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x0070d098: addiu $a2, $v0, 0x30
    a0 = s0;                                                    // 0x0070d09c: move $a0, $s0
    a1 = sp + 0x30;                                             // 0x0070d0a0: addiu $a1, $sp, 0x30
    func_005b36d0();  // 5b36d0                                 // 0x0070d0a4: jal 0x5b36d0
    a2 = 0;                                                     // 0x0070d0a8: move $a2, $zero
    a1 = *(uint8_t*)((s0) + 0xbc5);                             // 0x0070d0ac: lbu $a1, 0xbc5($s0)
    func_0070fe80();  // 70fe80                                 // 0x0070d0b0: jal 0x70fe80
    a0 = s0;                                                    // 0x0070d0b4: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xbc5);                             // 0x0070d0b8: lbu $v0, 0xbc5($s0)
    v0 = v0 + 1;                                                // 0x0070d0bc: addiu $v0, $v0, 1
    goto label_0x70d190;                                        // 0x0070d0c0: b 0x70d190
    *(uint8_t*)((s0) + 0xbc5) = v0;                             // 0x0070d0c4: sb $v0, 0xbc5($s0)
label_0x70d0c8:
    v0 = 0x3f80 << 16;                                          // 0x0070d0c8: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0070d0cc: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0070d0d0: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070d0d4: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0070d0d8: jal 0x545580
    a1 = 0;                                                     // 0x0070d0dc: move $a1, $zero
    if (v0 == 0) goto label_0x70d104;                           // 0x0070d0e0: beqz $v0, 0x70d104
    v1 = 0x41a0 << 16;                                          // 0x0070d0e4: lui $v1, 0x41a0
    a1 = *(uint8_t*)((s0) + 0xbc5);                             // 0x0070d0e8: lbu $a1, 0xbc5($s0)
    func_0070fe80();  // 70fe80                                 // 0x0070d0ec: jal 0x70fe80
    a0 = s0;                                                    // 0x0070d0f0: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xbc5);                             // 0x0070d0f4: lbu $v0, 0xbc5($s0)
    v0 = v0 + 1;                                                // 0x0070d0f8: addiu $v0, $v0, 1
    goto label_0x70d190;                                        // 0x0070d0fc: b 0x70d190
    *(uint8_t*)((s0) + 0xbc5) = v0;                             // 0x0070d100: sb $v0, 0xbc5($s0)
label_0x70d104:
    v0 = 0x3f80 << 16;                                          // 0x0070d104: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0070d108: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0070d10c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070d110: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0070d114: jal 0x545580
    a1 = 0;                                                     // 0x0070d118: move $a1, $zero
    if (v0 == 0) goto label_0x70d140;                           // 0x0070d11c: beqz $v0, 0x70d140
    v1 = 0x4218 << 16;                                          // 0x0070d120: lui $v1, 0x4218
    a1 = *(uint8_t*)((s0) + 0xbc5);                             // 0x0070d124: lbu $a1, 0xbc5($s0)
    func_0070fe80();  // 70fe80                                 // 0x0070d128: jal 0x70fe80
    a0 = s0;                                                    // 0x0070d12c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xbc5);                             // 0x0070d130: lbu $v0, 0xbc5($s0)
    v0 = v0 + 1;                                                // 0x0070d134: addiu $v0, $v0, 1
    goto label_0x70d190;                                        // 0x0070d138: b 0x70d190
    *(uint8_t*)((s0) + 0xbc5) = v0;                             // 0x0070d13c: sb $v0, 0xbc5($s0)
label_0x70d140:
    v0 = 0x3f80 << 16;                                          // 0x0070d140: lui $v0, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0070d144: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0070d148: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070d14c: mtc1 $v0, $f13
    func_00545580();  // 545580                                 // 0x0070d150: jal 0x545580
    a1 = 0;                                                     // 0x0070d154: move $a1, $zero
    if (v0 == 0) goto label_0x70d190;                           // 0x0070d158: beqz $v0, 0x70d190
    /* nop */                                                   // 0x0070d15c: nop 
    v0 = *(uint8_t*)((s0) + 0xbc5);                             // 0x0070d160: lbu $v0, 0xbc5($s0)
    at = (v0 < 6) ? 1 : 0;                                      // 0x0070d164: slti $at, $v0, 6
    if (at == 0) goto label_0x70d184;                           // 0x0070d168: beqz $at, 0x70d184
    a0 = s0;                                                    // 0x0070d16c: move $a0, $s0
    a1 = 3;                                                     // 0x0070d170: addiu $a1, $zero, 3
    func_0070e6d0();  // 70e6d0                                 // 0x0070d174: jal 0x70e6d0
    a2 = 0x16;                                                  // 0x0070d178: addiu $a2, $zero, 0x16
    goto label_0x70d1e8;                                        // 0x0070d17c: b 0x70d1e8
    /* nop */                                                   // 0x0070d180: nop 
label_0x70d184:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0070d184: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0070d188: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070d18c: sb $v0, 0xa($s0)
label_0x70d190:
    v0 = 0x3f80 << 16;                                          // 0x0070d190: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d194: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070d198: jal 0x70e890
    a0 = s0;                                                    // 0x0070d19c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070d1a0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070d1a4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70d1e8;                           // 0x0070d1a8: blez $v1, 0x70d1e8
    a0 = s0;                                                    // 0x0070d1ac: move $a0, $s0
    func_0070da60();  // 70da60                                 // 0x0070d1b0: jal 0x70da60
    /* nop */                                                   // 0x0070d1b4: nop 
    goto label_0x70d1e8;                                        // 0x0070d1b8: b 0x70d1e8
    /* nop */                                                   // 0x0070d1bc: nop 
label_0x70d1c0:
    v0 = 0x3f80 << 16;                                          // 0x0070d1c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d1c4: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070d1c8: jal 0x70e890
    /* nop */                                                   // 0x0070d1cc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070d1d0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070d1d4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70d1e8;                           // 0x0070d1d8: blez $v1, 0x70d1e8
    a0 = s0;                                                    // 0x0070d1dc: move $a0, $s0
    func_0070da60();  // 70da60                                 // 0x0070d1e0: jal 0x70da60
    /* nop */                                                   // 0x0070d1e4: nop 
label_0x70d1e8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070d1e8: ld $ra, 0x20($sp)
label_0x70d1ec:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070d1ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070d1f0: lq $s0, 0($sp)
    return;                                                     // 0x0070d1f4: jr $ra
    sp = sp + 0x50;                                             // 0x0070d1f8: addiu $sp, $sp, 0x50
}