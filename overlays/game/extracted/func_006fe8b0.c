void func_006fe8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fe8b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fe8b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fe8b8: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xd6b);                             // 0x006fe8bc: lbu $v1, 0xd6b($a0)
    if (v1 != 0) goto label_0x6fe91c;                           // 0x006fe8c0: bnez $v1, 0x6fe91c
    s0 = a0;                                                    // 0x006fe8c4: move $s0, $a0
    func_00612150();  // 612150                                 // 0x006fe8c8: jal 0x612150
    a1 = 0xfa;                                                  // 0x006fe8cc: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6fe91c;                           // 0x006fe8d0: beqz $v0, 0x6fe91c
    /* nop */                                                   // 0x006fe8d4: nop 
    v0 = 0x4316 << 16;                                          // 0x006fe8d8: lui $v0, 0x4316
    a0 = s0;                                                    // 0x006fe8dc: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006fe8e0: mtc1 $v0, $f12
    func_006fef60();  // 6fef60                                 // 0x006fe8e4: jal 0x6fef60
    a1 = 0 | 0x8000;                                            // 0x006fe8e8: ori $a1, $zero, 0x8000
    if (v0 == 0) goto label_0x6fe90c;                           // 0x006fe8ec: beqz $v0, 0x6fe90c
    a0 = s0;                                                    // 0x006fe8f0: move $a0, $s0
    func_00702300();  // 702300                                 // 0x006fe8f4: jal 0x702300
    a0 = s0;                                                    // 0x006fe8f8: move $a0, $s0
    if (v0 == 0) goto label_0x6fe91c;                           // 0x006fe8fc: beqz $v0, 0x6fe91c
    /* nop */                                                   // 0x006fe900: nop 
    goto label_0x6fec0c;                                        // 0x006fe904: b 0x6fec0c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fe908: ld $ra, 0x10($sp)
label_0x6fe90c:
    func_00702220();  // 702220                                 // 0x006fe90c: jal 0x702220
    /* nop */                                                   // 0x006fe910: nop 
    goto label_0x6fec08;                                        // 0x006fe914: b 0x6fec08
    /* nop */                                                   // 0x006fe918: nop 
label_0x6fe91c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006fe91c: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x006fe920: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6febe4;                          // 0x006fe924: beq $a0, $v1, 0x6febe4
    v1 = 1;                                                     // 0x006fe928: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6feac0;                          // 0x006fe92c: beq $a0, $v1, 0x6feac0
    /* nop */                                                   // 0x006fe930: nop 
    if (a0 == 0) goto label_0x6fea24;                           // 0x006fe934: beqz $a0, 0x6fea24
    v1 = 0xff;                                                  // 0x006fe938: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6fe94c;                          // 0x006fe93c: beq $a0, $v1, 0x6fe94c
    /* nop */                                                   // 0x006fe940: nop 
    goto label_0x6febe8;                                        // 0x006fe944: b 0x6febe8
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006fe948: lh $v1, 0xe($s0)
label_0x6fe94c:
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x006fe94c: lb $a2, 0xcb6($s0)
    a0 = s0 + 0xc60;                                            // 0x006fe950: addiu $a0, $s0, 0xc60
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x006fe954: lb $t0, 0xbb5($s0)
    a1 = s0 + 0x38;                                             // 0x006fe958: addiu $a1, $s0, 0x38
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x006fe95c: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x006fe960: jal 0x610570
    a3 = 0;                                                     // 0x006fe964: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006fe968: sb $v0, 0xcb7($s0)
    at = 0x72 << 16;                                            // 0x006fe96c: lui $at, 0x72
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006fe970: lhu $v1, 0x1f2($s0)
    v0 = g_0071a0c2;  // Global at 0x0071a0c2                   // 0x006fe974: lh $v0, -0x5f3e($at)
    if (v1 == v0) goto label_0x6fe9a4;                          // 0x006fe978: beq $v1, $v0, 0x6fe9a4
    /* nop */                                                   // 0x006fe97c: nop 
    v0 = 0x4120 << 16;                                          // 0x006fe980: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006fe984: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fe988: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x006fe98c: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006fe990: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x006fe994: jal 0x701f10
    a2 = 0;                                                     // 0x006fe998: move $a2, $zero
    goto label_0x6fe9d0;                                        // 0x006fe99c: b 0x6fe9d0
    a0 = 1;                                                     // 0x006fe9a0: addiu $a0, $zero, 1
