void func_006ac260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ac260: addiu $sp, $sp, -0x40
    v1 = 0x134;                                                 // 0x006ac264: addiu $v1, $zero, 0x134
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ac268: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006ac26c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006ac270: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006ac274: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006ac278: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x6aca8c;                          // 0x006ac27c: beq $a0, $v1, 0x6aca8c
    FPU_F20 = FPU_F12;                                          // 0x006ac280: mov.s $f20, $f12
    v1 = 0x133;                                                 // 0x006ac284: addiu $v1, $zero, 0x133
    if (a0 == v1) goto label_0x6aca40;                          // 0x006ac288: beq $a0, $v1, 0x6aca40
    v1 = 0x132;                                                 // 0x006ac28c: addiu $v1, $zero, 0x132
    if (a0 == v1) goto label_0x6aca0c;                          // 0x006ac290: beq $a0, $v1, 0x6aca0c
    /* nop */                                                   // 0x006ac294: nop 
    v1 = 0x131;                                                 // 0x006ac298: addiu $v1, $zero, 0x131
    if (a0 == v1) goto label_0x6ac978;                          // 0x006ac29c: beq $a0, $v1, 0x6ac978
    v1 = 0x12f;                                                 // 0x006ac2a0: addiu $v1, $zero, 0x12f
    if (a0 == v1) goto label_0x6ac910;                          // 0x006ac2a4: beq $a0, $v1, 0x6ac910
    /* nop */                                                   // 0x006ac2a8: nop 
    v1 = 0x12e;                                                 // 0x006ac2ac: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x6ac8ac;                          // 0x006ac2b0: beq $a0, $v1, 0x6ac8ac
    v1 = 0x12c;                                                 // 0x006ac2b4: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x6ac7e8;                          // 0x006ac2b8: beq $a0, $v1, 0x6ac7e8
    /* nop */                                                   // 0x006ac2bc: nop 
    v1 = 0xfc;                                                  // 0x006ac2c0: addiu $v1, $zero, 0xfc
    if (a0 == v1) goto label_0x6ac79c;                          // 0x006ac2c4: beq $a0, $v1, 0x6ac79c
    v1 = 0xfb;                                                  // 0x006ac2c8: addiu $v1, $zero, 0xfb
    if (a0 == v1) goto label_0x6ac660;                          // 0x006ac2cc: beq $a0, $v1, 0x6ac660
    /* nop */                                                   // 0x006ac2d0: nop 
    v1 = 0xfa;                                                  // 0x006ac2d4: addiu $v1, $zero, 0xfa
    if (a0 == v1) goto label_0x6ac5fc;                          // 0x006ac2d8: beq $a0, $v1, 0x6ac5fc
    v1 = 0xc8;                                                  // 0x006ac2dc: addiu $v1, $zero, 0xc8
    if (a0 == v1) goto label_0x6ac550;                          // 0x006ac2e0: beq $a0, $v1, 0x6ac550
    /* nop */                                                   // 0x006ac2e4: nop 
    v1 = 0xa3;                                                  // 0x006ac2e8: addiu $v1, $zero, 0xa3
    if (a0 == v1) goto label_0x6ac4d4;                          // 0x006ac2ec: beq $a0, $v1, 0x6ac4d4
    v1 = 0xa2;                                                  // 0x006ac2f0: addiu $v1, $zero, 0xa2
    if (a0 == v1) goto label_0x6ac428;                          // 0x006ac2f4: beq $a0, $v1, 0x6ac428
    /* nop */                                                   // 0x006ac2f8: nop 
    v1 = 0xa1;                                                  // 0x006ac2fc: addiu $v1, $zero, 0xa1
    if (a0 == v1) goto label_0x6ac3c4;                          // 0x006ac300: beq $a0, $v1, 0x6ac3c4
    v1 = 0xa0;                                                  // 0x006ac304: addiu $v1, $zero, 0xa0
    if (a0 == v1) goto label_0x6ac318;                          // 0x006ac308: beq $a0, $v1, 0x6ac318
    /* nop */                                                   // 0x006ac30c: nop 
    goto label_0x6acaf8;                                        // 0x006ac310: b 0x6acaf8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ac314: ld $ra, 0x20($sp)
