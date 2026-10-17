void func_007ecfc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007ecfc0: addiu $sp, $sp, -0x60
    v1 = 0x38 << 16;                                            // 0x007ecfc4: lui $v1, 0x38
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007ecfc8: sd $ra, 0x40($sp)
    at = 0x48 << 16;                                            // 0x007ecfcc: lui $at, 0x48
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007ecfd0: sq $s2, 0x30($sp)
    v1 = 0x00387890;  // v1 + 0x7890                            // 0x007ecfd4: addiu $v1, $v1, 0x7890
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007ecfd8: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x007ecfdc: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007ecfe0: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x007ecfe4: move $s1, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007ecfe8: swc1 $f20, 0($sp)
    s0 = 0x48 << 16;                                            // 0x007ecfec: lui $s0, 0x48
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x007ecff0: lbu $a1, 3($a0)
    v0 = g_0047bd33;  // Global at 0x0047bd33                   // 0x007ecff4: lbu $v0, -0x42cd($at)
    a1 = a1 << 6;                                               // 0x007ecff8: sll $a1, $a1, 6
    v1 = v1 + a1;                                               // 0x007ecffc: addu $v1, $v1, $a1
    v0 = v0 << 3;                                               // 0x007ed000: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x007ed004: addu $v0, $v0, $v1
    at = 0x31 << 16;                                            // 0x007ed008: lui $at, 0x31
    FPU_F20 = *(float*)(v0);  // Load float                     // 0x007ed00c: lwc1 $f20, 0($v0)
    *(uint16_t*)((a0) + 0x10aa) = 0;                            // 0x007ed010: sh $zero, 0x10aa($a0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x007ed014: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x7ed05c;                           // 0x007ed018: beqz $v0, 0x7ed05c
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007ed01c: addiu $s0, $s0, -0x42d0
    func_001ae5c0();  // 1ae5c0                                 // 0x007ed020: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007ed024: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007ed028: andi $v1, $v0, 0xffff
    v0 = 0x1c20;                                                // 0x007ed02c: addiu $v0, $zero, 0x1c20
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007ed030: div $zero, $v1, $v0
    /* nop */                                                   // 0x007ed034: nop 
    /* nop */                                                   // 0x007ed038: nop 
    v0 = hi;                                                    // 0x007ed03c: mfhi $v0
    v0 = v0 + 0x1c20;                                           // 0x007ed040: addiu $v0, $v0, 0x1c20
    if (v0 >= 0) goto label_0x7ed080;                           // 0x007ed044: bgez $v0, 0x7ed080
    v1 = v0 >> 1;                                               // 0x007ed048: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x007ed04c: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x007ed050: sra $v1, $v0, 1
    goto label_0x7ed084;                                        // 0x007ed054: b 0x7ed084
    *(uint16_t*)((s2) + 0x10b2) = v1;                           // 0x007ed058: sh $v1, 0x10b2($s2)
label_0x7ed05c:
    func_001ae5c0();  // 1ae5c0                                 // 0x007ed05c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007ed060: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007ed064: andi $v1, $v0, 0xffff
    v0 = 0x1c20;                                                // 0x007ed068: addiu $v0, $zero, 0x1c20
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007ed06c: div $zero, $v1, $v0
    /* nop */                                                   // 0x007ed070: nop 
    /* nop */                                                   // 0x007ed074: nop 
    v0 = hi;                                                    // 0x007ed078: mfhi $v0
    v1 = v0 + 0x1c20;                                           // 0x007ed07c: addiu $v1, $v0, 0x1c20
label_0x7ed080:
    *(uint16_t*)((s2) + 0x10b2) = v1;                           // 0x007ed080: sh $v1, 0x10b2($s2)
label_0x7ed084:
    a0 = s2;                                                    // 0x007ed084: move $a0, $s2
    func_007eb530();  // 7eb530                                 // 0x007ed088: jal 0x7eb530
    a1 = 0x986;                                                 // 0x007ed08c: addiu $a1, $zero, 0x986
    if (v0 == 0) goto label_0x7ed09c;                           // 0x007ed090: beqz $v0, 0x7ed09c
    /* nop */                                                   // 0x007ed094: nop 
    s1 = 1;                                                     // 0x007ed098: addiu $s1, $zero, 1
