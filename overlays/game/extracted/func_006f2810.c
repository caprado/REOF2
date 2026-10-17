void func_006f2810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f2810: addiu $sp, $sp, -0x40
    v1 = 0x15f;                                                 // 0x006f2814: addiu $v1, $zero, 0x15f
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f2818: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006f281c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006f2820: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006f2824: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006f2828: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x6f2b30;                          // 0x006f282c: beq $a0, $v1, 0x6f2b30
    FPU_F20 = FPU_F12;                                          // 0x006f2830: mov.s $f20, $f12
    v1 = 0x15e;                                                 // 0x006f2834: addiu $v1, $zero, 0x15e
    if (a0 == v1) goto label_0x6f2afc;                          // 0x006f2838: beq $a0, $v1, 0x6f2afc
    v1 = 0x132;                                                 // 0x006f283c: addiu $v1, $zero, 0x132
    if (a0 == v1) goto label_0x6f2ae4;                          // 0x006f2840: beq $a0, $v1, 0x6f2ae4
    a1 = s0;                                                    // 0x006f2844: move $a1, $s0
    v1 = 0x130;                                                 // 0x006f2848: addiu $v1, $zero, 0x130
    if (a0 == v1) goto label_0x6f2a5c;                          // 0x006f284c: beq $a0, $v1, 0x6f2a5c
    v1 = 0x12e;                                                 // 0x006f2850: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x6f2a40;                          // 0x006f2854: beq $a0, $v1, 0x6f2a40
    a1 = s0;                                                    // 0x006f2858: move $a1, $s0
    v1 = 0x12d;                                                 // 0x006f285c: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x6f2a3c;                          // 0x006f2860: beq $a0, $v1, 0x6f2a3c
    v1 = 0x12c;                                                 // 0x006f2864: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x6f2a3c;                          // 0x006f2868: beq $a0, $v1, 0x6f2a3c
    /* nop */                                                   // 0x006f286c: nop 
    v1 = 0xfd;                                                  // 0x006f2870: addiu $v1, $zero, 0xfd
    if (a0 == v1) goto label_0x6f2a08;                          // 0x006f2874: beq $a0, $v1, 0x6f2a08
    v1 = 0xfc;                                                  // 0x006f2878: addiu $v1, $zero, 0xfc
    if (a0 == v1) goto label_0x6f29f0;                          // 0x006f287c: beq $a0, $v1, 0x6f29f0
    a1 = s0;                                                    // 0x006f2880: move $a1, $s0
    v1 = 0xfb;                                                  // 0x006f2884: addiu $v1, $zero, 0xfb
    if (a0 == v1) goto label_0x6f29d8;                          // 0x006f2888: beq $a0, $v1, 0x6f29d8
    a1 = s0;                                                    // 0x006f288c: move $a1, $s0
    v1 = 0xfa;                                                  // 0x006f2890: addiu $v1, $zero, 0xfa
    if (a0 == v1) goto label_0x6f29a4;                          // 0x006f2894: beq $a0, $v1, 0x6f29a4
    v1 = 0x97;                                                  // 0x006f2898: addiu $v1, $zero, 0x97
    if (a0 == v1) goto label_0x6f2940;                          // 0x006f289c: beq $a0, $v1, 0x6f2940
    /* nop */                                                   // 0x006f28a0: nop 
    v1 = 0x96;                                                  // 0x006f28a4: addiu $v1, $zero, 0x96
    if (a0 == v1) goto label_0x6f28f4;                          // 0x006f28a8: beq $a0, $v1, 0x6f28f4
    v1 = 0x69;                                                  // 0x006f28ac: addiu $v1, $zero, 0x69
    if (a0 == v1) goto label_0x6f28c0;                          // 0x006f28b0: beq $a0, $v1, 0x6f28c0
    /* nop */                                                   // 0x006f28b4: nop 
    goto label_0x6f2b60;                                        // 0x006f28b8: b 0x6f2b60
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f28bc: ld $ra, 0x20($sp)
label_0x6f28c0:
    a0 = 6;                                                     // 0x006f28c0: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x006f28c4: move $a1, $s0
    a2 = 8;                                                     // 0x006f28c8: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006f28cc: jal 0x57d7b0
    a3 = 2;                                                     // 0x006f28d0: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x006f28d4: move $a1, $s0
    a0 = 0x2c;                                                  // 0x006f28d8: addiu $a0, $zero, 0x2c
    FPU_F12 = FPU_F20;                                          // 0x006f28dc: mov.s $f12, $f20
    a2 = 8;                                                     // 0x006f28e0: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x006f28e4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f28e8: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f28ec: b 0x6f2b5c
    /* nop */                                                   // 0x006f28f0: nop 
