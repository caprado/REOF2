void func_00561240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x00561240: addiu $sp, $sp, -0xf0
    v1 = 1;                                                     // 0x00561244: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00561248: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0056124c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00561250: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00561254: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00561258: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056125c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00561260: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00561264: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x5613b4;                          // 0x00561268: beq $a1, $v1, 0x5613b4
    s5 = a0;                                                    // 0x0056126c: move $s5, $a0
    if (a1 == 0) goto label_0x561280;                           // 0x00561270: beqz $a1, 0x561280
    v0 = a1 + 1;                                                // 0x00561274: addiu $v0, $a1, 1
    goto label_0x5616c8;                                        // 0x00561278: b 0x5616c8
    /* nop */                                                   // 0x0056127c: nop 
label_0x561280:
    a3 = 0x71 << 16;                                            // 0x00561280: lui $a3, 0x71
    *(uint8_t*)((s5) + 8) = v0;                                 // 0x00561284: sb $v0, 8($s5)
    a2 = 0x4000 << 16;                                          // 0x00561288: lui $a2, 0x4000
    *(uint8_t*)((s5) + 1) = v1;                                 // 0x0056128c: sb $v1, 1($s5)
    a1 = 0x4040 << 16;                                          // 0x00561290: lui $a1, 0x4040
    t1 = *(int32_t*)((s5) + 0x1f4);                             // 0x00561294: lw $t1, 0x1f4($s5)
    t0 = 0x2d;                                                  // 0x00561298: addiu $t0, $zero, 0x2d
    a3 = 0x00717ad0;  // a3 + 0x7ad0                            // 0x0056129c: addiu $a3, $a3, 0x7ad0
    a0 = 0xbf00 << 16;                                          // 0x005612a0: lui $a0, 0xbf00
    v1 = 0x2000;                                                // 0x005612a4: addiu $v1, $zero, 0x2000
    v0 = 0x14;                                                  // 0x005612a8: addiu $v0, $zero, 0x14
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x005612ac: mtc1 $a2, $f2
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x005612b0: mtc1 $a1, $f1
    t1 = *(int32_t*)((t1) + 0x18);                              // 0x005612b4: lw $t1, 0x18($t1)
    *(uint32_t*)((s5) + 0x1f8) = t1;                            // 0x005612b8: sw $t1, 0x1f8($s5)
    *(uint16_t*)((s5) + 0xc) = t0;                              // 0x005612bc: sh $t0, 0xc($s5)
    *(uint16_t*)((s5) + 0xe) = 0;                               // 0x005612c0: sh $zero, 0xe($s5)
    *(uint8_t*)((s5) + 0x33) = 0;                               // 0x005612c4: sb $zero, 0x33($s5)
    t1 = *(uint8_t*)((s5) + 4);                                 // 0x005612c8: lbu $t1, 4($s5)
    t0 = t1 << 1;                                               // 0x005612cc: sll $t0, $t1, 1
    t0 = t0 + t1;                                               // 0x005612d0: addu $t0, $t0, $t1
    t0 = t0 << 2;                                               // 0x005612d4: sll $t0, $t0, 2
    a3 = a3 + t0;                                               // 0x005612d8: addu $a3, $a3, $t0
    FPU_F4 = *(float*)(a3);  // Load float                      // 0x005612dc: lwc1 $f4, 0($a3)
    FPU_F3 = *(float*)((a3) + 4);  // Load float                // 0x005612e0: lwc1 $f3, 4($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x005612e4: lwc1 $f0, 8($a3)
    *(float*)((s5) + 0x38) = FPU_F4;  // Store float            // 0x005612e8: swc1 $f4, 0x38($s5)
    *(float*)((s5) + 0x3c) = FPU_F3;  // Store float            // 0x005612ec: swc1 $f3, 0x3c($s5)
    *(float*)((s5) + 0x40) = FPU_F0;  // Store float            // 0x005612f0: swc1 $f0, 0x40($s5)
    *(uint32_t*)((s5) + 0xc0) = a2;                             // 0x005612f4: sw $a2, 0xc0($s5)
    *(uint32_t*)((s5) + 0xc4) = a1;                             // 0x005612f8: sw $a1, 0xc4($s5)
    *(uint32_t*)((s5) + 0xd0) = a0;                             // 0x005612fc: sw $a0, 0xd0($s5)
    *(uint16_t*)((s5) + 0x98) = v1;                             // 0x00561300: sh $v1, 0x98($s5)
    v1 = *(uint16_t*)((s5) + 0x204);                            // 0x00561304: lhu $v1, 0x204($s5)
    if (v1 != v0) goto label_0x561320;                          // 0x00561308: bne $v1, $v0, 0x561320
    /* nop */                                                   // 0x0056130c: nop 
    FPU_F0 = *(float*)((s5) + 0xc0);  // Load float             // 0x00561310: lwc1 $f0, 0xc0($s5)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00561314: mul.s $f0, $f0, $f1
    goto label_0x561358;                                        // 0x00561318: b 0x561358
    *(float*)((s5) + 0xc0) = FPU_F0;  // Store float            // 0x0056131c: swc1 $f0, 0xc0($s5)