label_0x7ed09c:
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007ed09c: lbu $v1, 0x54b($s2)
    v0 = 0x24;                                                  // 0x007ed0a0: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x7ed0d8;                          // 0x007ed0a4: beq $v1, $v0, 0x7ed0d8
    /* nop */                                                   // 0x007ed0a8: nop 
    v0 = 0x23;                                                  // 0x007ed0ac: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x7ed0d8;                          // 0x007ed0b0: beq $v1, $v0, 0x7ed0d8
    /* nop */                                                   // 0x007ed0b4: nop 
    v0 = 0x22;                                                  // 0x007ed0b8: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x7ed0d8;                          // 0x007ed0bc: beq $v1, $v0, 0x7ed0d8
    /* nop */                                                   // 0x007ed0c0: nop 
    v0 = 0x21;                                                  // 0x007ed0c4: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x7ed0d8;                          // 0x007ed0c8: beq $v1, $v0, 0x7ed0d8
    /* nop */                                                   // 0x007ed0cc: nop 
    goto label_0x7ed0e0;                                        // 0x007ed0d0: b 0x7ed0e0
    a0 = s2;                                                    // 0x007ed0d4: move $a0, $s2
label_0x7ed0d8:
    s1 = 1;                                                     // 0x007ed0d8: addiu $s1, $zero, 1
    a0 = s2;                                                    // 0x007ed0dc: move $a0, $s2
label_0x7ed0e0:
    func_007eb840();  // 7eb840                                 // 0x007ed0e0: jal 0x7eb840
    a1 = s0;                                                    // 0x007ed0e4: move $a1, $s0
    if (v0 == 0) goto label_0x7ed0f4;                           // 0x007ed0e8: beqz $v0, 0x7ed0f4
    /* nop */                                                   // 0x007ed0ec: nop 
    s1 = 1;                                                     // 0x007ed0f0: addiu $s1, $zero, 1
label_0x7ed0f4:
    v1 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ed0f4: lhu $v1, 0x1e2($s0)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007ed0f8: lhu $v0, 0x1e2($s2)
    if (v1 == v0) goto label_0x7ed108;                          // 0x007ed0fc: beq $v1, $v0, 0x7ed108
    /* nop */                                                   // 0x007ed100: nop 
    s1 = 1;                                                     // 0x007ed104: addiu $s1, $zero, 1
label_0x7ed108:
    a1 = *(uint8_t*)((s2) + 0x10ac);                            // 0x007ed108: lbu $a1, 0x10ac($s2)
    func_005c5ec0();  // 5c5ec0                                 // 0x007ed10c: jal 0x5c5ec0
    a0 = s2;                                                    // 0x007ed110: move $a0, $s2
    v1 = v0 & 0xff;                                             // 0x007ed114: andi $v1, $v0, 0xff
    v0 = 0xff;                                                  // 0x007ed118: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7ed128;                          // 0x007ed11c: bne $v1, $v0, 0x7ed128
    /* nop */                                                   // 0x007ed120: nop 
    s1 = 1;                                                     // 0x007ed124: addiu $s1, $zero, 1
