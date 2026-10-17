void func_0065c450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065c450: addiu $sp, $sp, -0x30
    v1 = 0x147;                                                 // 0x0065c454: addiu $v1, $zero, 0x147
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065c458: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0065c45c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0065c460: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0065c464: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0065c468: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x65c890;                          // 0x0065c46c: beq $a0, $v1, 0x65c890
    FPU_F20 = FPU_F12;                                          // 0x0065c470: mov.s $f20, $f12
    v1 = 0x108;                                                 // 0x0065c474: addiu $v1, $zero, 0x108
    if (a0 == v1) goto label_0x65c784;                          // 0x0065c478: beq $a0, $v1, 0x65c784
    v1 = 0x107;                                                 // 0x0065c47c: addiu $v1, $zero, 0x107
    if (a0 == v1) goto label_0x65c6d8;                          // 0x0065c480: beq $a0, $v1, 0x65c6d8
    /* nop */                                                   // 0x0065c484: nop 
    v1 = 0xb1;                                                  // 0x0065c488: addiu $v1, $zero, 0xb1
    if (a0 == v1) goto label_0x65c674;                          // 0x0065c48c: beq $a0, $v1, 0x65c674
    v1 = 0xb0;                                                  // 0x0065c490: addiu $v1, $zero, 0xb0
    if (a0 == v1) goto label_0x65c628;                          // 0x0065c494: beq $a0, $v1, 0x65c628
    /* nop */                                                   // 0x0065c498: nop 
    v1 = 0xaf;                                                  // 0x0065c49c: addiu $v1, $zero, 0xaf
    if (a0 == v1) goto label_0x65c5f4;                          // 0x0065c4a0: beq $a0, $v1, 0x65c5f4
    v1 = 0x65;                                                  // 0x0065c4a4: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x65c538;                          // 0x0065c4a8: beq $a0, $v1, 0x65c538
    /* nop */                                                   // 0x0065c4ac: nop 
    v1 = 0x64;                                                  // 0x0065c4b0: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x65c4c4;                          // 0x0065c4b4: beq $a0, $v1, 0x65c4c4
    /* nop */                                                   // 0x0065c4b8: nop 
    goto label_0x65c9e0;                                        // 0x0065c4bc: b 0x65c9e0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065c4c0: ld $ra, 0x20($sp)
label_0x65c4c4:
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x0065c4c4: lbu $a0, 5($s0)
    v1 = 2;                                                     // 0x0065c4c8: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x65c9dc;                          // 0x0065c4cc: bne $a0, $v1, 0x65c9dc
    a0 = 1;                                                     // 0x0065c4d0: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0065c4d4: jal 0x1ae5c0
    /* nop */                                                   // 0x0065c4d8: nop 
    v1 = v0 & 0xffff;                                           // 0x0065c4dc: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x0065c4e0: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x65c9dc;                           // 0x0065c4e4: beqz $v1, 0x65c9dc
    a0 = 0x34;                                                  // 0x0065c4e8: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x0065c4ec: move $a1, $s0
    a2 = 8;                                                     // 0x0065c4f0: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065c4f4: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c4f8: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c4fc: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x0065c500: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x0065c504: move $a1, $s0
    a2 = 8;                                                     // 0x0065c508: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065c50c: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c510: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c514: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c518: move $a1, $s0
    a0 = 0x76;                                                  // 0x0065c51c: addiu $a0, $zero, 0x76
    FPU_F12 = FPU_F20;                                          // 0x0065c520: mov.s $f12, $f20
    a2 = 8;                                                     // 0x0065c524: addiu $a2, $zero, 8
    func_0065c9f0();  // 65c9f0                                 // 0x0065c528: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c52c: addiu $a3, $zero, 2
    goto label_0x65c9dc;                                        // 0x0065c530: b 0x65c9dc
    /* nop */                                                   // 0x0065c534: nop 