label_0x6ac318:
    a0 = 0x14;                                                  // 0x006ac318: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x006ac31c: move $a1, $s0
    a2 = 0;                                                     // 0x006ac320: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac324: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac328: addiu $a3, $zero, 2
    a0 = 0x1a;                                                  // 0x006ac32c: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x006ac330: move $a1, $s0
    a2 = 0;                                                     // 0x006ac334: move $a2, $zero
    a3 = 2;                                                     // 0x006ac338: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac33c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac340: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x006ac344: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x006ac348: move $a1, $s0
    a2 = 0;                                                     // 0x006ac34c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac350: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac354: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac358: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x006ac35c: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x006ac360: move $a1, $s0
    a2 = 0;                                                     // 0x006ac364: move $a2, $zero
    a3 = 2;                                                     // 0x006ac368: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac36c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac370: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x006ac374: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x006ac378: move $a1, $s0
    a2 = 0;                                                     // 0x006ac37c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac380: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac384: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac388: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x006ac38c: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x006ac390: move $a1, $s0
    a2 = 0;                                                     // 0x006ac394: move $a2, $zero
    a3 = 2;                                                     // 0x006ac398: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac39c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac3a0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac3a4: move $a1, $s0
    a0 = 0x48;                                                  // 0x006ac3a8: addiu $a0, $zero, 0x48
    FPU_F12 = FPU_F20;                                          // 0x006ac3ac: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006ac3b0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac3b4: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac3b8: addiu $a3, $zero, 2
    goto label_0x6acaf4;                                        // 0x006ac3bc: b 0x6acaf4
    /* nop */                                                   // 0x006ac3c0: nop 
label_0x6ac3c4:
    a0 = 8;                                                     // 0x006ac3c4: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x006ac3c8: move $a1, $s0
    a2 = 0;                                                     // 0x006ac3cc: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac3d0: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac3d4: addiu $a3, $zero, 2
    a0 = 0x14;                                                  // 0x006ac3d8: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x006ac3dc: move $a1, $s0
    a2 = 0;                                                     // 0x006ac3e0: move $a2, $zero
    a3 = 2;                                                     // 0x006ac3e4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac3e8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac3ec: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x006ac3f0: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x006ac3f4: move $a1, $s0
    a2 = 0;                                                     // 0x006ac3f8: move $a2, $zero
    a3 = 2;                                                     // 0x006ac3fc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac400: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac404: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac408: move $a1, $s0
    a0 = 0x28;                                                  // 0x006ac40c: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x006ac410: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006ac414: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac418: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac41c: addiu $a3, $zero, 2
    goto label_0x6acaf4;                                        // 0x006ac420: b 0x6acaf4
    /* nop */                                                   // 0x006ac424: nop 
label_0x6ac428:
    a0 = 2;                                                     // 0x006ac428: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006ac42c: move $a1, $s0
    a2 = 0;                                                     // 0x006ac430: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac434: jal 0x57d7b0
    a3 = a0;                                                    // 0x006ac438: move $a3, $a0
    a0 = 0xa;                                                   // 0x006ac43c: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x006ac440: move $a1, $s0
    a2 = 0;                                                     // 0x006ac444: move $a2, $zero
    a3 = 2;                                                     // 0x006ac448: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac44c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac450: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x006ac454: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x006ac458: move $a1, $s0
    a2 = 0;                                                     // 0x006ac45c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac460: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac464: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac468: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x006ac46c: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x006ac470: move $a1, $s0
    a2 = 0;                                                     // 0x006ac474: move $a2, $zero
    a3 = 2;                                                     // 0x006ac478: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac47c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac480: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x006ac484: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x006ac488: move $a1, $s0
    a2 = 0;                                                     // 0x006ac48c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac490: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac494: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac498: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x006ac49c: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x006ac4a0: move $a1, $s0
    a2 = 2;                                                     // 0x006ac4a4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006ac4a8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac4ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac4b0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac4b4: move $a1, $s0
    a0 = 0x1c;                                                  // 0x006ac4b8: addiu $a0, $zero, 0x1c
    FPU_F12 = FPU_F20;                                          // 0x006ac4bc: mov.s $f12, $f20
    a2 = 2;                                                     // 0x006ac4c0: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac4c4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006ac4c8: move $a3, $zero
    goto label_0x6acaf4;                                        // 0x006ac4cc: b 0x6acaf4
    /* nop */                                                   // 0x006ac4d0: nop 
