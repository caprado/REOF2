void func_005e05a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e05a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e05a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005e05a8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005e05ac: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005e05b0: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x005e05b4: lhu $v1, 0x1f2($a0)
    a0 = 0x19f;                                                 // 0x005e05b8: addiu $a0, $zero, 0x19f
    if (v1 == a0) goto label_0x5e0f64;                          // 0x005e05bc: beq $v1, $a0, 0x5e0f64
    FPU_F20 = FPU_F12;                                          // 0x005e05c0: mov.s $f20, $f12
    a0 = 0x19e;                                                 // 0x005e05c4: addiu $a0, $zero, 0x19e
    if (v1 == a0) goto label_0x5e0ebc;                          // 0x005e05c8: beq $v1, $a0, 0x5e0ebc
    a0 = 8;                                                     // 0x005e05cc: addiu $a0, $zero, 8
    a0 = 0x19d;                                                 // 0x005e05d0: addiu $a0, $zero, 0x19d
    if (v1 == a0) goto label_0x5e0e8c;                          // 0x005e05d4: beq $v1, $a0, 0x5e0e8c
    a0 = 8;                                                     // 0x005e05d8: addiu $a0, $zero, 8
    a0 = 0x19c;                                                 // 0x005e05dc: addiu $a0, $zero, 0x19c
    if (v1 == a0) goto label_0x5e0e5c;                          // 0x005e05e0: beq $v1, $a0, 0x5e0e5c
    a0 = 8;                                                     // 0x005e05e4: addiu $a0, $zero, 8
    a0 = 0x19a;                                                 // 0x005e05e8: addiu $a0, $zero, 0x19a
    if (v1 == a0) goto label_0x5e0e44;                          // 0x005e05ec: beq $v1, $a0, 0x5e0e44
    a1 = s0;                                                    // 0x005e05f0: move $a1, $s0
    a0 = 0x197;                                                 // 0x005e05f4: addiu $a0, $zero, 0x197
    if (v1 == a0) goto label_0x5e0e14;                          // 0x005e05f8: beq $v1, $a0, 0x5e0e14
    a0 = 6;                                                     // 0x005e05fc: addiu $a0, $zero, 6
    a0 = 0x196;                                                 // 0x005e0600: addiu $a0, $zero, 0x196
    if (v1 == a0) goto label_0x5e0de4;                          // 0x005e0604: beq $v1, $a0, 0x5e0de4
    a0 = 8;                                                     // 0x005e0608: addiu $a0, $zero, 8
    a0 = 0x195;                                                 // 0x005e060c: addiu $a0, $zero, 0x195
    if (v1 == a0) goto label_0x5e0d9c;                          // 0x005e0610: beq $v1, $a0, 0x5e0d9c
    a0 = 8;                                                     // 0x005e0614: addiu $a0, $zero, 8
    a0 = 0x194;                                                 // 0x005e0618: addiu $a0, $zero, 0x194
    if (v1 == a0) goto label_0x5e0d54;                          // 0x005e061c: beq $v1, $a0, 0x5e0d54
    a0 = 8;                                                     // 0x005e0620: addiu $a0, $zero, 8
    a0 = 0x193;                                                 // 0x005e0624: addiu $a0, $zero, 0x193
    if (v1 == a0) goto label_0x5e0d3c;                          // 0x005e0628: beq $v1, $a0, 0x5e0d3c
    a1 = s0;                                                    // 0x005e062c: move $a1, $s0
    a0 = 0x192;                                                 // 0x005e0630: addiu $a0, $zero, 0x192
    if (v1 == a0) goto label_0x5e0d20;                          // 0x005e0634: beq $v1, $a0, 0x5e0d20
    a1 = s0;                                                    // 0x005e0638: move $a1, $s0
    a0 = 0x191;                                                 // 0x005e063c: addiu $a0, $zero, 0x191
    if (v1 == a0) goto label_0x5e0d24;                          // 0x005e0640: beq $v1, $a0, 0x5e0d24
    a0 = 8;                                                     // 0x005e0644: addiu $a0, $zero, 8
    a0 = 0x190;                                                 // 0x005e0648: addiu $a0, $zero, 0x190
    if (v1 == a0) goto label_0x5e0cec;                          // 0x005e064c: beq $v1, $a0, 0x5e0cec
    a0 = 0xa;                                                   // 0x005e0650: addiu $a0, $zero, 0xa
    a0 = 0x13a;                                                 // 0x005e0654: addiu $a0, $zero, 0x13a
    if (v1 == a0) goto label_0x5e0c78;                          // 0x005e0658: beq $v1, $a0, 0x5e0c78
    a0 = 0x1c;                                                  // 0x005e065c: addiu $a0, $zero, 0x1c
    a0 = 0x139;                                                 // 0x005e0660: addiu $a0, $zero, 0x139
    if (v1 == a0) goto label_0x5e0bc0;                          // 0x005e0664: beq $v1, $a0, 0x5e0bc0
    a0 = 0x14;                                                  // 0x005e0668: addiu $a0, $zero, 0x14
    a0 = 0x138;                                                 // 0x005e066c: addiu $a0, $zero, 0x138
    if (v1 == a0) goto label_0x5e0aec;                          // 0x005e0670: beq $v1, $a0, 0x5e0aec
    a0 = 0x12;                                                  // 0x005e0674: addiu $a0, $zero, 0x12
    a0 = 0x137;                                                 // 0x005e0678: addiu $a0, $zero, 0x137
    if (v1 == a0) goto label_0x5e0a78;                          // 0x005e067c: beq $v1, $a0, 0x5e0a78
    a0 = 0x1c;                                                  // 0x005e0680: addiu $a0, $zero, 0x1c
    a0 = 0x136;                                                 // 0x005e0684: addiu $a0, $zero, 0x136
    if (v1 == a0) goto label_0x5e09d8;                          // 0x005e0688: beq $v1, $a0, 0x5e09d8
    a0 = 0x12f;                                                 // 0x005e068c: addiu $a0, $zero, 0x12f
    if (v1 == a0) goto label_0x5e09bc;                          // 0x005e0690: beq $v1, $a0, 0x5e09bc
    /* nop */                                                   // 0x005e0694: nop 
    a0 = 0x12e;                                                 // 0x005e0698: addiu $a0, $zero, 0x12e
    if (v1 == a0) goto label_0x5e0948;                          // 0x005e069c: beq $v1, $a0, 0x5e0948
    a0 = 0x10;                                                  // 0x005e06a0: addiu $a0, $zero, 0x10
    a0 = 0x12d;                                                 // 0x005e06a4: addiu $a0, $zero, 0x12d
    if (v1 == a0) goto label_0x5e0930;                          // 0x005e06a8: beq $v1, $a0, 0x5e0930
    a0 = 2;                                                     // 0x005e06ac: addiu $a0, $zero, 2
    a0 = 0x12c;                                                 // 0x005e06b0: addiu $a0, $zero, 0x12c
    if (v1 == a0) goto label_0x5e0918;                          // 0x005e06b4: beq $v1, $a0, 0x5e0918
    a1 = s0;                                                    // 0x005e06b8: move $a1, $s0
    a0 = 0xcb;                                                  // 0x005e06bc: addiu $a0, $zero, 0xcb
    if (v1 == a0) goto label_0x5e08e8;                          // 0x005e06c0: beq $v1, $a0, 0x5e08e8
    a0 = 0xc;                                                   // 0x005e06c4: addiu $a0, $zero, 0xc
    a0 = 0xca;                                                  // 0x005e06c8: addiu $a0, $zero, 0xca
    if (v1 == a0) goto label_0x5e08b8;                          // 0x005e06cc: beq $v1, $a0, 0x5e08b8
    a0 = 0x2e;                                                  // 0x005e06d0: addiu $a0, $zero, 0x2e
    a0 = 0xc9;                                                  // 0x005e06d4: addiu $a0, $zero, 0xc9
    if (v1 == a0) goto label_0x5e0888;                          // 0x005e06d8: beq $v1, $a0, 0x5e0888
    a0 = 8;                                                     // 0x005e06dc: addiu $a0, $zero, 8
    a0 = 0xc8;                                                  // 0x005e06e0: addiu $a0, $zero, 0xc8
    if (v1 == a0) goto label_0x5e0858;                          // 0x005e06e4: beq $v1, $a0, 0x5e0858
    a0 = 8;                                                     // 0x005e06e8: addiu $a0, $zero, 8
    a0 = 0x67;                                                  // 0x005e06ec: addiu $a0, $zero, 0x67
    if (v1 == a0) goto label_0x5e0810;                          // 0x005e06f0: beq $v1, $a0, 0x5e0810
    a0 = 0xc;                                                   // 0x005e06f4: addiu $a0, $zero, 0xc
    a0 = 0x66;                                                  // 0x005e06f8: addiu $a0, $zero, 0x66
    if (v1 == a0) goto label_0x5e0780;                          // 0x005e06fc: beq $v1, $a0, 0x5e0780
    a0 = 8;                                                     // 0x005e0700: addiu $a0, $zero, 8
    a0 = 0x64;                                                  // 0x005e0704: addiu $a0, $zero, 0x64
    if (v1 == a0) goto label_0x5e0718;                          // 0x005e0708: beq $v1, $a0, 0x5e0718
    /* nop */                                                   // 0x005e070c: nop 
    goto label_0x5e100c;                                        // 0x005e0710: b 0x5e100c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e0714: ld $ra, 0x20($sp)
