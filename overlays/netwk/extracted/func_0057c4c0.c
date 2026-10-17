void func_0057c4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0057c4c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057c4c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x0057c4c8: sq $s1, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0057c4cc: sq $s0, 0x20($sp)
    s1 = a0;                                                    // 0x0057c4d0: move $s1, $a0
    *(float*)((sp) + 0x10) = FPU_F20;  // Store float           // 0x0057c4d4: swc1 $f20, 0x10($sp)
    FPU_F13 = *(float*)((a0) + 0x38);  // Load float            // 0x0057c4d8: lwc1 $f13, 0x38($a0)
    FPU_F0 = *(float*)((a0) + 0x44);  // Load float             // 0x0057c4dc: lwc1 $f0, 0x44($a0)
    FPU_F12 = *(float*)((a0) + 0x34);  // Load float            // 0x0057c4e0: lwc1 $f12, 0x34($a0)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0057c4e4: lwc1 $f1, 0x40($a0)
    FPU_F15 = FPU_F13 + FPU_F0;                                 // 0x0057c4e8: add.s $f15, $f13, $f0
    func_00578cb0();  // 578cb0                                 // 0x0057c4ec: jal 0x578cb0
    FPU_F14 = FPU_F12 + FPU_F1;                                 // 0x0057c4f0: add.s $f14, $f12, $f1
    func_005776e0();  // 5776e0                                 // 0x0057c4f4: jal 0x5776e0
    a0 = 0;                                                     // 0x0057c4f8: move $a0, $zero
    a1 = v0;                                                    // 0x0057c4fc: move $a1, $v0
    t1 = 0x20;                                                  // 0x0057c500: addiu $t1, $zero, 0x20
    v0 = 0x4244 << 16;                                          // 0x0057c504: lui $v0, 0x4244
    a0 = -1;                                                    // 0x0057c508: addiu $a0, $zero, -1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057c50c: mtc1 $v0, $f2
    t0 = 0x54;                                                  // 0x0057c510: addiu $t0, $zero, 0x54
    FPU_F3 = *(float*)((s1) + 0x34);  // Load float             // 0x0057c514: lwc1 $f3, 0x34($s1)
    t2 = 0x2a;                                                  // 0x0057c518: addiu $t2, $zero, 0x2a
    v0 = 0x4311 << 16;                                          // 0x0057c51c: lui $v0, 0x4311
    t3 = 0;                                                     // 0x0057c520: move $t3, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c524: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057c528: lwc1 $f1, 0x38($s1)
    v0 = 0x80;                                                  // 0x0057c52c: addiu $v0, $zero, 0x80
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0057c530: add.s $f2, $f2, $f3
    *(uint64_t*)(sp) = v0;                                      // 0x0057c534: sd $v0, 0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057c538: add.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F2;  // float -> int                  // 0x0057c53c: cvt.w.s $f1, $f2
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c540: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057c544: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c548: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057c54c: jal 0x575370
    *(uint64_t*)((sp) + 8) = t1;                                // 0x0057c550: sd $t1, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x0057c554: jal 0x5776e0
    a0 = 0;                                                     // 0x0057c558: move $a0, $zero
    a1 = v0;                                                    // 0x0057c55c: move $a1, $v0
    t1 = 0x20;                                                  // 0x0057c560: addiu $t1, $zero, 0x20
    v0 = 0x431d << 16;                                          // 0x0057c564: lui $v0, 0x431d
    a0 = -1;                                                    // 0x0057c568: addiu $a0, $zero, -1
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057c56c: mtc1 $v0, $f2
    t0 = 0x54;                                                  // 0x0057c570: addiu $t0, $zero, 0x54
    FPU_F3 = *(float*)((s1) + 0x34);  // Load float             // 0x0057c574: lwc1 $f3, 0x34($s1)
    t2 = 0x2a;                                                  // 0x0057c578: addiu $t2, $zero, 0x2a
    v0 = 0x4311 << 16;                                          // 0x0057c57c: lui $v0, 0x4311
    t3 = 0;                                                     // 0x0057c580: move $t3, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c584: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057c588: lwc1 $f1, 0x38($s1)
    v0 = 0x80;                                                  // 0x0057c58c: addiu $v0, $zero, 0x80
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x0057c590: add.s $f2, $f2, $f3
    *(uint64_t*)(sp) = v0;                                      // 0x0057c594: sd $v0, 0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057c598: add.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F2;  // float -> int                  // 0x0057c59c: cvt.w.s $f1, $f2
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c5a0: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057c5a4: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c5a8: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057c5ac: jal 0x575370
    *(uint64_t*)((sp) + 8) = t1;                                // 0x0057c5b0: sd $t1, 8($sp)
    a0 = 7;                                                     // 0x0057c5b4: addiu $a0, $zero, 7
    func_00575cb0();  // 575cb0                                 // 0x0057c5b8: jal 0x575cb0
    a1 = 0;                                                     // 0x0057c5bc: move $a1, $zero
    func_0010ae00();  // 10ae00                                 // 0x0057c5c0: jal 0x10ae00
    a0 = v0;                                                    // 0x0057c5c4: move $a0, $v0
    v1 = v0 << 2;                                               // 0x0057c5c8: sll $v1, $v0, 2
    v0 = v1 + v0;                                               // 0x0057c5cc: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x0057c5d0: sll $v0, $v0, 2
    v0 = (unsigned)v0 >> 1;                                     // 0x0057c5d4: srl $v0, $v0, 1
    if (v0 < 0) goto label_0x57c5ec;                            // 0x0057c5d8: bltz $v0, 0x57c5ec
    v1 = (unsigned)v0 >> 1;                                     // 0x0057c5dc: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c5e0: mtc1 $v0, $f0
    goto label_0x57c604;                                        // 0x0057c5e4: b 0x57c604
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057c5e8: cvt.s.w $f3, $f0
label_0x57c5ec:
    v0 = v0 & 1;                                                // 0x0057c5ec: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057c5f0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057c5f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057c5f8: nop 
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057c5fc: cvt.s.w $f3, $f0
    FPU_F3 = FPU_F3 + FPU_F3;                                   // 0x0057c600: add.s $f3, $f3, $f3