label_0x6ac4d4:
    a0 = 2;                                                     // 0x006ac4d4: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006ac4d8: move $a1, $s0
    a2 = 0;                                                     // 0x006ac4dc: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac4e0: jal 0x57d7b0
    a3 = a0;                                                    // 0x006ac4e4: move $a3, $a0
    a0 = 0xe;                                                   // 0x006ac4e8: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x006ac4ec: move $a1, $s0
    a2 = 0;                                                     // 0x006ac4f0: move $a2, $zero
    a3 = 2;                                                     // 0x006ac4f4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac4f8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac4fc: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x006ac500: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x006ac504: move $a1, $s0
    a2 = 0;                                                     // 0x006ac508: move $a2, $zero
    a3 = 2;                                                     // 0x006ac50c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac510: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac514: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x006ac518: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x006ac51c: move $a1, $s0
    a2 = 0;                                                     // 0x006ac520: move $a2, $zero
    a3 = 2;                                                     // 0x006ac524: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac528: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac52c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac530: move $a1, $s0
    a0 = 0x10;                                                  // 0x006ac534: addiu $a0, $zero, 0x10
    FPU_F12 = FPU_F20;                                          // 0x006ac538: mov.s $f12, $f20
    a2 = 2;                                                     // 0x006ac53c: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac540: jal 0x57d7b0
    a3 = 0;                                                     // 0x006ac544: move $a3, $zero
    goto label_0x6acaf4;                                        // 0x006ac548: b 0x6acaf4
    /* nop */                                                   // 0x006ac54c: nop 
label_0x6ac550:
    a0 = 0x54;                                                  // 0x006ac550: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x006ac554: move $a1, $s0
    a2 = 0;                                                     // 0x006ac558: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac55c: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac560: addiu $a3, $zero, 2
    a0 = 0x5c;                                                  // 0x006ac564: addiu $a0, $zero, 0x5c
    a1 = s0;                                                    // 0x006ac568: move $a1, $s0
    a2 = 0;                                                     // 0x006ac56c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac570: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac574: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac578: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x006ac57c: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x006ac580: move $a1, $s0
    a2 = 0;                                                     // 0x006ac584: move $a2, $zero
    a3 = 2;                                                     // 0x006ac588: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac58c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac590: mov.s $f12, $f20
    a0 = 0x6c;                                                  // 0x006ac594: addiu $a0, $zero, 0x6c
    a1 = s0;                                                    // 0x006ac598: move $a1, $s0
    a2 = 0;                                                     // 0x006ac59c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac5a0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac5a4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac5a8: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x006ac5ac: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x006ac5b0: move $a1, $s0
    a2 = 0;                                                     // 0x006ac5b4: move $a2, $zero
    a3 = 2;                                                     // 0x006ac5b8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac5bc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac5c0: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x006ac5c4: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x006ac5c8: move $a1, $s0
    a2 = 0;                                                     // 0x006ac5cc: move $a2, $zero
    a3 = 2;                                                     // 0x006ac5d0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac5d4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac5d8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac5dc: move $a1, $s0
    a0 = 0x6c;                                                  // 0x006ac5e0: addiu $a0, $zero, 0x6c
    FPU_F12 = FPU_F20;                                          // 0x006ac5e4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006ac5e8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac5ec: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac5f0: addiu $a3, $zero, 2
    goto label_0x6acaf4;                                        // 0x006ac5f4: b 0x6acaf4
    /* nop */                                                   // 0x006ac5f8: nop 
