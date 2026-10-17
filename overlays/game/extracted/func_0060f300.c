void func_0060f300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x0060f300: addiu $sp, $sp, -0x100
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0060f304: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0060f308: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0060f30c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0060f310: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0060f314: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0060f318: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0060f31c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0060f320: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0060f324: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0060f328: sq $s1, 0x10($sp)
    func_0063a820();  // 63a820                                 // 0x0060f32c: jal 0x63a820
    *(vec128_t*)(sp) = s0;                                      // 0x0060f330: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x0060f334: lui $at, 0x31
    s3 = v0;                                                    // 0x0060f338: move $s3, $v0
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0060f33c: lbu $a1, 0x37ac($at)
    v1 = 2;                                                     // 0x0060f340: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0060f344: addiu $v0, $zero, 1
    a0 = sp + 0xa0;                                             // 0x0060f348: addiu $a0, $sp, 0xa0
    if (a1 == 0) v1 = v0;                                       // 0x0060f34c: movz $v1, $v0, $a1
    func_0018fba0();  // 18fba0                                 // 0x0060f350: jal 0x18fba0
    s2 = v1 & 0xffff;                                           // 0x0060f354: andi $s2, $v1, 0xffff
    a1 = *(int16_t*)((s4) + 0x92);                              // 0x0060f358: lh $a1, 0x92($s4)
    a0 = 0;                                                     // 0x0060f35c: move $a0, $zero
    a2 = 0;                                                     // 0x0060f360: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0060f364: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x0060f368: addiu $a3, $sp, 0xa0
    FPU_F0 = *(float*)((gp) + -0x7e88);  // Load float          // 0x0060f36c: lwc1 $f0, -0x7e88($gp)
    s5 = sp + 0xe4;                                             // 0x0060f370: addiu $s5, $sp, 0xe4
    s6 = sp + 0xe8;                                             // 0x0060f374: addiu $s6, $sp, 0xe8
    a0 = sp + 0xe0;                                             // 0x0060f378: addiu $a0, $sp, 0xe0
    a1 = sp + 0xa0;                                             // 0x0060f37c: addiu $a1, $sp, 0xa0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x0060f380: swc1 $f0, 0xe0($sp)
    *(uint32_t*)(s5) = 0;                                       // 0x0060f384: sw $zero, 0($s5)
    FPU_F0 = *(float*)((gp) + -0x7e84);  // Load float          // 0x0060f388: lwc1 $f0, -0x7e84($gp)
    func_001917f0();  // 1917f0                                 // 0x0060f38c: jal 0x1917f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0060f390: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)((s4) + 0x38);  // Load float             // 0x0060f394: lwc1 $f1, 0x38($s4)
    s7 = s5;                                                    // 0x0060f398: move $s7, $s5
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x0060f39c: lwc1 $f0, 0xe0($sp)
    fp = sp + 0xf4;                                             // 0x0060f3a0: addiu $fp, $sp, 0xf4
    v0 = s6;                                                    // 0x0060f3a4: move $v0, $s6
    v1 = 0x80 << 16;                                            // 0x0060f3a8: lui $v1, 0x80
    s1 = s4 + 0x3c;                                             // 0x0060f3ac: addiu $s1, $s4, 0x3c
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060f3b0: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x0060f3b4: swc1 $f0, 0xf0($sp)
    FPU_F1 = *(float*)((s4) + 0x3c);  // Load float             // 0x0060f3b8: lwc1 $f1, 0x3c($s4)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x0060f3bc: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060f3c0: add.s $f0, $f1, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x0060f3c4: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0060f3c8: lwc1 $f0, 0($v0)
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x0060f3cc: lwc1 $f1, 0x40($s4)
    v0 = sp + 0xf8;                                             // 0x0060f3d0: addiu $v0, $sp, 0xf8
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060f3d4: add.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0060f3d8: swc1 $f0, 0($v0)
    v0 = *(int32_t*)((s4) + 0xbb8);                             // 0x0060f3dc: lw $v0, 0xbb8($s4)
    v0 = v0 & v1;                                               // 0x0060f3e0: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x60f518;                           // 0x0060f3e4: beqz $v0, 0x60f518
    s0 = s4 + 0x40;                                             // 0x0060f3e8: addiu $s0, $s4, 0x40
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x0060f3ec: lbu $v0, 9($s4)
    v0 = v0 + -0x98;                                            // 0x0060f3f0: addi $v0, $v0, -0x98
    at = ((unsigned)v0 < (unsigned)9) ? 1 : 0;                  // 0x0060f3f4: sltiu $at, $v0, 9
    if (at == 0) goto label_0x60f630;                           // 0x0060f3f8: beqz $at, 0x60f630
    v1 = 0x75 << 16;                                            // 0x0060f3fc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x0060f400: sll $v0, $v0, 2
    v1 = 0x00753040;  // v1 + 0x3040                            // 0x0060f404: addiu $v1, $v1, 0x3040
    v0 = v0 + v1;                                               // 0x0060f408: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0060f40c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0060f410: jr $v0
    /* nop */                                                   // 0x0060f414: nop 