label_0x7ed128:
    if (s1 == 0) goto label_0x7ed184;                           // 0x007ed128: beqz $s1, 0x7ed184
    /* nop */                                                   // 0x007ed12c: nop 
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007ed130: lbu $v1, 0x54b($s2)
    v0 = 0x15;                                                  // 0x007ed134: addiu $v0, $zero, 0x15
    if (v1 != v0) goto label_0x7ed168;                          // 0x007ed138: bne $v1, $v0, 0x7ed168
    a0 = s2;                                                    // 0x007ed13c: move $a0, $s2
    v1 = 5;                                                     // 0x007ed140: addiu $v1, $zero, 5
    v0 = 9;                                                     // 0x007ed144: addiu $v0, $zero, 9
    *(uint8_t*)((s2) + 0x1018) = v1;                            // 0x007ed148: sb $v1, 0x1018($s2)
    v1 = *(uint16_t*)((s2) + 0x1014);                           // 0x007ed14c: lhu $v1, 0x1014($s2)
    if (v1 != v0) goto label_0x7ed184;                          // 0x007ed150: bne $v1, $v0, 0x7ed184
    /* nop */                                                   // 0x007ed154: nop 
    v0 = 2;                                                     // 0x007ed158: addiu $v0, $zero, 2
    goto label_0x7ed184;                                        // 0x007ed15c: b 0x7ed184
    *(uint8_t*)((s2) + 0x1024) = v0;                            // 0x007ed160: sb $v0, 0x1024($s2)
    a0 = s2;                                                    // 0x007ed164: move $a0, $s2
label_0x7ed168:
    func_007da650();  // 7da650                                 // 0x007ed168: jal 0x7da650
    a1 = 0;                                                     // 0x007ed16c: move $a1, $zero
    a0 = s2;                                                    // 0x007ed170: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed174: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed178: move $a1, $zero
    goto label_0x7ed550;                                        // 0x007ed17c: b 0x7ed550
    v0 = 0;                                                     // 0x007ed180: move $v0, $zero
label_0x7ed184:
    v0 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ed184: lbu $v0, 0x1018($s2)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x007ed188: sltiu $at, $v0, 7
    if (at == 0) goto label_0x7ed54c;                           // 0x007ed18c: beqz $at, 0x7ed54c
    /* nop */                                                   // 0x007ed190: nop 
    v1 = 0x7f << 16;                                            // 0x007ed194: lui $v1, 0x7f
    v0 = v0 << 2;                                               // 0x007ed198: sll $v0, $v0, 2
    v1 = 0x007f2ba0;  // v1 + 0x2ba0                            // 0x007ed19c: addiu $v1, $v1, 0x2ba0
    v0 = v0 + v1;                                               // 0x007ed1a0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007ed1a4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007ed1a8: jr $v0
    /* nop */                                                   // 0x007ed1ac: nop 
label_0x7ed1b0:
    v0 = 1;                                                     // 0x007ed1b0: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x007ed1b4: move $a0, $s2
    *(uint16_t*)((s2) + 0x101c) = v0;                           // 0x007ed1b8: sh $v0, 0x101c($s2)
    func_007ea6f0();  // 7ea6f0                                 // 0x007ed1bc: jal 0x7ea6f0
    a1 = 0xe;                                                   // 0x007ed1c0: addiu $a1, $zero, 0xe
label_0x7ed1c4:
    v0 = 0x4348 << 16;                                          // 0x007ed1c4: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ed1c8: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ed1cc: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007ed1d0: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x7ed1f8;                         // 0x007ed1d4: bc1f 0x7ed1f8
    /* nop */                                                   // 0x007ed1d8: nop 
    v0 = 4;                                                     // 0x007ed1dc: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x007ed1e0: move $a0, $s2
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ed1e4: sb $v0, 0x1018($s2)
    func_007da650();  // 7da650                                 // 0x007ed1e8: jal 0x7da650
    a1 = 9;                                                     // 0x007ed1ec: addiu $a1, $zero, 9
    goto label_0x7ed550;                                        // 0x007ed1f0: b 0x7ed550
    v0 = 0;                                                     // 0x007ed1f4: move $v0, $zero