label_0x5e0718:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005e0718: lbu $a0, 8($s0)
    v1 = 7;                                                     // 0x005e071c: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x5e1008;                          // 0x005e0720: bne $a0, $v1, 0x5e1008
    /* nop */                                                   // 0x005e0724: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005e0728: lbu $a0, 9($s0)
    if (a0 == 0) goto label_0x5e073c;                           // 0x005e072c: beqz $a0, 0x5e073c
    v1 = 3;                                                     // 0x005e0730: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x5e1008;                          // 0x005e0734: bne $a0, $v1, 0x5e1008
    /* nop */                                                   // 0x005e0738: nop 
label_0x5e073c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e073c: lbu $a0, 0xa($s0)
    v1 = 8;                                                     // 0x005e0740: addiu $v1, $zero, 8
    if (a0 != v1) goto label_0x5e1008;                          // 0x005e0744: bne $a0, $v1, 0x5e1008
    a0 = 0x18;                                                  // 0x005e0748: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005e074c: move $a1, $s0
    a2 = 0;                                                     // 0x005e0750: move $a2, $zero
    a3 = 0x86;                                                  // 0x005e0754: addiu $a3, $zero, 0x86
    func_0057dc40();  // 57dc40                                 // 0x005e0758: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x005e075c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e0760: move $a1, $s0
    a0 = 0x44;                                                  // 0x005e0764: addiu $a0, $zero, 0x44
    FPU_F12 = FPU_F20;                                          // 0x005e0768: mov.s $f12, $f20
    a2 = 2;                                                     // 0x005e076c: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x005e0770: jal 0x57dc40
    a3 = 0;                                                     // 0x005e0774: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0778: b 0x5e1008
    /* nop */                                                   // 0x005e077c: nop 