label_0x6ac5fc:
    a0 = 2;                                                     // 0x006ac5fc: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006ac600: move $a1, $s0
    a2 = 0;                                                     // 0x006ac604: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac608: jal 0x57d7b0
    a3 = a0;                                                    // 0x006ac60c: move $a3, $a0
    a0 = 0xa;                                                   // 0x006ac610: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x006ac614: move $a1, $s0
    a2 = 0;                                                     // 0x006ac618: move $a2, $zero
    a3 = 2;                                                     // 0x006ac61c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac620: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac624: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x006ac628: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x006ac62c: move $a1, $s0
    a2 = 0;                                                     // 0x006ac630: move $a2, $zero
    a3 = 2;                                                     // 0x006ac634: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac638: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac63c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac640: move $a1, $s0
    a0 = 0x1a;                                                  // 0x006ac644: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x006ac648: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006ac64c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac650: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac654: addiu $a3, $zero, 2
    goto label_0x6acaf4;                                        // 0x006ac658: b 0x6acaf4
    /* nop */                                                   // 0x006ac65c: nop 
label_0x6ac660:
    a0 = 2;                                                     // 0x006ac660: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006ac664: move $a1, $s0
    a2 = 0;                                                     // 0x006ac668: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac66c: jal 0x57d7b0
    a3 = a0;                                                    // 0x006ac670: move $a3, $a0
    a0 = 0xa;                                                   // 0x006ac674: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x006ac678: move $a1, $s0
    a2 = 0;                                                     // 0x006ac67c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac680: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac684: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac688: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x006ac68c: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x006ac690: move $a1, $s0
    a2 = 0;                                                     // 0x006ac694: move $a2, $zero
    a3 = 2;                                                     // 0x006ac698: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac69c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac6a0: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x006ac6a4: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x006ac6a8: move $a1, $s0
    a2 = 0;                                                     // 0x006ac6ac: move $a2, $zero
    a3 = 2;                                                     // 0x006ac6b0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac6b4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac6b8: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x006ac6bc: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x006ac6c0: move $a1, $s0
    a2 = 0;                                                     // 0x006ac6c4: move $a2, $zero
    a3 = 2;                                                     // 0x006ac6c8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac6cc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac6d0: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x006ac6d4: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x006ac6d8: move $a1, $s0
    a2 = 0;                                                     // 0x006ac6dc: move $a2, $zero
    a3 = 2;                                                     // 0x006ac6e0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac6e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac6e8: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x006ac6ec: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x006ac6f0: move $a1, $s0
    a2 = 0;                                                     // 0x006ac6f4: move $a2, $zero
    a3 = 2;                                                     // 0x006ac6f8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac6fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac700: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x006ac704: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x006ac708: move $a1, $s0
    a2 = 0;                                                     // 0x006ac70c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac710: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac714: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac718: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x006ac71c: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x006ac720: move $a1, $s0
    a2 = 0;                                                     // 0x006ac724: move $a2, $zero
    a3 = 2;                                                     // 0x006ac728: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac72c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac730: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x006ac734: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x006ac738: move $a1, $s0
    a2 = 0;                                                     // 0x006ac73c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac740: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac744: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac748: mov.s $f12, $f20
    a0 = 0x52;                                                  // 0x006ac74c: addiu $a0, $zero, 0x52
    a1 = s0;                                                    // 0x006ac750: move $a1, $s0
    a2 = 0;                                                     // 0x006ac754: move $a2, $zero
    a3 = 2;                                                     // 0x006ac758: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac75c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac760: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x006ac764: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x006ac768: move $a1, $s0
    a2 = 0;                                                     // 0x006ac76c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac770: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac774: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac778: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac77c: move $a1, $s0
    a0 = 0x18;                                                  // 0x006ac780: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x006ac784: mov.s $f12, $f20
    a2 = 3;                                                     // 0x006ac788: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x006ac78c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006ac790: move $a3, $zero
    goto label_0x6acaf4;                                        // 0x006ac794: b 0x6acaf4
    /* nop */                                                   // 0x006ac798: nop 
