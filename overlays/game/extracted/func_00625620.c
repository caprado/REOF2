void func_00625620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00625620: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00625624: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00625628: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0062562c: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00625630: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00625634: lhu $v1, 0x1f2($a0)
    a0 = 0x1a3;                                                 // 0x00625638: addiu $a0, $zero, 0x1a3
    if (v1 == a0) goto label_0x625f4c;                          // 0x0062563c: beq $v1, $a0, 0x625f4c
    FPU_F20 = FPU_F12;                                          // 0x00625640: mov.s $f20, $f12
    a0 = 0x1a2;                                                 // 0x00625644: addiu $a0, $zero, 0x1a2
    if (v1 == a0) goto label_0x625eec;                          // 0x00625648: beq $v1, $a0, 0x625eec
    a0 = 0xa;                                                   // 0x0062564c: addiu $a0, $zero, 0xa
    a0 = 0x1a1;                                                 // 0x00625650: addiu $a0, $zero, 0x1a1
    if (v1 == a0) goto label_0x625e5c;                          // 0x00625654: beq $v1, $a0, 0x625e5c
    a0 = 0x10;                                                  // 0x00625658: addiu $a0, $zero, 0x10
    a0 = 0x19f;                                                 // 0x0062565c: addiu $a0, $zero, 0x19f
    if (v1 == a0) goto label_0x625dcc;                          // 0x00625660: beq $v1, $a0, 0x625dcc
    a0 = 0xc;                                                   // 0x00625664: addiu $a0, $zero, 0xc
    a0 = 0x19d;                                                 // 0x00625668: addiu $a0, $zero, 0x19d
    if (v1 == a0) goto label_0x625d9c;                          // 0x0062566c: beq $v1, $a0, 0x625d9c
    a0 = 0x1e;                                                  // 0x00625670: addiu $a0, $zero, 0x1e
    a0 = 0x19a;                                                 // 0x00625674: addiu $a0, $zero, 0x19a
    if (v1 == a0) goto label_0x625d84;                          // 0x00625678: beq $v1, $a0, 0x625d84
    a1 = s0;                                                    // 0x0062567c: move $a1, $s0
    a0 = 0x199;                                                 // 0x00625680: addiu $a0, $zero, 0x199
    if (v1 == a0) goto label_0x625d24;                          // 0x00625684: beq $v1, $a0, 0x625d24
    a0 = 0x2a;                                                  // 0x00625688: addiu $a0, $zero, 0x2a
    a0 = 0x197;                                                 // 0x0062568c: addiu $a0, $zero, 0x197
    if (v1 == a0) goto label_0x625cf4;                          // 0x00625690: beq $v1, $a0, 0x625cf4
    a0 = 2;                                                     // 0x00625694: addiu $a0, $zero, 2
    a0 = 0x195;                                                 // 0x00625698: addiu $a0, $zero, 0x195
    if (v1 == a0) goto label_0x625c94;                          // 0x0062569c: beq $v1, $a0, 0x625c94
    a0 = 4;                                                     // 0x006256a0: addiu $a0, $zero, 4
    a0 = 0x194;                                                 // 0x006256a4: addiu $a0, $zero, 0x194
    if (v1 == a0) goto label_0x625c34;                          // 0x006256a8: beq $v1, $a0, 0x625c34
    a0 = 4;                                                     // 0x006256ac: addiu $a0, $zero, 4
    a0 = 0x193;                                                 // 0x006256b0: addiu $a0, $zero, 0x193
    if (v1 == a0) goto label_0x625c04;                          // 0x006256b4: beq $v1, $a0, 0x625c04
    a0 = 0x22;                                                  // 0x006256b8: addiu $a0, $zero, 0x22
    a0 = 0x136;                                                 // 0x006256bc: addiu $a0, $zero, 0x136
    if (v1 == a0) goto label_0x625bbc;                          // 0x006256c0: beq $v1, $a0, 0x625bbc
    a0 = 0x16;                                                  // 0x006256c4: addiu $a0, $zero, 0x16
    a0 = 0x135;                                                 // 0x006256c8: addiu $a0, $zero, 0x135
    if (v1 == a0) goto label_0x625b74;                          // 0x006256cc: beq $v1, $a0, 0x625b74
    a0 = 6;                                                     // 0x006256d0: addiu $a0, $zero, 6
    a0 = 0x12d;                                                 // 0x006256d4: addiu $a0, $zero, 0x12d
    if (v1 == a0) goto label_0x625b14;                          // 0x006256d8: beq $v1, $a0, 0x625b14
    a0 = 0xe;                                                   // 0x006256dc: addiu $a0, $zero, 0xe
    a0 = 0x12c;                                                 // 0x006256e0: addiu $a0, $zero, 0x12c
    if (v1 == a0) goto label_0x625afc;                          // 0x006256e4: beq $v1, $a0, 0x625afc
    a1 = s0;                                                    // 0x006256e8: move $a1, $s0
    a0 = 0xd9;                                                  // 0x006256ec: addiu $a0, $zero, 0xd9
    if (v1 == a0) goto label_0x625ab4;                          // 0x006256f0: beq $v1, $a0, 0x625ab4
    a0 = 0x14;                                                  // 0x006256f4: addiu $a0, $zero, 0x14
    a0 = 0xd7;                                                  // 0x006256f8: addiu $a0, $zero, 0xd7
    if (v1 == a0) goto label_0x625a98;                          // 0x006256fc: beq $v1, $a0, 0x625a98
    a1 = s0;                                                    // 0x00625700: move $a1, $s0
    a0 = 0xd6;                                                  // 0x00625704: addiu $a0, $zero, 0xd6
    if (v1 == a0) goto label_0x625a9c;                          // 0x00625708: beq $v1, $a0, 0x625a9c
    a0 = 0x1e;                                                  // 0x0062570c: addiu $a0, $zero, 0x1e
    a0 = 0xd5;                                                  // 0x00625710: addiu $a0, $zero, 0xd5
    if (v1 == a0) goto label_0x625a80;                          // 0x00625714: beq $v1, $a0, 0x625a80
    a1 = s0;                                                    // 0x00625718: move $a1, $s0
    a0 = 0xd2;                                                  // 0x0062571c: addiu $a0, $zero, 0xd2
    if (v1 == a0) goto label_0x625a1c;                          // 0x00625720: beq $v1, $a0, 0x625a1c
    a0 = 4;                                                     // 0x00625724: addiu $a0, $zero, 4
    a0 = 0xcd;                                                  // 0x00625728: addiu $a0, $zero, 0xcd
    if (v1 == a0) goto label_0x625a18;                          // 0x0062572c: beq $v1, $a0, 0x625a18
    a0 = 0xcc;                                                  // 0x00625730: addiu $a0, $zero, 0xcc
    if (v1 == a0) goto label_0x6259e4;                          // 0x00625734: beq $v1, $a0, 0x6259e4
    /* nop */                                                   // 0x00625738: nop 
    a0 = 0xca;                                                  // 0x0062573c: addiu $a0, $zero, 0xca
    if (v1 == a0) goto label_0x6259cc;                          // 0x00625740: beq $v1, $a0, 0x6259cc
    a1 = s0;                                                    // 0x00625744: move $a1, $s0
    a0 = 0xc9;                                                  // 0x00625748: addiu $a0, $zero, 0xc9
    if (v1 == a0) goto label_0x62593c;                          // 0x0062574c: beq $v1, $a0, 0x62593c
    a0 = 0x1c;                                                  // 0x00625750: addiu $a0, $zero, 0x1c
    a0 = 0xc8;                                                  // 0x00625754: addiu $a0, $zero, 0xc8
    if (v1 == a0) goto label_0x6258ac;                          // 0x00625758: beq $v1, $a0, 0x6258ac
    a0 = 0x1c;                                                  // 0x0062575c: addiu $a0, $zero, 0x1c
    a0 = 0x6a;                                                  // 0x00625760: addiu $a0, $zero, 0x6a
    if (v1 == a0) goto label_0x62584c;                          // 0x00625764: beq $v1, $a0, 0x62584c
    a0 = 0x24;                                                  // 0x00625768: addiu $a0, $zero, 0x24
    a0 = 0x69;                                                  // 0x0062576c: addiu $a0, $zero, 0x69
    if (v1 == a0) goto label_0x625834;                          // 0x00625770: beq $v1, $a0, 0x625834
    a1 = s0;                                                    // 0x00625774: move $a1, $s0
    a0 = 0x64;                                                  // 0x00625778: addiu $a0, $zero, 0x64
    if (v1 == a0) goto label_0x62578c;                          // 0x0062577c: beq $v1, $a0, 0x62578c
    a0 = 0x16;                                                  // 0x00625780: addiu $a0, $zero, 0x16
    goto label_0x625fc4;                                        // 0x00625784: b 0x625fc4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00625788: ld $ra, 0x20($sp)
