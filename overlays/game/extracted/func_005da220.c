void func_005da220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005da220: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005da224: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005da228: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005da22c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005da230: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005da234: lw $s0, 0x24($a0)
    if (a1 != 0) goto label_0x5da290;                           // 0x005da238: bnez $a1, 0x5da290
    s1 = a0;                                                    // 0x005da23c: move $s1, $a0
    v0 = 4;                                                     // 0x005da240: addiu $v0, $zero, 4
    a1 = s0 + 0x38;                                             // 0x005da244: addiu $a1, $s0, 0x38
    *(uint8_t*)((s1) + 0xcb9) = v0;                             // 0x005da248: sb $v0, 0xcb9($s1)
    a0 = s1 + 0xc60;                                            // 0x005da24c: addiu $a0, $s1, 0xc60
    a2 = s1 + 0x38;                                             // 0x005da250: addiu $a2, $s1, 0x38
    func_00610b10();  // 610b10                                 // 0x005da254: jal 0x610b10
    *(uint8_t*)((s1) + 0xc57) = 0;                              // 0x005da258: sb $zero, 0xc57($s1)
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x005da25c: sb $v0, 0xcb7($s1)
    v1 = 0xff;                                                  // 0x005da260: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x005da264: lbu $a0, 0xcb7($s1)
    if (a0 == v1) goto label_0x5da454;                          // 0x005da268: beq $a0, $v1, 0x5da454
    /* nop */                                                   // 0x005da26c: nop 
    a0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x005da270: lbu $a0, 0xbb4($s1)
    v1 = 1;                                                     // 0x005da274: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5da454;                          // 0x005da278: beq $a0, $v1, 0x5da454
    a0 = s1;                                                    // 0x005da27c: move $a0, $s1
    func_0057b350();  // 57b350                                 // 0x005da280: jal 0x57b350
    a1 = 0x38;                                                  // 0x005da284: addiu $a1, $zero, 0x38
    goto label_0x5da458;                                        // 0x005da288: b 0x5da458
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005da28c: ld $ra, 0x30($sp)
label_0x5da290:
    v1 = *(int8_t*)((s1) + 0xcb9);                              // 0x005da290: lb $v1, 0xcb9($s1)
    v1 = v1 + -1;                                               // 0x005da294: addiu $v1, $v1, -1
    *(uint8_t*)((s1) + 0xcb9) = v1;                             // 0x005da298: sb $v1, 0xcb9($s1)
    v1 = (int64_t)v1 << 0x38;                                   // 0x005da29c: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005da2a0: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x5da3d4;                            // 0x005da2a4: bgtz $v1, 0x5da3d4
    /* nop */                                                   // 0x005da2a8: nop 
    v0 = 4;                                                     // 0x005da2ac: addiu $v0, $zero, 4
    a0 = sp + 0x50;                                             // 0x005da2b0: addiu $a0, $sp, 0x50
    *(uint8_t*)((s1) + 0xcb9) = v0;                             // 0x005da2b4: sb $v0, 0xcb9($s1)
    a1 = sp + 0x40;                                             // 0x005da2b8: addiu $a1, $sp, 0x40
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x005da2bc: lwc1 $f3, 0x38($s1)
    v0 = 0x41a0 << 16;                                          // 0x005da2c0: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x005da2c4: lwc1 $f1, 0x3c($s1)
    a3 = 0;                                                     // 0x005da2c8: move $a3, $zero
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005da2cc: lwc1 $f0, 0x40($s1)
    t0 = sp + 0x5c;                                             // 0x005da2d0: addiu $t0, $sp, 0x5c
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005da2d4: mtc1 $v0, $f2
    s2 = 0;                                                     // 0x005da2d8: move $s2, $zero
    v0 = 0x20 << 16;                                            // 0x005da2dc: lui $v0, 0x20
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x005da2e0: ori $a2, $v0, 0xffff
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005da2e4: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005da2e8: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005da2ec: swc1 $f0, 8($a0)
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x005da2f0: lwc1 $f3, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005da2f4: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005da2f8: lwc1 $f0, 0x40($s0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005da2fc: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x005da300: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005da304: swc1 $f0, 8($a1)
    FPU_F1 = *(float*)((sp) + 0x54);  // Load float             // 0x005da308: lwc1 $f1, 0x54($sp)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x005da30c: lwc1 $f0, 0x44($sp)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005da310: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005da314: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x54) = FPU_F1;  // Store float            // 0x005da318: swc1 $f1, 0x54($sp)
    func_00549a00();  // 549a00                                 // 0x005da31c: jal 0x549a00
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x005da320: swc1 $f0, 0x44($sp)
    v1 = 1;                                                     // 0x005da324: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5da348;                          // 0x005da328: bne $v0, $v1, 0x5da348
    /* nop */                                                   // 0x005da32c: nop 
    func_005f3370();  // 5f3370                                 // 0x005da330: jal 0x5f3370
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x005da334: lw $a0, 0x5c($sp)
    v1 = 2;                                                     // 0x005da338: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5da348;                          // 0x005da33c: beq $v0, $v1, 0x5da348
    /* nop */                                                   // 0x005da340: nop 
    s2 = 1;                                                     // 0x005da344: daddiu $s2, $zero, 1
label_0x5da348:
    if (s2 == 0) goto label_0x5da390;                           // 0x005da348: beqz $s2, 0x5da390
    /* nop */                                                   // 0x005da34c: nop 
    v1 = *(uint8_t*)((s1) + 0xc57);                             // 0x005da350: lbu $v1, 0xc57($s1)
    if (v1 == 0) goto label_0x5da3d4;                           // 0x005da354: beqz $v1, 0x5da3d4
    a0 = s1 + 0xc60;                                            // 0x005da358: addiu $a0, $s1, 0xc60
    a1 = s0 + 0x38;                                             // 0x005da35c: addiu $a1, $s0, 0x38
    a2 = s1 + 0x38;                                             // 0x005da360: addiu $a2, $s1, 0x38
    func_00610b10();  // 610b10                                 // 0x005da364: jal 0x610b10
    *(uint8_t*)((s1) + 0xc57) = 0;                              // 0x005da368: sb $zero, 0xc57($s1)
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x005da36c: sb $v0, 0xcb7($s1)
    v1 = 0xff;                                                  // 0x005da370: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x005da374: lbu $a0, 0xcb7($s1)
    if (a0 == v1) goto label_0x5da454;                          // 0x005da378: beq $a0, $v1, 0x5da454
    a0 = s1;                                                    // 0x005da37c: move $a0, $s1
    func_0057b350();  // 57b350                                 // 0x005da380: jal 0x57b350
    a1 = 0x38;                                                  // 0x005da384: addiu $a1, $zero, 0x38
    goto label_0x5da3d8;                                        // 0x005da388: b 0x5da3d8
    v1 = *(uint8_t*)((s1) + 0xc57);                             // 0x005da38c: lbu $v1, 0xc57($s1)
label_0x5da390:
    v1 = *(uint8_t*)((s1) + 0xc57);                             // 0x005da390: lbu $v1, 0xc57($s1)
    if (v1 != 0) goto label_0x5da3bc;                           // 0x005da394: bnez $v1, 0x5da3bc
    v1 = 1;                                                     // 0x005da398: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xc57) = v1;                             // 0x005da39c: sb $v1, 0xc57($s1)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005da3a0: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005da3a4: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005da3a8: lwc1 $f0, 0x40($s0)
    *(float*)((s1) + 0xc60) = FPU_F2;  // Store float           // 0x005da3ac: swc1 $f2, 0xc60($s1)
    *(float*)((s1) + 0xc64) = FPU_F1;  // Store float           // 0x005da3b0: swc1 $f1, 0xc64($s1)
    goto label_0x5da3d4;                                        // 0x005da3b4: b 0x5da3d4
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x005da3b8: swc1 $f0, 0xc68($s1)
label_0x5da3bc:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x005da3bc: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005da3c0: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005da3c4: lwc1 $f0, 0x40($s0)
    *(float*)((s1) + 0xc60) = FPU_F2;  // Store float           // 0x005da3c8: swc1 $f2, 0xc60($s1)
    *(float*)((s1) + 0xc64) = FPU_F1;  // Store float           // 0x005da3cc: swc1 $f1, 0xc64($s1)
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x005da3d0: swc1 $f0, 0xc68($s1)
label_0x5da3d4:
    v1 = *(uint8_t*)((s1) + 0xc57);                             // 0x005da3d4: lbu $v1, 0xc57($s1)
label_0x5da3d8:
    if (v1 != 0) goto label_0x5da454;                           // 0x005da3d8: bnez $v1, 0x5da454
    /* nop */                                                   // 0x005da3dc: nop 
    FPU_F3 = *(float*)((s1) + 0xc60);  // Load float            // 0x005da3e0: lwc1 $f3, 0xc60($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x005da3e4: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x005da3e8: lwc1 $f1, 0xc68($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005da3ec: lwc1 $f0, 0x40($s1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005da3f0: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005da3f4: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005da3f8: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005da3fc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005da400: madd.s $f12, $f0, $f0
    v1 = 0x4348 << 16;                                          // 0x005da404: lui $v1, 0x4348
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005da408: mtc1 $v1, $f1
    /* nop */                                                   // 0x005da40c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005da410: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5da454;                         // 0x005da414: bc1f 0x5da454
    a1 = s0 + 0x38;                                             // 0x005da418: addiu $a1, $s0, 0x38
    a0 = s1 + 0xc60;                                            // 0x005da41c: addiu $a0, $s1, 0xc60
    func_00610b10();  // 610b10                                 // 0x005da420: jal 0x610b10
    a2 = s1 + 0x38;                                             // 0x005da424: addiu $a2, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x005da428: sb $v0, 0xcb7($s1)
    v1 = 0xff;                                                  // 0x005da42c: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s1) + 0xcb7);                             // 0x005da430: lbu $a0, 0xcb7($s1)
    if (a0 == v1) goto label_0x5da454;                          // 0x005da434: beq $a0, $v1, 0x5da454
    /* nop */                                                   // 0x005da438: nop 
    a0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x005da43c: lbu $a0, 0xbb4($s1)
    v1 = 1;                                                     // 0x005da440: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5da454;                          // 0x005da444: beq $a0, $v1, 0x5da454
    a0 = s1;                                                    // 0x005da448: move $a0, $s1
    func_0057b350();  // 57b350                                 // 0x005da44c: jal 0x57b350
    a1 = 0x38;                                                  // 0x005da450: addiu $a1, $zero, 0x38
label_0x5da454:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005da454: ld $ra, 0x30($sp)
label_0x5da458:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005da458: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005da45c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005da460: lq $s0, 0($sp)
    return;                                                     // 0x005da464: jr $ra
    sp = sp + 0x60;                                             // 0x005da468: addiu $sp, $sp, 0x60
}