label_0x5e0780:
    a1 = s0;                                                    // 0x005e0780: move $a1, $s0
    a2 = 0x15;                                                  // 0x005e0784: addiu $a2, $zero, 0x15
    func_0057d7b0();  // 57d7b0                                 // 0x005e0788: jal 0x57d7b0
    a3 = 2;                                                     // 0x005e078c: addiu $a3, $zero, 2
    a0 = 0x18;                                                  // 0x005e0790: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005e0794: move $a1, $s0
    a2 = 0x15;                                                  // 0x005e0798: addiu $a2, $zero, 0x15
    a3 = 2;                                                     // 0x005e079c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x005e07a0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e07a4: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005e07a8: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005e07ac: move $a1, $s0
    a2 = 0x15;                                                  // 0x005e07b0: addiu $a2, $zero, 0x15
    a3 = 2;                                                     // 0x005e07b4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x005e07b8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e07bc: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x005e07c0: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x005e07c4: move $a1, $s0
    a2 = 0x15;                                                  // 0x005e07c8: addiu $a2, $zero, 0x15
    a3 = 2;                                                     // 0x005e07cc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x005e07d0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e07d4: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x005e07d8: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x005e07dc: move $a1, $s0
    a2 = 0x14;                                                  // 0x005e07e0: addiu $a2, $zero, 0x14
    a3 = 0;                                                     // 0x005e07e4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e07e8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e07ec: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e07f0: move $a1, $s0
    a0 = 0x66;                                                  // 0x005e07f4: addiu $a0, $zero, 0x66
    FPU_F12 = FPU_F20;                                          // 0x005e07f8: mov.s $f12, $f20
    a2 = 0x17;                                                  // 0x005e07fc: addiu $a2, $zero, 0x17
    func_0057d7b0();  // 57d7b0                                 // 0x005e0800: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0804: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0808: b 0x5e1008
    /* nop */                                                   // 0x005e080c: nop 
label_0x5e0810:
    a1 = s0;                                                    // 0x005e0810: move $a1, $s0
    a2 = 0x12;                                                  // 0x005e0814: addiu $a2, $zero, 0x12
    func_0057d7b0();  // 57d7b0                                 // 0x005e0818: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e081c: move $a3, $zero
    a0 = 0x30;                                                  // 0x005e0820: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x005e0824: move $a1, $s0
    a2 = 8;                                                     // 0x005e0828: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x005e082c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0830: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0834: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e0838: move $a1, $s0
    a0 = 0x4c;                                                  // 0x005e083c: addiu $a0, $zero, 0x4c
    FPU_F12 = FPU_F20;                                          // 0x005e0840: mov.s $f12, $f20
    a2 = 2;                                                     // 0x005e0844: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x005e0848: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e084c: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0850: b 0x5e1008
    /* nop */                                                   // 0x005e0854: nop 
label_0x5e0858:
    a1 = s0;                                                    // 0x005e0858: move $a1, $s0
    a2 = 0;                                                     // 0x005e085c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0860: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0864: move $a3, $zero
    a1 = s0;                                                    // 0x005e0868: move $a1, $s0
    a0 = 0x20;                                                  // 0x005e086c: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x005e0870: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0874: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0878: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e087c: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0880: b 0x5e1008
    /* nop */                                                   // 0x005e0884: nop 
label_0x5e0888:
    a1 = s0;                                                    // 0x005e0888: move $a1, $s0
    a2 = 0;                                                     // 0x005e088c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0890: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0894: move $a3, $zero
    a1 = s0;                                                    // 0x005e0898: move $a1, $s0
    a0 = 0x60;                                                  // 0x005e089c: addiu $a0, $zero, 0x60
    FPU_F12 = FPU_F20;                                          // 0x005e08a0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e08a4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e08a8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e08ac: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e08b0: b 0x5e1008
    /* nop */                                                   // 0x005e08b4: nop 
label_0x5e08b8:
    a1 = s0;                                                    // 0x005e08b8: move $a1, $s0
    a2 = 1;                                                     // 0x005e08bc: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x005e08c0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e08c4: move $a3, $zero
    a1 = s0;                                                    // 0x005e08c8: move $a1, $s0
    a0 = 0x4a;                                                  // 0x005e08cc: addiu $a0, $zero, 0x4a
    FPU_F12 = FPU_F20;                                          // 0x005e08d0: mov.s $f12, $f20
    a2 = 1;                                                     // 0x005e08d4: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x005e08d8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e08dc: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e08e0: b 0x5e1008
    /* nop */                                                   // 0x005e08e4: nop 