label_0x62578c:
    a1 = s0;                                                    // 0x0062578c: move $a1, $s0
    a2 = 0;                                                     // 0x00625790: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625794: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625798: move $a3, $zero
    a0 = 0x22;                                                  // 0x0062579c: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x006257a0: move $a1, $s0
    a2 = 0;                                                     // 0x006257a4: move $a2, $zero
    a3 = 0;                                                     // 0x006257a8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006257ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006257b0: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x006257b4: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x006257b8: move $a1, $s0
    a2 = 0;                                                     // 0x006257bc: move $a2, $zero
    a3 = 0;                                                     // 0x006257c0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006257c4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006257c8: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x006257cc: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x006257d0: move $a1, $s0
    a2 = 0;                                                     // 0x006257d4: move $a2, $zero
    a3 = 0;                                                     // 0x006257d8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006257dc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006257e0: mov.s $f12, $f20
    a0 = 0x8e;                                                  // 0x006257e4: addiu $a0, $zero, 0x8e
    a1 = s0;                                                    // 0x006257e8: move $a1, $s0
    a2 = 0;                                                     // 0x006257ec: move $a2, $zero
    a3 = 0;                                                     // 0x006257f0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006257f4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006257f8: mov.s $f12, $f20
    a0 = 0xb6;                                                  // 0x006257fc: addiu $a0, $zero, 0xb6
    a1 = s0;                                                    // 0x00625800: move $a1, $s0
    a2 = 0;                                                     // 0x00625804: move $a2, $zero
    a3 = 0;                                                     // 0x00625808: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0062580c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625810: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625814: move $a1, $s0
    a0 = 0xd0;                                                  // 0x00625818: addiu $a0, $zero, 0xd0
    FPU_F12 = FPU_F20;                                          // 0x0062581c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00625820: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625824: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625828: move $a3, $zero
    goto label_0x625fc0;                                        // 0x0062582c: b 0x625fc0
    /* nop */                                                   // 0x00625830: nop 
