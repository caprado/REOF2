void func_006ff7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ff7f0: addiu $sp, $sp, -0x20
    a1 = 0xfa;                                                  // 0x006ff7f4: addiu $a1, $zero, 0xfa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ff7f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ff7fc: sq $s0, 0($sp)
    func_00612150();  // 612150                                 // 0x006ff800: jal 0x612150
    s0 = a0;                                                    // 0x006ff804: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x006ff808: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6ff824;                           // 0x006ff80c: bnez $v0, 0x6ff824
    /* nop */                                                   // 0x006ff810: nop 
    func_00701fe0();  // 701fe0                                 // 0x006ff814: jal 0x701fe0
    a0 = s0;                                                    // 0x006ff818: move $a0, $s0
    goto label_0x6ffc08;                                        // 0x006ff81c: b 0x6ffc08
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff820: ld $ra, 0x10($sp)
label_0x6ff824:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ff824: lbu $v1, 0xa($s0)
    v0 = 2;                                                     // 0x006ff828: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x6ff964;                          // 0x006ff82c: beq $v1, $v0, 0x6ff964
    v0 = 0x3f80 << 16;                                          // 0x006ff830: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x006ff834: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6ff8b0;                          // 0x006ff838: beq $v1, $v0, 0x6ff8b0
    /* nop */                                                   // 0x006ff83c: nop 
    if (v1 == 0) goto label_0x6ff868;                           // 0x006ff840: beqz $v1, 0x6ff868
    v0 = 1;                                                     // 0x006ff844: addiu $v0, $zero, 1
    v0 = 0xff;                                                  // 0x006ff848: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6ff860;                          // 0x006ff84c: beq $v1, $v0, 0x6ff860
    v0 = 0x40;                                                  // 0x006ff850: addiu $v0, $zero, 0x40
    goto label_0x6ff990;                                        // 0x006ff854: b 0x6ff990
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ff858: lw $a1, -0x5e2c($gp)
    v0 = 0x40;                                                  // 0x006ff85c: addiu $v0, $zero, 0x40
label_0x6ff860:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006ff860: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x006ff864: addiu $v0, $zero, 1
label_0x6ff868:
    at = 0x72 << 16;                                            // 0x006ff868: lui $at, 0x72
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ff86c: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xd66) = 0;                             // 0x006ff870: sh $zero, 0xd66($s0)
    *(uint16_t*)((s0) + 0xd62) = 0;                             // 0x006ff874: sh $zero, 0xd62($s0)
    *(uint16_t*)((s0) + 0xd64) = 0;                             // 0x006ff878: sh $zero, 0xd64($s0)
    v1 = g_0071a0c2;  // Global at 0x0071a0c2                   // 0x006ff87c: lh $v1, -0x5f3e($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006ff880: lhu $v0, 0x1f2($s0)
    if (v1 == v0) goto label_0x6ff98c;                          // 0x006ff884: beq $v1, $v0, 0x6ff98c
    /* nop */                                                   // 0x006ff888: nop 
    v0 = 0x4120 << 16;                                          // 0x006ff88c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006ff890: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ff894: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x006ff898: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006ff89c: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x006ff8a0: jal 0x701f10
    a2 = 0;                                                     // 0x006ff8a4: move $a2, $zero
    goto label_0x6ff98c;                                        // 0x006ff8a8: b 0x6ff98c
    /* nop */                                                   // 0x006ff8ac: nop 
label_0x6ff8b0:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006ff8b0: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006ff8b4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006ff8b8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006ff8bc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006ff8c0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006ff8c4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006ff8c8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006ff8cc: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006ff8d0: jal 0x55eb00
    a0 = s0;                                                    // 0x006ff8d4: move $a0, $s0
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006ff8d8: lhu $v1, 0x1f2($s0)
    v0 = *(uint16_t*)((s0) + 0x212);                            // 0x006ff8dc: lhu $v0, 0x212($s0)
    if (v1 == v0) goto label_0x6ff91c;                          // 0x006ff8e0: beq $v1, $v0, 0x6ff91c
    a0 = s0;                                                    // 0x006ff8e4: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x006ff8e8: lwc1 $f1, 0x204($s0)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x006ff8ec: lwc1 $f0, 0x208($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ff8f0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6ff918;                          // 0x006ff8f4: bc1t 0x6ff918
    /* nop */                                                   // 0x006ff8f8: nop 
    FPU_F12 = *(float*)((s0) + 0x1e4);  // Load float           // 0x006ff8fc: lwc1 $f12, 0x1e4($s0)
    v0 = 0x4120 << 16;                                          // 0x006ff900: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006ff904: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006ff908: move $a0, $s0
    a1 = 5;                                                     // 0x006ff90c: addiu $a1, $zero, 5
    func_00701f10();  // 701f10                                 // 0x006ff910: jal 0x701f10
    a2 = 0;                                                     // 0x006ff914: move $a2, $zero