label_0x60f418:
    a0 = s2 & 0xffff;                                           // 0x0060f418: andi $a0, $s2, 0xffff
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f41c: lh $v0, 0x92($s4)
    v1 = a0 << 4;                                               // 0x0060f420: sll $v1, $a0, 4
    a0 = v1 + a0;                                               // 0x0060f424: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x0060f428: sll $v1, $a0, 2
    v1 = v1 - a0;                                               // 0x0060f42c: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0060f430: sll $v1, $v1, 2
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f434: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f438: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x0060f43c: subu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f440: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f444: sh $v0, 0x92($s4)
label_0x60f448:
    a0 = s2 & 0xffff;                                           // 0x0060f448: andi $a0, $s2, 0xffff
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f44c: lh $v0, 0x92($s4)
    v1 = a0 << 4;                                               // 0x0060f450: sll $v1, $a0, 4
    a0 = v1 + a0;                                               // 0x0060f454: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x0060f458: sll $v1, $a0, 2
    v1 = v1 - a0;                                               // 0x0060f45c: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0060f460: sll $v1, $v1, 2
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f464: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f468: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0060f46c: addu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f470: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f474: sh $v0, 0x92($s4)
label_0x60f478:
    a0 = s2 & 0xffff;                                           // 0x0060f478: andi $a0, $s2, 0xffff
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f47c: lh $v0, 0x92($s4)
    v1 = a0 << 1;                                               // 0x0060f480: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0060f484: addu $v1, $v1, $a0
    v1 = v1 << 7;                                               // 0x0060f488: sll $v1, $v1, 7
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f48c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f490: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x0060f494: subu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f498: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f49c: sh $v0, 0x92($s4)
label_0x60f4a0:
    a0 = s2 & 0xffff;                                           // 0x0060f4a0: andi $a0, $s2, 0xffff
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f4a4: lh $v0, 0x92($s4)
    v1 = a0 << 1;                                               // 0x0060f4a8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0060f4ac: addu $v1, $v1, $a0
    v1 = v1 << 7;                                               // 0x0060f4b0: sll $v1, $v1, 7
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f4b4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f4b8: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0060f4bc: addu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f4c0: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f4c4: sh $v0, 0x92($s4)
label_0x60f4c8:
    a0 = s2 & 0xffff;                                           // 0x0060f4c8: andi $a0, $s2, 0xffff
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f4cc: lh $v0, 0x92($s4)
    v1 = a0 << 3;                                               // 0x0060f4d0: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x0060f4d4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0060f4d8: sll $v1, $v1, 5
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f4dc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f4e0: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x0060f4e4: subu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f4e8: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f4ec: sh $v0, 0x92($s4)
label_0x60f4f0:
    a0 = s2 & 0xffff;                                           // 0x0060f4f0: andi $a0, $s2, 0xffff
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f4f4: lh $v0, 0x92($s4)
    v1 = a0 << 3;                                               // 0x0060f4f8: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x0060f4fc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0060f500: sll $v1, $v1, 5
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f504: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f508: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0060f50c: addu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f510: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f514: sh $v0, 0x92($s4)
label_0x60f518:
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x0060f518: lbu $v0, 9($s4)
    v0 = v0 + -0x98;                                            // 0x0060f51c: addi $v0, $v0, -0x98
    at = ((unsigned)v0 < (unsigned)9) ? 1 : 0;                  // 0x0060f520: sltiu $at, $v0, 9
    if (at == 0) goto label_0x60f630;                           // 0x0060f524: beqz $at, 0x60f630
    v1 = 0x75 << 16;                                            // 0x0060f528: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x0060f52c: sll $v0, $v0, 2
    v1 = 0x00753010;  // v1 + 0x3010                            // 0x0060f530: addiu $v1, $v1, 0x3010
    v0 = v0 + v1;                                               // 0x0060f534: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0060f538: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0060f53c: jr $v0
    /* nop */                                                   // 0x0060f540: nop 