label_0x625834:
    a0 = 0x2e;                                                  // 0x00625834: addiu $a0, $zero, 0x2e
    a2 = 0xc;                                                   // 0x00625838: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x0062583c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625840: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625844: b 0x625fc0
    /* nop */                                                   // 0x00625848: nop 
label_0x62584c:
    a1 = s0;                                                    // 0x0062584c: move $a1, $s0
    a2 = 9;                                                     // 0x00625850: addiu $a2, $zero, 9
    func_0057d7b0();  // 57d7b0                                 // 0x00625854: jal 0x57d7b0
    a3 = 2;                                                     // 0x00625858: addiu $a3, $zero, 2
    a0 = 0x3e;                                                  // 0x0062585c: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x00625860: move $a1, $s0
    a2 = 9;                                                     // 0x00625864: addiu $a2, $zero, 9
    a3 = 2;                                                     // 0x00625868: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0062586c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625870: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x00625874: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x00625878: move $a1, $s0
    a2 = 9;                                                     // 0x0062587c: addiu $a2, $zero, 9
    a3 = 2;                                                     // 0x00625880: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00625884: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625888: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0062588c: move $a1, $s0
    a0 = 0x72;                                                  // 0x00625890: addiu $a0, $zero, 0x72
    FPU_F12 = FPU_F20;                                          // 0x00625894: mov.s $f12, $f20
    a2 = 9;                                                     // 0x00625898: addiu $a2, $zero, 9
    func_0057d7b0();  // 57d7b0                                 // 0x0062589c: jal 0x57d7b0
    a3 = 2;                                                     // 0x006258a0: addiu $a3, $zero, 2
    goto label_0x625fc0;                                        // 0x006258a4: b 0x625fc0
    /* nop */                                                   // 0x006258a8: nop 
