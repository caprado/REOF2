void func_005af680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005af680: addiu $sp, $sp, -0x60
    at = (a3 < 0x48) ? 1 : 0;                                   // 0x005af684: slti $at, $a3, 0x48
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005af688: sd $ra, 0x40($sp)
    a0 = sp + 0x50;                                             // 0x005af68c: addiu $a0, $sp, 0x50
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005af690: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005af694: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005af698: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005af69c: move $s2, $a1
    s1 = a2;                                                    // 0x005af6a0: move $s1, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005af6a4: sq $s0, 0($sp)
    a2 = 0x72 << 16;                                            // 0x005af6a8: lui $a2, 0x72
    a2 = 0x00719b00;  // a2 + -0x6500                           // 0x005af6ac: addiu $a2, $a2, -0x6500
    v1 = g_00719b00;  // Global at 0x00719b00                   // 0x005af6b0: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005af6b4: lwc1 $f0, 8($a2)
    *(uint64_t*)(a0) = v1;                                      // 0x005af6b8: sd $v1, 0($a0)
    if (at == 0) goto label_0x5af9d8;                           // 0x005af6bc: beqz $at, 0x5af9d8
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005af6c0: swc1 $f0, 8($a0)
    v1 = 0x72 << 16;                                            // 0x005af6c4: lui $v1, 0x72
    a2 = a3 << 1;                                               // 0x005af6c8: sll $a2, $a3, 1
    v1 = 0x00719a70;  // v1 + -0x6590                           // 0x005af6cc: addiu $v1, $v1, -0x6590
    a2 = v1 + a2;                                               // 0x005af6d0: addu $a2, $v1, $a2
    s0 = *(int16_t*)(a2);                                       // 0x005af6d4: lh $s0, 0($a2)
    v1 = 0x49;                                                  // 0x005af6d8: addiu $v1, $zero, 0x49
    if (s0 == v1) goto label_0x5af9d8;                          // 0x005af6dc: beq $s0, $v1, 0x5af9d8
    v1 = 0x78;                                                  // 0x005af6e0: addiu $v1, $zero, 0x78
    if (s0 == v1) goto label_0x5af994;                          // 0x005af6e4: beq $s0, $v1, 0x5af994
    /* nop */                                                   // 0x005af6e8: nop 
    v1 = 0x32;                                                  // 0x005af6ec: addiu $v1, $zero, 0x32
    if (s0 == v1) goto label_0x5af964;                          // 0x005af6f0: beq $s0, $v1, 0x5af964
    v1 = 0x2a;                                                  // 0x005af6f4: addiu $v1, $zero, 0x2a
    if (s0 == v1) goto label_0x5af924;                          // 0x005af6f8: beq $s0, $v1, 0x5af924
    /* nop */                                                   // 0x005af6fc: nop 
    v1 = 0x50;                                                  // 0x005af700: addiu $v1, $zero, 0x50
    if (s0 == v1) goto label_0x5af7ac;                          // 0x005af704: beq $s0, $v1, 0x5af7ac
    v1 = 0x79;                                                  // 0x005af708: addiu $v1, $zero, 0x79
    if (s0 == v1) goto label_0x5af764;                          // 0x005af70c: beq $s0, $v1, 0x5af764
    /* nop */                                                   // 0x005af710: nop 
    v1 = 0x4b;                                                  // 0x005af714: addiu $v1, $zero, 0x4b
    if (s0 == v1) goto label_0x5af73c;                          // 0x005af718: beq $s0, $v1, 0x5af73c
    v1 = 0x46;                                                  // 0x005af71c: addiu $v1, $zero, 0x46
    if (s0 == v1) goto label_0x5af73c;                          // 0x005af720: beq $s0, $v1, 0x5af73c
    /* nop */                                                   // 0x005af724: nop 
    v1 = -1;                                                    // 0x005af728: addiu $v1, $zero, -1
    if (s0 == v1) goto label_0x5af9d8;                          // 0x005af72c: beq $s0, $v1, 0x5af9d8
    /* nop */                                                   // 0x005af730: nop 
    goto label_0x5af7f4;                                        // 0x005af734: b 0x5af7f4
    v0 = 0xb;                                                   // 0x005af738: addiu $v0, $zero, 0xb