label_0x5e08e8:
    a1 = s0;                                                    // 0x005e08e8: move $a1, $s0
    a2 = 0;                                                     // 0x005e08ec: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e08f0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e08f4: move $a3, $zero
    a1 = s0;                                                    // 0x005e08f8: move $a1, $s0
    a0 = 0x1c;                                                  // 0x005e08fc: addiu $a0, $zero, 0x1c
    FPU_F12 = FPU_F20;                                          // 0x005e0900: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0904: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0908: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e090c: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0910: b 0x5e1008
    /* nop */                                                   // 0x005e0914: nop 
label_0x5e0918:
    a0 = 0x10;                                                  // 0x005e0918: addiu $a0, $zero, 0x10
    a2 = 9;                                                     // 0x005e091c: addiu $a2, $zero, 9
    func_0057d7b0();  // 57d7b0                                 // 0x005e0920: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0924: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0928: b 0x5e1008
    /* nop */                                                   // 0x005e092c: nop 
label_0x5e0930:
    a1 = s0;                                                    // 0x005e0930: move $a1, $s0
    a2 = a0;                                                    // 0x005e0934: move $a2, $a0
    func_0057d7b0();  // 57d7b0                                 // 0x005e0938: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e093c: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0940: b 0x5e1008
    /* nop */                                                   // 0x005e0944: nop 
label_0x5e0948:
    a1 = s0;                                                    // 0x005e0948: move $a1, $s0
    a2 = 8;                                                     // 0x005e094c: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x005e0950: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0954: move $a3, $zero
    a0 = 0x32;                                                  // 0x005e0958: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x005e095c: move $a1, $s0
    a2 = 0xa;                                                   // 0x005e0960: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x005e0964: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0968: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e096c: mov.s $f12, $f20
    v1 = *(uint8_t*)((s0) + 0xc42);                             // 0x005e0970: lbu $v1, 0xc42($s0)
    v0 = 2;                                                     // 0x005e0974: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5e09a0;                          // 0x005e0978: bne $v1, $v0, 0x5e09a0
    a1 = s0;                                                    // 0x005e097c: move $a1, $s0
    a1 = s0;                                                    // 0x005e0980: move $a1, $s0
    a0 = 0x2e;                                                  // 0x005e0984: addiu $a0, $zero, 0x2e
    FPU_F12 = FPU_F20;                                          // 0x005e0988: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e098c: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0990: jal 0x57dc40
    a3 = 0x9e;                                                  // 0x005e0994: addiu $a3, $zero, 0x9e
    goto label_0x5e1008;                                        // 0x005e0998: b 0x5e1008
    /* nop */                                                   // 0x005e099c: nop 
label_0x5e09a0:
    a0 = 0x2e;                                                  // 0x005e09a0: addiu $a0, $zero, 0x2e
    FPU_F12 = FPU_F20;                                          // 0x005e09a4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e09a8: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e09ac: jal 0x57dc40
    a3 = 0x67;                                                  // 0x005e09b0: addiu $a3, $zero, 0x67
    goto label_0x5e1008;                                        // 0x005e09b4: b 0x5e1008
    /* nop */                                                   // 0x005e09b8: nop 
label_0x5e09bc:
    a0 = 2;                                                     // 0x005e09bc: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x005e09c0: move $a1, $s0
    a2 = a0;                                                    // 0x005e09c4: move $a2, $a0
    func_0057d7b0();  // 57d7b0                                 // 0x005e09c8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e09cc: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e09d0: b 0x5e1008
    /* nop */                                                   // 0x005e09d4: nop 
label_0x5e09d8:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005e09d8: lbu $v1, 8($s0)
    v0 = 7;                                                     // 0x005e09dc: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5e0a1c;                          // 0x005e09e0: bne $v1, $v0, 0x5e0a1c
    a0 = 8;                                                     // 0x005e09e4: addiu $a0, $zero, 8
    a0 = 0x18;                                                  // 0x005e09e8: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005e09ec: move $a1, $s0
    a2 = 0;                                                     // 0x005e09f0: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e09f4: jal 0x57dc40
    a3 = 0x86;                                                  // 0x005e09f8: addiu $a3, $zero, 0x86
    a1 = s0;                                                    // 0x005e09fc: move $a1, $s0
    a0 = 0x1a;                                                  // 0x005e0a00: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x005e0a04: mov.s $f12, $f20
    a2 = 2;                                                     // 0x005e0a08: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x005e0a0c: jal 0x57dc40
    a3 = 0;                                                     // 0x005e0a10: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0a14: b 0x5e1008
    /* nop */                                                   // 0x005e0a18: nop 
label_0x5e0a1c:
    a1 = s0;                                                    // 0x005e0a1c: move $a1, $s0
    a2 = 0xa;                                                   // 0x005e0a20: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x005e0a24: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0a28: move $a3, $zero
    v1 = *(uint8_t*)((s0) + 0xc42);                             // 0x005e0a2c: lbu $v1, 0xc42($s0)
    v0 = 2;                                                     // 0x005e0a30: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5e0a5c;                          // 0x005e0a34: bne $v1, $v0, 0x5e0a5c
    a1 = s0;                                                    // 0x005e0a38: move $a1, $s0
    a1 = s0;                                                    // 0x005e0a3c: move $a1, $s0
    a0 = 6;                                                     // 0x005e0a40: addiu $a0, $zero, 6
    FPU_F12 = FPU_F20;                                          // 0x005e0a44: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0a48: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0a4c: jal 0x57dc40
    a3 = 0x9a;                                                  // 0x005e0a50: addiu $a3, $zero, 0x9a
    goto label_0x5e1008;                                        // 0x005e0a54: b 0x5e1008
    /* nop */                                                   // 0x005e0a58: nop 
