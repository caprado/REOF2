void func_007d8560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x007d8560: addiu $sp, $sp, -0x120
    v0 = -1;                                                    // 0x007d8564: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007d8568: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007d856c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007d8570: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007d8574: sq $s6, 0x60($sp)
    s7 = t1;                                                    // 0x007d8578: move $s7, $t1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d857c: sq $s5, 0x50($sp)
    s6 = a3;                                                    // 0x007d8580: move $s6, $a3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d8584: sq $s4, 0x40($sp)
    s5 = a2;                                                    // 0x007d8588: move $s5, $a2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d858c: sq $s3, 0x30($sp)
    s4 = t2;                                                    // 0x007d8590: move $s4, $t2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d8594: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d8598: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d859c: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0x100) = v0;                            // 0x007d85a0: sw $v0, 0x100($sp)
    v0 = a1 << 2;                                               // 0x007d85a4: sll $v0, $a1, 2
    *(uint32_t*)((sp) + 0x118) = a0;                            // 0x007d85a8: sw $a0, 0x118($sp)
    v0 = v0 + a1;                                               // 0x007d85ac: addu $v0, $v0, $a1
    *(uint32_t*)((sp) + 0x110) = t0;                            // 0x007d85b0: sw $t0, 0x110($sp)
    v1 = v0 << 3;                                               // 0x007d85b4: sll $v1, $v0, 3
    *(uint32_t*)((sp) + 0x114) = a1;                            // 0x007d85b8: sw $a1, 0x114($sp)
    v0 = 0x80 << 16;                                            // 0x007d85bc: lui $v0, 0x80
    v1 = v1 + a1;                                               // 0x007d85c0: addu $v1, $v1, $a1
    v0 = 0x0080585c;  // v0 + 0x585c                            // 0x007d85c4: addiu $v0, $v0, 0x585c
    a0 = v1 << 2;                                               // 0x007d85c8: sll $a0, $v1, 2
    v0 = v0 + a0;                                               // 0x007d85cc: addu $v0, $v0, $a0
    s1 = *(int32_t*)((sp) + 0x100);                             // 0x007d85d0: lw $s1, 0x100($sp)
    s0 = *(int32_t*)(v0);                                       // 0x007d85d4: lw $s0, 0($v0)
    if (s5 != s6) goto label_0x7d85e8;                          // 0x007d85d8: bne $s5, $s6, 0x7d85e8
    s3 = t3;                                                    // 0x007d85dc: move $s3, $t3
    goto label_0x7d87c8;                                        // 0x007d85e0: b 0x7d87c8
    s1 = s5;                                                    // 0x007d85e4: move $s1, $s5