label_0x561320:
    v0 = 0x16;                                                  // 0x00561320: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x56133c;                          // 0x00561324: bne $v1, $v0, 0x56133c
    v0 = 0x1b;                                                  // 0x00561328: addiu $v0, $zero, 0x1b
    FPU_F0 = *(float*)((s5) + 0xc0);  // Load float             // 0x0056132c: lwc1 $f0, 0xc0($s5)
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x00561330: mul.s $f0, $f0, $f2
    goto label_0x561358;                                        // 0x00561334: b 0x561358
    *(float*)((s5) + 0xc0) = FPU_F0;  // Store float            // 0x00561338: swc1 $f0, 0xc0($s5)
label_0x56133c:
    if (v1 != v0) goto label_0x56135c;                          // 0x0056133c: bne $v1, $v0, 0x56135c
    a0 = 1;                                                     // 0x00561340: addiu $a0, $zero, 1
    FPU_F0 = *(float*)((s5) + 0xc0);  // Load float             // 0x00561344: lwc1 $f0, 0xc0($s5)
    v0 = 0xc00;                                                 // 0x00561348: addiu $v0, $zero, 0xc00
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0056134c: mul.s $f0, $f0, $f2
    *(float*)((s5) + 0xc0) = FPU_F0;  // Store float            // 0x00561350: swc1 $f0, 0xc0($s5)
    *(uint16_t*)((s5) + 0x98) = v0;                             // 0x00561354: sh $v0, 0x98($s5)
label_0x561358:
    a0 = 1;                                                     // 0x00561358: addiu $a0, $zero, 1