label_0x6ac79c:
    a0 = 4;                                                     // 0x006ac79c: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006ac7a0: move $a1, $s0
    a2 = 0;                                                     // 0x006ac7a4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac7a8: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac7ac: addiu $a3, $zero, 2
    a0 = 0xc;                                                   // 0x006ac7b0: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x006ac7b4: move $a1, $s0
    a2 = 0;                                                     // 0x006ac7b8: move $a2, $zero
    a3 = 2;                                                     // 0x006ac7bc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac7c0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac7c4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac7c8: move $a1, $s0
    a0 = 0x14;                                                  // 0x006ac7cc: addiu $a0, $zero, 0x14
    FPU_F12 = FPU_F20;                                          // 0x006ac7d0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006ac7d4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac7d8: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac7dc: addiu $a3, $zero, 2
    goto label_0x6acaf4;                                        // 0x006ac7e0: b 0x6acaf4
    /* nop */                                                   // 0x006ac7e4: nop 
label_0x6ac7e8:
    a0 = 2;                                                     // 0x006ac7e8: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006ac7ec: move $a1, $s0
    a2 = 6;                                                     // 0x006ac7f0: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x006ac7f4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006ac7f8: move $a3, $zero
    a0 = 6;                                                     // 0x006ac7fc: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x006ac800: move $a1, $s0
    a2 = 0;                                                     // 0x006ac804: move $a2, $zero
    a3 = 2;                                                     // 0x006ac808: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac80c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac810: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x006ac814: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x006ac818: move $a1, $s0
    a2 = 0;                                                     // 0x006ac81c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac820: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac824: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac828: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x006ac82c: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x006ac830: move $a1, $s0
    a2 = 0;                                                     // 0x006ac834: move $a2, $zero
    a3 = 2;                                                     // 0x006ac838: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac83c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac840: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x006ac844: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x006ac848: move $a1, $s0
    a2 = 0;                                                     // 0x006ac84c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac850: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac854: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac858: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x006ac85c: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x006ac860: move $a1, $s0
    a2 = 0;                                                     // 0x006ac864: move $a2, $zero
    a3 = 2;                                                     // 0x006ac868: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac86c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac870: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x006ac874: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x006ac878: move $a1, $s0
    a2 = 0;                                                     // 0x006ac87c: move $a2, $zero
    a3 = 2;                                                     // 0x006ac880: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac884: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac888: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac88c: move $a1, $s0
    a0 = 0x36;                                                  // 0x006ac890: addiu $a0, $zero, 0x36
    FPU_F12 = FPU_F20;                                          // 0x006ac894: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006ac898: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac89c: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac8a0: addiu $a3, $zero, 2
    goto label_0x6acaf4;                                        // 0x006ac8a4: b 0x6acaf4
    /* nop */                                                   // 0x006ac8a8: nop 