label_0x5e0a5c:
    a0 = 6;                                                     // 0x005e0a5c: addiu $a0, $zero, 6
    FPU_F12 = FPU_F20;                                          // 0x005e0a60: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0a64: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0a68: jal 0x57dc40
    a3 = 0x63;                                                  // 0x005e0a6c: addiu $a3, $zero, 0x63
    goto label_0x5e1008;                                        // 0x005e0a70: b 0x5e1008
    /* nop */                                                   // 0x005e0a74: nop 
label_0x5e0a78:
    a1 = s0;                                                    // 0x005e0a78: move $a1, $s0
    a2 = 0xa;                                                   // 0x005e0a7c: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x005e0a80: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0a84: move $a3, $zero
    a0 = 0x20;                                                  // 0x005e0a88: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005e0a8c: move $a1, $s0
    a2 = 0x12;                                                  // 0x005e0a90: addiu $a2, $zero, 0x12
    a3 = 0;                                                     // 0x005e0a94: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0a98: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0a9c: mov.s $f12, $f20
    v1 = *(uint8_t*)((s0) + 0xc42);                             // 0x005e0aa0: lbu $v1, 0xc42($s0)
    v0 = 2;                                                     // 0x005e0aa4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5e0ad0;                          // 0x005e0aa8: bne $v1, $v0, 0x5e0ad0
    a1 = s0;                                                    // 0x005e0aac: move $a1, $s0
    a1 = s0;                                                    // 0x005e0ab0: move $a1, $s0
    a0 = 0x16;                                                  // 0x005e0ab4: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x005e0ab8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0abc: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0ac0: jal 0x57dc40
    a3 = 0x9d;                                                  // 0x005e0ac4: addiu $a3, $zero, 0x9d
    goto label_0x5e1008;                                        // 0x005e0ac8: b 0x5e1008
    /* nop */                                                   // 0x005e0acc: nop 
label_0x5e0ad0:
    a0 = 0x16;                                                  // 0x005e0ad0: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x005e0ad4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0ad8: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0adc: jal 0x57dc40
    a3 = 0x66;                                                  // 0x005e0ae0: addiu $a3, $zero, 0x66
    goto label_0x5e1008;                                        // 0x005e0ae4: b 0x5e1008
    /* nop */                                                   // 0x005e0ae8: nop 
label_0x5e0aec:
    a1 = s0;                                                    // 0x005e0aec: move $a1, $s0
    a2 = 0;                                                     // 0x005e0af0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0af4: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0af8: move $a3, $zero
    a0 = 0x9c;                                                  // 0x005e0afc: addiu $a0, $zero, 0x9c
    a1 = s0;                                                    // 0x005e0b00: move $a1, $s0
    a2 = 0xa;                                                   // 0x005e0b04: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x005e0b08: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0b0c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0b10: mov.s $f12, $f20
    a0 = 0xae;                                                  // 0x005e0b14: addiu $a0, $zero, 0xae
    a1 = s0;                                                    // 0x005e0b18: move $a1, $s0
    a2 = 0;                                                     // 0x005e0b1c: move $a2, $zero
    a3 = 0;                                                     // 0x005e0b20: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0b24: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0b28: mov.s $f12, $f20
    a0 = 0xc4;                                                  // 0x005e0b2c: addiu $a0, $zero, 0xc4
    a1 = s0;                                                    // 0x005e0b30: move $a1, $s0
    a2 = 0;                                                     // 0x005e0b34: move $a2, $zero
    a3 = 0;                                                     // 0x005e0b38: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0b3c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0b40: mov.s $f12, $f20
    a0 = 0xd6;                                                  // 0x005e0b44: addiu $a0, $zero, 0xd6
    a1 = s0;                                                    // 0x005e0b48: move $a1, $s0
    a2 = 0;                                                     // 0x005e0b4c: move $a2, $zero
    a3 = 0;                                                     // 0x005e0b50: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0b54: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0b58: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x005e0b5c: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005e0b60: move $a1, $s0
    a2 = 0x13;                                                  // 0x005e0b64: addiu $a2, $zero, 0x13
    a3 = 0;                                                     // 0x005e0b68: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0b6c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0b70: mov.s $f12, $f20
    v1 = *(uint8_t*)((s0) + 0xc42);                             // 0x005e0b74: lbu $v1, 0xc42($s0)
    v0 = 2;                                                     // 0x005e0b78: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5e0ba4;                          // 0x005e0b7c: bne $v1, $v0, 0x5e0ba4
    a1 = s0;                                                    // 0x005e0b80: move $a1, $s0
    a0 = 0x9c;                                                  // 0x005e0b84: addiu $a0, $zero, 0x9c
    a1 = s0;                                                    // 0x005e0b88: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x005e0b8c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0b90: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0b94: jal 0x57dc40
    a3 = a0;                                                    // 0x005e0b98: move $a3, $a0
    goto label_0x5e1008;                                        // 0x005e0b9c: b 0x5e1008
    /* nop */                                                   // 0x005e0ba0: nop 