label_0x6ff918:
    a0 = s0;                                                    // 0x006ff918: move $a0, $s0
label_0x6ff91c:
    func_00701f00();  // 701f00                                 // 0x006ff91c: jal 0x701f00
    /* nop */                                                   // 0x006ff920: nop 
    if (v0 == 0) goto label_0x6ff98c;                           // 0x006ff924: beqz $v0, 0x6ff98c
    /* nop */                                                   // 0x006ff928: nop 
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ff92c: lw $a1, -0x5e2c($gp)
    v0 = 0x4348 << 16;                                          // 0x006ff930: lui $v0, 0x4348
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ff934: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006ff938: move $a0, $s0
    a2 = 0 | 0x8000;                                            // 0x006ff93c: ori $a2, $zero, 0x8000
    func_00611690();  // 611690                                 // 0x006ff940: jal 0x611690
    a3 = 0xe;                                                   // 0x006ff944: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x6ff98c;                           // 0x006ff948: beqz $v0, 0x6ff98c
    /* nop */                                                   // 0x006ff94c: nop 
    func_00702300();  // 702300                                 // 0x006ff950: jal 0x702300
    a0 = s0;                                                    // 0x006ff954: move $a0, $s0
    goto label_0x6ffc04;                                        // 0x006ff958: b 0x6ffc04
    /* nop */                                                   // 0x006ff95c: nop 
    v0 = 0x3f80 << 16;                                          // 0x006ff960: lui $v0, 0x3f80
label_0x6ff964:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ff964: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ff968: jal 0x55eb00
    a0 = s0;                                                    // 0x006ff96c: move $a0, $s0
    func_006ffcc0();  // 6ffcc0                                 // 0x006ff970: jal 0x6ffcc0
    a0 = s0;                                                    // 0x006ff974: move $a0, $s0
    if (v0 == 0) goto label_0x6ffc04;                           // 0x006ff978: beqz $v0, 0x6ffc04
    /* nop */                                                   // 0x006ff97c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006ff980: sb $zero, 0xa($s0)
    goto label_0x6ffc04;                                        // 0x006ff984: b 0x6ffc04
    /* nop */                                                   // 0x006ff988: nop 
label_0x6ff98c:
    a1 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ff98c: lw $a1, -0x5e2c($gp)
label_0x6ff990:
    func_007025b0();  // 7025b0                                 // 0x006ff990: jal 0x7025b0
    a0 = s0;                                                    // 0x006ff994: move $a0, $s0
    if (v0 == 0) goto label_0x6ffa6c;                           // 0x006ff998: beqz $v0, 0x6ffa6c
    /* nop */                                                   // 0x006ff99c: nop 
    FPU_F1 = *(float*)((s0) + 0xc60);  // Load float            // 0x006ff9a0: lwc1 $f1, 0xc60($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006ff9a4: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006ff9a8: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e34) = FPU_F0;  // Store float         // 0x006ff9ac: swc1 $f0, -0x5e34($gp)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x006ff9b0: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006ff9b4: lwc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e34);  // Load float          // 0x006ff9b8: lwc1 $f2, -0x5e34($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006ff9bc: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006ff9c0: mula.s $f2, $f2
    *(float*)((gp) + -0x5e38) = FPU_F0;  // Store float         // 0x006ff9c4: swc1 $f0, -0x5e38($gp)
    func_003449c0();  // 3449c0                                 // 0x006ff9c8: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006ff9cc: madd.s $f12, $f0, $f0
    *(float*)((gp) + -0x5e3c) = FPU_F0;  // Store float         // 0x006ff9d0: swc1 $f0, -0x5e3c($gp)
    v0 = *(uint8_t*)((s0) + 0xd6e);                             // 0x006ff9d4: lbu $v0, 0xd6e($s0)
    if (v0 == 0) goto label_0x6ffa04;                           // 0x006ff9d8: beqz $v0, 0x6ffa04
    /* nop */                                                   // 0x006ff9dc: nop 
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006ff9e0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006ff9e4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006ff9e8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006ff9ec: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006ff9f0: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6ffa08;                            // 0x006ff9f4: bgtz $v0, 0x6ffa08
    /* nop */                                                   // 0x006ff9f8: nop 
    goto label_0x6ffa08;                                        // 0x006ff9fc: b 0x6ffa08
    g_0024b2b4 = 0;  // Global at 0x0024b2b4 (gp-0x5e3c)        // 0x006ffa00: sw $zero, -0x5e3c($gp)