label_0x6f28f4:
    a0 = 4;                                                     // 0x006f28f4: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006f28f8: move $a1, $s0
    a2 = 1;                                                     // 0x006f28fc: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x006f2900: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2904: move $a3, $zero
    a0 = 0x21;                                                  // 0x006f2908: addiu $a0, $zero, 0x21
    a1 = s0;                                                    // 0x006f290c: move $a1, $s0
    a2 = 1;                                                     // 0x006f2910: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006f2914: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006f2918: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006f291c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006f2920: move $a1, $s0
    a0 = 0x3e;                                                  // 0x006f2924: addiu $a0, $zero, 0x3e
    FPU_F12 = FPU_F20;                                          // 0x006f2928: mov.s $f12, $f20
    a2 = 1;                                                     // 0x006f292c: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x006f2930: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2934: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f2938: b 0x6f2b5c
    /* nop */                                                   // 0x006f293c: nop 
label_0x6f2940:
    a0 = 4;                                                     // 0x006f2940: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006f2944: move $a1, $s0
    a2 = 1;                                                     // 0x006f2948: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x006f294c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2950: move $a3, $zero
    a0 = 0xe;                                                   // 0x006f2954: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x006f2958: move $a1, $s0
    a2 = 1;                                                     // 0x006f295c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006f2960: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006f2964: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006f2968: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x006f296c: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x006f2970: move $a1, $s0
    a2 = 1;                                                     // 0x006f2974: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006f2978: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006f297c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006f2980: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006f2984: move $a1, $s0
    a0 = 0x26;                                                  // 0x006f2988: addiu $a0, $zero, 0x26
    FPU_F12 = FPU_F20;                                          // 0x006f298c: mov.s $f12, $f20
    a2 = 2;                                                     // 0x006f2990: addiu $a2, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006f2994: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2998: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f299c: b 0x6f2b5c
    /* nop */                                                   // 0x006f29a0: nop 
label_0x6f29a4:
    a0 = 4;                                                     // 0x006f29a4: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006f29a8: move $a1, $s0
    a2 = 0;                                                     // 0x006f29ac: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006f29b0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f29b4: move $a3, $zero
    a1 = s0;                                                    // 0x006f29b8: move $a1, $s0
    a0 = 0x18;                                                  // 0x006f29bc: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x006f29c0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006f29c4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006f29c8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f29cc: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f29d0: b 0x6f2b5c
    /* nop */                                                   // 0x006f29d4: nop 
label_0x6f29d8:
    a0 = 0;                                                     // 0x006f29d8: move $a0, $zero
    a2 = 0;                                                     // 0x006f29dc: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006f29e0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f29e4: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f29e8: b 0x6f2b5c
    /* nop */                                                   // 0x006f29ec: nop 
label_0x6f29f0:
    a0 = 4;                                                     // 0x006f29f0: addiu $a0, $zero, 4
    a2 = 0;                                                     // 0x006f29f4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006f29f8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f29fc: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f2a00: b 0x6f2b5c
    /* nop */                                                   // 0x006f2a04: nop 
label_0x6f2a08:
    a0 = 0xa;                                                   // 0x006f2a08: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x006f2a0c: move $a1, $s0
    a2 = 1;                                                     // 0x006f2a10: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x006f2a14: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2a18: move $a3, $zero
    a1 = s0;                                                    // 0x006f2a1c: move $a1, $s0
    a0 = 0x26;                                                  // 0x006f2a20: addiu $a0, $zero, 0x26
    FPU_F12 = FPU_F20;                                          // 0x006f2a24: mov.s $f12, $f20
    a2 = 1;                                                     // 0x006f2a28: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x006f2a2c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2a30: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f2a34: b 0x6f2b5c
    /* nop */                                                   // 0x006f2a38: nop 
label_0x6f2a3c:
    a1 = s0;                                                    // 0x006f2a3c: move $a1, $s0