label_0x6fe9a4:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006fe9a4: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006fe9a8: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006fe9ac: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006fe9b0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006fe9b4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006fe9b8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fe9bc: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006fe9c0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006fe9c4: jal 0x55eb00
    a0 = s0;                                                    // 0x006fe9c8: move $a0, $s0
    a0 = 1;                                                     // 0x006fe9cc: addiu $a0, $zero, 1
label_0x6fe9d0:
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006fe9d0: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006fe9d4: sb $zero, 0xb($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006fe9d8: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xd66) = 0;                             // 0x006fe9dc: sh $zero, 0xd66($s0)
    v1 = v0 & 0xffff;                                           // 0x006fe9e0: andi $v1, $v0, 0xffff
    a0 = 0x0024a5a0;  // gp-0x6b50                              // 0x006fe9e4: addiu $a0, $gp, -0x6b50
    a1 = v1 & 3;                                                // 0x006fe9e8: andi $a1, $v1, 3
    a1 = a1 << 1;                                               // 0x006fe9ec: sll $a1, $a1, 1
    v1 = 0x3b;                                                  // 0x006fe9f0: addiu $v1, $zero, 0x3b
    a0 = a0 + a1;                                               // 0x006fe9f4: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x006fe9f8: lh $a0, 0($a0)
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x006fe9fc: sh $a0, 0xe($s0)
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x006fea00: lh $a1, 0xe($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006fea04: lbu $a0, -0x5f20($gp)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006fea08: div $zero, $a1, $a0
    /* nop */                                                   // 0x006fea0c: nop 
    /* nop */                                                   // 0x006fea10: nop 
    a0 = lo;                                                    // 0x006fea14: mflo $a0
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x006fea18: sh $a0, 0xe($s0)
    goto label_0x6fec08;                                        // 0x006fea1c: b 0x6fec08
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006fea20: sb $v1, 0xc54($s0)
label_0x6fea24:
    v0 = a0 + 1;                                                // 0x006fea24: addiu $v0, $a0, 1
    at = 0x72 << 16;                                            // 0x006fea28: lui $at, 0x72
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006fea2c: sb $v0, 0xa($s0)
    a0 = 0x78;                                                  // 0x006fea30: addiu $a0, $zero, 0x78
    *(uint16_t*)((s0) + 0xd66) = 0;                             // 0x006fea34: sh $zero, 0xd66($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006fea38: lbu $v1, -0x5f20($gp)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006fea3c: lh $v0, 0xe($s0)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006fea40: div $zero, $a0, $v1
    /* nop */                                                   // 0x006fea44: nop 
    /* nop */                                                   // 0x006fea48: nop 
    v1 = lo;                                                    // 0x006fea4c: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fea50: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fea54: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x006fea58: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006fea5c: sh $v0, 0xe($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006fea60: lhu $v1, 0x1f2($s0)
    v0 = g_0071a0c2;  // Global at 0x0071a0c2                   // 0x006fea64: lh $v0, -0x5f3e($at)
    if (v1 == v0) goto label_0x6fea90;                          // 0x006fea68: beq $v1, $v0, 0x6fea90
    v0 = 0x4120 << 16;                                          // 0x006fea6c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006fea70: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006fea74: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x006fea78: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006fea7c: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x006fea80: jal 0x701f10
    a2 = 0;                                                     // 0x006fea84: move $a2, $zero
    goto label_0x6febe4;                                        // 0x006fea88: b 0x6febe4
    /* nop */                                                   // 0x006fea8c: nop 
label_0x6fea90:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006fea90: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006fea94: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006fea98: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006fea9c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006feaa0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006feaa4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006feaa8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006feaac: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006feab0: jal 0x55eb00
    a0 = s0;                                                    // 0x006feab4: move $a0, $s0
    goto label_0x6febe4;                                        // 0x006feab8: b 0x6febe4
    /* nop */                                                   // 0x006feabc: nop 
label_0x6feac0:
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006feac0: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006feac4: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006feac8: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e34) = FPU_F0;  // Store float         // 0x006feacc: swc1 $f0, -0x5e34($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006fead0: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006fead4: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e34);  // Load float          // 0x006fead8: lwc1 $f2, -0x5e34($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006feadc: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006feae0: mula.s $f2, $f2
    *(float*)((gp) + -0x5e38) = FPU_F0;  // Store float         // 0x006feae4: swc1 $f0, -0x5e38($gp)
    func_003449c0();  // 3449c0                                 // 0x006feae8: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006feaec: madd.s $f12, $f0, $f0
    v0 = 0x4220 << 16;                                          // 0x006feaf0: lui $v0, 0x4220
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006feaf4: mtc1 $v0, $f1
    /* nop */                                                   // 0x006feaf8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006feafc: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6feb64;                         // 0x006feb00: bc1f 0x6feb64
    *(float*)((gp) + -0x5e3c) = FPU_F0;  // Store float         // 0x006feb04: swc1 $f0, -0x5e3c($gp)
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006feb08: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x006feb0c: addiu $a0, $s0, 0xc60
    a1 = s0 + 0x38;                                             // 0x006feb10: addiu $a1, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006feb14: sb $v0, 0xcb6($s0)
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x006feb18: lb $a2, 0xcb6($s0)
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x006feb1c: lb $t0, 0xbb5($s0)
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x006feb20: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x006feb24: jal 0x610570
    a3 = 0;                                                     // 0x006feb28: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006feb2c: sb $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x006feb30: move $a0, $s0
    v0 = 0x44;                                                  // 0x006feb34: addiu $v0, $zero, 0x44
    a1 = s0 + 0xc60;                                            // 0x006feb38: addiu $a1, $s0, 0xc60
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006feb3c: sb $v0, 0xc54($s0)
    func_00613cf0();  // 613cf0                                 // 0x006feb40: jal 0x613cf0
    a2 = 0x5550;                                                // 0x006feb44: addiu $a2, $zero, 0x5550
    if (v0 != 0) goto label_0x6feb64;                           // 0x006feb48: bnez $v0, 0x6feb64
    v1 = 1;                                                     // 0x006feb4c: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x006feb50: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006feb54: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006feb58: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006feb5c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006feb60: sb $zero, 0xb($s0)