label_0x6ffa04:
    g_0024b2b4 = 0;  // Global at 0x0024b2b4 (gp-0x5e3c)        // 0x006ffa04: sw $zero, -0x5e3c($gp)
label_0x6ffa08:
    FPU_F1 = *(float*)((gp) + -0x5e3c);  // Load float          // 0x006ffa08: lwc1 $f1, -0x5e3c($gp)
    v0 = 0x4220 << 16;                                          // 0x006ffa0c: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ffa10: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ffa14: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ffa18: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6ffa64;                         // 0x006ffa1c: bc1f 0x6ffa64
    v0 = 1;                                                     // 0x006ffa20: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006ffa24: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x006ffa28: addiu $a0, $s0, 0xc60
    a2 = s0 + 0x38;                                             // 0x006ffa2c: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x006ffa30: sb $v0, 0xcb6($s0)
    v0 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ffa34: lw $v0, -0x5e2c($gp)
    func_00610b10();  // 610b10                                 // 0x006ffa38: jal 0x610b10
    a1 = v0 + 0x38;                                             // 0x006ffa3c: addiu $a1, $v0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006ffa40: sb $v0, 0xcb7($s0)
    v1 = 0x258;                                                 // 0x006ffa44: addiu $v1, $zero, 0x258
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006ffa48: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006ffa4c: div $zero, $v1, $v0
    /* nop */                                                   // 0x006ffa50: nop 
    /* nop */                                                   // 0x006ffa54: nop 
    v0 = lo;                                                    // 0x006ffa58: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006ffa5c: sh $v0, 0xe($s0)
    v0 = 1;                                                     // 0x006ffa60: addiu $v0, $zero, 1
label_0x6ffa64:
    goto label_0x6ffa88;                                        // 0x006ffa64: b 0x6ffa88
    *(uint8_t*)((s0) + 0xd6e) = v0;                             // 0x006ffa68: sb $v0, 0xd6e($s0)
label_0x6ffa6c:
    *(uint8_t*)((s0) + 0xd6e) = 0;                              // 0x006ffa6c: sb $zero, 0xd6e($s0)
    v0 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ffa70: lw $v0, -0x5e2c($gp)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x006ffa74: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x006ffa78: swc1 $f0, 0xc60($s0)
    v0 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ffa7c: lw $v0, -0x5e2c($gp)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x006ffa80: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006ffa84: swc1 $f0, 0xc68($s0)
label_0x6ffa88:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x006ffa88: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x6ffabc;                           // 0x006ffa8c: beqz $v0, 0x6ffabc
    /* nop */                                                   // 0x006ffa90: nop 
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x006ffa94: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x006ffa98: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006ffa9c: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x006ffaa0: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x006ffaa4: jal 0x613e30
    t0 = 0;                                                     // 0x006ffaa8: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006ffaac: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006ffab0: addu $v0, $v1, $v0
    goto label_0x6ffae0;                                        // 0x006ffab4: b 0x6ffae0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ffab8: sh $v0, 0x92($s0)
label_0x6ffabc:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x006ffabc: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x006ffac0: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x006ffac4: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x006ffac8: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x006ffacc: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x006ffad0: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006ffad4: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006ffad8: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ffadc: sh $v0, 0x92($s0)
label_0x6ffae0:
    func_006ffc20();  // 6ffc20                                 // 0x006ffae0: jal 0x6ffc20
    a0 = s0;                                                    // 0x006ffae4: move $a0, $s0
    if (v0 == 0) goto label_0x6ffb58;                           // 0x006ffae8: beqz $v0, 0x6ffb58
    a0 = s0;                                                    // 0x006ffaec: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006ffaf0: lwc1 $f1, 0xbec($s0)
    v0 = 0x4302 << 16;                                          // 0x006ffaf4: lui $v0, 0x4302
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ffaf8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ffafc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ffb00: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6ffb54;                         // 0x006ffb04: bc1f 0x6ffb54
    /* nop */                                                   // 0x006ffb08: nop 
    v0 = g_0024b2c4;  // Global at 0x0024b2c4 (gp-0x5e2c)       // 0x006ffb0c: lw $v0, -0x5e2c($gp)
    a0 = s0;                                                    // 0x006ffb10: move $a0, $s0
    a2 = 0x5550;                                                // 0x006ffb14: addiu $a2, $zero, 0x5550
    func_00613cf0();  // 613cf0                                 // 0x006ffb18: jal 0x613cf0
    a1 = v0 + 0x38;                                             // 0x006ffb1c: addiu $a1, $v0, 0x38
    if (v0 == 0) goto label_0x6ffb54;                           // 0x006ffb20: beqz $v0, 0x6ffb54
    /* nop */                                                   // 0x006ffb24: nop 
    v0 = 0x4120 << 16;                                          // 0x006ffb28: lui $v0, 0x4120
    v1 = 2;                                                     // 0x006ffb2c: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006ffb30: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ffb34: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ffb38: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006ffb3c: move $a0, $s0
    a1 = 0;                                                     // 0x006ffb40: move $a1, $zero
    func_00701f10();  // 701f10                                 // 0x006ffb44: jal 0x701f10
    a2 = 0;                                                     // 0x006ffb48: move $a2, $zero
    goto label_0x6ffc04;                                        // 0x006ffb4c: b 0x6ffc04
    /* nop */                                                   // 0x006ffb50: nop 