label_0x5af73c:
    v0 = 9 << 16;                                               // 0x005af73c: lui $v0, 9
    a1 = s1;                                                    // 0x005af740: move $a1, $s1
    a3 = s0;                                                    // 0x005af744: move $a3, $s0
    a0 = 0;                                                     // 0x005af748: move $a0, $zero
    a2 = 0;                                                     // 0x005af74c: move $a2, $zero
    t0 = 0;                                                     // 0x005af750: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005af754: jal 0x627170
    t1 = 0x0009a993;  // v0 | 0xa993                            // 0x005af758: ori $t1, $v0, 0xa993
    goto label_0x5af9dc;                                        // 0x005af75c: b 0x5af9dc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005af760: ld $ra, 0x40($sp)
label_0x5af764:
    v0 = 1 << 16;                                               // 0x005af764: lui $v0, 1
    a3 = s0;                                                    // 0x005af768: move $a3, $s0
    a0 = 0;                                                     // 0x005af76c: move $a0, $zero
    a1 = s1;                                                    // 0x005af770: move $a1, $s1
    a2 = 0;                                                     // 0x005af774: move $a2, $zero
    t0 = 0;                                                     // 0x005af778: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005af77c: jal 0x627170
    t1 = 0x0001a993;  // v0 | 0xa993                            // 0x005af780: ori $t1, $v0, 0xa993
    v0 = 1 << 16;                                               // 0x005af784: lui $v0, 1
    a1 = s1;                                                    // 0x005af788: move $a1, $s1
    a0 = 0;                                                     // 0x005af78c: move $a0, $zero
    a2 = 0;                                                     // 0x005af790: move $a2, $zero
    a3 = 0x2a;                                                  // 0x005af794: addiu $a3, $zero, 0x2a
    t0 = 0;                                                     // 0x005af798: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005af79c: jal 0x627170
    t1 = 0x0001a993;  // v0 | 0xa993                            // 0x005af7a0: ori $t1, $v0, 0xa993
    goto label_0x5af9d8;                                        // 0x005af7a4: b 0x5af9d8
    /* nop */                                                   // 0x005af7a8: nop 
label_0x5af7ac:
    v0 = 1 << 16;                                               // 0x005af7ac: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005af7b0: lui $t2, 0x63
    a1 = s1;                                                    // 0x005af7b4: move $a1, $s1
    a3 = s0;                                                    // 0x005af7b8: move $a3, $s0
    a0 = 0;                                                     // 0x005af7bc: move $a0, $zero
    a2 = 0;                                                     // 0x005af7c0: move $a2, $zero
    t0 = 0;                                                     // 0x005af7c4: move $t0, $zero
    t1 = 0x0001a993;  // v0 | 0xa993                            // 0x005af7c8: ori $t1, $v0, 0xa993
    func_00627180();  // 627180                                 // 0x005af7cc: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005af7d0: addiu $t2, $t2, -0x78e0
    if (v0 == 0) goto label_0x5af9d8;                           // 0x005af7d4: beqz $v0, 0x5af9d8
    a0 = 0x4000 << 16;                                          // 0x005af7d8: lui $a0, 0x4000
    v1 = 4;                                                     // 0x005af7dc: addiu $v1, $zero, 4
    *(uint32_t*)((v0) + 0xbc) = a0;                             // 0x005af7e0: sw $a0, 0xbc($v0)
    *(uint32_t*)((v0) + 0xb8) = a0;                             // 0x005af7e4: sw $a0, 0xb8($v0)
    *(uint32_t*)((v0) + 0xb4) = a0;                             // 0x005af7e8: sw $a0, 0xb4($v0)
    goto label_0x5af9d8;                                        // 0x005af7ec: b 0x5af9d8
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005af7f0: sh $v1, 0x23e($v0)
label_0x5af7f4:
    if (a3 == v0) goto label_0x5af808;                          // 0x005af7f4: beq $a3, $v0, 0x5af808
    at = 0x49 << 16;                                            // 0x005af7f8: lui $at, 0x49
    v0 = 0xf;                                                   // 0x005af7fc: addiu $v0, $zero, 0xf
    if (a3 != v0) goto label_0x5af87c;                          // 0x005af800: bne $a3, $v0, 0x5af87c
    a0 = sp + 0x50;                                             // 0x005af804: addiu $a0, $sp, 0x50
