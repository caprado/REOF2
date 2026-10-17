void func_0059d250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059d250: addiu $sp, $sp, -0x20
    v0 = 0xf7ff << 16;                                          // 0x0059d254: lui $v0, 0xf7ff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059d258: sd $ra, 0x10($sp)
    v1 = 0x400 << 16;                                           // 0x0059d25c: lui $v1, 0x400
    *(vec128_t*)(sp) = s0;                                      // 0x0059d260: sq $s0, 0($sp)
    v0 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0059d264: ori $v0, $v0, 0xffff
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0059d268: lw $a1, 0xbb8($a0)
    s0 = a0;                                                    // 0x0059d26c: move $s0, $a0
    v1 = a1 | v1;                                               // 0x0059d270: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0059d274: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0059d278: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x0059d27c: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x0059d280: sw $v0, 0xbb8($a0)
    a0 = *(uint8_t*)((a0) + 0xc8c);                             // 0x0059d284: lbu $a0, 0xc8c($a0)
    if (a0 == 0) goto label_0x59d2a0;                           // 0x0059d288: beqz $a0, 0x59d2a0
    /* nop */                                                   // 0x0059d28c: nop 
    func_00586060();  // 586060                                 // 0x0059d290: jal 0x586060
    /* nop */                                                   // 0x0059d294: nop 
    *(uint8_t*)((s0) + 0xc8c) = 0;                              // 0x0059d298: sb $zero, 0xc8c($s0)
    *(uint16_t*)((s0) + 0xcb8) = 0;                             // 0x0059d29c: sh $zero, 0xcb8($s0)
label_0x59d2a0:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0059d2a0: lw $v1, 0xbbc($s0)
    v0 = 0x200 << 16;                                           // 0x0059d2a4: lui $v0, 0x200
    v0 = v1 & v0;                                               // 0x0059d2a8: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x59d2bc;                           // 0x0059d2ac: bnez $v0, 0x59d2bc
    a0 = s0;                                                    // 0x0059d2b0: move $a0, $s0
    func_005ca1f0();  // 5ca1f0                                 // 0x0059d2b4: jal 0x5ca1f0
    a1 = 0;                                                     // 0x0059d2b8: move $a1, $zero
label_0x59d2bc:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0059d2bc: lbu $v0, 9($s0)
    if (v0 <= 0) goto label_0x59d340;                           // 0x0059d2c0: blez $v0, 0x59d340
    /* nop */                                                   // 0x0059d2c4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059d2c8: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x59d340;                           // 0x0059d2cc: bnez $v0, 0x59d340
    a0 = s0;                                                    // 0x0059d2d0: move $a0, $s0
    func_001afb80();  // 1afb80                                 // 0x0059d2d4: jal 0x1afb80
    /* nop */                                                   // 0x0059d2d8: nop 
    v1 = 1;                                                     // 0x0059d2dc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x59d30c;                          // 0x0059d2e0: bne $v0, $v1, 0x59d30c
    /* nop */                                                   // 0x0059d2e4: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0059d2e8: lbu $v1, 9($s0)
    v0 = 7;                                                     // 0x0059d2ec: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x59d340;                          // 0x0059d2f0: beq $v1, $v0, 0x59d340
    a0 = 0x26;                                                  // 0x0059d2f4: addiu $a0, $zero, 0x26
    a1 = 0;                                                     // 0x0059d2f8: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x0059d2fc: jal 0x34ecb0
    a2 = 0;                                                     // 0x0059d300: move $a2, $zero
    goto label_0x59d344;                                        // 0x0059d304: b 0x59d344
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0059d308: lbu $v0, 9($s0)
label_0x59d30c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0059d30c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x59d340;                           // 0x0059d310: bnez $v0, 0x59d340
    /* nop */                                                   // 0x0059d314: nop 
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0059d318: lbu $v1, 0xbb0($s0)
    a0 = 0xc;                                                   // 0x0059d31c: addiu $a0, $zero, 0xc
    v0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x0059d320: lhu $v0, 0xbc8($s0)
    a2 = 0;                                                     // 0x0059d324: move $a2, $zero
    v1 = v1 & 0xf;                                              // 0x0059d328: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x0059d32c: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x0059d330: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x0059d334: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x0059d338: jal 0x34ecb0
    a1 = v0 & 0xffff;                                           // 0x0059d33c: andi $a1, $v0, 0xffff
