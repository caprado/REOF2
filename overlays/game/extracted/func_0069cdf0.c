void func_0069cdf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x20;                                            // 0x0069cdf0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x0069cdf4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069cdf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069cdfc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069ce00: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69d058;                          // 0x0069ce04: beq $a1, $v1, 0x69d058
    s0 = a0;                                                    // 0x0069ce08: move $s0, $a0
    v1 = 1;                                                     // 0x0069ce0c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69cf34;                          // 0x0069ce10: beq $a1, $v1, 0x69cf34
    /* nop */                                                   // 0x0069ce14: nop 
    if (a1 == 0) goto label_0x69ce30;                           // 0x0069ce18: beqz $a1, 0x69ce30
    v1 = 0xff;                                                  // 0x0069ce1c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x69ce30;                          // 0x0069ce20: beq $a1, $v1, 0x69ce30
    /* nop */                                                   // 0x0069ce24: nop 
    goto label_0x69d0bc;                                        // 0x0069ce28: b 0x69d0bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069ce2c: ld $ra, 0x10($sp)
label_0x69ce30:
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0069ce30: lbu $v1, 0x115($s0)
    v0 = 7;                                                     // 0x0069ce34: addiu $v0, $zero, 7
    v1 = v1 | 1;                                                // 0x0069ce38: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0069ce3c: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0069ce40: lbu $v1, 9($s0)
    if (v1 != v0) goto label_0x69ce68;                          // 0x0069ce44: bne $v1, $v0, 0x69ce68
    v0 = 0x888;                                                 // 0x0069ce48: addiu $v0, $zero, 0x888
    v0 = 0x888;                                                 // 0x0069ce4c: addiu $v0, $zero, 0x888
    a1 = 0x14;                                                  // 0x0069ce50: addiu $a1, $zero, 0x14
    *(uint16_t*)((s0) + 0x98) = v0;                             // 0x0069ce54: sh $v0, 0x98($s0)
    v0 = *(int16_t*)((s0) + 0x98);                              // 0x0069ce58: lh $v0, 0x98($s0)
    v0 = -v0;                                                   // 0x0069ce5c: negu $v0, $v0
    goto label_0x69ce70;                                        // 0x0069ce60: b 0x69ce70
    *(uint16_t*)((s0) + 0x98) = v0;                             // 0x0069ce64: sh $v0, 0x98($s0)
label_0x69ce68:
    a1 = 0x15;                                                  // 0x0069ce68: addiu $a1, $zero, 0x15
    *(uint16_t*)((s0) + 0x98) = v0;                             // 0x0069ce6c: sh $v0, 0x98($s0)