label_0x65c538:
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x0065c538: lbu $v1, 5($s0)
    v0 = 2;                                                     // 0x0065c53c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x65c5a8;                          // 0x0065c540: bne $v1, $v0, 0x65c5a8
    a0 = 0x10;                                                  // 0x0065c544: addiu $a0, $zero, 0x10
    func_001ae5c0();  // 1ae5c0                                 // 0x0065c548: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0065c54c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0065c550: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0065c554: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x65c5a4;                           // 0x0065c558: beqz $v0, 0x65c5a4
    a0 = 0x30;                                                  // 0x0065c55c: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x0065c560: move $a1, $s0
    a2 = 8;                                                     // 0x0065c564: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065c568: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c56c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c570: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0065c574: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x0065c578: move $a1, $s0
    a2 = 8;                                                     // 0x0065c57c: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065c580: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c584: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c588: mov.s $f12, $f20
    a0 = 0x8c;                                                  // 0x0065c58c: addiu $a0, $zero, 0x8c
    a1 = s0;                                                    // 0x0065c590: move $a1, $s0
    a2 = 8;                                                     // 0x0065c594: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065c598: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c59c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c5a0: mov.s $f12, $f20
label_0x65c5a4:
    a0 = 0x10;                                                  // 0x0065c5a4: addiu $a0, $zero, 0x10
label_0x65c5a8:
    a1 = s0;                                                    // 0x0065c5a8: move $a1, $s0
    a2 = 0;                                                     // 0x0065c5ac: move $a2, $zero
    a3 = 2;                                                     // 0x0065c5b0: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c5b4: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c5b8: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0065c5bc: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0065c5c0: move $a1, $s0
    a2 = 0;                                                     // 0x0065c5c4: move $a2, $zero
    a3 = 2;                                                     // 0x0065c5c8: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c5cc: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c5d0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c5d4: move $a1, $s0
    a0 = 0x1e;                                                  // 0x0065c5d8: addiu $a0, $zero, 0x1e
    FPU_F12 = FPU_F20;                                          // 0x0065c5dc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c5e0: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c5e4: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c5e8: addiu $a3, $zero, 2
    goto label_0x65c9dc;                                        // 0x0065c5ec: b 0x65c9dc
    /* nop */                                                   // 0x0065c5f0: nop 
label_0x65c5f4:
    a0 = 0x44;                                                  // 0x0065c5f4: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x0065c5f8: move $a1, $s0
    a2 = 0;                                                     // 0x0065c5fc: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c600: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c604: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x0065c608: move $a1, $s0
    a0 = 0x5e;                                                  // 0x0065c60c: addiu $a0, $zero, 0x5e
    FPU_F12 = FPU_F20;                                          // 0x0065c610: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c614: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c618: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c61c: addiu $a3, $zero, 2
    goto label_0x65c9dc;                                        // 0x0065c620: b 0x65c9dc
    /* nop */                                                   // 0x0065c624: nop 
label_0x65c628:
    a0 = 0x36;                                                  // 0x0065c628: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0065c62c: move $a1, $s0
    a2 = 0;                                                     // 0x0065c630: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c634: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c638: addiu $a3, $zero, 2
    a0 = 0x46;                                                  // 0x0065c63c: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0065c640: move $a1, $s0
    a2 = 0;                                                     // 0x0065c644: move $a2, $zero
    a3 = 2;                                                     // 0x0065c648: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c64c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c650: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c654: move $a1, $s0
    a0 = 0x64;                                                  // 0x0065c658: addiu $a0, $zero, 0x64
    FPU_F12 = FPU_F20;                                          // 0x0065c65c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c660: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c664: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c668: addiu $a3, $zero, 2
    goto label_0x65c9dc;                                        // 0x0065c66c: b 0x65c9dc
    /* nop */                                                   // 0x0065c670: nop 