label_0x6ffb54:
    a0 = s0;                                                    // 0x006ffb54: move $a0, $s0
label_0x6ffb58:
    func_00701f00();  // 701f00                                 // 0x006ffb58: jal 0x701f00
    /* nop */                                                   // 0x006ffb5c: nop 
    v1 = v0 & 0xff;                                             // 0x006ffb60: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6ffc04;                           // 0x006ffb64: beqz $v1, 0x6ffc04
    /* nop */                                                   // 0x006ffb68: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006ffb6c: lwc1 $f1, 0xbec($s0)
    v1 = 0x4396 << 16;                                          // 0x006ffb70: lui $v1, 0x4396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ffb74: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ffb78: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ffb7c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6ffbc8;                          // 0x006ffb80: bc1t 0x6ffbc8
    /* nop */                                                   // 0x006ffb84: nop 
    v1 = *(int16_t*)((s0) + 0xd62);                             // 0x006ffb88: lh $v1, 0xd62($s0)
    v1 = v1 + 1;                                                // 0x006ffb8c: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xd62) = v1;                            // 0x006ffb90: sh $v1, 0xd62($s0)
    *(uint16_t*)((s0) + 0xd64) = 0;                             // 0x006ffb94: sh $zero, 0xd64($s0)
    v1 = *(int16_t*)((s0) + 0xd62);                             // 0x006ffb98: lh $v1, 0xd62($s0)
    v1 = (v1 < 0x3c) ? 1 : 0;                                   // 0x006ffb9c: slti $v1, $v1, 0x3c
    if (v1 != 0) goto label_0x6ffc04;                           // 0x006ffba0: bnez $v1, 0x6ffc04
    /* nop */                                                   // 0x006ffba4: nop 
    v1 = 6;                                                     // 0x006ffba8: addiu $v1, $zero, 6
    a0 = 1;                                                     // 0x006ffbac: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006ffbb0: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x006ffbb4: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006ffbb8: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ffbbc: sb $v1, 0xa($s0)
    goto label_0x6ffc04;                                        // 0x006ffbc0: b 0x6ffc04
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ffbc4: sb $zero, 0xb($s0)
label_0x6ffbc8:
    v1 = *(int16_t*)((s0) + 0xd64);                             // 0x006ffbc8: lh $v1, 0xd64($s0)
    v1 = v1 + 1;                                                // 0x006ffbcc: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 0xd64) = v1;                            // 0x006ffbd0: sh $v1, 0xd64($s0)
    *(uint16_t*)((s0) + 0xd62) = 0;                             // 0x006ffbd4: sh $zero, 0xd62($s0)
    v1 = *(int16_t*)((s0) + 0xd64);                             // 0x006ffbd8: lh $v1, 0xd64($s0)
    v1 = (v1 < 0x5a) ? 1 : 0;                                   // 0x006ffbdc: slti $v1, $v1, 0x5a
    if (v1 != 0) goto label_0x6ffc04;                           // 0x006ffbe0: bnez $v1, 0x6ffc04
    /* nop */                                                   // 0x006ffbe4: nop 
    v1 = 2;                                                     // 0x006ffbe8: addiu $v1, $zero, 2
    a0 = 1;                                                     // 0x006ffbec: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006ffbf0: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x006ffbf4: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006ffbf8: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ffbfc: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ffc00: sb $zero, 0xb($s0)
label_0x6ffc04:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ffc04: ld $ra, 0x10($sp)
label_0x6ffc08:
    s0 = *(vec128_t*)(sp);                                      // 0x006ffc08: lq $s0, 0($sp)
    return;                                                     // 0x006ffc0c: jr $ra
    sp = sp + 0x20;                                             // 0x006ffc10: addiu $sp, $sp, 0x20
}