label_0x59d340:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0059d340: lbu $v0, 9($s0)
label_0x59d344:
    at = ((unsigned)v0 < (unsigned)0xc) ? 1 : 0;                // 0x0059d344: sltiu $at, $v0, 0xc
    if (at == 0) goto label_0x59d428;                           // 0x0059d348: beqz $at, 0x59d428
    v1 = 0x75 << 16;                                            // 0x0059d34c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x0059d350: sll $v0, $v0, 2
    v1 = 0x00751c00;  // v1 + 0x1c00                            // 0x0059d354: addiu $v1, $v1, 0x1c00
    v0 = v0 + v1;                                               // 0x0059d358: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0059d35c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0059d360: jr $v0
    /* nop */                                                   // 0x0059d364: nop 
    func_005a23b0();  // 5a23b0                                 // 0x0059d368: jal 0x5a23b0
    a0 = s0;                                                    // 0x0059d36c: move $a0, $s0
    goto label_0x59d47c;                                        // 0x0059d370: b 0x59d47c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059d374: ld $ra, 0x10($sp)
    func_005a2930();  // 5a2930                                 // 0x0059d378: jal 0x5a2930
    a0 = s0;                                                    // 0x0059d37c: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d380: b 0x59d478
    /* nop */                                                   // 0x0059d384: nop 
    func_005a2b00();  // 5a2b00                                 // 0x0059d388: jal 0x5a2b00
    a0 = s0;                                                    // 0x0059d38c: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d390: b 0x59d478
    /* nop */                                                   // 0x0059d394: nop 
    func_005a2bf0();  // 5a2bf0                                 // 0x0059d398: jal 0x5a2bf0
    a0 = s0;                                                    // 0x0059d39c: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d3a0: b 0x59d478
    /* nop */                                                   // 0x0059d3a4: nop 
    func_005a2f00();  // 5a2f00                                 // 0x0059d3a8: jal 0x5a2f00
    a0 = s0;                                                    // 0x0059d3ac: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d3b0: b 0x59d478
    /* nop */                                                   // 0x0059d3b4: nop 
    func_005a3010();  // 5a3010                                 // 0x0059d3b8: jal 0x5a3010
    a0 = s0;                                                    // 0x0059d3bc: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d3c0: b 0x59d478
    /* nop */                                                   // 0x0059d3c4: nop 
    func_005a3100();  // 5a3100                                 // 0x0059d3c8: jal 0x5a3100
    a0 = s0;                                                    // 0x0059d3cc: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d3d0: b 0x59d478
    /* nop */                                                   // 0x0059d3d4: nop 
    func_005a31f0();  // 5a31f0                                 // 0x0059d3d8: jal 0x5a31f0
    a0 = s0;                                                    // 0x0059d3dc: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d3e0: b 0x59d478
    /* nop */                                                   // 0x0059d3e4: nop 
    func_005a32b0();  // 5a32b0                                 // 0x0059d3e8: jal 0x5a32b0
    a0 = s0;                                                    // 0x0059d3ec: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d3f0: b 0x59d478
    /* nop */                                                   // 0x0059d3f4: nop 
    func_005a33a0();  // 5a33a0                                 // 0x0059d3f8: jal 0x5a33a0
    a0 = s0;                                                    // 0x0059d3fc: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d400: b 0x59d478
    /* nop */                                                   // 0x0059d404: nop 
    func_005a3510();  // 5a3510                                 // 0x0059d408: jal 0x5a3510
    a0 = s0;                                                    // 0x0059d40c: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d410: b 0x59d478
    /* nop */                                                   // 0x0059d414: nop 
    func_005a35f0();  // 5a35f0                                 // 0x0059d418: jal 0x5a35f0
    a0 = s0;                                                    // 0x0059d41c: move $a0, $s0
    goto label_0x59d478;                                        // 0x0059d420: b 0x59d478
    /* nop */                                                   // 0x0059d424: nop 
label_0x59d428:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0059d428: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0059d42c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0059d430: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0059d434: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0059d438: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0059d43c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0059d440: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0059d444: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059d448: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059d44c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059d450: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059d454: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0059d458: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0059d45c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059d460: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059d464: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059d468: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059d46c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059d470: jal 0x55efb0
    a0 = s0;                                                    // 0x0059d474: move $a0, $s0
label_0x59d478:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059d478: ld $ra, 0x10($sp)
label_0x59d47c:
    s0 = *(vec128_t*)(sp);                                      // 0x0059d47c: lq $s0, 0($sp)
    return;                                                     // 0x0059d480: jr $ra
    sp = sp + 0x20;                                             // 0x0059d484: addiu $sp, $sp, 0x20
}