label_0x60f544:
    a0 = s2 & 0xffff;                                           // 0x0060f544: andi $a0, $s2, 0xffff
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f548: lh $v0, 0x92($s4)
    v1 = a0 << 4;                                               // 0x0060f54c: sll $v1, $a0, 4
    a0 = v1 + a0;                                               // 0x0060f550: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x0060f554: sll $v1, $a0, 2
    v1 = v1 - a0;                                               // 0x0060f558: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0060f55c: sll $v1, $v1, 2
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f560: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f564: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x0060f568: subu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f56c: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f570: sh $v0, 0x92($s4)
label_0x60f574:
    a0 = s2 & 0xffff;                                           // 0x0060f574: andi $a0, $s2, 0xffff
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f578: lh $v0, 0x92($s4)
    v1 = a0 << 4;                                               // 0x0060f57c: sll $v1, $a0, 4
    a0 = v1 + a0;                                               // 0x0060f580: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x0060f584: sll $v1, $a0, 2
    v1 = v1 - a0;                                               // 0x0060f588: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0060f58c: sll $v1, $v1, 2
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f590: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f594: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0060f598: addu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f59c: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f5a0: sh $v0, 0x92($s4)
label_0x60f5a4:
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f5a4: lh $v0, 0x92($s4)
    v1 = s2 & 0xffff;                                           // 0x0060f5a8: andi $v1, $s2, 0xffff
    v1 = v1 << 7;                                               // 0x0060f5ac: sll $v1, $v1, 7
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f5b0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f5b4: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x0060f5b8: subu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f5bc: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f5c0: sh $v0, 0x92($s4)
label_0x60f5c4:
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f5c4: lh $v0, 0x92($s4)
    v1 = s2 & 0xffff;                                           // 0x0060f5c8: andi $v1, $s2, 0xffff
    v1 = v1 << 7;                                               // 0x0060f5cc: sll $v1, $v1, 7
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f5d0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f5d4: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0060f5d8: addu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f5dc: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f5e0: sh $v0, 0x92($s4)
label_0x60f5e4:
    a0 = s2 & 0xffff;                                           // 0x0060f5e4: andi $a0, $s2, 0xffff
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f5e8: lh $v0, 0x92($s4)
    v1 = a0 << 1;                                               // 0x0060f5ec: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0060f5f0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0060f5f4: sll $v1, $v1, 5
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f5f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f5fc: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x0060f600: subu $v0, $v0, $v1
    goto label_0x60f630;                                        // 0x0060f604: b 0x60f630
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f608: sh $v0, 0x92($s4)
label_0x60f60c:
    a0 = s2 & 0xffff;                                           // 0x0060f60c: andi $a0, $s2, 0xffff
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f610: lh $v0, 0x92($s4)
    v1 = a0 << 1;                                               // 0x0060f614: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0060f618: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0060f61c: sll $v1, $v1, 5
    v1 = (int64_t)v1 << 0x30;                                   // 0x0060f620: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0060f624: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0060f628: addu $v0, $v0, $v1
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x0060f62c: sh $v0, 0x92($s4)
label_0x60f630:
    v0 = *(int16_t*)((s4) + 0x92);                              // 0x0060f630: lh $v0, 0x92($s4)
    a0 = sp + 0xa0;                                             // 0x0060f634: addiu $a0, $sp, 0xa0
    func_0018fba0();  // 18fba0                                 // 0x0060f638: jal 0x18fba0
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x0060f63c: sh $v0, 0x92($s3)
    a1 = *(int16_t*)((s4) + 0x92);                              // 0x0060f640: lh $a1, 0x92($s4)
    a0 = 0;                                                     // 0x0060f644: move $a0, $zero
    a2 = 0;                                                     // 0x0060f648: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0060f64c: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x0060f650: addiu $a3, $sp, 0xa0
    FPU_F0 = *(float*)((gp) + -0x7e80);  // Load float          // 0x0060f654: lwc1 $f0, -0x7e80($gp)
    a0 = sp + 0xe0;                                             // 0x0060f658: addiu $a0, $sp, 0xe0
    a1 = sp + 0xa0;                                             // 0x0060f65c: addiu $a1, $sp, 0xa0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x0060f660: swc1 $f0, 0xe0($sp)
    *(uint32_t*)(s5) = 0;                                       // 0x0060f664: sw $zero, 0($s5)
    FPU_F0 = *(float*)((gp) + -0x7e7c);  // Load float          // 0x0060f668: lwc1 $f0, -0x7e7c($gp)
    func_001917f0();  // 1917f0                                 // 0x0060f66c: jal 0x1917f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0060f670: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)((sp) + 0xf0);  // Load float             // 0x0060f674: lwc1 $f1, 0xf0($sp)
    v0 = sp + 0xf8;                                             // 0x0060f678: addiu $v0, $sp, 0xf8
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x0060f67c: lwc1 $f0, 0xe0($sp)
    a0 = sp + 0xa0;                                             // 0x0060f680: addiu $a0, $sp, 0xa0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060f684: add.s $f0, $f1, $f0
    *(float*)((s3) + 0x38) = FPU_F0;  // Store float            // 0x0060f688: swc1 $f0, 0x38($s3)
    FPU_F1 = *(float*)(fp);  // Load float                      // 0x0060f68c: lwc1 $f1, 0($fp)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x0060f690: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060f694: add.s $f0, $f1, $f0
    *(float*)((s3) + 0x3c) = FPU_F0;  // Store float            // 0x0060f698: swc1 $f0, 0x3c($s3)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x0060f69c: lwc1 $f1, 0($v0)
    v0 = sp + 0xe8;                                             // 0x0060f6a0: addiu $v0, $sp, 0xe8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0060f6a4: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060f6a8: add.s $f0, $f1, $f0
    func_0018fba0();  // 18fba0                                 // 0x0060f6ac: jal 0x18fba0
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x0060f6b0: swc1 $f0, 0x40($s3)
    a1 = *(int16_t*)((s4) + 0x92);                              // 0x0060f6b4: lh $a1, 0x92($s4)
    a0 = 0;                                                     // 0x0060f6b8: move $a0, $zero
    a2 = 0;                                                     // 0x0060f6bc: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0060f6c0: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x0060f6c4: addiu $a3, $sp, 0xa0
    FPU_F0 = *(float*)((gp) + -0x7e78);  // Load float          // 0x0060f6c8: lwc1 $f0, -0x7e78($gp)
    a0 = sp + 0xe0;                                             // 0x0060f6cc: addiu $a0, $sp, 0xe0
    a1 = sp + 0xa0;                                             // 0x0060f6d0: addiu $a1, $sp, 0xa0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x0060f6d4: swc1 $f0, 0xe0($sp)
    *(uint32_t*)(s5) = 0;                                       // 0x0060f6d8: sw $zero, 0($s5)
    FPU_F0 = *(float*)((gp) + -0x7e74);  // Load float          // 0x0060f6dc: lwc1 $f0, -0x7e74($gp)
    func_001917f0();  // 1917f0                                 // 0x0060f6e0: jal 0x1917f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0060f6e4: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)((sp) + 0xf0);  // Load float             // 0x0060f6e8: lwc1 $f1, 0xf0($sp)
    v1 = sp + 0xf8;                                             // 0x0060f6ec: addiu $v1, $sp, 0xf8
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x0060f6f0: lwc1 $f0, 0xe0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060f6f4: add.s $f0, $f1, $f0
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x0060f6f8: swc1 $f0, 0x38($s4)
    FPU_F1 = *(float*)(fp);  // Load float                      // 0x0060f6fc: lwc1 $f1, 0($fp)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x0060f700: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060f704: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0060f708: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0060f70c: lwc1 $f1, 0($v1)
    v1 = sp + 0xe8;                                             // 0x0060f710: addiu $v1, $sp, 0xe8
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0060f714: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060f718: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0060f71c: swc1 $f0, 0($s0)
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0060f720: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0060f724: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0060f728: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0060f72c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0060f730: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0060f734: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0060f738: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0060f73c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0060f740: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0060f744: lq $s0, 0($sp)
    return;                                                     // 0x0060f748: jr $ra
    sp = sp + 0x100;                                            // 0x0060f74c: addiu $sp, $sp, 0x100
}