label_0x7ed1f8:
    v1 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ed1f8: lbu $v1, 0x1018($s2)
    v0 = 0x80 << 16;                                            // 0x007ed1fc: lui $v0, 0x80
    a1 = sp + 0x50;                                             // 0x007ed200: addiu $a1, $sp, 0x50
    v0 = 0x008055e0;  // v0 + 0x55e0                            // 0x007ed204: addiu $v0, $v0, 0x55e0
    a0 = s0;                                                    // 0x007ed208: move $a0, $s0
    a2 = 1;                                                     // 0x007ed20c: addiu $a2, $zero, 1
    v1 = v1 + 1;                                                // 0x007ed210: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0x1018) = v1;                            // 0x007ed214: sb $v1, 0x1018($s2)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x007ed218: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x007ed21c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x007ed220: lwc1 $f0, 0x40($s0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007ed224: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007ed228: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007ed22c: swc1 $f0, 8($a1)
    a3 = *(uint8_t*)((s2) + 3);                                 // 0x007ed230: lbu $a3, 3($s2)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x007ed234: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x007ed238: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x007ed23c: lwc1 $f0, 8($a1)
    v1 = a3 << 1;                                               // 0x007ed240: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x007ed244: addu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x007ed248: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007ed24c: addu $v0, $v0, $v1
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007ed250: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007ed254: swc1 $f1, 4($v0)
    func_007edc40();  // 7edc40                                 // 0x007ed258: jal 0x7edc40
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007ed25c: swc1 $f0, 8($v0)
    a2 = (int64_t)v0 << 0x38;                                   // 0x007ed260: dsll32 $a2, $v0, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x007ed264: dsra32 $a2, $a2, 0x18
    v0 = -1;                                                    // 0x007ed268: addiu $v0, $zero, -1
    if (a2 != v0) goto label_0x7ed288;                          // 0x007ed26c: bne $a2, $v0, 0x7ed288
    /* nop */                                                   // 0x007ed270: nop 
    a0 = s2;                                                    // 0x007ed274: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed278: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed27c: move $a1, $zero
    goto label_0x7ed550;                                        // 0x007ed280: b 0x7ed550
    v0 = 0;                                                     // 0x007ed284: move $v0, $zero
label_0x7ed288:
    a1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007ed288: lhu $a1, 0x1e2($s0)
    func_007d7050();  // 7d7050                                 // 0x007ed28c: jal 0x7d7050
    a0 = sp + 0x50;                                             // 0x007ed290: addiu $a0, $sp, 0x50
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007ed294: lhu $a2, 0x1e2($s0)
    a0 = s2;                                                    // 0x007ed298: move $a0, $s2
    func_007d6770();  // 7d6770                                 // 0x007ed29c: jal 0x7d6770
    a1 = sp + 0x50;                                             // 0x007ed2a0: addiu $a1, $sp, 0x50
    v1 = -1;                                                    // 0x007ed2a4: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ed2c8;                          // 0x007ed2a8: bne $v0, $v1, 0x7ed2c8
    a0 = s2;                                                    // 0x007ed2ac: move $a0, $s2
    a0 = s2;                                                    // 0x007ed2b0: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed2b4: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed2b8: move $a1, $zero
    goto label_0x7ed550;                                        // 0x007ed2bc: b 0x7ed550
    v0 = 0;                                                     // 0x007ed2c0: move $v0, $zero
    a0 = s2;                                                    // 0x007ed2c4: move $a0, $s2
label_0x7ed2c8:
    func_007da650();  // 7da650                                 // 0x007ed2c8: jal 0x7da650
    a1 = 2;                                                     // 0x007ed2cc: addiu $a1, $zero, 2
    goto label_0x7ed54c;                                        // 0x007ed2d0: b 0x7ed54c
    /* nop */                                                   // 0x007ed2d4: nop 
label_0x7ed2d8:
    func_007d6af0();  // 7d6af0                                 // 0x007ed2d8: jal 0x7d6af0
    a0 = s2;                                                    // 0x007ed2dc: move $a0, $s2
    *(uint8_t*)((s2) + 0x1076) = v0;                            // 0x007ed2e0: sb $v0, 0x1076($s2)
    v1 = *(int8_t*)((s2) + 0x1076);                             // 0x007ed2e4: lb $v1, 0x1076($s2)
    if (v1 >= 0) goto label_0x7ed310;                           // 0x007ed2e8: bgez $v1, 0x7ed310
    /* nop */                                                   // 0x007ed2ec: nop 
    a0 = s2;                                                    // 0x007ed2f0: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007ed2f4: jal 0x7da650
    a1 = 0;                                                     // 0x007ed2f8: move $a1, $zero
    a0 = s2;                                                    // 0x007ed2fc: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed300: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed304: move $a1, $zero
    goto label_0x7ed550;                                        // 0x007ed308: b 0x7ed550
    v0 = 0;                                                     // 0x007ed30c: move $v0, $zero