label_0x57c604:
    FPU_F2 = *(float*)((s1) + 0x40);  // Load float             // 0x0057c604: lwc1 $f2, 0x40($s1)
    v0 = 0x4000 << 16;                                          // 0x0057c608: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057c60c: mtc1 $v0, $f1
    a0 = 7;                                                     // 0x0057c610: addiu $a0, $zero, 7
    FPU_F0 = *(float*)((s1) + 0x34);  // Load float             // 0x0057c614: lwc1 $f0, 0x34($s1)
    a1 = 0;                                                     // 0x0057c618: move $a1, $zero
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x0057c61c: sub.s $f2, $f2, $f3
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x0057c620: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x0057c624: nop 
    /* nop */                                                   // 0x0057c628: nop 
    func_00575cb0();  // 575cb0                                 // 0x0057c62c: jal 0x575cb0
    FPU_F20 = FPU_F0 + FPU_F1;                                  // 0x0057c630: add.s $f20, $f0, $f1
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057c634: lwc1 $f1, 0x38($s1)
    t0 = v0;                                                    // 0x0057c638: move $t0, $v0
    v0 = 0x42aa << 16;                                          // 0x0057c63c: lui $v0, 0x42aa
    a0 = 0;                                                     // 0x0057c640: move $a0, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c644: mtc1 $v0, $f0
    a1 = -1;                                                    // 0x0057c648: addiu $a1, $zero, -1
    FPU_F12 = FPU_F20;                                          // 0x0057c64c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0057c650: move $a2, $zero
    a3 = 0x14;                                                  // 0x0057c654: addiu $a3, $zero, 0x14
    func_00575450();  // 575450                                 // 0x0057c658: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057c65c: add.s $f13, $f0, $f1
    a0 = 7;                                                     // 0x0057c660: addiu $a0, $zero, 7
    func_00575cb0();  // 575cb0                                 // 0x0057c664: jal 0x575cb0
    a1 = 1;                                                     // 0x0057c668: addiu $a1, $zero, 1
    func_0010ae00();  // 10ae00                                 // 0x0057c66c: jal 0x10ae00
    a0 = v0;                                                    // 0x0057c670: move $a0, $v0
    a0 = v0 << 2;                                               // 0x0057c674: sll $a0, $v0, 2
    v1 = 0x54;                                                  // 0x0057c678: addiu $v1, $zero, 0x54
    v0 = a0 + v0;                                               // 0x0057c67c: addu $v0, $a0, $v0
    v0 = v0 << 2;                                               // 0x0057c680: sll $v0, $v0, 2
    v0 = (unsigned)v0 >> 1;                                     // 0x0057c684: srl $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x0057c688: subu $v0, $v1, $v0
    v0 = (unsigned)v0 >> 1;                                     // 0x0057c68c: srl $v0, $v0, 1
    if (v0 < 0) goto label_0x57c6a4;                            // 0x0057c690: bltz $v0, 0x57c6a4
    v1 = (unsigned)v0 >> 1;                                     // 0x0057c694: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c698: mtc1 $v0, $f0
    goto label_0x57c6bc;                                        // 0x0057c69c: b 0x57c6bc
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057c6a0: cvt.s.w $f2, $f0
label_0x57c6a4:
    v0 = v0 & 1;                                                // 0x0057c6a4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057c6a8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057c6ac: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057c6b0: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057c6b4: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0057c6b8: add.s $f2, $f2, $f2