label_0x6258ac:
    a1 = s0;                                                    // 0x006258ac: move $a1, $s0
    a2 = 0;                                                     // 0x006258b0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006258b4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006258b8: move $a3, $zero
    a0 = 0x36;                                                  // 0x006258bc: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x006258c0: move $a1, $s0
    a2 = 0;                                                     // 0x006258c4: move $a2, $zero
    a3 = 0;                                                     // 0x006258c8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006258cc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006258d0: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x006258d4: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x006258d8: move $a1, $s0
    a2 = 0;                                                     // 0x006258dc: move $a2, $zero
    a3 = 0;                                                     // 0x006258e0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006258e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006258e8: mov.s $f12, $f20
    a0 = 0x76;                                                  // 0x006258ec: addiu $a0, $zero, 0x76
    a1 = s0;                                                    // 0x006258f0: move $a1, $s0
    a2 = 0;                                                     // 0x006258f4: move $a2, $zero
    a3 = 0;                                                     // 0x006258f8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006258fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625900: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x00625904: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x00625908: move $a1, $s0
    a2 = 0;                                                     // 0x0062590c: move $a2, $zero
    a3 = 0;                                                     // 0x00625910: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625914: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625918: mov.s $f12, $f20
    a2 = 2;                                                     // 0x0062591c: addiu $a2, $zero, 2
    a1 = s0;                                                    // 0x00625920: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x00625924: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00625928: addiu $a0, $zero, 0x46
    func_0057d7b0();  // 57d7b0                                 // 0x0062592c: jal 0x57d7b0
    a3 = a2;                                                    // 0x00625930: move $a3, $a2
    goto label_0x625fc0;                                        // 0x00625934: b 0x625fc0
    /* nop */                                                   // 0x00625938: nop 
label_0x62593c:
    a1 = s0;                                                    // 0x0062593c: move $a1, $s0
    a2 = 0;                                                     // 0x00625940: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625944: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625948: move $a3, $zero
    a0 = 0x32;                                                  // 0x0062594c: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x00625950: move $a1, $s0
    a2 = 0;                                                     // 0x00625954: move $a2, $zero
    a3 = 0;                                                     // 0x00625958: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0062595c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625960: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x00625964: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x00625968: move $a1, $s0
    a2 = 0;                                                     // 0x0062596c: move $a2, $zero
    a3 = 0;                                                     // 0x00625970: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625974: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625978: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x0062597c: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x00625980: move $a1, $s0
    a2 = 0;                                                     // 0x00625984: move $a2, $zero
    a3 = 0;                                                     // 0x00625988: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0062598c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625990: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x00625994: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x00625998: move $a1, $s0
    a2 = 0;                                                     // 0x0062599c: move $a2, $zero
    a3 = 0;                                                     // 0x006259a0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006259a4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006259a8: mov.s $f12, $f20
    a2 = 2;                                                     // 0x006259ac: addiu $a2, $zero, 2
    a1 = s0;                                                    // 0x006259b0: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x006259b4: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x006259b8: addiu $a0, $zero, 0x56
    func_0057d7b0();  // 57d7b0                                 // 0x006259bc: jal 0x57d7b0
    a3 = a2;                                                    // 0x006259c0: move $a3, $a2
    goto label_0x625fc0;                                        // 0x006259c4: b 0x625fc0
    /* nop */                                                   // 0x006259c8: nop 
label_0x6259cc:
    a0 = 0x1a;                                                  // 0x006259cc: addiu $a0, $zero, 0x1a
    a2 = 1;                                                     // 0x006259d0: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x006259d4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006259d8: move $a3, $zero
    goto label_0x625fc0;                                        // 0x006259dc: b 0x625fc0
    /* nop */                                                   // 0x006259e0: nop 
label_0x6259e4:
    a0 = 0x22;                                                  // 0x006259e4: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x006259e8: move $a1, $s0
    a2 = 0;                                                     // 0x006259ec: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006259f0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006259f4: move $a3, $zero
    a1 = s0;                                                    // 0x006259f8: move $a1, $s0
    a0 = 0x24;                                                  // 0x006259fc: addiu $a0, $zero, 0x24
    FPU_F12 = FPU_F20;                                          // 0x00625a00: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00625a04: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625a08: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625a0c: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625a10: b 0x625fc0
    /* nop */                                                   // 0x00625a14: nop 