label_0x56135c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0056135c: jal 0x1ae5c0
    /* nop */                                                   // 0x00561360: nop 
    *(uint16_t*)((s5) + 0x206) = v0;                            // 0x00561364: sh $v0, 0x206($s5)
    a0 = 0x71 << 16;                                            // 0x00561368: lui $a0, 0x71
    v1 = *(uint16_t*)((s5) + 0x206);                            // 0x0056136c: lhu $v1, 0x206($s5)
    a0 = 0x00717bc0;  // a0 + 0x7bc0                            // 0x00561370: addiu $a0, $a0, 0x7bc0
    FPU_F0 = *(float*)((s5) + 0xc0);  // Load float             // 0x00561374: lwc1 $f0, 0xc0($s5)
    v1 = v1 & 7;                                                // 0x00561378: andi $v1, $v1, 7
    v1 = v1 << 2;                                               // 0x0056137c: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x00561380: addu $v1, $a0, $v1
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x00561384: lwc1 $f1, 0($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00561388: add.s $f0, $f0, $f1
    *(float*)((s5) + 0xc0) = FPU_F0;  // Store float            // 0x0056138c: swc1 $f0, 0xc0($s5)
    v1 = *(uint16_t*)((s5) + 0x206);                            // 0x00561390: lhu $v1, 0x206($s5)
    FPU_F0 = *(float*)((s5) + 0xc4);  // Load float             // 0x00561394: lwc1 $f0, 0xc4($s5)
    v1 = v1 & 0x70;                                             // 0x00561398: andi $v1, $v1, 0x70
    v1 = v1 >> 4;                                               // 0x0056139c: sra $v1, $v1, 4
    v1 = v1 << 2;                                               // 0x005613a0: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x005613a4: addu $v1, $a0, $v1
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x005613a8: lwc1 $f1, 0($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005613ac: add.s $f0, $f0, $f1
    *(float*)((s5) + 0xc4) = FPU_F0;  // Store float            // 0x005613b0: swc1 $f0, 0xc4($s5)
label_0x5613b4:
    v1 = *(int16_t*)((s5) + 0xc);                               // 0x005613b4: lh $v1, 0xc($s5)
    v1 = v1 + -1;                                               // 0x005613b8: addiu $v1, $v1, -1
    *(uint16_t*)((s5) + 0xc) = v1;                              // 0x005613bc: sh $v1, 0xc($s5)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005613c0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005613c4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5613e0;                           // 0x005613c8: bgez $v1, 0x5613e0
    /* nop */                                                   // 0x005613cc: nop 
    v1 = *(uint8_t*)((s5) + 8);                                 // 0x005613d0: lbu $v1, 8($s5)
    v1 = v1 + 1;                                                // 0x005613d4: addiu $v1, $v1, 1
    goto label_0x5616d0;                                        // 0x005613d8: b 0x5616d0
    *(uint8_t*)((s5) + 8) = v1;                                 // 0x005613dc: sb $v1, 8($s5)
label_0x5613e0:
    v0 = *(int16_t*)((s5) + 0xe);                               // 0x005613e0: lh $v0, 0xe($s5)
    if (v0 == 0) goto label_0x561404;                           // 0x005613e4: beqz $v0, 0x561404
    /* nop */                                                   // 0x005613e8: nop 
    v0 = v0 + -1;                                               // 0x005613ec: addiu $v0, $v0, -1
    *(uint16_t*)((s5) + 0xe) = v0;                              // 0x005613f0: sh $v0, 0xe($s5)
    v0 = *(int16_t*)((s5) + 0xe);                               // 0x005613f4: lh $v0, 0xe($s5)
    if (v0 >= 0) goto label_0x561404;                           // 0x005613f8: bgez $v0, 0x561404
    /* nop */                                                   // 0x005613fc: nop 
    *(uint16_t*)((s5) + 0xe) = 0;                               // 0x00561400: sh $zero, 0xe($s5)
label_0x561404:
    FPU_F1 = *(float*)((s5) + 0xd8);  // Load float             // 0x00561404: lwc1 $f1, 0xd8($s5)
    a0 = s5 + 0x38;                                             // 0x00561408: addiu $a0, $s5, 0x38
    FPU_F0 = *(float*)((s5) + 0xc0);  // Load float             // 0x0056140c: lwc1 $f0, 0xc0($s5)
    a1 = s5 + 0xd8;                                             // 0x00561410: addiu $a1, $s5, 0xd8
    a2 = s5 + 0x50;                                             // 0x00561414: addiu $a2, $s5, 0x50
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00561418: add.s $f0, $f1, $f0
    *(float*)((s5) + 0xd8) = FPU_F0;  // Store float            // 0x0056141c: swc1 $f0, 0xd8($s5)
    FPU_F1 = *(float*)((s5) + 0xcc);  // Load float             // 0x00561420: lwc1 $f1, 0xcc($s5)
    FPU_F0 = *(float*)((s5) + 0xc0);  // Load float             // 0x00561424: lwc1 $f0, 0xc0($s5)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00561428: add.s $f0, $f0, $f1
    *(float*)((s5) + 0xc0) = FPU_F0;  // Store float            // 0x0056142c: swc1 $f0, 0xc0($s5)
    FPU_F1 = *(float*)((s5) + 0xdc);  // Load float             // 0x00561430: lwc1 $f1, 0xdc($s5)
    FPU_F0 = *(float*)((s5) + 0xc4);  // Load float             // 0x00561434: lwc1 $f0, 0xc4($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00561438: add.s $f0, $f1, $f0
    *(float*)((s5) + 0xdc) = FPU_F0;  // Store float            // 0x0056143c: swc1 $f0, 0xdc($s5)
    FPU_F1 = *(float*)((s5) + 0xd0);  // Load float             // 0x00561440: lwc1 $f1, 0xd0($s5)
    FPU_F0 = *(float*)((s5) + 0xc4);  // Load float             // 0x00561444: lwc1 $f0, 0xc4($s5)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00561448: add.s $f0, $f0, $f1
    *(float*)((s5) + 0xc4) = FPU_F0;  // Store float            // 0x0056144c: swc1 $f0, 0xc4($s5)
    FPU_F2 = *(float*)((s5) + 0x38);  // Load float             // 0x00561450: lwc1 $f2, 0x38($s5)
    FPU_F1 = *(float*)((s5) + 0x3c);  // Load float             // 0x00561454: lwc1 $f1, 0x3c($s5)
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x00561458: lwc1 $f0, 0x40($s5)
    *(float*)((s5) + 0x44) = FPU_F2;  // Store float            // 0x0056145c: swc1 $f2, 0x44($s5)
    *(float*)((s5) + 0x48) = FPU_F1;  // Store float            // 0x00561460: swc1 $f1, 0x48($s5)
    func_00191780();  // 191780                                 // 0x00561464: jal 0x191780
    *(float*)((s5) + 0x4c) = FPU_F0;  // Store float            // 0x00561468: swc1 $f0, 0x4c($s5)
    v1 = *(int16_t*)((s5) + 0x90);                              // 0x0056146c: lh $v1, 0x90($s5)
    a0 = sp + 0xd8;                                             // 0x00561470: addiu $a0, $sp, 0xd8
    v0 = *(int16_t*)((s5) + 0x98);                              // 0x00561474: lh $v0, 0x98($s5)
    a1 = s5 + 0x50;                                             // 0x00561478: addiu $a1, $s5, 0x50
    s4 = 0;                                                     // 0x0056147c: move $s4, $zero
    v0 = v1 + v0;                                               // 0x00561480: addu $v0, $v1, $v0
    func_0018fe90();  // 18fe90                                 // 0x00561484: jal 0x18fe90
    *(uint16_t*)((s5) + 0x90) = v0;                             // 0x00561488: sh $v0, 0x90($s5)
    FPU_F1 = *(float*)((sp) + 0xd8);  // Load float             // 0x0056148c: lwc1 $f1, 0xd8($sp)
    v0 = 2 << 16;                                               // 0x00561490: lui $v0, 2
    FPU_F0 = *(float*)((s5) + 0x38);  // Load float             // 0x00561494: lwc1 $f0, 0x38($s5)
    s1 = sp + 0xdc;                                             // 0x00561498: addiu $s1, $sp, 0xdc
    s0 = sp + 0xe0;                                             // 0x0056149c: addiu $s0, $sp, 0xe0
    a0 = sp + 0xa8;                                             // 0x005614a0: addiu $a0, $sp, 0xa8
    a1 = sp + 0xb8;                                             // 0x005614a4: addiu $a1, $sp, 0xb8
    a2 = sp + 0xd8;                                             // 0x005614a8: addiu $a2, $sp, 0xd8
    a3 = sp + 0xc8;                                             // 0x005614ac: addiu $a3, $sp, 0xc8
    t1 = 0;                                                     // 0x005614b0: move $t1, $zero
    t0 = 0x0002ffff;  // v0 | 0xffff                            // 0x005614b4: ori $t0, $v0, 0xffff
    t2 = sp + 0xe8;                                             // 0x005614b8: addiu $t2, $sp, 0xe8
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005614bc: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xb8) = FPU_F0;  // Store float            // 0x005614c0: swc1 $f0, 0xb8($sp)
    FPU_F3 = *(float*)(s1);  // Load float                      // 0x005614c4: lwc1 $f3, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x3c);  // Load float             // 0x005614c8: lwc1 $f0, 0x3c($s5)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x005614cc: add.s $f0, $f0, $f3
    *(float*)((sp) + 0xbc) = FPU_F0;  // Store float            // 0x005614d0: swc1 $f0, 0xbc($sp)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x005614d4: lwc1 $f2, 0($s0)
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x005614d8: lwc1 $f0, 0x40($s5)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005614dc: add.s $f0, $f0, $f2
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x005614e0: swc1 $f0, 0xc0($sp)
    FPU_F0 = *(float*)((s5) + 0x44);  // Load float             // 0x005614e4: lwc1 $f0, 0x44($s5)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005614e8: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x005614ec: swc1 $f0, 0xa8($sp)
    FPU_F0 = *(float*)((s5) + 0x48);  // Load float             // 0x005614f0: lwc1 $f0, 0x48($s5)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x005614f4: add.s $f0, $f0, $f3
    *(float*)((sp) + 0xac) = FPU_F0;  // Store float            // 0x005614f8: swc1 $f0, 0xac($sp)
    FPU_F0 = *(float*)((s5) + 0x4c);  // Load float             // 0x005614fc: lwc1 $f0, 0x4c($s5)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00561500: add.s $f0, $f0, $f2
    func_00549660();  // 549660                                 // 0x00561504: jal 0x549660
    *(float*)((sp) + 0xb0) = FPU_F0;  // Store float            // 0x00561508: swc1 $f0, 0xb0($sp)
    if (v0 == 0) goto label_0x561554;                           // 0x0056150c: beqz $v0, 0x561554
    a0 = sp + 0xd8;                                             // 0x00561510: addiu $a0, $sp, 0xd8
    FPU_F1 = *(float*)((s5) + 0x38);  // Load float             // 0x00561514: lwc1 $f1, 0x38($s5)
    s4 = 1;                                                     // 0x00561518: addiu $s4, $zero, 1
    FPU_F0 = *(float*)((sp) + 0xd8);  // Load float             // 0x0056151c: lwc1 $f0, 0xd8($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00561520: sub.s $f0, $f0, $f1
    *(float*)((s5) + 0x38) = FPU_F0;  // Store float            // 0x00561524: swc1 $f0, 0x38($s5)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00561528: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x3c);  // Load float             // 0x0056152c: lwc1 $f0, 0x3c($s5)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00561530: sub.s $f0, $f1, $f0
    *(float*)((s5) + 0x3c) = FPU_F0;  // Store float            // 0x00561534: swc1 $f0, 0x3c($s5)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00561538: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x0056153c: lwc1 $f0, 0x40($s5)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00561540: sub.s $f0, $f1, $f0
    *(float*)((s5) + 0x40) = FPU_F0;  // Store float            // 0x00561544: swc1 $f0, 0x40($s5)
    FPU_F0 = *(float*)((s5) + 0xc0);  // Load float             // 0x00561548: lwc1 $f0, 0xc0($s5)
    FPU_F0 = -FPU_F0;                                           // 0x0056154c: neg.s $f0, $f0
    *(float*)((s5) + 0xc0) = FPU_F0;  // Store float            // 0x00561550: swc1 $f0, 0xc0($s5)
label_0x561554:
    func_0018fe90();  // 18fe90                                 // 0x00561554: jal 0x18fe90
    a1 = s5 + 0x50;                                             // 0x00561558: addiu $a1, $s5, 0x50
    FPU_F1 = *(float*)((sp) + 0xd8);  // Load float             // 0x0056155c: lwc1 $f1, 0xd8($sp)
    s3 = sp + 0x8c;                                             // 0x00561560: addiu $s3, $sp, 0x8c
    FPU_F0 = *(float*)((s5) + 0x38);  // Load float             // 0x00561564: lwc1 $f0, 0x38($s5)
    s2 = sp + 0x90;                                             // 0x00561568: addiu $s2, $sp, 0x90
    a0 = sp + 0x78;                                             // 0x0056156c: addiu $a0, $sp, 0x78
    a1 = sp + 0x88;                                             // 0x00561570: addiu $a1, $sp, 0x88
    a2 = sp + 0xd8;                                             // 0x00561574: addiu $a2, $sp, 0xd8
    a3 = sp + 0x98;                                             // 0x00561578: addiu $a3, $sp, 0x98
    t0 = 0;                                                     // 0x0056157c: move $t0, $zero
    t1 = 0;                                                     // 0x00561580: move $t1, $zero
    t2 = sp + 0xef;                                             // 0x00561584: addiu $t2, $sp, 0xef
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00561588: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x88) = FPU_F0;  // Store float            // 0x0056158c: swc1 $f0, 0x88($sp)
    FPU_F3 = *(float*)(s1);  // Load float                      // 0x00561590: lwc1 $f3, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x3c);  // Load float             // 0x00561594: lwc1 $f0, 0x3c($s5)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x00561598: add.s $f0, $f0, $f3
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0056159c: swc1 $f0, 0($s3)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x005615a0: lwc1 $f2, 0($s0)
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x005615a4: lwc1 $f0, 0x40($s5)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005615a8: add.s $f0, $f0, $f2
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005615ac: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((s5) + 0x44);  // Load float             // 0x005615b0: lwc1 $f0, 0x44($s5)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005615b4: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x78) = FPU_F0;  // Store float            // 0x005615b8: swc1 $f0, 0x78($sp)
    FPU_F0 = *(float*)((s5) + 0x48);  // Load float             // 0x005615bc: lwc1 $f0, 0x48($s5)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x005615c0: add.s $f0, $f0, $f3
    *(float*)((sp) + 0x7c) = FPU_F0;  // Store float            // 0x005615c4: swc1 $f0, 0x7c($sp)
    FPU_F0 = *(float*)((s5) + 0x4c);  // Load float             // 0x005615c8: lwc1 $f0, 0x4c($s5)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005615cc: add.s $f0, $f0, $f2
    func_0054bab0();  // 54bab0                                 // 0x005615d0: jal 0x54bab0
    *(float*)((sp) + 0x80) = FPU_F0;  // Store float            // 0x005615d4: swc1 $f0, 0x80($sp)
    if (v0 == 0) goto label_0x561664;                           // 0x005615d8: beqz $v0, 0x561664
    /* nop */                                                   // 0x005615dc: nop 
    a0 = *(uint8_t*)((sp) + 0xef);                              // 0x005615e0: lbu $a0, 0xef($sp)
    v1 = 0x81;                                                  // 0x005615e4: addiu $v1, $zero, 0x81
    if (a0 == v1) goto label_0x561660;                          // 0x005615e8: beq $a0, $v1, 0x561660
    v1 = 1;                                                     // 0x005615ec: addiu $v1, $zero, 1
    FPU_F1 = *(float*)((sp) + 0x88);  // Load float             // 0x005615f0: lwc1 $f1, 0x88($sp)
    FPU_F0 = *(float*)((sp) + 0xd8);  // Load float             // 0x005615f4: lwc1 $f0, 0xd8($sp)
    FPU_F2 = *(float*)((s5) + 0x38);  // Load float             // 0x005615f8: lwc1 $f2, 0x38($s5)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005615fc: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00561600: add.s $f0, $f2, $f0
    *(float*)((s5) + 0x38) = FPU_F0;  // Store float            // 0x00561604: swc1 $f0, 0x38($s5)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x00561608: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x0056160c: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s5) + 0x3c);  // Load float             // 0x00561610: lwc1 $f0, 0x3c($s5)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00561614: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00561618: add.s $f0, $f0, $f1
    *(float*)((s5) + 0x3c) = FPU_F0;  // Store float            // 0x0056161c: swc1 $f0, 0x3c($s5)
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x00561620: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00561624: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)((s5) + 0x40);  // Load float             // 0x00561628: lwc1 $f0, 0x40($s5)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0056162c: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00561630: add.s $f0, $f0, $f1
    *(float*)((s5) + 0x40) = FPU_F0;  // Store float            // 0x00561634: swc1 $f0, 0x40($s5)
    func_003430c0();  // 3430c0                                 // 0x00561638: jal 0x3430c0
    a0 = *(int16_t*)((s5) + 0x206);                             // 0x0056163c: lh $a0, 0x206($s5)
    *(float*)((s5) + 0xc0) = FPU_F0;  // Store float            // 0x00561640: swc1 $f0, 0xc0($s5)
    a0 = 0x4040 << 16;                                          // 0x00561644: lui $a0, 0x4040
    *(uint32_t*)((s5) + 0xcc) = 0;                              // 0x00561648: sw $zero, 0xcc($s5)
    v1 = 0xbf00 << 16;                                          // 0x0056164c: lui $v1, 0xbf00
    *(uint32_t*)((s5) + 0xc4) = a0;                             // 0x00561650: sw $a0, 0xc4($s5)
    s4 = 1;                                                     // 0x00561654: addiu $s4, $zero, 1
    goto label_0x561664;                                        // 0x00561658: b 0x561664
    *(uint32_t*)((s5) + 0xd0) = v1;                             // 0x0056165c: sw $v1, 0xd0($s5)
