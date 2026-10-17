void func_0056b150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0056b150: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0056b154: sd $ra, 0x50($sp)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b158: mtc1 $a0, $f0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0056b15c: sq $s4, 0x40($sp)
    FPU_F13 = FPU_F12;                                          // 0x0056b160: mov.s $f13, $f12
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0056b164: sq $s3, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056b168: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056b16c: sq $s2, 0x20($sp)
    s4 = a2;                                                    // 0x0056b170: move $s4, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056b174: sq $s1, 0x10($sp)
    s3 = a3;                                                    // 0x0056b178: move $s3, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x0056b17c: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x0056b180: move $s1, $t0
    v0 = *(int32_t*)((a1) + 0x34);                              // 0x0056b184: lw $v0, 0x34($a1)
    s0 = a1;                                                    // 0x0056b188: move $s0, $a1
    a0 = s0;                                                    // 0x0056b18c: move $a0, $s0
    s2 = v0 + 0x820;                                            // 0x0056b190: addiu $s2, $v0, 0x820
    func_00545580();  // 545580                                 // 0x0056b194: jal 0x545580
    a1 = 1;                                                     // 0x0056b198: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x56b458;                           // 0x0056b19c: beqz $v0, 0x56b458
    v1 = s4 & 0xffff;                                           // 0x0056b1a0: andi $v1, $s4, 0xffff
    at = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x0056b1a4: sltiu $at, $v1, 9
    if (at == 0) goto label_0x56b458;                           // 0x0056b1a8: beqz $at, 0x56b458
    a0 = 0x75 << 16;                                            // 0x0056b1ac: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0056b1b0: sll $v1, $v1, 2
    a0 = 0x007515c0;  // a0 + 0x15c0                            // 0x0056b1b4: addiu $a0, $a0, 0x15c0
    v1 = v1 + a0;                                               // 0x0056b1b8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0056b1bc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0056b1c0: jr $v1
    /* nop */                                                   // 0x0056b1c4: nop 
label_0x56b1c8:
    at = 0x49 << 16;                                            // 0x0056b1c8: lui $at, 0x49
    v0 = g_00491300;  // Global at 0x00491300                   // 0x0056b1cc: lbu $v0, 0x1300($at)
    if (v0 == 0) goto label_0x56b200;                           // 0x0056b1d0: beqz $v0, 0x56b200
    a0 = sp + 0x60;                                             // 0x0056b1d4: addiu $a0, $sp, 0x60
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0056b1d8: lbu $v1, 2($s0)
    v0 = 2;                                                     // 0x0056b1dc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x56b1fc;                          // 0x0056b1e0: bne $v1, $v0, 0x56b1fc
    /* nop */                                                   // 0x0056b1e4: nop 
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0056b1e8: lbu $v1, 3($s0)
    v0 = 1;                                                     // 0x0056b1ec: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x56b1fc;                          // 0x0056b1f0: bne $v1, $v0, 0x56b1fc
    /* nop */                                                   // 0x0056b1f4: nop 
    s3 = 0x12;                                                  // 0x0056b1f8: daddiu $s3, $zero, 0x12
label_0x56b1fc:
    a0 = sp + 0x60;                                             // 0x0056b1fc: addiu $a0, $sp, 0x60