label_0x57c6bc:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057c6bc: lwc1 $f1, 0x34($s1)
    v0 = 0x4244 << 16;                                          // 0x0057c6c0: lui $v0, 0x4244
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c6c4: mtc1 $v0, $f0
    a0 = 7;                                                     // 0x0057c6c8: addiu $a0, $zero, 7
    a1 = 1;                                                     // 0x0057c6cc: addiu $a1, $zero, 1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057c6d0: add.s $f0, $f0, $f1
    func_00575cb0();  // 575cb0                                 // 0x0057c6d4: jal 0x575cb0
    FPU_F20 = FPU_F0 + FPU_F2;                                  // 0x0057c6d8: add.s $f20, $f0, $f2
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0057c6dc: lwc1 $f2, 0x38($s1)
    t0 = v0;                                                    // 0x0057c6e0: move $t0, $v0
    v0 = 0x4311 << 16;                                          // 0x0057c6e4: lui $v0, 0x4311
    a0 = 0xd;                                                   // 0x0057c6e8: addiu $a0, $zero, 0xd
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057c6ec: mtc1 $v0, $f1
    a1 = -1;                                                    // 0x0057c6f0: addiu $a1, $zero, -1
    FPU_F12 = FPU_F20;                                          // 0x0057c6f4: mov.s $f12, $f20
    a2 = 1;                                                     // 0x0057c6f8: addiu $a2, $zero, 1
    v0 = 0x40c0 << 16;                                          // 0x0057c6fc: lui $v0, 0x40c0
    a3 = 0x14;                                                  // 0x0057c700: addiu $a3, $zero, 0x14
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c704: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057c708: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0057c70c: add.s $f1, $f1, $f2
    func_00575450();  // 575450                                 // 0x0057c710: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057c714: add.s $f13, $f0, $f1
    a0 = 7;                                                     // 0x0057c718: addiu $a0, $zero, 7
    func_00575cb0();  // 575cb0                                 // 0x0057c71c: jal 0x575cb0
    a1 = 2;                                                     // 0x0057c720: addiu $a1, $zero, 2
    func_0010ae00();  // 10ae00                                 // 0x0057c724: jal 0x10ae00
    a0 = v0;                                                    // 0x0057c728: move $a0, $v0
    a0 = v0 << 2;                                               // 0x0057c72c: sll $a0, $v0, 2
    v1 = 0x54;                                                  // 0x0057c730: addiu $v1, $zero, 0x54
    v0 = a0 + v0;                                               // 0x0057c734: addu $v0, $a0, $v0
    v0 = v0 << 2;                                               // 0x0057c738: sll $v0, $v0, 2
    v0 = (unsigned)v0 >> 1;                                     // 0x0057c73c: srl $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x0057c740: subu $v0, $v1, $v0
    v0 = (unsigned)v0 >> 1;                                     // 0x0057c744: srl $v0, $v0, 1
    if (v0 < 0) goto label_0x57c75c;                            // 0x0057c748: bltz $v0, 0x57c75c
    v1 = (unsigned)v0 >> 1;                                     // 0x0057c74c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c750: mtc1 $v0, $f0
    goto label_0x57c774;                                        // 0x0057c754: b 0x57c774
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057c758: cvt.s.w $f2, $f0
label_0x57c75c:
    v0 = v0 & 1;                                                // 0x0057c75c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057c760: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057c764: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057c768: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057c76c: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0057c770: add.s $f2, $f2, $f2
label_0x57c774:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057c774: lwc1 $f1, 0x34($s1)
    v0 = 0x431d << 16;                                          // 0x0057c778: lui $v0, 0x431d
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c77c: mtc1 $v0, $f0
    a0 = 7;                                                     // 0x0057c780: addiu $a0, $zero, 7
    a1 = 2;                                                     // 0x0057c784: addiu $a1, $zero, 2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057c788: add.s $f0, $f0, $f1
    func_00575cb0();  // 575cb0                                 // 0x0057c78c: jal 0x575cb0
    FPU_F20 = FPU_F0 + FPU_F2;                                  // 0x0057c790: add.s $f20, $f0, $f2
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0057c794: lwc1 $f2, 0x38($s1)
    a0 = 0x4311 << 16;                                          // 0x0057c798: lui $a0, 0x4311
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057c79c: mtc1 $a0, $f1
    v1 = 0x40c0 << 16;                                          // 0x0057c7a0: lui $v1, 0x40c0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057c7a4: mtc1 $v1, $f0
    a1 = -1;                                                    // 0x0057c7a8: addiu $a1, $zero, -1
    FPU_F12 = FPU_F20;                                          // 0x0057c7ac: mov.s $f12, $f20
    a0 = 0xd;                                                   // 0x0057c7b0: addiu $a0, $zero, 0xd
    a2 = 1;                                                     // 0x0057c7b4: addiu $a2, $zero, 1
    a3 = 0x14;                                                  // 0x0057c7b8: addiu $a3, $zero, 0x14
    t0 = v0;                                                    // 0x0057c7bc: move $t0, $v0
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0057c7c0: add.s $f1, $f1, $f2
    func_00575450();  // 575450                                 // 0x0057c7c4: jal 0x575450
    FPU_F13 = FPU_F0 + FPU_F1;                                  // 0x0057c7c8: add.s $f13, $f0, $f1
    a0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0057c7cc: lw $a0, -0x5d90($gp)
    v1 = 2;                                                     // 0x0057c7d0: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0057c7d4: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x57c81c;                          // 0x0057c7d8: beq $a0, $v1, 0x57c81c
    v1 = 1;                                                     // 0x0057c7dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57c7f0;                          // 0x0057c7e0: beq $a0, $v1, 0x57c7f0
    /* nop */                                                   // 0x0057c7e4: nop 
    goto label_0x57c848;                                        // 0x0057c7e8: b 0x57c848
    a0 = *(int8_t*)((s1) + 7);                                  // 0x0057c7ec: lb $a0, 7($s1)
