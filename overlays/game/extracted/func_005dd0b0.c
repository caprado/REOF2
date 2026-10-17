void func_005dd0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005dd0b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005dd0b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005dd0b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dd0bc: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005dd0c0: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005dd0c4: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005dd0c8: sw $v1, 0xcb0($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005dd0cc: lhu $v1, 0x546($a0)
    v1 = v1 | 4;                                                // 0x005dd0d0: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005dd0d4: sh $v1, 0x546($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005dd0d8: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x005dd0dc: sltiu $at, $a2, 6
    if (at == 0) goto label_0x5dd3cc;                           // 0x005dd0e0: beqz $at, 0x5dd3cc
    s0 = a0;                                                    // 0x005dd0e4: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x005dd0e8: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x005dd0ec: sll $v1, $a2, 2
    a1 = 0x00752830;  // a1 + 0x2830                            // 0x005dd0f0: addiu $a1, $a1, 0x2830
    v1 = v1 + a1;                                               // 0x005dd0f4: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005dd0f8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005dd0fc: jr $v1
    /* nop */                                                   // 0x005dd100: nop 
    v1 = a2 + 1;                                                // 0x005dd104: addiu $v1, $a2, 1
    v0 = 0x1a;                                                  // 0x005dd108: addiu $v0, $zero, 0x1a
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dd10c: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x005dd110: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x5dd12c;                          // 0x005dd114: bne $v1, $v0, 0x5dd12c
    v0 = 0x1e;                                                  // 0x005dd118: addiu $v0, $zero, 0x1e
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005dd11c: lh $v0, 0x92($s0)
    v0 = v0 + -0x4000;                                          // 0x005dd120: addiu $v0, $v0, -0x4000
    goto label_0x5dd170;                                        // 0x005dd124: b 0x5dd170
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005dd128: sh $v0, 0x92($s0)
label_0x5dd12c:
    if (v1 != v0) goto label_0x5dd144;                          // 0x005dd12c: bne $v1, $v0, 0x5dd144
    /* nop */                                                   // 0x005dd130: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005dd134: lh $v0, 0x92($s0)
    v0 = v0 + 0x16c1;                                           // 0x005dd138: addiu $v0, $v0, 0x16c1
    goto label_0x5dd170;                                        // 0x005dd13c: b 0x5dd170
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005dd140: sh $v0, 0x92($s0)
label_0x5dd144:
    v0 = 0x15;                                                  // 0x005dd144: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x5dd158;                          // 0x005dd148: beq $v1, $v0, 0x5dd158
    v0 = 0x16;                                                  // 0x005dd14c: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x5dd170;                          // 0x005dd150: bne $v1, $v0, 0x5dd170
    /* nop */                                                   // 0x005dd154: nop 
label_0x5dd158:
    v0 = *(int16_t*)((s0) + 0x90);                              // 0x005dd158: lh $v0, 0x90($s0)
    v0 = -v0;                                                   // 0x005dd15c: negu $v0, $v0
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x005dd160: sh $v0, 0x90($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005dd164: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x005dd168: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005dd16c: sh $v0, 0x92($s0)
label_0x5dd170:
    v0 = 0x42cc << 16;                                          // 0x005dd170: lui $v0, 0x42cc
    a0 = s0;                                                    // 0x005dd174: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dd178: mtc1 $v0, $f12
    func_005decc0();  // 5decc0                                 // 0x005dd17c: jal 0x5decc0
    a1 = 0x24;                                                  // 0x005dd180: addiu $a1, $zero, 0x24
    func_00613780();  // 613780                                 // 0x005dd184: jal 0x613780
    a0 = s0;                                                    // 0x005dd188: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005dd18c: lh $v0, 0xe($s0)
    if (v0 >= 0) goto label_0x5dd1a4;                           // 0x005dd190: bgez $v0, 0x5dd1a4
    a0 = 1;                                                     // 0x005dd194: addiu $a0, $zero, 1
    v0 = 2;                                                     // 0x005dd198: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dd19c: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005dd1a0: sh $zero, 0x540($s0)
label_0x5dd1a4:
    func_001ae5c0();  // 1ae5c0                                 // 0x005dd1a4: jal 0x1ae5c0
    /* nop */                                                   // 0x005dd1a8: nop 
    a0 = v0 & 0xffff;                                           // 0x005dd1ac: andi $a0, $v0, 0xffff
    v1 = 0x1e;                                                  // 0x005dd1b0: addiu $v1, $zero, 0x1e
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005dd1b4: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dd1b8: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x005dd1bc: nop 
    a0 = hi;                                                    // 0x005dd1c0: mfhi $a0
    a0 = a0 + 0x1e;                                             // 0x005dd1c4: addiu $a0, $a0, 0x1e
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005dd1c8: div $zero, $a0, $v1
    /* nop */                                                   // 0x005dd1cc: nop 
    /* nop */                                                   // 0x005dd1d0: nop 
    v1 = lo;                                                    // 0x005dd1d4: mflo $v1
    goto label_0x5dd3cc;                                        // 0x005dd1d8: b 0x5dd3cc
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x005dd1dc: sh $v1, 0x12($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005dd1e0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005dd1e4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005dd1e8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005dd1ec: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005dd1f0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5dd20c;                           // 0x005dd1f4: bgez $v0, 0x5dd20c
    a1 = 4;                                                     // 0x005dd1f8: addiu $a1, $zero, 4
    func_005de620();  // 5de620                                 // 0x005dd1fc: jal 0x5de620
    a2 = 2;                                                     // 0x005dd200: addiu $a2, $zero, 2
    goto label_0x5dd238;                                        // 0x005dd204: b 0x5dd238
    /* nop */                                                   // 0x005dd208: nop 
label_0x5dd20c:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005dd20c: lh $v0, 0x12($s0)
    v0 = v0 + -1;                                               // 0x005dd210: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x005dd214: sh $v0, 0x12($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005dd218: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005dd21c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5dd238;                           // 0x005dd220: bgez $v0, 0x5dd238
    v0 = 3;                                                     // 0x005dd224: addiu $v0, $zero, 3
    a1 = 0x20;                                                  // 0x005dd228: addiu $a1, $zero, 0x20
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dd22c: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005dd230: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dd234: sb $v0, 0xa($s0)
label_0x5dd238:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dd238: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dd23c: jal 0x55eb00
    a0 = s0;                                                    // 0x005dd240: move $a0, $s0
    goto label_0x5dd3d0;                                        // 0x005dd244: b 0x5dd3d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dd248: ld $ra, 0x20($sp)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005dd24c: lh $v0, 0x12($s0)
    v0 = v0 + -1;                                               // 0x005dd250: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x005dd254: sh $v0, 0x12($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005dd258: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005dd25c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5dd278;                           // 0x005dd260: bgez $v0, 0x5dd278
    v0 = 4;                                                     // 0x005dd264: addiu $v0, $zero, 4
    a1 = 0x20;                                                  // 0x005dd268: addiu $a1, $zero, 0x20
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dd26c: mtc1 $zero, $f12
    func_005decc0();  // 5decc0                                 // 0x005dd270: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dd274: sb $v0, 0xa($s0)
label_0x5dd278:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005dd278: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005dd27c: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x005dd280: addiu $v1, $v1, 0x674
    v0 = 2;                                                     // 0x005dd284: addiu $v0, $zero, 2
    a0 = a1 << 1;                                               // 0x005dd288: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005dd28c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005dd290: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005dd294: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005dd298: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x5dd2e4;                          // 0x005dd29c: beq $v1, $v0, 0x5dd2e4
    at = 0x49 << 16;                                            // 0x005dd2a0: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x005dd2a4: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005dd2a8: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005dd2ac: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x5dd2e4;                          // 0x005dd2b0: bne $s1, $v0, 0x5dd2e4
    /* nop */                                                   // 0x005dd2b4: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005dd2b8: lbu $a0, 0xbb0($s0)
    v1 = 0x38 << 16;                                            // 0x005dd2bc: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x005dd2c0: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x005dd2c4: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x005dd2c8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005dd2cc: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5dd2e4;                          // 0x005dd2d0: bne $v1, $v0, 0x5dd2e4
    a0 = s0;                                                    // 0x005dd2d4: move $a0, $s0
    a1 = 4;                                                     // 0x005dd2d8: addiu $a1, $zero, 4
    func_005de620();  // 5de620                                 // 0x005dd2dc: jal 0x5de620
    a2 = 2;                                                     // 0x005dd2e0: addiu $a2, $zero, 2
label_0x5dd2e4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dd2e4: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dd2e8: jal 0x55eb00
    a0 = s0;                                                    // 0x005dd2ec: move $a0, $s0
    goto label_0x5dd3cc;                                        // 0x005dd2f0: b 0x5dd3cc
    /* nop */                                                   // 0x005dd2f4: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005dd2f8: lh $v1, 0xe($s0)
    v0 = 0x3f80 << 16;                                          // 0x005dd2fc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dd300: mtc1 $v0, $f12
    v0 = v1 + -1;                                               // 0x005dd304: addiu $v0, $v1, -1
    func_0055eb00();  // 55eb00                                 // 0x005dd308: jal 0x55eb00
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005dd30c: sh $v0, 0xe($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dd310: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dd314: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dd3cc;                           // 0x005dd318: blez $v1, 0x5dd3cc
    /* nop */                                                   // 0x005dd31c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005dd320: lbu $v0, 0xa($s0)
    a0 = 1;                                                     // 0x005dd324: addiu $a0, $zero, 1
    v0 = v0 + -2;                                               // 0x005dd328: addiu $v0, $v0, -2
    func_001ae5c0();  // 1ae5c0                                 // 0x005dd32c: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dd330: sb $v0, 0xa($s0)
    v1 = v0 & 0xffff;                                           // 0x005dd334: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x005dd338: move $a0, $s0
    v0 = 0x78;                                                  // 0x005dd33c: addiu $v0, $zero, 0x78
    a1 = 0x24;                                                  // 0x005dd340: addiu $a1, $zero, 0x24
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005dd344: div $zero, $v1, $v0
    v0 = 0x42cc << 16;                                          // 0x005dd348: lui $v0, 0x42cc
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dd34c: lbu $v1, -0x5f20($gp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dd350: mtc1 $v0, $f12
    v0 = hi;                                                    // 0x005dd354: mfhi $v0
    v0 = v0 + 0x3c;                                             // 0x005dd358: addiu $v0, $v0, 0x3c
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005dd35c: div $zero, $v0, $v1
    /* nop */                                                   // 0x005dd360: nop 
    /* nop */                                                   // 0x005dd364: nop 
    v0 = lo;                                                    // 0x005dd368: mflo $v0
    func_005decc0();  // 5decc0                                 // 0x005dd36c: jal 0x5decc0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x005dd370: sh $v0, 0x12($s0)
    goto label_0x5dd3cc;                                        // 0x005dd374: b 0x5dd3cc
    /* nop */                                                   // 0x005dd378: nop 
    v0 = 0x42cc << 16;                                          // 0x005dd37c: lui $v0, 0x42cc
    v1 = 2;                                                     // 0x005dd380: addiu $v1, $zero, 2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dd384: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dd388: sb $v1, 0xa($s0)
    func_005decc0();  // 5decc0                                 // 0x005dd38c: jal 0x5decc0
    a1 = 0x24;                                                  // 0x005dd390: addiu $a1, $zero, 0x24
    func_001ae5c0();  // 1ae5c0                                 // 0x005dd394: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005dd398: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x005dd39c: andi $a0, $v0, 0xffff
    v1 = 0x78;                                                  // 0x005dd3a0: addiu $v1, $zero, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005dd3a4: div $zero, $a0, $v1
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dd3a8: lbu $v1, -0x5f20($gp)
    /* nop */                                                   // 0x005dd3ac: nop 
    a0 = hi;                                                    // 0x005dd3b0: mfhi $a0
    a0 = a0 + 0x3c;                                             // 0x005dd3b4: addiu $a0, $a0, 0x3c
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005dd3b8: div $zero, $a0, $v1
    /* nop */                                                   // 0x005dd3bc: nop 
    /* nop */                                                   // 0x005dd3c0: nop 
    v1 = lo;                                                    // 0x005dd3c4: mflo $v1
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x005dd3c8: sh $v1, 0x12($s0)
label_0x5dd3cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dd3cc: ld $ra, 0x20($sp)
label_0x5dd3d0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005dd3d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dd3d4: lq $s0, 0($sp)
    return;                                                     // 0x005dd3d8: jr $ra
    sp = sp + 0x30;                                             // 0x005dd3dc: addiu $sp, $sp, 0x30
}