label_0x56b200:
    func_0018fba0();  // 18fba0                                 // 0x0056b200: jal 0x18fba0
    /* nop */                                                   // 0x0056b204: nop 
    a1 = s1 & 0xffff;                                           // 0x0056b208: andi $a1, $s1, 0xffff
    v1 = 0x71 << 16;                                            // 0x0056b20c: lui $v1, 0x71
    a0 = a1 << 1;                                               // 0x0056b210: sll $a0, $a1, 1
    v0 = 0x71 << 16;                                            // 0x0056b214: lui $v0, 0x71
    a1 = a0 + a1;                                               // 0x0056b218: addu $a1, $a0, $a1
    v1 = 0x00717da4;  // v1 + 0x7da4                            // 0x0056b21c: addiu $v1, $v1, 0x7da4
    s1 = a1 << 3;                                               // 0x0056b220: sll $s1, $a1, 3
    v0 = 0x00717da0;  // v0 + 0x7da0                            // 0x0056b224: addiu $v0, $v0, 0x7da0
    v1 = v1 + s1;                                               // 0x0056b228: addu $v1, $v1, $s1
    v0 = v0 + s1;                                               // 0x0056b22c: addu $v0, $v0, $s1
    FPU_F12 = *(float*)(v1);  // Load float                     // 0x0056b230: lwc1 $f12, 0($v1)
    FPU_F13 = *(float*)(v0);  // Load float                     // 0x0056b234: lwc1 $f13, 0($v0)
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x0056b238: mtc1 $zero, $f14
    func_00190080();  // 190080                                 // 0x0056b23c: jal 0x190080
    a0 = sp + 0x60;                                             // 0x0056b240: addiu $a0, $sp, 0x60
    v1 = 0x71 << 16;                                            // 0x0056b244: lui $v1, 0x71
    a0 = 0x71 << 16;                                            // 0x0056b248: lui $a0, 0x71
    v1 = 0x00717dac;  // v1 + 0x7dac                            // 0x0056b24c: addiu $v1, $v1, 0x7dac
    a0 = 0x00717db0;  // a0 + 0x7db0                            // 0x0056b250: addiu $a0, $a0, 0x7db0
    v1 = v1 + s1;                                               // 0x0056b254: addu $v1, $v1, $s1
    a2 = a0 + s1;                                               // 0x0056b258: addu $a2, $a0, $s1
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0056b25c: lwc1 $f0, 0($v1)
    v0 = s3 & 0xffff;                                           // 0x0056b260: andi $v0, $s3, 0xffff
    v0 = v0 << 2;                                               // 0x0056b264: sll $v0, $v0, 2
    v0 = s2 + v0;                                               // 0x0056b268: addu $v0, $s2, $v0
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x0056b26c: swc1 $f0, 0x90($sp)
    v1 = 0x71 << 16;                                            // 0x0056b270: lui $v1, 0x71
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0056b274: lwc1 $f0, 0($a2)
    v1 = 0x00717db4;  // v1 + 0x7db4                            // 0x0056b278: addiu $v1, $v1, 0x7db4
    a1 = v1 + s1;                                               // 0x0056b27c: addu $a1, $v1, $s1
    v1 = 0x71 << 16;                                            // 0x0056b280: lui $v1, 0x71
    v1 = 0x00717da8;  // v1 + 0x7da8                            // 0x0056b284: addiu $v1, $v1, 0x7da8
    v1 = v1 + s1;                                               // 0x0056b288: addu $v1, $v1, $s1
    *(float*)((sp) + 0x94) = FPU_F0;  // Store float            // 0x0056b28c: swc1 $f0, 0x94($sp)
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x0056b290: lwc1 $f1, 0($a1)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0056b294: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0056b298: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x0056b29c: swc1 $f0, 0x98($sp)
    a1 = *(int32_t*)(v0);                                       // 0x0056b2a0: lw $a1, 0($v0)
    func_001910b0();  // 1910b0                                 // 0x0056b2a4: jal 0x1910b0
    a0 = sp + 0x60;                                             // 0x0056b2a8: addiu $a0, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x0056b2ac: addiu $a0, $sp, 0xa0
    func_0018fe90();  // 18fe90                                 // 0x0056b2b0: jal 0x18fe90
    a1 = sp + 0x60;                                             // 0x0056b2b4: addiu $a1, $sp, 0x60
    v0 = 0x3f80 << 16;                                          // 0x0056b2b8: lui $v0, 0x3f80
    a0 = sp + 0x60;                                             // 0x0056b2bc: addiu $a0, $sp, 0x60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0056b2c0: mtc1 $v0, $f12
    /* nop */                                                   // 0x0056b2c4: nop 
    FPU_F13 = FPU_F12;                                          // 0x0056b2c8: mov.s $f13, $f12
    func_0018fc10();  // 18fc10                                 // 0x0056b2cc: jal 0x18fc10
    FPU_F14 = FPU_F12;                                          // 0x0056b2d0: mov.s $f14, $f12
    a0 = 0;                                                     // 0x0056b2d4: move $a0, $zero
    a1 = sp + 0x60;                                             // 0x0056b2d8: addiu $a1, $sp, 0x60
    a2 = sp + 0xa0;                                             // 0x0056b2dc: addiu $a2, $sp, 0xa0
    func_005aecd0();  // 5aecd0                                 // 0x0056b2e0: jal 0x5aecd0
    a3 = 1;                                                     // 0x0056b2e4: addiu $a3, $zero, 1
    func_005af100();  // 5af100                                 // 0x0056b2e8: jal 0x5af100
    a0 = s0;                                                    // 0x0056b2ec: move $a0, $s0
    goto label_0x56b45c;                                        // 0x0056b2f0: b 0x56b45c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0056b2f4: ld $ra, 0x50($sp)