label_0x5e0ba4:
    a0 = 0x9c;                                                  // 0x005e0ba4: addiu $a0, $zero, 0x9c
    FPU_F12 = FPU_F20;                                          // 0x005e0ba8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0bac: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0bb0: jal 0x57dc40
    a3 = 0x65;                                                  // 0x005e0bb4: addiu $a3, $zero, 0x65
    goto label_0x5e1008;                                        // 0x005e0bb8: b 0x5e1008
    /* nop */                                                   // 0x005e0bbc: nop 
label_0x5e0bc0:
    a1 = s0;                                                    // 0x005e0bc0: move $a1, $s0
    a2 = 0xa;                                                   // 0x005e0bc4: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x005e0bc8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0bcc: move $a3, $zero
    a0 = 0x1c;                                                  // 0x005e0bd0: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005e0bd4: move $a1, $s0
    a2 = 0;                                                     // 0x005e0bd8: move $a2, $zero
    a3 = 0;                                                     // 0x005e0bdc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0be0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0be4: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x005e0be8: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x005e0bec: move $a1, $s0
    a2 = 0;                                                     // 0x005e0bf0: move $a2, $zero
    a3 = 0;                                                     // 0x005e0bf4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0bf8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0bfc: mov.s $f12, $f20
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005e0c00: lbu $v1, 8($s0)
    v0 = 7;                                                     // 0x005e0c04: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5e0c2c;                          // 0x005e0c08: bne $v1, $v0, 0x5e0c2c
    a1 = s0;                                                    // 0x005e0c0c: move $a1, $s0
    a0 = 0x14;                                                  // 0x005e0c10: addiu $a0, $zero, 0x14
    FPU_F12 = FPU_F20;                                          // 0x005e0c14: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0c18: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0c1c: jal 0x57dc40
    a3 = 0xb8;                                                  // 0x005e0c20: addiu $a3, $zero, 0xb8
    goto label_0x5e1008;                                        // 0x005e0c24: b 0x5e1008
    /* nop */                                                   // 0x005e0c28: nop 
label_0x5e0c2c:
    v1 = *(uint8_t*)((s0) + 0xc42);                             // 0x005e0c2c: lbu $v1, 0xc42($s0)
    v0 = 2;                                                     // 0x005e0c30: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5e0c5c;                          // 0x005e0c34: bne $v1, $v0, 0x5e0c5c
    a1 = s0;                                                    // 0x005e0c38: move $a1, $s0
    a1 = s0;                                                    // 0x005e0c3c: move $a1, $s0
    a0 = 0x14;                                                  // 0x005e0c40: addiu $a0, $zero, 0x14
    FPU_F12 = FPU_F20;                                          // 0x005e0c44: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0c48: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0c4c: jal 0x57dc40
    a3 = 0x9b;                                                  // 0x005e0c50: addiu $a3, $zero, 0x9b
    goto label_0x5e1008;                                        // 0x005e0c54: b 0x5e1008
    /* nop */                                                   // 0x005e0c58: nop 
label_0x5e0c5c:
    a0 = 0x14;                                                  // 0x005e0c5c: addiu $a0, $zero, 0x14
    FPU_F12 = FPU_F20;                                          // 0x005e0c60: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0c64: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0c68: jal 0x57dc40
    a3 = 0x64;                                                  // 0x005e0c6c: addiu $a3, $zero, 0x64
    goto label_0x5e1008;                                        // 0x005e0c70: b 0x5e1008
    /* nop */                                                   // 0x005e0c74: nop 
label_0x5e0c78:
    a1 = s0;                                                    // 0x005e0c78: move $a1, $s0
    a2 = 0xa;                                                   // 0x005e0c7c: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x005e0c80: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0c84: move $a3, $zero
    a0 = 0x1a;                                                  // 0x005e0c88: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005e0c8c: move $a1, $s0
    a2 = 0;                                                     // 0x005e0c90: move $a2, $zero
    a3 = 0;                                                     // 0x005e0c94: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0c98: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0c9c: mov.s $f12, $f20
    v1 = *(uint8_t*)((s0) + 0xc42);                             // 0x005e0ca0: lbu $v1, 0xc42($s0)
    v0 = 2;                                                     // 0x005e0ca4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5e0cd0;                          // 0x005e0ca8: bne $v1, $v0, 0x5e0cd0
    a1 = s0;                                                    // 0x005e0cac: move $a1, $s0
    a1 = s0;                                                    // 0x005e0cb0: move $a1, $s0
    a0 = 0x1a;                                                  // 0x005e0cb4: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x005e0cb8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0cbc: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0cc0: jal 0x57dc40
    a3 = 0x9f;                                                  // 0x005e0cc4: addiu $a3, $zero, 0x9f
    goto label_0x5e1008;                                        // 0x005e0cc8: b 0x5e1008
    /* nop */                                                   // 0x005e0ccc: nop 
label_0x5e0cd0:
    a0 = 0x1a;                                                  // 0x005e0cd0: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x005e0cd4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0cd8: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x005e0cdc: jal 0x57dc40
    a3 = 0x7f;                                                  // 0x005e0ce0: addiu $a3, $zero, 0x7f
    goto label_0x5e1008;                                        // 0x005e0ce4: b 0x5e1008
    /* nop */                                                   // 0x005e0ce8: nop 