label_0x65c674:
    a0 = 0x14;                                                  // 0x0065c674: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0065c678: move $a1, $s0
    a2 = 0;                                                     // 0x0065c67c: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c680: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c684: addiu $a3, $zero, 2
    a0 = 0x28;                                                  // 0x0065c688: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0065c68c: move $a1, $s0
    a2 = 0;                                                     // 0x0065c690: move $a2, $zero
    a3 = 2;                                                     // 0x0065c694: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c698: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c69c: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x0065c6a0: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x0065c6a4: move $a1, $s0
    a2 = 0;                                                     // 0x0065c6a8: move $a2, $zero
    a3 = 2;                                                     // 0x0065c6ac: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c6b0: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c6b4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c6b8: move $a1, $s0
    a0 = 0x4a;                                                  // 0x0065c6bc: addiu $a0, $zero, 0x4a
    FPU_F12 = FPU_F20;                                          // 0x0065c6c0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c6c4: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c6c8: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c6cc: addiu $a3, $zero, 2
    goto label_0x65c9dc;                                        // 0x0065c6d0: b 0x65c9dc
    /* nop */                                                   // 0x0065c6d4: nop 
label_0x65c6d8:
    a0 = 0x1c;                                                  // 0x0065c6d8: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0065c6dc: move $a1, $s0
    a2 = 0;                                                     // 0x0065c6e0: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c6e4: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c6e8: addiu $a3, $zero, 2
    a0 = 0x26;                                                  // 0x0065c6ec: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0065c6f0: move $a1, $s0
    a2 = 8;                                                     // 0x0065c6f4: addiu $a2, $zero, 8
    a3 = 2;                                                     // 0x0065c6f8: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c6fc: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c700: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0065c704: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x0065c708: move $a1, $s0
    a2 = 0;                                                     // 0x0065c70c: move $a2, $zero
    a3 = 2;                                                     // 0x0065c710: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c714: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c718: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x0065c71c: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x0065c720: move $a1, $s0
    a2 = 0;                                                     // 0x0065c724: move $a2, $zero
    a3 = 2;                                                     // 0x0065c728: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c72c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c730: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x0065c734: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x0065c738: move $a1, $s0
    a2 = 0;                                                     // 0x0065c73c: move $a2, $zero
    a3 = 2;                                                     // 0x0065c740: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c744: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c748: mov.s $f12, $f20
    a0 = 0x70;                                                  // 0x0065c74c: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x0065c750: move $a1, $s0
    a2 = 0;                                                     // 0x0065c754: move $a2, $zero
    a3 = 2;                                                     // 0x0065c758: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c75c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c760: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c764: move $a1, $s0
    a0 = 0x78;                                                  // 0x0065c768: addiu $a0, $zero, 0x78
    FPU_F12 = FPU_F20;                                          // 0x0065c76c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c770: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c774: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c778: addiu $a3, $zero, 2
    goto label_0x65c9dc;                                        // 0x0065c77c: b 0x65c9dc
    /* nop */                                                   // 0x0065c780: nop 