label_0x56b2f8:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0056b2f8: lw $v1, 0xbb8($s0)
    v0 = 0x8000 << 16;                                          // 0x0056b2fc: lui $v0, 0x8000
    a0 = s0;                                                    // 0x0056b300: move $a0, $s0
    v0 = v1 | v0;                                               // 0x0056b304: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x0056b308: jal 0x631c50
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0056b30c: sw $v0, 0xbb8($s0)
    goto label_0x56b458;                                        // 0x0056b310: b 0x56b458
    /* nop */                                                   // 0x0056b314: nop 
label_0x56b318:
    at = 0x31 << 16;                                            // 0x0056b318: lui $at, 0x31
    v1 = 0x1b;                                                  // 0x0056b31c: addiu $v1, $zero, 0x1b
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x0056b320: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x56b458;                          // 0x0056b324: bne $a0, $v1, 0x56b458
    at = 0x31 << 16;                                            // 0x0056b328: lui $at, 0x31
    v1 = 0xf;                                                   // 0x0056b32c: addiu $v1, $zero, 0xf
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0056b330: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x56b458;                          // 0x0056b334: bne $a0, $v1, 0x56b458
    a1 = s3 & 0xffff;                                           // 0x0056b338: andi $a1, $s3, 0xffff
    func_005bd6c0();  // 5bd6c0                                 // 0x0056b33c: jal 0x5bd6c0
    a0 = s0;                                                    // 0x0056b340: move $a0, $s0
    goto label_0x56b458;                                        // 0x0056b344: b 0x56b458
    /* nop */                                                   // 0x0056b348: nop 
label_0x56b34c:
    a1 = s3 & 0xffff;                                           // 0x0056b34c: andi $a1, $s3, 0xffff
    func_005bda10();  // 5bda10                                 // 0x0056b350: jal 0x5bda10
    a0 = s0;                                                    // 0x0056b354: move $a0, $s0
    goto label_0x56b458;                                        // 0x0056b358: b 0x56b458
    /* nop */                                                   // 0x0056b35c: nop 
label_0x56b360:
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x0056b360: lbu $a1, 0xc8c($s0)
    v1 = 0x39 << 16;                                            // 0x0056b364: lui $v1, 0x39
    v1 = 0x00397b5c;  // v1 + 0x7b5c                            // 0x0056b368: addiu $v1, $v1, 0x7b5c
    a0 = a1 << 4;                                               // 0x0056b36c: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0056b370: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0056b374: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0056b378: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0056b37c: lw $v1, 0($v1)
    if (v1 == 0) goto label_0x56b458;                           // 0x0056b380: beqz $v1, 0x56b458
    /* nop */                                                   // 0x0056b384: nop 
    v0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x0056b388: lhu $v0, 0xcb8($s0)
    a1 = v1 + 0x1c0;                                            // 0x0056b38c: addiu $a1, $v1, 0x1c0
    a0 = s0;                                                    // 0x0056b390: move $a0, $s0
    func_005610a0();  // 5610a0                                 // 0x0056b394: jal 0x5610a0
    a2 = v0 + -1;                                               // 0x0056b398: addiu $a2, $v0, -1
    goto label_0x56b458;                                        // 0x0056b39c: b 0x56b458
    /* nop */                                                   // 0x0056b3a0: nop 
