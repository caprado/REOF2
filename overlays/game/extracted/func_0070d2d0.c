void func_0070d2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070d2d0: addiu $sp, $sp, -0x30
    v1 = 5;                                                     // 0x0070d2d4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070d2d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070d2dc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070d2e0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70d4f4;                          // 0x0070d2e4: beq $a1, $v1, 0x70d4f4
    s0 = a0;                                                    // 0x0070d2e8: move $s0, $a0
    a2 = 1;                                                     // 0x0070d2ec: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x70d484;                          // 0x0070d2f0: beq $a1, $a2, 0x70d484
    /* nop */                                                   // 0x0070d2f4: nop 
    if (a1 == 0) goto label_0x70d308;                           // 0x0070d2f8: beqz $a1, 0x70d308
    /* nop */                                                   // 0x0070d2fc: nop 
    goto label_0x70d528;                                        // 0x0070d300: b 0x70d528
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070d304: ld $ra, 0x10($sp)
label_0x70d308:
    v0 = a1 + 1;                                                // 0x0070d308: addiu $v0, $a1, 1
    a2 = 0x18;                                                  // 0x0070d30c: addiu $a2, $zero, 0x18
    a1 = 0;                                                     // 0x0070d310: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070d314: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070d318: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0070d31c: lbu $a3, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x0070d320: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0070d324: addiu $v0, $v0, 0x675
    t0 = 2;                                                     // 0x0070d328: addiu $t0, $zero, 2
    a0 = s0;                                                    // 0x0070d32c: move $a0, $s0
    a1 = 0x32;                                                  // 0x0070d330: addiu $a1, $zero, 0x32
    a2 = 0;                                                     // 0x0070d334: move $a2, $zero
    v1 = a3 << 1;                                               // 0x0070d338: sll $v1, $a3, 1
    v1 = v1 + a3;                                               // 0x0070d33c: addu $v1, $v1, $a3
    v1 = v1 << 5;                                               // 0x0070d340: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0070d344: addu $v0, $v0, $v1
    func_001b8a80();  // 1b8a80                                 // 0x0070d348: jal 0x1b8a80
    *(uint8_t*)(v0) = t0;                                       // 0x0070d34c: sb $t0, 0($v0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x0070d350: lwc1 $f0, 0x1ec($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070d354: lbu $v1, -0x5f20($gp)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070d358: lh $v0, 0xe($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0070d35c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0070d360: mfc1 $a0, $f0
    /* nop */                                                   // 0x0070d364: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x0070d368: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070d36c: dsra32 $a0, $a0, 0x10
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070d370: div $zero, $a0, $v1
    /* nop */                                                   // 0x0070d374: nop 
    /* nop */                                                   // 0x0070d378: nop 
    v1 = lo;                                                    // 0x0070d37c: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x0070d380: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070d384: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0070d388: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070d38c: sh $v0, 0xe($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x0070d390: lbu $v0, 0xc48($s0)
    v0 = v0 + 1;                                                // 0x0070d394: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xc48) = v0;                             // 0x0070d398: sb $v0, 0xc48($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x0070d39c: lbu $v0, 0xc48($s0)
    at = (v0 < 0xb) ? 1 : 0;                                    // 0x0070d3a0: slti $at, $v0, 0xb
    if (at != 0) goto label_0x70d3b4;                           // 0x0070d3a4: bnez $at, 0x70d3b4
    a0 = s0;                                                    // 0x0070d3a8: move $a0, $s0
    v0 = 0xa;                                                   // 0x0070d3ac: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xc48) = v0;                             // 0x0070d3b0: sb $v0, 0xc48($s0)