label_0x5af808:
    v0 = g_00491366;  // Global at 0x00491366                   // 0x005af808: lbu $v0, 0x1366($at)
    v0 = v0 & 1;                                                // 0x005af80c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5af830;                           // 0x005af810: beqz $v0, 0x5af830
    a0 = 1;                                                     // 0x005af814: addiu $a0, $zero, 1
    func_001afb40();  // 1afb40                                 // 0x005af818: jal 0x1afb40
    /* nop */                                                   // 0x005af81c: nop 
    v1 = 1;                                                     // 0x005af820: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5af9d8;                          // 0x005af824: beq $v0, $v1, 0x5af9d8
    /* nop */                                                   // 0x005af828: nop 
    a0 = 1;                                                     // 0x005af82c: addiu $a0, $zero, 1
label_0x5af830:
    func_001ae5c0();  // 1ae5c0                                 // 0x005af830: jal 0x1ae5c0
    /* nop */                                                   // 0x005af834: nop 
    v0 = v0 & 0xffff;                                           // 0x005af838: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005af83c: addiu $a0, $zero, 1
    v0 = v0 & 0xf;                                              // 0x005af840: andi $v0, $v0, 0xf
    v0 = v0 + -8;                                               // 0x005af844: addiu $v0, $v0, -8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005af848: mtc1 $v0, $f0
    /* nop */                                                   // 0x005af84c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005af850: cvt.s.w $f0, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x005af854: jal 0x1ae5c0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x005af858: swc1 $f0, 0x50($sp)
    v0 = v0 & 0xffff;                                           // 0x005af85c: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x005af860: andi $v0, $v0, 0xf
    v0 = v0 + -8;                                               // 0x005af864: addiu $v0, $v0, -8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005af868: mtc1 $v0, $f0
    /* nop */                                                   // 0x005af86c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005af870: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x005af874: swc1 $f0, 0x54($sp)
    a0 = sp + 0x50;                                             // 0x005af878: addiu $a0, $sp, 0x50
label_0x5af87c:
    func_001917f0();  // 1917f0                                 // 0x005af87c: jal 0x1917f0
    a1 = s2;                                                    // 0x005af880: move $a1, $s2
    a0 = s1;                                                    // 0x005af884: move $a0, $s1
    a1 = s1;                                                    // 0x005af888: move $a1, $s1
    func_003434f0();  // 3434f0                                 // 0x005af88c: jal 0x3434f0
    a2 = sp + 0x50;                                             // 0x005af890: addiu $a2, $sp, 0x50
    v0 = 1 << 16;                                               // 0x005af894: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005af898: lui $t2, 0x63
    a0 = s2;                                                    // 0x005af89c: move $a0, $s2
    a1 = s1;                                                    // 0x005af8a0: move $a1, $s1
    a2 = -1;                                                    // 0x005af8a4: addiu $a2, $zero, -1
    a3 = s0;                                                    // 0x005af8a8: move $a3, $s0
    t0 = 0;                                                     // 0x005af8ac: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af8b0: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005af8b4: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005af8b8: addiu $t2, $t2, -0x78e0
    s3 = v0;                                                    // 0x005af8bc: move $s3, $v0
    if (s3 == 0) goto label_0x5af8dc;                           // 0x005af8c0: beqz $s3, 0x5af8dc
    a0 = 1;                                                     // 0x005af8c4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005af8c8: jal 0x1ae5c0
    /* nop */                                                   // 0x005af8cc: nop 
    *(uint16_t*)((s3) + 0x94) = v0;                             // 0x005af8d0: sh $v0, 0x94($s3)
    v0 = 2;                                                     // 0x005af8d4: addiu $v0, $zero, 2
    *(uint16_t*)((s3) + 0x23e) = v0;                            // 0x005af8d8: sh $v0, 0x23e($s3)
label_0x5af8dc:
    v0 = 1 << 16;                                               // 0x005af8dc: lui $v0, 1
    a3 = s0 + 1;                                                // 0x005af8e0: addiu $a3, $s0, 1
    a0 = s2;                                                    // 0x005af8e4: move $a0, $s2
    a1 = s1;                                                    // 0x005af8e8: move $a1, $s1
    a2 = -1;                                                    // 0x005af8ec: addiu $a2, $zero, -1
    t0 = 0;                                                     // 0x005af8f0: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005af8f4: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af8f8: ori $t1, $v0, 0xa193
    v0 = 1 << 16;                                               // 0x005af8fc: lui $v0, 1
    a3 = s0 + 2;                                                // 0x005af900: addiu $a3, $s0, 2
    a0 = s2;                                                    // 0x005af904: move $a0, $s2
    a1 = s1;                                                    // 0x005af908: move $a1, $s1
    a2 = 0;                                                     // 0x005af90c: move $a2, $zero
    t0 = 0;                                                     // 0x005af910: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005af914: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af918: ori $t1, $v0, 0xa193
    goto label_0x5af9d8;                                        // 0x005af91c: b 0x5af9d8
    /* nop */                                                   // 0x005af920: nop 