label_0x7ed310:
    v0 = 0x4348 << 16;                                          // 0x007ed310: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ed314: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ed318: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007ed31c: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x7ed358;                         // 0x007ed320: bc1f 0x7ed358
    v0 = 1;                                                     // 0x007ed324: addiu $v0, $zero, 1
    func_007eb760();  // 7eb760                                 // 0x007ed328: jal 0x7eb760
    a0 = s2;                                                    // 0x007ed32c: move $a0, $s2
    if (v0 != 0) goto label_0x7ed54c;                           // 0x007ed330: bnez $v0, 0x7ed54c
    /* nop */                                                   // 0x007ed334: nop 
    v0 = 4;                                                     // 0x007ed338: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x007ed33c: move $a0, $s2
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ed340: sb $v0, 0x1018($s2)
    func_007da650();  // 7da650                                 // 0x007ed344: jal 0x7da650
    a1 = 9;                                                     // 0x007ed348: addiu $a1, $zero, 9
    goto label_0x7ed54c;                                        // 0x007ed34c: b 0x7ed54c
    /* nop */                                                   // 0x007ed350: nop 
    v0 = 1;                                                     // 0x007ed354: addiu $v0, $zero, 1
label_0x7ed358:
    if (v1 != v0) goto label_0x7ed54c;                          // 0x007ed358: bne $v1, $v0, 0x7ed54c
    /* nop */                                                   // 0x007ed35c: nop 
    v0 = *(uint16_t*)((s2) + 0x1014);                           // 0x007ed360: lhu $v0, 0x1014($s2)
    if (v0 != 0) goto label_0x7ed54c;                           // 0x007ed364: bnez $v0, 0x7ed54c
    /* nop */                                                   // 0x007ed368: nop 
    v1 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ed36c: lbu $v1, 0x1018($s2)
    v0 = 0x80 << 16;                                            // 0x007ed370: lui $v0, 0x80
    v0 = 0x008055e0;  // v0 + 0x55e0                            // 0x007ed374: addiu $v0, $v0, 0x55e0
    a1 = sp + 0x50;                                             // 0x007ed378: addiu $a1, $sp, 0x50
    v1 = v1 + 1;                                                // 0x007ed37c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0x1018) = v1;                            // 0x007ed380: sb $v1, 0x1018($s2)
    a2 = *(uint8_t*)((s2) + 3);                                 // 0x007ed384: lbu $a2, 3($s2)
    v1 = a2 << 1;                                               // 0x007ed388: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x007ed38c: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x007ed390: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007ed394: addu $v0, $v0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x007ed398: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x007ed39c: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x007ed3a0: lwc1 $f0, 8($v0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007ed3a4: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007ed3a8: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007ed3ac: swc1 $f0, 8($a1)
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007ed3b0: lhu $a2, 0x1e2($s0)
    func_007d6770();  // 7d6770                                 // 0x007ed3b4: jal 0x7d6770
    a0 = s2;                                                    // 0x007ed3b8: move $a0, $s2
    v1 = -1;                                                    // 0x007ed3bc: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ed3e0;                          // 0x007ed3c0: bne $v0, $v1, 0x7ed3e0
    a0 = s2;                                                    // 0x007ed3c4: move $a0, $s2
    a0 = s2;                                                    // 0x007ed3c8: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed3cc: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed3d0: move $a1, $zero
    goto label_0x7ed550;                                        // 0x007ed3d4: b 0x7ed550
    v0 = 0;                                                     // 0x007ed3d8: move $v0, $zero
    a0 = s2;                                                    // 0x007ed3dc: move $a0, $s2