label_0x625a18:
    a0 = 4;                                                     // 0x00625a18: addiu $a0, $zero, 4
label_0x625a1c:
    a1 = s0;                                                    // 0x00625a1c: move $a1, $s0
    a2 = 0;                                                     // 0x00625a20: move $a2, $zero
    a3 = 0;                                                     // 0x00625a24: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625a28: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625a2c: mov.s $f12, $f20
    a0 = 8;                                                     // 0x00625a30: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00625a34: move $a1, $s0
    a2 = 0;                                                     // 0x00625a38: move $a2, $zero
    a3 = 0;                                                     // 0x00625a3c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625a40: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625a44: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x00625a48: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x00625a4c: move $a1, $s0
    a2 = 0;                                                     // 0x00625a50: move $a2, $zero
    a3 = 0;                                                     // 0x00625a54: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625a58: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625a5c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625a60: move $a1, $s0
    a0 = 0x1a;                                                  // 0x00625a64: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x00625a68: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00625a6c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625a70: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625a74: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625a78: b 0x625fc0
    /* nop */                                                   // 0x00625a7c: nop 
label_0x625a80:
    a0 = 0xc;                                                   // 0x00625a80: addiu $a0, $zero, 0xc
    a2 = 0;                                                     // 0x00625a84: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625a88: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625a8c: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625a90: b 0x625fc0
    /* nop */                                                   // 0x00625a94: nop 
label_0x625a98:
    a0 = 0x1e;                                                  // 0x00625a98: addiu $a0, $zero, 0x1e
label_0x625a9c:
    FPU_F12 = FPU_F20;                                          // 0x00625a9c: mov.s $f12, $f20
    a2 = 1;                                                     // 0x00625aa0: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x00625aa4: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625aa8: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625aac: b 0x625fc0
    /* nop */                                                   // 0x00625ab0: nop 
label_0x625ab4:
    a1 = s0;                                                    // 0x00625ab4: move $a1, $s0
    a2 = 0;                                                     // 0x00625ab8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625abc: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625ac0: move $a3, $zero
    a0 = 0x30;                                                  // 0x00625ac4: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x00625ac8: move $a1, $s0
    a2 = 0;                                                     // 0x00625acc: move $a2, $zero
    a3 = 0;                                                     // 0x00625ad0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625ad4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625ad8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625adc: move $a1, $s0
    a0 = 0x54;                                                  // 0x00625ae0: addiu $a0, $zero, 0x54
    FPU_F12 = FPU_F20;                                          // 0x00625ae4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00625ae8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625aec: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625af0: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625af4: b 0x625fc0
    /* nop */                                                   // 0x00625af8: nop 
label_0x625afc:
    a0 = 0xc;                                                   // 0x00625afc: addiu $a0, $zero, 0xc
    a2 = 8;                                                     // 0x00625b00: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00625b04: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625b08: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625b0c: b 0x625fc0
    /* nop */                                                   // 0x00625b10: nop 
label_0x625b14:
    a1 = s0;                                                    // 0x00625b14: move $a1, $s0
    a2 = 0;                                                     // 0x00625b18: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625b1c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625b20: move $a3, $zero
    a0 = 0x12;                                                  // 0x00625b24: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00625b28: move $a1, $s0
    a2 = 1;                                                     // 0x00625b2c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00625b30: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625b34: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625b38: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00625b3c: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00625b40: move $a1, $s0
    a2 = 0;                                                     // 0x00625b44: move $a2, $zero
    a3 = 0;                                                     // 0x00625b48: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625b4c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625b50: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625b54: move $a1, $s0
    a0 = 0x22;                                                  // 0x00625b58: addiu $a0, $zero, 0x22
    FPU_F12 = FPU_F20;                                          // 0x00625b5c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00625b60: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625b64: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625b68: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625b6c: b 0x625fc0
    /* nop */                                                   // 0x00625b70: nop 