label_0x69ce70:
    v0 = 0x4120 << 16;                                          // 0x0069ce70: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069ce74: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069ce78: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069ce7c: mtc1 $v0, $f13
    func_0069f480();  // 69f480                                 // 0x0069ce80: jal 0x69f480
    a2 = 0;                                                     // 0x0069ce84: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x0069ce88: jal 0x55ef80
    a0 = s0;                                                    // 0x0069ce8c: move $a0, $s0
    a1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0069ce90: lhu $a1, 0xbd2($s0)
    at = 0x73 << 16;                                            // 0x0069ce94: lui $at, 0x73
    a0 = g_007350c4;  // Global at 0x007350c4                   // 0x0069ce98: lw $a0, 0x50c4($at)
    v1 = 0xff;                                                  // 0x0069ce9c: addiu $v1, $zero, 0xff
    a1 = a1 << 2;                                               // 0x0069cea0: sll $a1, $a1, 2
    a0 = a1 + a0;                                               // 0x0069cea4: addu $a0, $a1, $a0
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x0069cea8: lw $a0, 0xc($a0)
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x0069ceac: lwc1 $f3, 0($a0)
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x0069ceb0: lwc1 $f2, 4($a0)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x0069ceb4: lwc1 $f1, 8($a0)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x0069ceb8: lwc1 $f0, 0xc($a0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x0069cebc: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0069cec0: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x0069cec4: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x0069cec8: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x0069cecc: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0069ced0: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x0069ced4: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0069ced8: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0069cedc: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x0069cee0: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x0069cee4: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0069cee8: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0069ceec: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x0069cef0: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x0069cef4: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0069cef8: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x0069cefc: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x0069cf00: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x0069cf04: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x0069cf08: swc1 $f0, 0x1c8($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069cf0c: lbu $a0, 0xa($s0)
    if (a0 != v1) goto label_0x69cf24;                          // 0x0069cf10: bne $a0, $v1, 0x69cf24
    v1 = 1;                                                     // 0x0069cf14: addiu $v1, $zero, 1
    v1 = 0x3c;                                                  // 0x0069cf18: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069cf1c: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x0069cf20: addiu $v1, $zero, 1
label_0x69cf24:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069cf24: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0069cf28: lh $v1, 0x92($s0)
    goto label_0x69d0b8;                                        // 0x0069cf2c: b 0x69d0b8
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x0069cf30: sh $v1, 0x9a($s0)
label_0x69cf34:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0069cf34: lwc1 $f1, 0x1e4($s0)
    v0 = 0x41f0 << 16;                                          // 0x0069cf38: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069cf3c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069cf40: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069cf44: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x69cf64;                         // 0x0069cf48: bc1f 0x69cf64
    v0 = 0x3f80 << 16;                                          // 0x0069cf4c: lui $v0, 0x3f80
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x0069cf50: lh $v1, 0x9a($s0)
    v0 = *(int16_t*)((s0) + 0x98);                              // 0x0069cf54: lh $v0, 0x98($s0)
    v0 = v1 + v0;                                               // 0x0069cf58: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0069cf5c: sh $v0, 0x9a($s0)
    v0 = 0x3f80 << 16;                                          // 0x0069cf60: lui $v0, 0x3f80
label_0x69cf64:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069cf64: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069cf68: jal 0x55eb00
    a0 = s0;                                                    // 0x0069cf6c: move $a0, $s0
    if (v0 == 0) goto label_0x69d0b8;                           // 0x0069cf70: beqz $v0, 0x69d0b8
    /* nop */                                                   // 0x0069cf74: nop 
    t0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069cf78: lbu $t0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069cf7c: mtc1 $zero, $f12
    a3 = 4;                                                     // 0x0069cf80: addiu $a3, $zero, 4
    v1 = 0x3c;                                                  // 0x0069cf84: addiu $v1, $zero, 0x3c
    v0 = -0x8000;                                               // 0x0069cf88: addiu $v0, $zero, -0x8000
    a0 = s0;                                                    // 0x0069cf8c: move $a0, $s0
    a1 = 0;                                                     // 0x0069cf90: move $a1, $zero
    a2 = 0;                                                     // 0x0069cf94: move $a2, $zero
    FPU_F13 = FPU_F12;                                          // 0x0069cf98: mov.s $f13, $f12
    t0 = t0 + 1;                                                // 0x0069cf9c: addiu $t0, $t0, 1
    *(uint8_t*)((s0) + 0xa) = t0;                               // 0x0069cfa0: sb $t0, 0xa($s0)
    t0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069cfa4: lbu $t0, -0x5f20($gp)
    lo = a3 / t0; hi = a3 % t0;                                 // 0x0069cfa8: div $zero, $a3, $t0
    /* nop */                                                   // 0x0069cfac: nop 
    /* nop */                                                   // 0x0069cfb0: nop 
    a3 = lo;                                                    // 0x0069cfb4: mflo $a3
    lo1 = v1 / t0; hi1 = v1 % t0;                               // 0x0069cfb8: div1 $zero, $v1, $t0
    *(uint16_t*)((s0) + 0xc) = a3;                              // 0x0069cfbc: sh $a3, 0xc($s0)
    /* nop */                                                   // 0x0069cfc0: nop 
    v1 = lo1;                                                   // 0x0069cfc4: mflo1 $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069cfc8: sh $v1, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0069cfcc: lh $v1, 0x92($s0)
    v0 = v1 ^ v0;                                               // 0x0069cfd0: xor $v0, $v1, $v0
    func_0069f480();  // 69f480                                 // 0x0069cfd4: jal 0x69f480
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0069cfd8: sh $v0, 0x92($s0)
    a0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0069cfdc: lhu $a0, 0xbd2($s0)
    at = 0x73 << 16;                                            // 0x0069cfe0: lui $at, 0x73
    v1 = g_007350c4;  // Global at 0x007350c4                   // 0x0069cfe4: lw $v1, 0x50c4($at)
    a0 = a0 << 2;                                               // 0x0069cfe8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0069cfec: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0069cff0: lw $v1, 0($v1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x0069cff4: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x0069cff8: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x0069cffc: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x0069d000: lwc1 $f0, 0xc($v1)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x0069d004: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0069d008: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x0069d00c: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x0069d010: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x0069d014: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0069d018: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x0069d01c: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0069d020: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0069d024: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x0069d028: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x0069d02c: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0069d030: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0069d034: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x0069d038: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x0069d03c: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0069d040: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x0069d044: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x0069d048: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x0069d04c: swc1 $f1, 0x1c4($s0)
    goto label_0x69d0b8;                                        // 0x0069d050: b 0x69d0b8
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x0069d054: swc1 $f0, 0x1c8($s0)
label_0x69d058:
    v0 = 0x3f80 << 16;                                          // 0x0069d058: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d05c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d060: jal 0x55eb00
    /* nop */                                                   // 0x0069d064: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069d068: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069d06c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069d070: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069d074: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069d078: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69d088;                            // 0x0069d07c: bgtz $v1, 0x69d088
    v1 = 0x7fff;                                                // 0x0069d080: addiu $v1, $zero, 0x7fff
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069d084: sh $v1, 0xc($s0)
label_0x69d088:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0069d088: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0069d08c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069d090: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069d094: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069d098: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69d0b8;                            // 0x0069d09c: bgtz $v1, 0x69d0b8
    /* nop */                                                   // 0x0069d0a0: nop 
    v0 = 0x1e;                                                  // 0x0069d0a4: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x0069d0a8: move $a0, $s0
    *(uint16_t*)((s0) + 0xd7e) = v0;                            // 0x0069d0ac: sh $v0, 0xd7e($s0)
    func_0069e9e0();  // 69e9e0                                 // 0x0069d0b0: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069d0b4: move $a1, $zero
label_0x69d0b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069d0b8: ld $ra, 0x10($sp)
label_0x69d0bc:
    s0 = *(vec128_t*)(sp);                                      // 0x0069d0bc: lq $s0, 0($sp)
    return;                                                     // 0x0069d0c0: jr $ra
    sp = sp + 0x20;                                             // 0x0069d0c4: addiu $sp, $sp, 0x20
}