label_0x7d85e8:
    v0 = s5 << 2;                                               // 0x007d85e8: sll $v0, $s5, 2
    v1 = s5 << 6;                                               // 0x007d85ec: sll $v1, $s5, 6
    *(uint32_t*)((sp) + 0xf0) = v0;                             // 0x007d85f0: sw $v0, 0xf0($sp)
    fp = 0;                                                     // 0x007d85f4: move $fp, $zero
    v0 = 0x80 << 16;                                            // 0x007d85f8: lui $v0, 0x80
    v0 = 0x00805850;  // v0 + 0x5850                            // 0x007d85fc: addiu $v0, $v0, 0x5850
    v0 = v0 + a0;                                               // 0x007d8600: addu $v0, $v0, $a0
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x007d8604: sw $v0, 0xb0($sp)
    v0 = s0 + v1;                                               // 0x007d8608: addu $v0, $s0, $v1
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x007d860c: sw $v0, 0xc0($sp)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d8610: lw $v0, 0xb0($sp)
    v0 = v0 + 0x10;                                             // 0x007d8614: addiu $v0, $v0, 0x10
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x007d8618: sw $v0, 0xe0($sp)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d861c: lw $v0, 0xb0($sp)
    v0 = v0 + 8;                                                // 0x007d8620: addiu $v0, $v0, 8
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x007d8624: sw $v0, 0xd0($sp)
    v0 = 0x80 << 16;                                            // 0x007d8628: lui $v0, 0x80
    v0 = 0x00805520;  // v0 + 0x5520                            // 0x007d862c: addiu $v0, $v0, 0x5520
    v0 = v0 + s5;                                               // 0x007d8630: addu $v0, $v0, $s5
    goto label_0x7d87c0;                                        // 0x007d8634: b 0x7d87c0
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x007d8638: sw $v0, 0xa0($sp)
label_0x7d863c:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007d863c: lw $v0, 0xe0($sp)
    v1 = 0xff;                                                  // 0x007d8640: addiu $v1, $zero, 0xff
    a1 = *(int32_t*)(v0);                                       // 0x007d8644: lw $a1, 0($v0)
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x007d8648: lw $v0, 0xd0($sp)
    a0 = *(int32_t*)(v0);                                       // 0x007d864c: lw $a0, 0($v0)
    v0 = *(int32_t*)((sp) + 0xf0);                              // 0x007d8650: lw $v0, 0xf0($sp)
    v0 = v0 + a1;                                               // 0x007d8654: addu $v0, $v0, $a1
    a1 = v0 + fp;                                               // 0x007d8658: addu $a1, $v0, $fp
    v0 = lo = (uint64_t)s6 * a0; hi = high32;                   // 0x007d865c: mult $v0, $s6, $a0
    v0 = v0 << 2;                                               // 0x007d8660: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x007d8664: addu $v0, $a1, $v0
    a0 = *(uint8_t*)(v0);                                       // 0x007d8668: lbu $a0, 0($v0)
    if (a0 == v1) goto label_0x7d87bc;                          // 0x007d866c: beq $a0, $v1, 0x7d87bc
    /* nop */                                                   // 0x007d8670: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d8674: lw $v0, 0xc0($sp)
    v0 = v0 + a0;                                               // 0x007d8678: addu $v0, $v0, $a0
    s2 = *(int8_t*)((v0) + 0x14);                               // 0x007d867c: lb $s2, 0x14($v0)
    if (s2 < 0) goto label_0x7d87bc;                            // 0x007d8680: bltz $s2, 0x7d87bc
    /* nop */                                                   // 0x007d8684: nop 
    v0 = *(int32_t*)((sp) + 0x118);                             // 0x007d8688: lw $v0, 0x118($sp)
    v1 = 1;                                                     // 0x007d868c: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((v0) + 3);                                 // 0x007d8690: lbu $a0, 3($v0)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d8694: lw $v0, 0xb0($sp)
    v1 = v1 << a0;                                              // 0x007d8698: sllv $v1, $v1, $a0
    v0 = v0 + s2;                                               // 0x007d869c: addu $v0, $v0, $s2
    v0 = *(uint8_t*)((v0) + 0x14);                              // 0x007d86a0: lbu $v0, 0x14($v0)
    v0 = v1 & v0;                                               // 0x007d86a4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x7d87bc;                           // 0x007d86a8: bnez $v0, 0x7d87bc
    /* nop */                                                   // 0x007d86ac: nop 
    a0 = *(int32_t*)((sp) + 0x118);                             // 0x007d86b0: lw $a0, 0x118($sp)
    a1 = s5;                                                    // 0x007d86b4: move $a1, $s5
    a3 = *(int32_t*)((sp) + 0x114);                             // 0x007d86b8: lw $a3, 0x114($sp)
    func_007d8fb0();  // 7d8fb0                                 // 0x007d86bc: jal 0x7d8fb0
    a2 = s2;                                                    // 0x007d86c0: move $a2, $s2
    if (v0 == 0) goto label_0x7d87bc;                           // 0x007d86c4: beqz $v0, 0x7d87bc
    /* nop */                                                   // 0x007d86c8: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d86cc: lw $v0, 0xc0($sp)
    v1 = fp << 1;                                               // 0x007d86d0: sll $v1, $fp, 1
    v0 = v0 + v1;                                               // 0x007d86d4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x24);                             // 0x007d86d8: lhu $v0, 0x24($v0)
    if (v0 < 0) goto label_0x7d86f0;                            // 0x007d86dc: bltz $v0, 0x7d86f0
    v1 = (unsigned)v0 >> 1;                                     // 0x007d86e0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d86e4: mtc1 $v0, $f0
    goto label_0x7d8708;                                        // 0x007d86e8: b 0x7d8708
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d86ec: cvt.s.w $f0, $f0
label_0x7d86f0:
    v0 = v0 & 1;                                                // 0x007d86f0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007d86f4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007d86f8: mtc1 $v1, $f0
    /* nop */                                                   // 0x007d86fc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d8700: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x007d8704: add.s $f0, $f0, $f0