label_0x625b74:
    a1 = s0;                                                    // 0x00625b74: move $a1, $s0
    a2 = 8;                                                     // 0x00625b78: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00625b7c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625b80: move $a3, $zero
    a0 = 0x14;                                                  // 0x00625b84: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00625b88: move $a1, $s0
    a2 = 1;                                                     // 0x00625b8c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00625b90: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625b94: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625b98: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625b9c: move $a1, $s0
    a0 = 0x20;                                                  // 0x00625ba0: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x00625ba4: mov.s $f12, $f20
    a2 = 1;                                                     // 0x00625ba8: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x00625bac: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625bb0: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625bb4: b 0x625fc0
    /* nop */                                                   // 0x00625bb8: nop 
label_0x625bbc:
    a1 = s0;                                                    // 0x00625bbc: move $a1, $s0
    a2 = 0;                                                     // 0x00625bc0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625bc4: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625bc8: move $a3, $zero
    a0 = 0x4e;                                                  // 0x00625bcc: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x00625bd0: move $a1, $s0
    a2 = 0xf;                                                   // 0x00625bd4: addiu $a2, $zero, 0xf
    a3 = 0;                                                     // 0x00625bd8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625bdc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625be0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625be4: move $a1, $s0
    a0 = 0x78;                                                  // 0x00625be8: addiu $a0, $zero, 0x78
    FPU_F12 = FPU_F20;                                          // 0x00625bec: mov.s $f12, $f20
    a2 = 0xf;                                                   // 0x00625bf0: addiu $a2, $zero, 0xf
    func_0057d7b0();  // 57d7b0                                 // 0x00625bf4: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625bf8: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625bfc: b 0x625fc0
    /* nop */                                                   // 0x00625c00: nop 
label_0x625c04:
    a1 = s0;                                                    // 0x00625c04: move $a1, $s0
    a2 = 4;                                                     // 0x00625c08: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00625c0c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625c10: move $a3, $zero
    a1 = s0;                                                    // 0x00625c14: move $a1, $s0
    a0 = 0x30;                                                  // 0x00625c18: addiu $a0, $zero, 0x30
    FPU_F12 = FPU_F20;                                          // 0x00625c1c: mov.s $f12, $f20
    a2 = 4;                                                     // 0x00625c20: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00625c24: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625c28: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625c2c: b 0x625fc0
    /* nop */                                                   // 0x00625c30: nop 
label_0x625c34:
    a1 = s0;                                                    // 0x00625c34: move $a1, $s0
    a2 = 0;                                                     // 0x00625c38: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625c3c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625c40: move $a3, $zero
    a0 = 0xc;                                                   // 0x00625c44: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x00625c48: move $a1, $s0
    a2 = 0;                                                     // 0x00625c4c: move $a2, $zero
    a3 = 0;                                                     // 0x00625c50: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625c54: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625c58: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00625c5c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00625c60: move $a1, $s0
    a2 = 0;                                                     // 0x00625c64: move $a2, $zero
    a3 = 0;                                                     // 0x00625c68: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625c6c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625c70: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625c74: move $a1, $s0
    a0 = 0x22;                                                  // 0x00625c78: addiu $a0, $zero, 0x22
    FPU_F12 = FPU_F20;                                          // 0x00625c7c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00625c80: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625c84: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625c88: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625c8c: b 0x625fc0
    /* nop */                                                   // 0x00625c90: nop 
label_0x625c94:
    a1 = s0;                                                    // 0x00625c94: move $a1, $s0
    a2 = 0;                                                     // 0x00625c98: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625c9c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625ca0: move $a3, $zero
    a0 = 0xe;                                                   // 0x00625ca4: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00625ca8: move $a1, $s0
    a2 = 0;                                                     // 0x00625cac: move $a2, $zero
    a3 = 0;                                                     // 0x00625cb0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625cb4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625cb8: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00625cbc: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00625cc0: move $a1, $s0
    a2 = 0;                                                     // 0x00625cc4: move $a2, $zero
    a3 = 0;                                                     // 0x00625cc8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625ccc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625cd0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625cd4: move $a1, $s0
    a0 = 0x28;                                                  // 0x00625cd8: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x00625cdc: mov.s $f12, $f20
    a2 = 4;                                                     // 0x00625ce0: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00625ce4: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625ce8: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625cec: b 0x625fc0
    /* nop */                                                   // 0x00625cf0: nop 