label_0x5e0cec:
    a1 = s0;                                                    // 0x005e0cec: move $a1, $s0
    a2 = 6;                                                     // 0x005e0cf0: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x005e0cf4: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0cf8: move $a3, $zero
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005e0cfc: lbu $a0, 8($s0)
    v1 = 7;                                                     // 0x005e0d00: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x5e1008;                          // 0x005e0d04: bne $a0, $v1, 0x5e1008
    a1 = s0;                                                    // 0x005e0d08: move $a1, $s0
    a0 = 0x28;                                                  // 0x005e0d0c: addiu $a0, $zero, 0x28
    func_0057dcf0();  // 57dcf0                                 // 0x005e0d10: jal 0x57dcf0
    FPU_F12 = FPU_F20;                                          // 0x005e0d14: mov.s $f12, $f20
    goto label_0x5e1008;                                        // 0x005e0d18: b 0x5e1008
    /* nop */                                                   // 0x005e0d1c: nop 
label_0x5e0d20:
    a0 = 8;                                                     // 0x005e0d20: addiu $a0, $zero, 8
label_0x5e0d24:
    FPU_F12 = FPU_F20;                                          // 0x005e0d24: mov.s $f12, $f20
    a2 = 6;                                                     // 0x005e0d28: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x005e0d2c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0d30: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0d34: b 0x5e1008
    /* nop */                                                   // 0x005e0d38: nop 
label_0x5e0d3c:
    a0 = 0xa;                                                   // 0x005e0d3c: addiu $a0, $zero, 0xa
    a2 = 6;                                                     // 0x005e0d40: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x005e0d44: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0d48: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0d4c: b 0x5e1008
    /* nop */                                                   // 0x005e0d50: nop 
label_0x5e0d54:
    a1 = s0;                                                    // 0x005e0d54: move $a1, $s0
    a2 = 6;                                                     // 0x005e0d58: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x005e0d5c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0d60: move $a3, $zero
    a0 = 0x1a;                                                  // 0x005e0d64: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005e0d68: move $a1, $s0
    a2 = 0;                                                     // 0x005e0d6c: move $a2, $zero
    a3 = 0;                                                     // 0x005e0d70: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0d74: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0d78: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e0d7c: move $a1, $s0
    a0 = 0x2c;                                                  // 0x005e0d80: addiu $a0, $zero, 0x2c
    FPU_F12 = FPU_F20;                                          // 0x005e0d84: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0d88: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0d8c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0d90: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0d94: b 0x5e1008
    /* nop */                                                   // 0x005e0d98: nop 
label_0x5e0d9c:
    a1 = s0;                                                    // 0x005e0d9c: move $a1, $s0
    a2 = 6;                                                     // 0x005e0da0: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x005e0da4: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0da8: move $a3, $zero
    a0 = 0x20;                                                  // 0x005e0dac: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005e0db0: move $a1, $s0
    a2 = 0;                                                     // 0x005e0db4: move $a2, $zero
    a3 = 0;                                                     // 0x005e0db8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0dbc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0dc0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e0dc4: move $a1, $s0
    a0 = 0x40;                                                  // 0x005e0dc8: addiu $a0, $zero, 0x40
    FPU_F12 = FPU_F20;                                          // 0x005e0dcc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005e0dd0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0dd4: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0dd8: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0ddc: b 0x5e1008
    /* nop */                                                   // 0x005e0de0: nop 
label_0x5e0de4:
    a1 = s0;                                                    // 0x005e0de4: move $a1, $s0
    a2 = 6;                                                     // 0x005e0de8: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x005e0dec: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0df0: move $a3, $zero
    a1 = s0;                                                    // 0x005e0df4: move $a1, $s0
    a0 = 0x34;                                                  // 0x005e0df8: addiu $a0, $zero, 0x34
    FPU_F12 = FPU_F20;                                          // 0x005e0dfc: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005e0e00: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005e0e04: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0e08: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0e0c: b 0x5e1008
    /* nop */                                                   // 0x005e0e10: nop 
label_0x5e0e14:
    a1 = s0;                                                    // 0x005e0e14: move $a1, $s0
    a2 = a0;                                                    // 0x005e0e18: move $a2, $a0
    func_0057d7b0();  // 57d7b0                                 // 0x005e0e1c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0e20: move $a3, $zero
    a1 = s0;                                                    // 0x005e0e24: move $a1, $s0
    a0 = 0x3c;                                                  // 0x005e0e28: addiu $a0, $zero, 0x3c
    FPU_F12 = FPU_F20;                                          // 0x005e0e2c: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005e0e30: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005e0e34: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0e38: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0e3c: b 0x5e1008
    /* nop */                                                   // 0x005e0e40: nop 
label_0x5e0e44:
    a0 = 0x34;                                                  // 0x005e0e44: addiu $a0, $zero, 0x34
    a2 = 5;                                                     // 0x005e0e48: addiu $a2, $zero, 5
    func_0057d7b0();  // 57d7b0                                 // 0x005e0e4c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0e50: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0e54: b 0x5e1008
    /* nop */                                                   // 0x005e0e58: nop 