label_0x65c784:
    a0 = 0x2c;                                                  // 0x0065c784: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x0065c788: move $a1, $s0
    a2 = 0;                                                     // 0x0065c78c: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c790: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c794: addiu $a3, $zero, 2
    a0 = 0x40;                                                  // 0x0065c798: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0065c79c: move $a1, $s0
    a2 = 0xa;                                                   // 0x0065c7a0: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x0065c7a4: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c7a8: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c7ac: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x0065c7b0: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0065c7b4: move $a1, $s0
    a2 = 0;                                                     // 0x0065c7b8: move $a2, $zero
    a3 = 2;                                                     // 0x0065c7bc: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c7c0: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c7c4: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x0065c7c8: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x0065c7cc: move $a1, $s0
    a2 = 0;                                                     // 0x0065c7d0: move $a2, $zero
    a3 = 2;                                                     // 0x0065c7d4: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c7d8: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c7dc: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0065c7e0: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x0065c7e4: move $a1, $s0
    a2 = 0;                                                     // 0x0065c7e8: move $a2, $zero
    a3 = 2;                                                     // 0x0065c7ec: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c7f0: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c7f4: mov.s $f12, $f20
    a0 = 0x88;                                                  // 0x0065c7f8: addiu $a0, $zero, 0x88
    a1 = s0;                                                    // 0x0065c7fc: move $a1, $s0
    a2 = 0;                                                     // 0x0065c800: move $a2, $zero
    a3 = 2;                                                     // 0x0065c804: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c808: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c80c: mov.s $f12, $f20
    a0 = 0xa0;                                                  // 0x0065c810: addiu $a0, $zero, 0xa0
    a1 = s0;                                                    // 0x0065c814: move $a1, $s0
    a2 = 0;                                                     // 0x0065c818: move $a2, $zero
    a3 = 2;                                                     // 0x0065c81c: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c820: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c824: mov.s $f12, $f20
    a0 = 0xa4;                                                  // 0x0065c828: addiu $a0, $zero, 0xa4
    a1 = s0;                                                    // 0x0065c82c: move $a1, $s0
    a2 = 0xa;                                                   // 0x0065c830: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x0065c834: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c838: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c83c: mov.s $f12, $f20
    a0 = 0xb2;                                                  // 0x0065c840: addiu $a0, $zero, 0xb2
    a1 = s0;                                                    // 0x0065c844: move $a1, $s0
    a2 = 0;                                                     // 0x0065c848: move $a2, $zero
    a3 = 2;                                                     // 0x0065c84c: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c850: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c854: mov.s $f12, $f20
    a0 = 0xd2;                                                  // 0x0065c858: addiu $a0, $zero, 0xd2
    a1 = s0;                                                    // 0x0065c85c: move $a1, $s0
    a2 = 0;                                                     // 0x0065c860: move $a2, $zero
    a3 = 2;                                                     // 0x0065c864: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c868: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c86c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0065c870: move $a1, $s0
    a0 = 0xea;                                                  // 0x0065c874: addiu $a0, $zero, 0xea
    FPU_F12 = FPU_F20;                                          // 0x0065c878: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0065c87c: move $a2, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c880: jal 0x65c9f0
    a3 = 2;                                                     // 0x0065c884: addiu $a3, $zero, 2
    goto label_0x65c9dc;                                        // 0x0065c888: b 0x65c9dc
    /* nop */                                                   // 0x0065c88c: nop 
label_0x65c890:
    a0 = 2;                                                     // 0x0065c890: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x0065c894: move $a1, $s0
    a2 = 7;                                                     // 0x0065c898: addiu $a2, $zero, 7
    func_0065c9f0();  // 65c9f0                                 // 0x0065c89c: jal 0x65c9f0
    a3 = 0;                                                     // 0x0065c8a0: move $a3, $zero
    a0 = 0x12;                                                  // 0x0065c8a4: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x0065c8a8: move $a1, $s0
    a2 = 0;                                                     // 0x0065c8ac: move $a2, $zero
    a3 = 2;                                                     // 0x0065c8b0: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c8b4: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c8b8: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0065c8bc: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0065c8c0: move $a1, $s0
    a2 = 2;                                                     // 0x0065c8c4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0065c8c8: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c8cc: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c8d0: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x0065c8d4: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x0065c8d8: move $a1, $s0
    a2 = 0;                                                     // 0x0065c8dc: move $a2, $zero
    a3 = 2;                                                     // 0x0065c8e0: addiu $a3, $zero, 2
    func_0065c9f0();  // 65c9f0                                 // 0x0065c8e4: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c8e8: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x0065c8ec: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0065c8f0: move $a1, $s0
    a2 = 2;                                                     // 0x0065c8f4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0065c8f8: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c8fc: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c900: mov.s $f12, $f20
    a0 = 0x112;                                                 // 0x0065c904: addiu $a0, $zero, 0x112
    a1 = s0;                                                    // 0x0065c908: move $a1, $s0
    a2 = 4;                                                     // 0x0065c90c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0065c910: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c914: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c918: mov.s $f12, $f20
    a0 = 0x12c;                                                 // 0x0065c91c: addiu $a0, $zero, 0x12c
    a1 = s0;                                                    // 0x0065c920: move $a1, $s0
    a2 = 4;                                                     // 0x0065c924: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0065c928: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c92c: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c930: mov.s $f12, $f20
    a0 = 0x148;                                                 // 0x0065c934: addiu $a0, $zero, 0x148
    a1 = s0;                                                    // 0x0065c938: move $a1, $s0
    a2 = 4;                                                     // 0x0065c93c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0065c940: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c944: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c948: mov.s $f12, $f20
    v0 = 0x4389 << 16;                                          // 0x0065c94c: lui $v0, 0x4389
    a0 = s0;                                                    // 0x0065c950: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065c954: mtc1 $v0, $f12
    a1 = 0;                                                     // 0x0065c958: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0065c95c: jal 0x545580
    FPU_F13 = FPU_F20;                                          // 0x0065c960: mov.s $f13, $f20
    if (v0 == 0) goto label_0x65c98c;                           // 0x0065c964: beqz $v0, 0x65c98c
    a0 = 0x112;                                                 // 0x0065c968: addiu $a0, $zero, 0x112
    v0 = 0x4080 << 16;                                          // 0x0065c96c: lui $v0, 0x4080
    a0 = 0;                                                     // 0x0065c970: move $a0, $zero
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065c974: mtc1 $v0, $f12
    a1 = 0;                                                     // 0x0065c978: move $a1, $zero
    a2 = 6;                                                     // 0x0065c97c: addiu $a2, $zero, 6
    func_00595390();  // 595390                                 // 0x0065c980: jal 0x595390
    a3 = 1;                                                     // 0x0065c984: addiu $a3, $zero, 1
    a0 = 0x112;                                                 // 0x0065c988: addiu $a0, $zero, 0x112