label_0x625cf4:
    a1 = s0;                                                    // 0x00625cf4: move $a1, $s0
    a2 = 7;                                                     // 0x00625cf8: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x00625cfc: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625d00: move $a3, $zero
    a1 = s0;                                                    // 0x00625d04: move $a1, $s0
    a0 = 0x28;                                                  // 0x00625d08: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x00625d0c: mov.s $f12, $f20
    a2 = 4;                                                     // 0x00625d10: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00625d14: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625d18: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625d1c: b 0x625fc0
    /* nop */                                                   // 0x00625d20: nop 
label_0x625d24:
    a1 = s0;                                                    // 0x00625d24: move $a1, $s0
    a2 = 0;                                                     // 0x00625d28: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625d2c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625d30: move $a3, $zero
    a0 = 0x62;                                                  // 0x00625d34: addiu $a0, $zero, 0x62
    a1 = s0;                                                    // 0x00625d38: move $a1, $s0
    a2 = 0;                                                     // 0x00625d3c: move $a2, $zero
    a3 = 0;                                                     // 0x00625d40: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625d44: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625d48: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x00625d4c: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x00625d50: move $a1, $s0
    a2 = 0;                                                     // 0x00625d54: move $a2, $zero
    a3 = 0;                                                     // 0x00625d58: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625d5c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625d60: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625d64: move $a1, $s0
    a0 = 0x7e;                                                  // 0x00625d68: addiu $a0, $zero, 0x7e
    FPU_F12 = FPU_F20;                                          // 0x00625d6c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00625d70: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625d74: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625d78: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625d7c: b 0x625fc0
    /* nop */                                                   // 0x00625d80: nop 
label_0x625d84:
    a0 = 0x48;                                                  // 0x00625d84: addiu $a0, $zero, 0x48
    a2 = 4;                                                     // 0x00625d88: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00625d8c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625d90: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625d94: b 0x625fc0
    /* nop */                                                   // 0x00625d98: nop 
label_0x625d9c:
    a1 = s0;                                                    // 0x00625d9c: move $a1, $s0
    a2 = 4;                                                     // 0x00625da0: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00625da4: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625da8: move $a3, $zero
    a1 = s0;                                                    // 0x00625dac: move $a1, $s0
    a0 = 0x2c;                                                  // 0x00625db0: addiu $a0, $zero, 0x2c
    FPU_F12 = FPU_F20;                                          // 0x00625db4: mov.s $f12, $f20
    a2 = 4;                                                     // 0x00625db8: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00625dbc: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625dc0: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625dc4: b 0x625fc0
    /* nop */                                                   // 0x00625dc8: nop 
label_0x625dcc:
    a1 = s0;                                                    // 0x00625dcc: move $a1, $s0
    a2 = 0;                                                     // 0x00625dd0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625dd4: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625dd8: move $a3, $zero
    a0 = 0x14;                                                  // 0x00625ddc: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00625de0: move $a1, $s0
    a2 = 0;                                                     // 0x00625de4: move $a2, $zero
    a3 = 0;                                                     // 0x00625de8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625dec: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625df0: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x00625df4: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x00625df8: move $a1, $s0
    a2 = 0;                                                     // 0x00625dfc: move $a2, $zero
    a3 = 0;                                                     // 0x00625e00: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625e04: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625e08: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x00625e0c: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x00625e10: move $a1, $s0
    a2 = 4;                                                     // 0x00625e14: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00625e18: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625e1c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625e20: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x00625e24: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x00625e28: move $a1, $s0
    a2 = 4;                                                     // 0x00625e2c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00625e30: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625e34: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625e38: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625e3c: move $a1, $s0
    a0 = 0x74;                                                  // 0x00625e40: addiu $a0, $zero, 0x74
    FPU_F12 = FPU_F20;                                          // 0x00625e44: mov.s $f12, $f20
    a2 = 4;                                                     // 0x00625e48: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00625e4c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625e50: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625e54: b 0x625fc0
    /* nop */                                                   // 0x00625e58: nop 