label_0x561660:
    *(uint8_t*)((s5) + 0x33) = v1;                              // 0x00561660: sb $v1, 0x33($s5)
label_0x561664:
    if (s4 == 0) goto label_0x5616d0;                           // 0x00561664: beqz $s4, 0x5616d0
    /* nop */                                                   // 0x00561668: nop 
    v1 = *(int16_t*)((s5) + 0xe);                               // 0x0056166c: lh $v1, 0xe($s5)
    if (v1 != 0) goto label_0x5616d0;                           // 0x00561670: bnez $v1, 0x5616d0
    a1 = 4;                                                     // 0x00561674: addiu $a1, $zero, 4
    *(uint16_t*)((s5) + 0xe) = a1;                              // 0x00561678: sh $a1, 0xe($s5)
    v1 = *(uint8_t*)((s5) + 0x33);                              // 0x0056167c: lbu $v1, 0x33($s5)
    if (v1 != 0) goto label_0x5616d0;                           // 0x00561680: bnez $v1, 0x5616d0
    a0 = *(int32_t*)((s5) + 0x24);                              // 0x00561684: lw $a0, 0x24($s5)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00561688: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x5616b8;                           // 0x0056168c: bnez $v0, 0x5616b8
    /* nop */                                                   // 0x00561690: nop 
    a2 = *(uint8_t*)((a0) + 3);                                 // 0x00561694: lbu $a2, 3($a0)
    a3 = sp + 0xd8;                                             // 0x00561698: addiu $a3, $sp, 0xd8
    t0 = 1;                                                     // 0x0056169c: addiu $t0, $zero, 1
    t1 = 0;                                                     // 0x005616a0: move $t1, $zero
    t2 = 0;                                                     // 0x005616a4: move $t2, $zero
    func_001b8b40();  // 1b8b40                                 // 0x005616a8: jal 0x1b8b40
    a0 = a2 + 8;                                                // 0x005616ac: addiu $a0, $a2, 8
    goto label_0x5616d4;                                        // 0x005616b0: b 0x5616d4
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005616b4: ld $ra, 0x60($sp)
label_0x5616b8:
    func_001b8380();  // 1b8380                                 // 0x005616b8: jal 0x1b8380
    a1 = 7;                                                     // 0x005616bc: addiu $a1, $zero, 7
    goto label_0x5616d0;                                        // 0x005616c0: b 0x5616d0
    /* nop */                                                   // 0x005616c4: nop 
label_0x5616c8:
    func_00626970();  // 626970                                 // 0x005616c8: jal 0x626970
    /* nop */                                                   // 0x005616cc: nop 
label_0x5616d0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005616d0: ld $ra, 0x60($sp)
label_0x5616d4:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005616d4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005616d8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005616dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005616e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005616e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005616e8: lq $s0, 0($sp)
    return;                                                     // 0x005616ec: jr $ra
    sp = sp + 0xf0;                                             // 0x005616f0: addiu $sp, $sp, 0xf0
}