label_0x65c98c:
    a1 = s0;                                                    // 0x0065c98c: move $a1, $s0
    a2 = 7;                                                     // 0x0065c990: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x0065c994: move $a3, $zero
    func_0065c9f0();  // 65c9f0                                 // 0x0065c998: jal 0x65c9f0
    FPU_F12 = FPU_F20;                                          // 0x0065c99c: mov.s $f12, $f20
    FPU_F12 = *(float*)((s0) + 0xb8);  // Load float            // 0x0065c9a0: lwc1 $f12, 0xb8($s0)
    a0 = 0x112;                                                 // 0x0065c9a4: addiu $a0, $zero, 0x112
    a1 = s0;                                                    // 0x0065c9a8: move $a1, $s0
    func_0065ca90();  // 65ca90                                 // 0x0065c9ac: jal 0x65ca90
    FPU_F13 = FPU_F20;                                          // 0x0065c9b0: mov.s $f13, $f20
    FPU_F12 = *(float*)((s0) + 0xb8);  // Load float            // 0x0065c9b4: lwc1 $f12, 0xb8($s0)
    a0 = 0x12c;                                                 // 0x0065c9b8: addiu $a0, $zero, 0x12c
    a1 = s0;                                                    // 0x0065c9bc: move $a1, $s0
    func_0065ca90();  // 65ca90                                 // 0x0065c9c0: jal 0x65ca90
    FPU_F13 = FPU_F20;                                          // 0x0065c9c4: mov.s $f13, $f20
    FPU_F12 = *(float*)((s0) + 0xb8);  // Load float            // 0x0065c9c8: lwc1 $f12, 0xb8($s0)
    a0 = 0x148;                                                 // 0x0065c9cc: addiu $a0, $zero, 0x148
    FPU_F13 = FPU_F20;                                          // 0x0065c9d0: mov.s $f13, $f20
    func_0065ca90();  // 65ca90                                 // 0x0065c9d4: jal 0x65ca90
    a1 = s0;                                                    // 0x0065c9d8: move $a1, $s0
label_0x65c9dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065c9dc: ld $ra, 0x20($sp)
label_0x65c9e0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0065c9e0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0065c9e4: lq $s0, 0x10($sp)
    return;                                                     // 0x0065c9e8: jr $ra
    sp = sp + 0x30;                                             // 0x0065c9ec: addiu $sp, $sp, 0x30
}