label_0x6feb64:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006feb64: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x6feb98;                           // 0x006feb68: beqz $v0, 0x6feb98
    /* nop */                                                   // 0x006feb6c: nop 
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006feb70: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006feb74: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006feb78: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006feb7c: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x006feb80: jal 0x613e30
    t0 = 0;                                                     // 0x006feb84: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006feb88: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006feb8c: addu $v0, $v1, $v0
    goto label_0x6febbc;                                        // 0x006feb90: b 0x6febbc
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006feb94: sh $v0, 0x92($s0)
label_0x6feb98:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006feb98: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006feb9c: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x006feba0: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x006feba4: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x006feba8: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006febac: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006febb0: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006febb4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006febb8: sh $v0, 0x92($s0)
label_0x6febbc:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006febbc: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006febc0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006febc4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006febc8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006febcc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006febd0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006febd4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006febd8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006febdc: jal 0x55eb00
    a0 = s0;                                                    // 0x006febe0: move $a0, $s0
label_0x6febe4:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006febe4: lh $v1, 0xe($s0)
label_0x6febe8:
    v1 = v1 + -1;                                               // 0x006febe8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006febec: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006febf0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006febf4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fec08;                            // 0x006febf8: bgtz $v1, 0x6fec08
    a0 = s0;                                                    // 0x006febfc: move $a0, $s0
    func_00701fe0();  // 701fe0                                 // 0x006fec00: jal 0x701fe0
    /* nop */                                                   // 0x006fec04: nop 
label_0x6fec08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fec08: ld $ra, 0x10($sp)
label_0x6fec0c:
    s0 = *(vec128_t*)(sp);                                      // 0x006fec0c: lq $s0, 0($sp)
    return;                                                     // 0x006fec10: jr $ra
    sp = sp + 0x20;                                             // 0x006fec14: addiu $sp, $sp, 0x20
}