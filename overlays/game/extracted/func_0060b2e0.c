void func_0060b2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060b2e0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060b2e4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060b2e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060b2ec: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060b2f0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060b2f4: move $s0, $a0
    v1 = v1 | 0xf;                                              // 0x0060b2f8: ori $v1, $v1, 0xf
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060b2fc: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060b300: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060b304: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60b314;                           // 0x0060b308: beqz $v0, 0x60b314
    /* nop */                                                   // 0x0060b30c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060b310: sb $zero, 0xa($s0)
label_0x60b314:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b314: lbu $a0, 0xa($s0)
    at = ((unsigned)a0 < (unsigned)7) ? 1 : 0;                  // 0x0060b318: sltiu $at, $a0, 7
    if (at == 0) goto label_0x60b388;                           // 0x0060b31c: beqz $at, 0x60b388
    v1 = 0x75 << 16;                                            // 0x0060b320: lui $v1, 0x75
    v0 = a0 << 2;                                               // 0x0060b324: sll $v0, $a0, 2
    v1 = 0x00752f90;  // v1 + 0x2f90                            // 0x0060b328: addiu $v1, $v1, 0x2f90
    v0 = v0 + v1;                                               // 0x0060b32c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0060b330: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0060b334: jr $v0
    /* nop */                                                   // 0x0060b338: nop 
label_0x60b33c:
    v1 = 0x1a;                                                  // 0x0060b33c: addiu $v1, $zero, 0x1a
    v0 = 1;                                                     // 0x0060b340: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060b344: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0060b348: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x0060b34c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0060b350: sb $v0, 0xd14($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0060b354: lwc1 $f0, 0xabc($s0)
    a0 = s0;                                                    // 0x0060b358: move $a0, $s0
    a1 = 2;                                                     // 0x0060b35c: addiu $a1, $zero, 2
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0060b360: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0060b364: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0060b368: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060b36c: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0060b370: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0060b374: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x0060b378: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0060b37c: sh $v0, 0xc5c($s0)
    goto label_0x60b4ac;                                        // 0x0060b380: b 0x60b4ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060b384: ld $ra, 0x10($sp)
label_0x60b388:
    a0 = s0;                                                    // 0x0060b388: move $a0, $s0
    func_00642cf0();  // 642cf0                                 // 0x0060b38c: jal 0x642cf0
    a1 = 2;                                                     // 0x0060b390: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x60b4a8;                           // 0x0060b394: beqz $v0, 0x60b4a8
    v1 = 1;                                                     // 0x0060b398: addiu $v1, $zero, 1
    goto label_0x60b4a8;                                        // 0x0060b39c: b 0x60b4a8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060b3a0: sb $v1, 0xa($s0)
label_0x60b3a4:
    v0 = a0 + 1;                                                // 0x0060b3a4: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x0060b3a8: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0060b3ac: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b3b0: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0060b3b4: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x0060b3b8: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060b3bc: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060b3c0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b3c4: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060b3c8: jal 0x5a4ff0
    a1 = 0x0071dec0;  // a1 + -0x2140                           // 0x0060b3cc: addiu $a1, $a1, -0x2140
    goto label_0x60b4a8;                                        // 0x0060b3d0: b 0x60b4a8
    /* nop */                                                   // 0x0060b3d4: nop 
label_0x60b3d8:
    v0 = 0x3f80 << 16;                                          // 0x0060b3d8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060b3dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060b3e0: jal 0x55eb00
    a0 = s0;                                                    // 0x0060b3e4: move $a0, $s0
    if (v0 == 0) goto label_0x60b4a8;                           // 0x0060b3e8: beqz $v0, 0x60b4a8
    /* nop */                                                   // 0x0060b3ec: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b3f0: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060b3f4: addiu $v1, $v1, 1
    goto label_0x60b4a8;                                        // 0x0060b3f8: b 0x60b4a8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060b3fc: sb $v1, 0xa($s0)
label_0x60b400:
    v0 = a0 + 1;                                                // 0x0060b400: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b404: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0060b408: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x0060b40c: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0060b410: sh $v0, 0x92($s0)
label_0x60b414:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b414: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060b418: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060b41c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060b420: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060b424: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060b428: sw $zero, 0x4e8($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060b42c: jal 0x55eff0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060b430: sw $zero, 0x4ec($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060b434: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x0060b438: lui $a1, 0x72
    a0 = s0;                                                    // 0x0060b43c: move $a0, $s0
    a1 = 0x0071ded0;  // a1 + -0x2130                           // 0x0060b440: addiu $a1, $a1, -0x2130
    func_005a4ff0();  // 5a4ff0                                 // 0x0060b444: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x0060b448: mov.s $f13, $f12
    goto label_0x60b4a8;                                        // 0x0060b44c: b 0x60b4a8
    /* nop */                                                   // 0x0060b450: nop 
label_0x60b454:
    v0 = 0x3f80 << 16;                                          // 0x0060b454: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060b458: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060b45c: jal 0x55eb00
    a0 = s0;                                                    // 0x0060b460: move $a0, $s0
    if (v0 == 0) goto label_0x60b4a8;                           // 0x0060b464: beqz $v0, 0x60b4a8
    /* nop */                                                   // 0x0060b468: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060b46c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060b470: addiu $v1, $v1, 1
    goto label_0x60b4a8;                                        // 0x0060b474: b 0x60b4a8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060b478: sb $v1, 0xa($s0)
label_0x60b47c:
    v1 = 1;                                                     // 0x0060b47c: addiu $v1, $zero, 1
    v0 = 0x34;                                                  // 0x0060b480: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0060b484: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0060b488: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0060b48c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060b490: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060b494: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060b498: sb $zero, 0xb($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060b49c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060b4a0: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060b4a4: sw $zero, 0x4ec($s0)
label_0x60b4a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060b4a8: ld $ra, 0x10($sp)
label_0x60b4ac:
    s0 = *(vec128_t*)(sp);                                      // 0x0060b4ac: lq $s0, 0($sp)
    return;                                                     // 0x0060b4b0: jr $ra
    sp = sp + 0x20;                                             // 0x0060b4b4: addiu $sp, $sp, 0x20
}