label_0x625e5c:
    a1 = s0;                                                    // 0x00625e5c: move $a1, $s0
    a2 = 0;                                                     // 0x00625e60: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625e64: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625e68: move $a3, $zero
    a0 = 0x36;                                                  // 0x00625e6c: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00625e70: move $a1, $s0
    a2 = 0;                                                     // 0x00625e74: move $a2, $zero
    a3 = 0;                                                     // 0x00625e78: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625e7c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625e80: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x00625e84: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x00625e88: move $a1, $s0
    a2 = 0;                                                     // 0x00625e8c: move $a2, $zero
    a3 = 0;                                                     // 0x00625e90: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625e94: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625e98: mov.s $f12, $f20
    a0 = 0x6c;                                                  // 0x00625e9c: addiu $a0, $zero, 0x6c
    a1 = s0;                                                    // 0x00625ea0: move $a1, $s0
    a2 = 4;                                                     // 0x00625ea4: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00625ea8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625eac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625eb0: mov.s $f12, $f20
    a0 = 0x80;                                                  // 0x00625eb4: addiu $a0, $zero, 0x80
    a1 = s0;                                                    // 0x00625eb8: move $a1, $s0
    a2 = 4;                                                     // 0x00625ebc: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00625ec0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625ec4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625ec8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625ecc: move $a1, $s0
    a0 = 0x8e;                                                  // 0x00625ed0: addiu $a0, $zero, 0x8e
    FPU_F12 = FPU_F20;                                          // 0x00625ed4: mov.s $f12, $f20
    a2 = 4;                                                     // 0x00625ed8: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00625edc: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625ee0: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625ee4: b 0x625fc0
    /* nop */                                                   // 0x00625ee8: nop 
label_0x625eec:
    a1 = s0;                                                    // 0x00625eec: move $a1, $s0
    a2 = 8;                                                     // 0x00625ef0: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x00625ef4: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625ef8: move $a3, $zero
    a0 = 0x24;                                                  // 0x00625efc: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00625f00: move $a1, $s0
    a2 = 0;                                                     // 0x00625f04: move $a2, $zero
    a3 = 0;                                                     // 0x00625f08: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625f0c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625f10: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00625f14: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00625f18: move $a1, $s0
    a2 = 0;                                                     // 0x00625f1c: move $a2, $zero
    a3 = 0;                                                     // 0x00625f20: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625f24: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625f28: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625f2c: move $a1, $s0
    a0 = 0x3c;                                                  // 0x00625f30: addiu $a0, $zero, 0x3c
    FPU_F12 = FPU_F20;                                          // 0x00625f34: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00625f38: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625f3c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625f40: move $a3, $zero
    goto label_0x625fc0;                                        // 0x00625f44: b 0x625fc0
    /* nop */                                                   // 0x00625f48: nop 
label_0x625f4c:
    a0 = 0x24;                                                  // 0x00625f4c: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00625f50: move $a1, $s0
    a2 = 1;                                                     // 0x00625f54: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x00625f58: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625f5c: move $a3, $zero
    a0 = 0x2a;                                                  // 0x00625f60: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00625f64: move $a1, $s0
    a2 = 1;                                                     // 0x00625f68: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00625f6c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625f70: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625f74: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x00625f78: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x00625f7c: move $a1, $s0
    a2 = 0;                                                     // 0x00625f80: move $a2, $zero
    a3 = 0;                                                     // 0x00625f84: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625f88: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625f8c: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00625f90: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00625f94: move $a1, $s0
    a2 = 0;                                                     // 0x00625f98: move $a2, $zero
    a3 = 0;                                                     // 0x00625f9c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625fa0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00625fa4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00625fa8: move $a1, $s0
    a0 = 0x54;                                                  // 0x00625fac: addiu $a0, $zero, 0x54
    FPU_F12 = FPU_F20;                                          // 0x00625fb0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00625fb4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00625fb8: jal 0x57d7b0
    a3 = 0;                                                     // 0x00625fbc: move $a3, $zero
label_0x625fc0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00625fc0: ld $ra, 0x20($sp)
label_0x625fc4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00625fc4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00625fc8: lq $s0, 0x10($sp)
    return;                                                     // 0x00625fcc: jr $ra
    sp = sp + 0x30;                                             // 0x00625fd0: addiu $sp, $sp, 0x30
}