label_0x7d8708:
    v0 = *(int32_t*)((sp) + 0x120);                             // 0x007d8708: lw $v0, 0x120($sp)
    if (s2 != s6) goto label_0x7d871c;                          // 0x007d870c: bne $s2, $s6, 0x7d871c
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x007d8710: swc1 $f0, 0($v0)
    goto label_0x7d87c8;                                        // 0x007d8714: b 0x7d87c8
    s1 = s2;                                                    // 0x007d8718: move $s1, $s2
label_0x7d871c:
    a3 = 0;                                                     // 0x007d871c: move $a3, $zero
    a0 = 0x80 << 16;                                            // 0x007d8720: lui $a0, 0x80
    v1 = -1;                                                    // 0x007d8724: addiu $v1, $zero, -1
    a0 = 0x00805520;  // a0 + 0x5520                            // 0x007d8728: addiu $a0, $a0, 0x5520
    a2 = 1;                                                     // 0x007d872c: addiu $a2, $zero, 1
label_0x7d8730:
    v0 = *(int32_t*)((sp) + 0x118);                             // 0x007d8730: lw $v0, 0x118($sp)
    a1 = *(uint8_t*)((v0) + 3);                                 // 0x007d8734: lbu $a1, 3($v0)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d8738: lw $v0, 0xb0($sp)
    a1 = a2 << a1;                                              // 0x007d873c: sllv $a1, $a2, $a1
    v0 = v0 + a3;                                               // 0x007d8740: addu $v0, $v0, $a3
    v0 = *(uint8_t*)((v0) + 0x14);                              // 0x007d8744: lbu $v0, 0x14($v0)
    v0 = a1 & v0;                                               // 0x007d8748: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x7d8760;                           // 0x007d874c: beqz $v0, 0x7d8760
    v0 = a0 + a3;                                               // 0x007d8750: addu $v0, $a0, $a3
    v0 = a0 + a3;                                               // 0x007d8754: addu $v0, $a0, $a3
    goto label_0x7d8764;                                        // 0x007d8758: b 0x7d8764
    *(uint8_t*)(v0) = a2;                                       // 0x007d875c: sb $a2, 0($v0)
label_0x7d8760:
    *(uint8_t*)(v0) = v1;                                       // 0x007d8760: sb $v1, 0($v0)
label_0x7d8764:
    a3 = a3 + 1;                                                // 0x007d8764: addiu $a3, $a3, 1
    v0 = (a3 < 0x80) ? 1 : 0;                                   // 0x007d8768: slti $v0, $a3, 0x80
    if (v0 != 0) goto label_0x7d8730;                           // 0x007d876c: bnez $v0, 0x7d8730
    /* nop */                                                   // 0x007d8770: nop 
    a0 = *(int32_t*)((sp) + 0x118);                             // 0x007d8774: lw $a0, 0x118($sp)
    t1 = 1;                                                     // 0x007d8778: addiu $t1, $zero, 1
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007d877c: lw $v0, 0xa0($sp)
    a2 = s0;                                                    // 0x007d8780: move $a2, $s0
    a3 = s2;                                                    // 0x007d8784: move $a3, $s2
    t0 = s6;                                                    // 0x007d8788: move $t0, $s6
    *(uint8_t*)(v0) = t1;                                       // 0x007d878c: sb $t1, 0($v0)
    a1 = *(int32_t*)((sp) + 0x114);                             // 0x007d8790: lw $a1, 0x114($sp)
    t3 = *(int32_t*)((sp) + 0x120);                             // 0x007d8794: lw $t3, 0x120($sp)
    func_007d88e0();  // 7d88e0                                 // 0x007d8798: jal 0x7d88e0
    t2 = sp + 0x11c;                                            // 0x007d879c: addiu $t2, $sp, 0x11c
    v1 = -1;                                                    // 0x007d87a0: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x7d87bc;                          // 0x007d87a4: beq $v0, $v1, 0x7d87bc
    /* nop */                                                   // 0x007d87a8: nop 
    v0 = *(int32_t*)((sp) + 0x11c);                             // 0x007d87ac: lw $v0, 0x11c($sp)
    s1 = s2;                                                    // 0x007d87b0: move $s1, $s2
    goto label_0x7d87c8;                                        // 0x007d87b4: b 0x7d87c8
    *(uint32_t*)((sp) + 0x100) = v0;                            // 0x007d87b8: sw $v0, 0x100($sp)
