void func_0055d260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d260: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0055d264: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d268: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055d26c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055d270: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0055d274: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0055d278: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055d27c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055d280: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x0055d284: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0055d288: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055d28c: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x0055d290: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0055d294: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x55d2c4;                           // 0x0055d298: beqz $v0, 0x55d2c4
    v1 = 1;                                                     // 0x0055d29c: addiu $v1, $zero, 1
    v0 = 0xc5;                                                  // 0x0055d2a0: addiu $v0, $zero, 0xc5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055d2a4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055d2a8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055d2ac: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055d2b0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055d2b4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055d2b8: sb $zero, 0xb($s0)
    goto label_0x55d428;                                        // 0x0055d2bc: b 0x55d428
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d2c0: ld $ra, 0x10($sp)
label_0x55d2c4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d2c4: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0055d2c8: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x55d3ac;                          // 0x0055d2cc: beq $a0, $v1, 0x55d3ac
    v1 = 3;                                                     // 0x0055d2d0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55d384;                          // 0x0055d2d4: beq $a0, $v1, 0x55d384
    /* nop */                                                   // 0x0055d2d8: nop 
    v1 = 2;                                                     // 0x0055d2dc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55d350;                          // 0x0055d2e0: beq $a0, $v1, 0x55d350
    a1 = 1;                                                     // 0x0055d2e4: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x55d330;                          // 0x0055d2e8: beq $a0, $a1, 0x55d330
    /* nop */                                                   // 0x0055d2ec: nop 
    if (a0 == 0) goto label_0x55d300;                           // 0x0055d2f0: beqz $a0, 0x55d300
    v1 = a0 + 1;                                                // 0x0055d2f4: addiu $v1, $a0, 1
    goto label_0x55d424;                                        // 0x0055d2f8: b 0x55d424
    /* nop */                                                   // 0x0055d2fc: nop 
label_0x55d300:
    v0 = 0x3d;                                                  // 0x0055d300: addiu $v0, $zero, 0x3d
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055d304: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0055d308: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055d30c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055d310: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0055d314: sb $a1, 0xd14($s0)
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0055d318: lw $a0, 0xbb8($s0)
    v1 = 0x800 << 16;                                           // 0x0055d31c: lui $v1, 0x800
    v1 = a0 | v1;                                               // 0x0055d320: or $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0055d324: sw $v1, 0xbb8($s0)
    v1 = g_00249710;  // Global at 0x00249710 (gp-0x79e0)       // 0x0055d328: lhu $v1, -0x79e0($gp)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0055d32c: sh $v1, 0xc($s0)
label_0x55d330:
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x0055d330: lh $a0, 0xc($s0)
    v1 = a0 + -1;                                               // 0x0055d334: addiu $v1, $a0, -1
    if (a0 != 0) goto label_0x55d424;                           // 0x0055d338: bnez $a0, 0x55d424
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0055d33c: sh $v1, 0xc($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d340: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0055d344: addiu $v1, $v1, 1
    goto label_0x55d424;                                        // 0x0055d348: b 0x55d424
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055d34c: sb $v1, 0xa($s0)
label_0x55d350:
    v0 = a0 + 1;                                                // 0x0055d350: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x0055d354: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0055d358: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d35c: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0055d360: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x0055d364: lui $a1, 0x71
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055d368: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0055d36c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055d370: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0055d374: jal 0x5a4ff0
    a1 = 0x00717980;  // a1 + 0x7980                            // 0x0055d378: addiu $a1, $a1, 0x7980
    goto label_0x55d424;                                        // 0x0055d37c: b 0x55d424
    /* nop */                                                   // 0x0055d380: nop 
label_0x55d384:
    v0 = 0x3f80 << 16;                                          // 0x0055d384: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055d388: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055d38c: jal 0x55eb00
    a0 = s0;                                                    // 0x0055d390: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0055d394: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0055d398: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x55d424;                           // 0x0055d39c: blez $v1, 0x55d424
    v1 = 0xff;                                                  // 0x0055d3a0: addiu $v1, $zero, 0xff
    goto label_0x55d424;                                        // 0x0055d3a4: b 0x55d424
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055d3a8: sb $v1, 0xa($s0)
label_0x55d3ac:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0055d3ac: lw $v1, 0xbb8($s0)
    v0 = 0xf7ff << 16;                                          // 0x0055d3b0: lui $v0, 0xf7ff
    v0 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0055d3b4: ori $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x0055d3b8: move $a0, $s0
    v0 = v1 & v0;                                               // 0x0055d3bc: and $v0, $v1, $v0
    func_00590380();  // 590380                                 // 0x0055d3c0: jal 0x590380
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0055d3c4: sw $v0, 0xbb8($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055d3c8: sw $zero, 0x4e4($s0)
    v1 = -2;                                                    // 0x0055d3cc: addiu $v1, $zero, -2
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055d3d0: sw $zero, 0x4e8($s0)
    v0 = 1;                                                     // 0x0055d3d4: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055d3d8: sw $zero, 0x4ec($s0)
    a0 = s0;                                                    // 0x0055d3dc: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055d3e0: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055d3e4: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0055d3e8: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055d3ec: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055d3f0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055d3f4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d3f8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055d3fc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055d400: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055d404: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055d408: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055d40c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055d410: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055d414: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055d418: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055d41c: jal 0x55efb0
    a0 = s0;                                                    // 0x0055d420: move $a0, $s0
label_0x55d424:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d424: ld $ra, 0x10($sp)
label_0x55d428:
    s0 = *(vec128_t*)(sp);                                      // 0x0055d428: lq $s0, 0($sp)
    return;                                                     // 0x0055d42c: jr $ra
    sp = sp + 0x20;                                             // 0x0055d430: addiu $sp, $sp, 0x20
}