label_0x57c7f0:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057c7f0: lwc1 $f1, 0x34($s1)
    v1 = 0x4244 << 16;                                          // 0x0057c7f4: lui $v1, 0x4244
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057c7f8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057c7fc: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057c800: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c804: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c808: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057c80c: nop 
    s0 = (int64_t)v1 << 0x30;                                   // 0x0057c810: dsll32 $s0, $v1, 0x10
    goto label_0x57c844;                                        // 0x0057c814: b 0x57c844
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0057c818: dsra32 $s0, $s0, 0x10
label_0x57c81c:
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x0057c81c: lwc1 $f1, 0x34($s1)
    v1 = 0x431d << 16;                                          // 0x0057c820: lui $v1, 0x431d
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057c824: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057c828: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057c82c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c830: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c834: mfc1 $v1, $f0
    /* nop */                                                   // 0x0057c838: nop 
    s0 = (int64_t)v1 << 0x30;                                   // 0x0057c83c: dsll32 $s0, $v1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0057c840: dsra32 $s0, $s0, 0x10
label_0x57c844:
    a0 = *(int8_t*)((s1) + 7);                                  // 0x0057c844: lb $a0, 7($s1)
label_0x57c848:
    v1 = 1;                                                     // 0x0057c848: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x57c8b0;                          // 0x0057c84c: bne $a0, $v1, 0x57c8b0
    a0 = 0;                                                     // 0x0057c850: move $a0, $zero
    func_005776e0();  // 5776e0                                 // 0x0057c854: jal 0x5776e0
    /* nop */                                                   // 0x0057c858: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0057c85c: lwc1 $f1, 0x38($s1)
    a1 = v0;                                                    // 0x0057c860: move $a1, $v0
    v0 = 0x4311 << 16;                                          // 0x0057c864: lui $v0, 0x4311
    a3 = 0x80;                                                  // 0x0057c868: addiu $a3, $zero, 0x80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057c86c: mtc1 $v0, $f0
    t1 = 0x20;                                                  // 0x0057c870: addiu $t1, $zero, 0x20
    v1 = 0x40;                                                  // 0x0057c874: addiu $v1, $zero, 0x40
    a2 = s0;                                                    // 0x0057c878: move $a2, $s0
    v0 = 0xff80 << 16;                                          // 0x0057c87c: lui $v0, 0xff80
    t0 = 0x54;                                                  // 0x0057c880: addiu $t0, $zero, 0x54
    a0 = 0xff808080;  // v0 | 0x8080                            // 0x0057c884: ori $a0, $v0, 0x8080
    t2 = 0x2a;                                                  // 0x0057c888: addiu $t2, $zero, 0x2a
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057c88c: add.s $f0, $f0, $f1
    *(uint64_t*)(sp) = a3;                                      // 0x0057c890: sd $a3, 0($sp)
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057c894: sd $v1, 8($sp)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057c898: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057c89c: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057c8a0: jal 0x575370
    t3 = t1;                                                    // 0x0057c8a4: move $t3, $t1
    func_001b7090();  // 1b7090                                 // 0x0057c8a8: jal 0x1b7090
    /* nop */                                                   // 0x0057c8ac: nop 
label_0x57c8b0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057c8b0: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x10);  // Load float            // 0x0057c8b4: lwc1 $f20, 0x10($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x0057c8b8: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x0057c8bc: lq $s0, 0x20($sp)
    return;                                                     // 0x0057c8c0: jr $ra
    sp = sp + 0x50;                                             // 0x0057c8c4: addiu $sp, $sp, 0x50
}