label_0x7d87bc:
    fp = fp + 1;                                                // 0x007d87bc: addiu $fp, $fp, 1
label_0x7d87c0:
    if (fp <= 0) goto label_0x7d863c;                           // 0x007d87c0: blez $fp, 0x7d863c
    /* nop */                                                   // 0x007d87c4: nop 
label_0x7d87c8:
    v1 = -1;                                                    // 0x007d87c8: addiu $v1, $zero, -1
    if (s1 == v1) goto label_0x7d8844;                          // 0x007d87cc: beq $s1, $v1, 0x7d8844
    /* nop */                                                   // 0x007d87d0: nop 
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x007d87d4: lw $v0, 0x110($sp)
    *(uint8_t*)(v0) = s1;                                       // 0x007d87d8: sb $s1, 0($v0)
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x007d87dc: lw $v0, 0x100($sp)
    if (v0 == v1) goto label_0x7d87f0;                          // 0x007d87e0: beq $v0, $v1, 0x7d87f0
    /* nop */                                                   // 0x007d87e4: nop 
    goto label_0x7d87f4;                                        // 0x007d87e8: b 0x7d87f4
    *(uint8_t*)(s7) = v0;                                       // 0x007d87ec: sb $v0, 0($s7)
label_0x7d87f0:
    *(uint8_t*)(s7) = s6;                                       // 0x007d87f0: sb $s6, 0($s7)
label_0x7d87f4:
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x007d87f4: lw $v0, 0x110($sp)
    v0 = *(int8_t*)(v0);                                        // 0x007d87f8: lb $v0, 0($v0)
    v0 = v0 << 6;                                               // 0x007d87fc: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d8800: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d8804: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d8808: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d880c: lwc1 $f0, 0xc($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x007d8810: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x007d8814: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x007d8818: swc1 $f0, 8($s4)
    v0 = *(int8_t*)(s7);                                        // 0x007d881c: lb $v0, 0($s7)
    v0 = v0 << 6;                                               // 0x007d8820: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d8824: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d8828: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d882c: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d8830: lwc1 $f0, 0xc($v0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x007d8834: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x007d8838: swc1 $f1, 4($s3)
    goto label_0x7d889c;                                        // 0x007d883c: b 0x7d889c
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x007d8840: swc1 $f0, 8($s3)
label_0x7d8844:
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x007d8844: lw $v0, 0x110($sp)
    *(uint8_t*)(v0) = s5;                                       // 0x007d8848: sb $s5, 0($v0)
    *(uint8_t*)(s7) = s5;                                       // 0x007d884c: sb $s5, 0($s7)
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x007d8850: lw $v0, 0x110($sp)
    v0 = *(int8_t*)(v0);                                        // 0x007d8854: lb $v0, 0($v0)
    v0 = v0 << 6;                                               // 0x007d8858: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d885c: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d8860: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d8864: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d8868: lwc1 $f0, 0xc($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x007d886c: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x007d8870: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x007d8874: swc1 $f0, 8($s4)
    v0 = *(int8_t*)(s7);                                        // 0x007d8878: lb $v0, 0($s7)
    v0 = v0 << 6;                                               // 0x007d887c: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d8880: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d8884: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d8888: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d888c: lwc1 $f0, 0xc($v0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x007d8890: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x007d8894: swc1 $f1, 4($s3)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x007d8898: swc1 $f0, 8($s3)
label_0x7d889c:
    v0 = (int64_t)s1 << 0x38;                                   // 0x007d889c: dsll32 $v0, $s1, 0x18
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007d88a0: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007d88a4: lq $fp, 0x80($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007d88a8: dsra32 $v0, $v0, 0x18
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007d88ac: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007d88b0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d88b4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d88b8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d88bc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d88c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d88c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d88c8: lq $s0, 0($sp)
    return;                                                     // 0x007d88cc: jr $ra
    sp = sp + 0x120;                                            // 0x007d88d0: addiu $sp, $sp, 0x120
}