label_0x6ac8ac:
    a0 = 2;                                                     // 0x006ac8ac: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006ac8b0: move $a1, $s0
    a2 = 7;                                                     // 0x006ac8b4: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x006ac8b8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006ac8bc: move $a3, $zero
    a0 = 6;                                                     // 0x006ac8c0: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x006ac8c4: move $a1, $s0
    a2 = 0;                                                     // 0x006ac8c8: move $a2, $zero
    a3 = 2;                                                     // 0x006ac8cc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac8d0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac8d4: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x006ac8d8: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x006ac8dc: move $a1, $s0
    a2 = 0;                                                     // 0x006ac8e0: move $a2, $zero
    a3 = 2;                                                     // 0x006ac8e4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac8e8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac8ec: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac8f0: move $a1, $s0
    a0 = 0x16;                                                  // 0x006ac8f4: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x006ac8f8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006ac8fc: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac900: jal 0x57d7b0
    a3 = 2;                                                     // 0x006ac904: addiu $a3, $zero, 2
    goto label_0x6acaf4;                                        // 0x006ac908: b 0x6acaf4
    /* nop */                                                   // 0x006ac90c: nop 
label_0x6ac910:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x006ac910: lwc1 $f3, 0x38($s0)
    v0 = 0x43fa << 16;                                          // 0x006ac914: lui $v0, 0x43fa
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ac918: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x30;                                             // 0x006ac91c: addiu $a0, $sp, 0x30
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006ac920: lwc1 $f1, 0x40($s0)
    a1 = sp + 0x3f;                                             // 0x006ac924: addiu $a1, $sp, 0x3f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ac928: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x006ac92c: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006ac930: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006ac934: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006ac938: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x006ac93c: lwc1 $f1, 0x34($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ac940: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x006ac944: jal 0x5f2b60
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x006ac948: swc1 $f0, 0x34($sp)
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x006ac94c: lbu $a0, 0x3f($sp)
    v1 = 0x81;                                                  // 0x006ac950: addiu $v1, $zero, 0x81
    if (a0 == v1) goto label_0x6acaf4;                          // 0x006ac954: beq $a0, $v1, 0x6acaf4
    a1 = s0;                                                    // 0x006ac958: move $a1, $s0
    a0 = 2;                                                     // 0x006ac95c: addiu $a0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x006ac960: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006ac964: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006ac968: jal 0x57d7b0
    a3 = 0;                                                     // 0x006ac96c: move $a3, $zero
    goto label_0x6acaf4;                                        // 0x006ac970: b 0x6acaf4
    /* nop */                                                   // 0x006ac974: nop 
label_0x6ac978:
    a0 = 0x2c;                                                  // 0x006ac978: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x006ac97c: move $a1, $s0
    a2 = 2;                                                     // 0x006ac980: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac984: jal 0x57d7b0
    a3 = 0;                                                     // 0x006ac988: move $a3, $zero
    a0 = 8;                                                     // 0x006ac98c: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x006ac990: move $a1, $s0
    a2 = 0;                                                     // 0x006ac994: move $a2, $zero
    a3 = 2;                                                     // 0x006ac998: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac99c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac9a0: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x006ac9a4: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x006ac9a8: move $a1, $s0
    a2 = 0;                                                     // 0x006ac9ac: move $a2, $zero
    a3 = 2;                                                     // 0x006ac9b0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac9b4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac9b8: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x006ac9bc: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x006ac9c0: move $a1, $s0
    a2 = 0;                                                     // 0x006ac9c4: move $a2, $zero
    a3 = 2;                                                     // 0x006ac9c8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac9cc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac9d0: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x006ac9d4: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x006ac9d8: move $a1, $s0
    a2 = 0;                                                     // 0x006ac9dc: move $a2, $zero
    a3 = 2;                                                     // 0x006ac9e0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006ac9e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006ac9e8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006ac9ec: move $a1, $s0
    a0 = 0x2c;                                                  // 0x006ac9f0: addiu $a0, $zero, 0x2c
    FPU_F12 = FPU_F20;                                          // 0x006ac9f4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006ac9f8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006ac9fc: jal 0x57d7b0
    a3 = 2;                                                     // 0x006aca00: addiu $a3, $zero, 2
    goto label_0x6acaf4;                                        // 0x006aca04: b 0x6acaf4
    /* nop */                                                   // 0x006aca08: nop 