label_0x5e0e5c:
    a1 = s0;                                                    // 0x005e0e5c: move $a1, $s0
    a2 = 7;                                                     // 0x005e0e60: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x005e0e64: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0e68: move $a3, $zero
    a1 = s0;                                                    // 0x005e0e6c: move $a1, $s0
    a0 = 0x78;                                                  // 0x005e0e70: addiu $a0, $zero, 0x78
    FPU_F12 = FPU_F20;                                          // 0x005e0e74: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005e0e78: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005e0e7c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0e80: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0e84: b 0x5e1008
    /* nop */                                                   // 0x005e0e88: nop 
label_0x5e0e8c:
    a1 = s0;                                                    // 0x005e0e8c: move $a1, $s0
    a2 = 7;                                                     // 0x005e0e90: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x005e0e94: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0e98: move $a3, $zero
    a1 = s0;                                                    // 0x005e0e9c: move $a1, $s0
    a0 = 0x82;                                                  // 0x005e0ea0: addiu $a0, $zero, 0x82
    FPU_F12 = FPU_F20;                                          // 0x005e0ea4: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005e0ea8: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005e0eac: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0eb0: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0eb4: b 0x5e1008
    /* nop */                                                   // 0x005e0eb8: nop 
label_0x5e0ebc:
    a1 = s0;                                                    // 0x005e0ebc: move $a1, $s0
    a2 = 0;                                                     // 0x005e0ec0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0ec4: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0ec8: move $a3, $zero
    a0 = 0x10;                                                  // 0x005e0ecc: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x005e0ed0: move $a1, $s0
    a2 = 0;                                                     // 0x005e0ed4: move $a2, $zero
    a3 = 0;                                                     // 0x005e0ed8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0edc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0ee0: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x005e0ee4: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005e0ee8: move $a1, $s0
    a2 = 0;                                                     // 0x005e0eec: move $a2, $zero
    a3 = 0;                                                     // 0x005e0ef0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0ef4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0ef8: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x005e0efc: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x005e0f00: move $a1, $s0
    a2 = 0;                                                     // 0x005e0f04: move $a2, $zero
    a3 = 0;                                                     // 0x005e0f08: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0f0c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0f10: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x005e0f14: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x005e0f18: move $a1, $s0
    a2 = 0;                                                     // 0x005e0f1c: move $a2, $zero
    a3 = 0;                                                     // 0x005e0f20: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0f24: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0f28: mov.s $f12, $f20
    a0 = 0x5c;                                                  // 0x005e0f2c: addiu $a0, $zero, 0x5c
    a1 = s0;                                                    // 0x005e0f30: move $a1, $s0
    a2 = 0x12;                                                  // 0x005e0f34: addiu $a2, $zero, 0x12
    a3 = 0;                                                     // 0x005e0f38: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0f3c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0f40: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e0f44: move $a1, $s0
    a0 = 0x98;                                                  // 0x005e0f48: addiu $a0, $zero, 0x98
    FPU_F12 = FPU_F20;                                          // 0x005e0f4c: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005e0f50: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005e0f54: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0f58: move $a3, $zero
    goto label_0x5e1008;                                        // 0x005e0f5c: b 0x5e1008
    /* nop */                                                   // 0x005e0f60: nop 
label_0x5e0f64:
    a0 = 0x16;                                                  // 0x005e0f64: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005e0f68: move $a1, $s0
    a2 = 0;                                                     // 0x005e0f6c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0f70: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e0f74: move $a3, $zero
    a0 = 0x20;                                                  // 0x005e0f78: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005e0f7c: move $a1, $s0
    a2 = 0;                                                     // 0x005e0f80: move $a2, $zero
    a3 = 0;                                                     // 0x005e0f84: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0f88: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0f8c: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x005e0f90: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x005e0f94: move $a1, $s0
    a2 = 0;                                                     // 0x005e0f98: move $a2, $zero
    a3 = 0;                                                     // 0x005e0f9c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0fa0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0fa4: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005e0fa8: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005e0fac: move $a1, $s0
    a2 = 0;                                                     // 0x005e0fb0: move $a2, $zero
    a3 = 0;                                                     // 0x005e0fb4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0fb8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0fbc: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x005e0fc0: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x005e0fc4: move $a1, $s0
    a2 = 0;                                                     // 0x005e0fc8: move $a2, $zero
    a3 = 0;                                                     // 0x005e0fcc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0fd0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0fd4: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x005e0fd8: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x005e0fdc: move $a1, $s0
    a2 = 0x12;                                                  // 0x005e0fe0: addiu $a2, $zero, 0x12
    a3 = 0;                                                     // 0x005e0fe4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005e0fe8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005e0fec: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005e0ff0: move $a1, $s0
    a0 = 0xae;                                                  // 0x005e0ff4: addiu $a0, $zero, 0xae
    FPU_F12 = FPU_F20;                                          // 0x005e0ff8: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005e0ffc: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005e1000: jal 0x57d7b0
    a3 = 0;                                                     // 0x005e1004: move $a3, $zero
label_0x5e1008:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e1008: ld $ra, 0x20($sp)
label_0x5e100c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005e100c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005e1010: lq $s0, 0x10($sp)
    return;                                                     // 0x005e1014: jr $ra
    sp = sp + 0x30;                                             // 0x005e1018: addiu $sp, $sp, 0x30
}