label_0x5af924:
    func_001917f0();  // 1917f0                                 // 0x005af924: jal 0x1917f0
    /* nop */                                                   // 0x005af928: nop 
    a0 = s1;                                                    // 0x005af92c: move $a0, $s1
    a1 = s1;                                                    // 0x005af930: move $a1, $s1
    func_003434f0();  // 3434f0                                 // 0x005af934: jal 0x3434f0
    a2 = sp + 0x50;                                             // 0x005af938: addiu $a2, $sp, 0x50
    v0 = 1 << 16;                                               // 0x005af93c: lui $v0, 1
    a0 = s2;                                                    // 0x005af940: move $a0, $s2
    a1 = s1;                                                    // 0x005af944: move $a1, $s1
    a3 = s0;                                                    // 0x005af948: move $a3, $s0
    a2 = 0;                                                     // 0x005af94c: move $a2, $zero
    t0 = 0;                                                     // 0x005af950: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005af954: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af958: ori $t1, $v0, 0xa193
    goto label_0x5af9d8;                                        // 0x005af95c: b 0x5af9d8
    /* nop */                                                   // 0x005af960: nop 
label_0x5af964:
    v0 = 1 << 16;                                               // 0x005af964: lui $v0, 1
    t2 = 0x62 << 16;                                            // 0x005af968: lui $t2, 0x62
    a0 = s2;                                                    // 0x005af96c: move $a0, $s2
    a1 = s1;                                                    // 0x005af970: move $a1, $s1
    a3 = s0;                                                    // 0x005af974: move $a3, $s0
    a2 = -1;                                                    // 0x005af978: addiu $a2, $zero, -1
    t0 = 0;                                                     // 0x005af97c: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af980: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005af984: jal 0x627180
    t2 = 0x00627d40;  // t2 + 0x7d40                            // 0x005af988: addiu $t2, $t2, 0x7d40
    goto label_0x5af9d8;                                        // 0x005af98c: b 0x5af9d8
    /* nop */                                                   // 0x005af990: nop 
label_0x5af994:
    v0 = 1 << 16;                                               // 0x005af994: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005af998: lui $t2, 0x63
    a1 = s1;                                                    // 0x005af99c: move $a1, $s1
    a3 = s0;                                                    // 0x005af9a0: move $a3, $s0
    a0 = 0;                                                     // 0x005af9a4: move $a0, $zero
    a2 = 0;                                                     // 0x005af9a8: move $a2, $zero
    t0 = 0;                                                     // 0x005af9ac: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af9b0: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005af9b4: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005af9b8: addiu $t2, $t2, -0x78e0
    a0 = v0;                                                    // 0x005af9bc: move $a0, $v0
    if (a0 == 0) goto label_0x5af9d8;                           // 0x005af9c0: beqz $a0, 0x5af9d8
    /* nop */                                                   // 0x005af9c4: nop 
    FPU_F12 = *(float*)((gp) + -0x7f9c);  // Load float         // 0x005af9c8: lwc1 $f12, -0x7f9c($gp)
    FPU_F13 = *(float*)((gp) + -0x7f14);  // Load float         // 0x005af9cc: lwc1 $f13, -0x7f14($gp)
    func_00627b60();  // 627b60                                 // 0x005af9d0: jal 0x627b60
    FPU_F14 = FPU_F12;                                          // 0x005af9d4: mov.s $f14, $f12
label_0x5af9d8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005af9d8: ld $ra, 0x40($sp)
label_0x5af9dc:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005af9dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005af9e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005af9e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005af9e8: lq $s0, 0($sp)
    return;                                                     // 0x005af9ec: jr $ra
    sp = sp + 0x60;                                             // 0x005af9f0: addiu $sp, $sp, 0x60
}