label_0x70d3b4:
    func_0057b350();  // 57b350                                 // 0x0070d3b4: jal 0x57b350
    a1 = 0x32;                                                  // 0x0070d3b8: addiu $a1, $zero, 0x32
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0070d3bc: lbu $v1, 0xb($s0)
    if (v1 == 0) goto label_0x70d524;                           // 0x0070d3c0: beqz $v1, 0x70d524
    v1 = 0x75 << 16;                                            // 0x0070d3c4: lui $v1, 0x75
    a0 = sp + 0x20;                                             // 0x0070d3c8: addiu $a0, $sp, 0x20
    v1 = 0x00750880;  // v1 + 0x880                             // 0x0070d3cc: addiu $v1, $v1, 0x880
    v0 = g_00750880;  // Global at 0x00750880                   // 0x0070d3d0: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0070d3d4: lwc1 $f0, 8($v1)
    *(uint64_t*)(a0) = v0;                                      // 0x0070d3d8: sd $v0, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x0070d3dc: swc1 $f0, 8($a0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0070d3e0: lw $v0, 0x34($s0)
    func_001917f0();  // 1917f0                                 // 0x0070d3e4: jal 0x1917f0
    a1 = *(int32_t*)((v0) + 0x8d4);                             // 0x0070d3e8: lw $a1, 0x8d4($v0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0070d3ec: lw $v0, 0x34($s0)
    a0 = sp + 0x20;                                             // 0x0070d3f0: addiu $a0, $sp, 0x20
    a1 = a0;                                                    // 0x0070d3f4: move $a1, $a0
    v0 = *(int32_t*)((v0) + 0x8d4);                             // 0x0070d3f8: lw $v0, 0x8d4($v0)
    func_003434f0();  // 3434f0                                 // 0x0070d3fc: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x0070d400: addiu $a2, $v0, 0x30
    FPU_F12 = *(float*)((gp) + -0x7f9c);  // Load float         // 0x0070d404: lwc1 $f12, -0x7f9c($gp)
    a0 = sp + 0x20;                                             // 0x0070d408: addiu $a0, $sp, 0x20
    func_005b0540();  // 5b0540                                 // 0x0070d40c: jal 0x5b0540
    a1 = 2;                                                     // 0x0070d410: addiu $a1, $zero, 2
    a0 = s0;                                                    // 0x0070d414: move $a0, $s0
    func_0070fac0();  // 70fac0                                 // 0x0070d418: jal 0x70fac0
    a1 = 0;                                                     // 0x0070d41c: move $a1, $zero
    *(float*)((s0) + 0xd30) = FPU_F0;  // Store float           // 0x0070d420: swc1 $f0, 0xd30($s0)
    func_0070f800();  // 70f800                                 // 0x0070d424: jal 0x70f800
    a0 = s0;                                                    // 0x0070d428: move $a0, $s0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070d42c: lbu $v0, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x0070d430: addiu $v1, $zero, 0x78
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070d434: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070d438: move $a0, $s0
    a1 = 0x1f;                                                  // 0x0070d43c: addiu $a1, $zero, 0x1f
    a2 = 2;                                                     // 0x0070d440: addiu $a2, $zero, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070d444: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070d448: nop 
    /* nop */                                                   // 0x0070d44c: nop 
    v0 = lo;                                                    // 0x0070d450: mflo $v0
    func_0070e4b0();  // 70e4b0                                 // 0x0070d454: jal 0x70e4b0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0070d458: sh $v0, 0xc($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x0070d45c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0070d460: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0070d464: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x0070d468: move $a0, $s0
    v0 = v0 & 1;                                                // 0x0070d46c: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x0070d470: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x0070d474: jal 0x1b8a80
    a1 = v0 + 0x30;                                             // 0x0070d478: addiu $a1, $v0, 0x30
    goto label_0x70d524;                                        // 0x0070d47c: b 0x70d524
    /* nop */                                                   // 0x0070d480: nop 
label_0x70d484:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070d484: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0070d488: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070d48c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070d490: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070d494: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x70d4b0;                           // 0x0070d498: bgez $v0, 0x70d4b0
    a1 = 4;                                                     // 0x0070d49c: addiu $a1, $zero, 4
    func_0070de40();  // 70de40                                 // 0x0070d4a0: jal 0x70de40
    /* nop */                                                   // 0x0070d4a4: nop 
    goto label_0x70d524;                                        // 0x0070d4a8: b 0x70d524
    /* nop */                                                   // 0x0070d4ac: nop 
label_0x70d4b0:
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0070d4b0: lhu $v1, 0x1f2($s0)
    v0 = 0x6c;                                                  // 0x0070d4b4: addiu $v0, $zero, 0x6c
    if (v1 == v0) goto label_0x70d4e0;                          // 0x0070d4b8: beq $v1, $v0, 0x70d4e0
    v0 = 0x3f80 << 16;                                          // 0x0070d4bc: lui $v0, 0x3f80
    v0 = 0x6d;                                                  // 0x0070d4c0: addiu $v0, $zero, 0x6d
    if (v1 == v0) goto label_0x70d4dc;                          // 0x0070d4c4: beq $v1, $v0, 0x70d4dc
    a1 = 0;                                                     // 0x0070d4c8: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070d4cc: jal 0x70e6d0
    a2 = 0x18;                                                  // 0x0070d4d0: addiu $a2, $zero, 0x18
    goto label_0x70d524;                                        // 0x0070d4d4: b 0x70d524
    /* nop */                                                   // 0x0070d4d8: nop 
label_0x70d4dc:
    v0 = 0x3f80 << 16;                                          // 0x0070d4dc: lui $v0, 0x3f80
label_0x70d4e0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d4e0: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070d4e4: jal 0x70e890
    a0 = s0;                                                    // 0x0070d4e8: move $a0, $s0
    goto label_0x70d524;                                        // 0x0070d4ec: b 0x70d524
    /* nop */                                                   // 0x0070d4f0: nop 
label_0x70d4f4:
    v0 = 0x4308 << 16;                                          // 0x0070d4f4: lui $v0, 0x4308
    a2 = 1;                                                     // 0x0070d4f8: addiu $a2, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d4fc: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x0070d500: sb $a2, 0xa($s0)
    func_0070e4b0();  // 70e4b0                                 // 0x0070d504: jal 0x70e4b0
    a1 = 0x18;                                                  // 0x0070d508: addiu $a1, $zero, 0x18
    v0 = 0x4308 << 16;                                          // 0x0070d50c: lui $v0, 0x4308
    a0 = s0;                                                    // 0x0070d510: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070d514: mtc1 $v0, $f12
    a1 = 0x18;                                                  // 0x0070d518: addiu $a1, $zero, 0x18
    func_0070e4b0();  // 70e4b0                                 // 0x0070d51c: jal 0x70e4b0
    a2 = 0;                                                     // 0x0070d520: move $a2, $zero
label_0x70d524:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070d524: ld $ra, 0x10($sp)
label_0x70d528:
    s0 = *(vec128_t*)(sp);                                      // 0x0070d528: lq $s0, 0($sp)
    return;                                                     // 0x0070d52c: jr $ra
    sp = sp + 0x30;                                             // 0x0070d530: addiu $sp, $sp, 0x30
}