label_0x6aca0c:
    a0 = 2;                                                     // 0x006aca0c: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006aca10: move $a1, $s0
    a2 = 9;                                                     // 0x006aca14: addiu $a2, $zero, 9
    func_0057d7b0();  // 57d7b0                                 // 0x006aca18: jal 0x57d7b0
    a3 = 0;                                                     // 0x006aca1c: move $a3, $zero
    a1 = s0;                                                    // 0x006aca20: move $a1, $s0
    a0 = 2;                                                     // 0x006aca24: addiu $a0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x006aca28: mov.s $f12, $f20
    a2 = 5;                                                     // 0x006aca2c: addiu $a2, $zero, 5
    func_0057d7b0();  // 57d7b0                                 // 0x006aca30: jal 0x57d7b0
    a3 = 0;                                                     // 0x006aca34: move $a3, $zero
    goto label_0x6acaf4;                                        // 0x006aca38: b 0x6acaf4
    /* nop */                                                   // 0x006aca3c: nop 
label_0x6aca40:
    a0 = 2;                                                     // 0x006aca40: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006aca44: move $a1, $s0
    a2 = 7;                                                     // 0x006aca48: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x006aca4c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006aca50: move $a3, $zero
    a0 = 6;                                                     // 0x006aca54: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x006aca58: move $a1, $s0
    a2 = 0;                                                     // 0x006aca5c: move $a2, $zero
    a3 = 2;                                                     // 0x006aca60: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006aca64: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006aca68: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006aca6c: move $a1, $s0
    a0 = 0x10;                                                  // 0x006aca70: addiu $a0, $zero, 0x10
    FPU_F12 = FPU_F20;                                          // 0x006aca74: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006aca78: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006aca7c: jal 0x57d7b0
    a3 = 2;                                                     // 0x006aca80: addiu $a3, $zero, 2
    goto label_0x6acaf4;                                        // 0x006aca84: b 0x6acaf4
    /* nop */                                                   // 0x006aca88: nop 
label_0x6aca8c:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006aca8c: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x6acab4;                           // 0x006aca90: blez $v0, 0x6acab4
    a0 = 2;                                                     // 0x006aca94: addiu $a0, $zero, 2
    a0 = 2;                                                     // 0x006aca98: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006aca9c: move $a1, $s0
    a2 = 6;                                                     // 0x006acaa0: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x006acaa4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006acaa8: move $a3, $zero
    goto label_0x6acac8;                                        // 0x006acaac: b 0x6acac8
    a0 = 8;                                                     // 0x006acab0: addiu $a0, $zero, 8
label_0x6acab4:
    a1 = s0;                                                    // 0x006acab4: move $a1, $s0
    a2 = 7;                                                     // 0x006acab8: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x006acabc: jal 0x57d7b0
    a3 = 0;                                                     // 0x006acac0: move $a3, $zero
    a0 = 8;                                                     // 0x006acac4: addiu $a0, $zero, 8
label_0x6acac8:
    a1 = s0;                                                    // 0x006acac8: move $a1, $s0
    a2 = 0;                                                     // 0x006acacc: move $a2, $zero
    a3 = 2;                                                     // 0x006acad0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006acad4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006acad8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006acadc: move $a1, $s0
    a0 = 0x10;                                                  // 0x006acae0: addiu $a0, $zero, 0x10
    FPU_F12 = FPU_F20;                                          // 0x006acae4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006acae8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006acaec: jal 0x57d7b0
    a3 = 2;                                                     // 0x006acaf0: addiu $a3, $zero, 2
label_0x6acaf4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006acaf4: ld $ra, 0x20($sp)
label_0x6acaf8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006acaf8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006acafc: lq $s0, 0x10($sp)
    return;                                                     // 0x006acb00: jr $ra
    sp = sp + 0x40;                                             // 0x006acb04: addiu $sp, $sp, 0x40
}