label_0x6f2a40:
    a0 = 0;                                                     // 0x006f2a40: move $a0, $zero
    FPU_F12 = FPU_F20;                                          // 0x006f2a44: mov.s $f12, $f20
    a2 = 6;                                                     // 0x006f2a48: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x006f2a4c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2a50: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f2a54: b 0x6f2b5c
    /* nop */                                                   // 0x006f2a58: nop 
label_0x6f2a5c:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x006f2a5c: lwc1 $f3, 0x38($s0)
    v0 = 0x4348 << 16;                                          // 0x006f2a60: lui $v0, 0x4348
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f2a64: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x30;                                             // 0x006f2a68: addiu $a0, $sp, 0x30
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006f2a6c: lwc1 $f1, 0x40($s0)
    a1 = sp + 0x3f;                                             // 0x006f2a70: addiu $a1, $sp, 0x3f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f2a74: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x006f2a78: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006f2a7c: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006f2a80: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006f2a84: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x006f2a88: lwc1 $f1, 0x34($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f2a8c: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x006f2a90: jal 0x5f2b60
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x006f2a94: swc1 $f0, 0x34($sp)
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x006f2a98: lbu $v1, 0x3f($sp)
    v0 = 0x81;                                                  // 0x006f2a9c: addiu $v0, $zero, 0x81
    if (v1 != v0) goto label_0x6f2ac8;                          // 0x006f2aa0: bne $v1, $v0, 0x6f2ac8
    a1 = s0;                                                    // 0x006f2aa4: move $a1, $s0
    a1 = s0;                                                    // 0x006f2aa8: move $a1, $s0
    a0 = 2;                                                     // 0x006f2aac: addiu $a0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x006f2ab0: mov.s $f12, $f20
    a2 = 0xd;                                                   // 0x006f2ab4: addiu $a2, $zero, 0xd
    func_0057d7b0();  // 57d7b0                                 // 0x006f2ab8: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2abc: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f2ac0: b 0x6f2b5c
    /* nop */                                                   // 0x006f2ac4: nop 
label_0x6f2ac8:
    a0 = 2;                                                     // 0x006f2ac8: addiu $a0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x006f2acc: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006f2ad0: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006f2ad4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2ad8: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f2adc: b 0x6f2b5c
    /* nop */                                                   // 0x006f2ae0: nop 
label_0x6f2ae4:
    a0 = 0x26;                                                  // 0x006f2ae4: addiu $a0, $zero, 0x26
    a2 = 0;                                                     // 0x006f2ae8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006f2aec: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2af0: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f2af4: b 0x6f2b5c
    /* nop */                                                   // 0x006f2af8: nop 
label_0x6f2afc:
    a0 = 2;                                                     // 0x006f2afc: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006f2b00: move $a1, $s0
    a2 = 0xa;                                                   // 0x006f2b04: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x006f2b08: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2b0c: move $a3, $zero
    a1 = s0;                                                    // 0x006f2b10: move $a1, $s0
    a0 = 6;                                                     // 0x006f2b14: addiu $a0, $zero, 6
    FPU_F12 = FPU_F20;                                          // 0x006f2b18: mov.s $f12, $f20
    a2 = 0xc;                                                   // 0x006f2b1c: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x006f2b20: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2b24: move $a3, $zero
    goto label_0x6f2b5c;                                        // 0x006f2b28: b 0x6f2b5c
    /* nop */                                                   // 0x006f2b2c: nop 
label_0x6f2b30:
    a0 = 4;                                                     // 0x006f2b30: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006f2b34: move $a1, $s0
    a2 = 1;                                                     // 0x006f2b38: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x006f2b3c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2b40: move $a3, $zero
    a1 = s0;                                                    // 0x006f2b44: move $a1, $s0
    a0 = 0x1e;                                                  // 0x006f2b48: addiu $a0, $zero, 0x1e
    FPU_F12 = FPU_F20;                                          // 0x006f2b4c: mov.s $f12, $f20
    a2 = 1;                                                     // 0x006f2b50: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x006f2b54: jal 0x57d7b0
    a3 = 0;                                                     // 0x006f2b58: move $a3, $zero
label_0x6f2b5c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f2b5c: ld $ra, 0x20($sp)
label_0x6f2b60:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006f2b60: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006f2b64: lq $s0, 0x10($sp)
    return;                                                     // 0x006f2b68: jr $ra
    sp = sp + 0x40;                                             // 0x006f2b6c: addiu $sp, $sp, 0x40
}