label_0x56b3a4:
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x0056b3a4: lbu $a1, 0xc8c($s0)
    v1 = 0x39 << 16;                                            // 0x0056b3a8: lui $v1, 0x39
    v1 = 0x00397b5c;  // v1 + 0x7b5c                            // 0x0056b3ac: addiu $v1, $v1, 0x7b5c
    a0 = a1 << 4;                                               // 0x0056b3b0: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0056b3b4: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0056b3b8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0056b3bc: addu $v1, $v1, $a0
    s1 = *(int32_t*)(v1);                                       // 0x0056b3c0: lw $s1, 0($v1)
    if (s1 == 0) goto label_0x56b458;                           // 0x0056b3c4: beqz $s1, 0x56b458
    a0 = sp + 0x60;                                             // 0x0056b3c8: addiu $a0, $sp, 0x60
    func_0018fba0();  // 18fba0                                 // 0x0056b3cc: jal 0x18fba0
    /* nop */                                                   // 0x0056b3d0: nop 
    a0 = sp + 0x60;                                             // 0x0056b3d4: addiu $a0, $sp, 0x60
    func_001912e0();  // 1912e0                                 // 0x0056b3d8: jal 0x1912e0
    a1 = s0 + 0x50;                                             // 0x0056b3dc: addiu $a1, $s0, 0x50
    v0 = 1 << 16;                                               // 0x0056b3e0: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x0056b3e4: lui $t2, 0x63
    a3 = s3 & 0xffff;                                           // 0x0056b3e8: andi $a3, $s3, 0xffff
    a0 = sp + 0x60;                                             // 0x0056b3ec: addiu $a0, $sp, 0x60
    a1 = sp + 0xa0;                                             // 0x0056b3f0: addiu $a1, $sp, 0xa0
    a2 = 0xff;                                                  // 0x0056b3f4: addiu $a2, $zero, 0xff
    t0 = 0;                                                     // 0x0056b3f8: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x0056b3fc: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x0056b400: jal 0x627180
    t2 = 0x00628650;  // t2 + -0x79b0                           // 0x0056b404: addiu $t2, $t2, -0x79b0
    if (v0 == 0) goto label_0x56b458;                           // 0x0056b408: beqz $v0, 0x56b458
    /* nop */                                                   // 0x0056b40c: nop 
    *(uint32_t*)((v0) + 0x24) = s0;                             // 0x0056b410: sw $s0, 0x24($v0)
    goto label_0x56b458;                                        // 0x0056b414: b 0x56b458
    *(uint32_t*)((v0) + 0x28) = s1;                             // 0x0056b418: sw $s1, 0x28($v0)
label_0x56b41c:
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x0056b41c: lbu $a1, 0xc8c($s0)
    v0 = 0x39 << 16;                                            // 0x0056b420: lui $v0, 0x39
    v0 = 0x00397b5c;  // v0 + 0x7b5c                            // 0x0056b424: addiu $v0, $v0, 0x7b5c
    v1 = a1 << 4;                                               // 0x0056b428: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x0056b42c: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0056b430: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0056b434: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x0056b438: lw $a1, 0($v0)
    func_005b3d10();  // 5b3d10                                 // 0x0056b43c: jal 0x5b3d10
    a0 = s0;                                                    // 0x0056b440: move $a0, $s0
    goto label_0x56b458;                                        // 0x0056b444: b 0x56b458
    /* nop */                                                   // 0x0056b448: nop 
label_0x56b44c:
    a0 = s0;                                                    // 0x0056b44c: move $a0, $s0
    func_005b1e80();  // 5b1e80                                 // 0x0056b450: jal 0x5b1e80
    a1 = s0 + 0x38;                                             // 0x0056b454: addiu $a1, $s0, 0x38
label_0x56b458:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0056b458: ld $ra, 0x50($sp)
label_0x56b45c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0056b45c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0056b460: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056b464: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056b468: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056b46c: lq $s0, 0($sp)
    return;                                                     // 0x0056b470: jr $ra
    sp = sp + 0xb0;                                             // 0x0056b474: addiu $sp, $sp, 0xb0
}