label_0x7ed3e0:
    func_007da650();  // 7da650                                 // 0x007ed3e0: jal 0x7da650
    a1 = 2;                                                     // 0x007ed3e4: addiu $a1, $zero, 2
    goto label_0x7ed54c;                                        // 0x007ed3e8: b 0x7ed54c
    /* nop */                                                   // 0x007ed3ec: nop 
label_0x7ed3f0:
    func_007d6af0();  // 7d6af0                                 // 0x007ed3f0: jal 0x7d6af0
    a0 = s2;                                                    // 0x007ed3f4: move $a0, $s2
    *(uint8_t*)((s2) + 0x1076) = v0;                            // 0x007ed3f8: sb $v0, 0x1076($s2)
    a0 = *(int8_t*)((s2) + 0x1076);                             // 0x007ed3fc: lb $a0, 0x1076($s2)
    if (a0 >= 0) goto label_0x7ed428;                           // 0x007ed400: bgez $a0, 0x7ed428
    /* nop */                                                   // 0x007ed404: nop 
    a0 = s2;                                                    // 0x007ed408: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007ed40c: jal 0x7da650
    a1 = 0;                                                     // 0x007ed410: move $a1, $zero
    a0 = s2;                                                    // 0x007ed414: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed418: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed41c: move $a1, $zero
    goto label_0x7ed550;                                        // 0x007ed420: b 0x7ed550
    v0 = 0;                                                     // 0x007ed424: move $v0, $zero
label_0x7ed428:
    v0 = 0x4348 << 16;                                          // 0x007ed428: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ed42c: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ed430: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007ed434: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x7ed470;                         // 0x007ed438: bc1f 0x7ed470
    v1 = 1;                                                     // 0x007ed43c: addiu $v1, $zero, 1
    func_007eb760();  // 7eb760                                 // 0x007ed440: jal 0x7eb760
    a0 = s2;                                                    // 0x007ed444: move $a0, $s2
    if (v0 != 0) goto label_0x7ed54c;                           // 0x007ed448: bnez $v0, 0x7ed54c
    /* nop */                                                   // 0x007ed44c: nop 
    v0 = 4;                                                     // 0x007ed450: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x007ed454: move $a0, $s2
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ed458: sb $v0, 0x1018($s2)
    func_007da650();  // 7da650                                 // 0x007ed45c: jal 0x7da650
    a1 = 9;                                                     // 0x007ed460: addiu $a1, $zero, 9
    goto label_0x7ed54c;                                        // 0x007ed464: b 0x7ed54c
    /* nop */                                                   // 0x007ed468: nop 
    v1 = 1;                                                     // 0x007ed46c: addiu $v1, $zero, 1
label_0x7ed470:
    if (a0 != v1) goto label_0x7ed54c;                          // 0x007ed470: bne $a0, $v1, 0x7ed54c
    /* nop */                                                   // 0x007ed474: nop 
    v0 = *(uint16_t*)((s2) + 0x1014);                           // 0x007ed478: lhu $v0, 0x1014($s2)
    if (v0 != 0) goto label_0x7ed54c;                           // 0x007ed47c: bnez $v0, 0x7ed54c
    /* nop */                                                   // 0x007ed480: nop 
    v0 = *(uint16_t*)((s2) + 0x101c);                           // 0x007ed484: lhu $v0, 0x101c($s2)
    if (v0 != 0) goto label_0x7ed4a4;                           // 0x007ed488: bnez $v0, 0x7ed4a4
    /* nop */                                                   // 0x007ed48c: nop 
    a0 = s2;                                                    // 0x007ed490: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed494: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed498: move $a1, $zero
    goto label_0x7ed54c;                                        // 0x007ed49c: b 0x7ed54c
    /* nop */                                                   // 0x007ed4a0: nop 
label_0x7ed4a4:
    v0 = v0 + -1;                                               // 0x007ed4a4: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x101c) = v0;                           // 0x007ed4a8: sh $v0, 0x101c($s2)
    goto label_0x7ed54c;                                        // 0x007ed4ac: b 0x7ed54c
    *(uint8_t*)((s2) + 0x1018) = v1;                            // 0x007ed4b0: sb $v1, 0x1018($s2)
label_0x7ed4b4:
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007ed4b4: lbu $v1, 0x54b($s2)
    v0 = 0x15;                                                  // 0x007ed4b8: addiu $v0, $zero, 0x15
    if (v1 != v0) goto label_0x7ed54c;                          // 0x007ed4bc: bne $v1, $v0, 0x7ed54c
    /* nop */                                                   // 0x007ed4c0: nop 
    v0 = 0x96;                                                  // 0x007ed4c4: addiu $v0, $zero, 0x96
    *(uint16_t*)((s2) + 0x101c) = v0;                           // 0x007ed4c8: sh $v0, 0x101c($s2)
    v0 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ed4cc: lbu $v0, 0x1018($s2)
    v0 = v0 + 1;                                                // 0x007ed4d0: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ed4d4: sb $v0, 0x1018($s2)
label_0x7ed4d8:
    v0 = *(uint16_t*)((s2) + 0x101c);                           // 0x007ed4d8: lhu $v0, 0x101c($s2)
    if (v0 != 0) goto label_0x7ed4fc;                           // 0x007ed4dc: bnez $v0, 0x7ed4fc
    /* nop */                                                   // 0x007ed4e0: nop 
    v1 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ed4e4: lbu $v1, 0x1018($s2)
    v0 = 2;                                                     // 0x007ed4e8: addiu $v0, $zero, 2
    v1 = v1 + 1;                                                // 0x007ed4ec: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0x1018) = v1;                            // 0x007ed4f0: sb $v1, 0x1018($s2)
    goto label_0x7ed504;                                        // 0x007ed4f4: b 0x7ed504
    *(uint8_t*)((s2) + 0x1024) = v0;                            // 0x007ed4f8: sb $v0, 0x1024($s2)
label_0x7ed4fc:
    v0 = v0 + -1;                                               // 0x007ed4fc: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x101c) = v0;                           // 0x007ed500: sh $v0, 0x101c($s2)
label_0x7ed504:
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007ed504: lbu $v1, 0x54b($s2)
    v0 = 0x15;                                                  // 0x007ed508: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x7ed54c;                          // 0x007ed50c: beq $v1, $v0, 0x7ed54c
    /* nop */                                                   // 0x007ed510: nop 
    v0 = *(uint16_t*)((s2) + 0x1014);                           // 0x007ed514: lhu $v0, 0x1014($s2)
    if (v0 != 0) goto label_0x7ed54c;                           // 0x007ed518: bnez $v0, 0x7ed54c
    /* nop */                                                   // 0x007ed51c: nop 
    v0 = 0xf;                                                   // 0x007ed520: addiu $v0, $zero, 0xf
    a0 = s2;                                                    // 0x007ed524: move $a0, $s2
    func_007eb0c0();  // 7eb0c0                                 // 0x007ed528: jal 0x7eb0c0
    *(uint16_t*)((s2) + 0x10b0) = v0;                           // 0x007ed52c: sh $v0, 0x10b0($s2)
    if (v0 == 0) goto label_0x7ed544;                           // 0x007ed530: beqz $v0, 0x7ed544
    a0 = s2;                                                    // 0x007ed534: move $a0, $s2
    goto label_0x7ed550;                                        // 0x007ed538: b 0x7ed550
    v0 = 1;                                                     // 0x007ed53c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x007ed540: move $a0, $s2
label_0x7ed544:
    func_007ea9e0();  // 7ea9e0                                 // 0x007ed544: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ed548: move $a1, $zero
label_0x7ed54c:
    v0 = 0;                                                     // 0x007ed54c: move $v0, $zero
label_0x7ed550:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007ed550: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007ed554: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007ed558: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007ed55c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007ed560: lq $s0, 0x10($sp)
    return;                                                     // 0x007ed564: jr $ra
    sp = sp + 0x60;                                             // 0x007ed568: addiu $sp, $sp, 0x60
}