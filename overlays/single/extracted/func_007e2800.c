void func_007e2800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007e2800: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007e2804: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007e2808: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007e280c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007e2810: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a0) + 0x1084);                            // 0x007e2814: lw $s0, 0x1084($a0)
    func_007e29a0();  // 7e29a0                                 // 0x007e2818: jal 0x7e29a0
    s1 = a0;                                                    // 0x007e281c: move $s1, $a0
    v1 = *(uint8_t*)((s1) + 0xc63);                             // 0x007e2820: lbu $v1, 0xc63($s1)
    if (v1 == 0) goto label_0x7e2848;                           // 0x007e2824: beqz $v1, 0x7e2848
    v1 = 1;                                                     // 0x007e2828: addiu $v1, $zero, 1
    a0 = *(int32_t*)((s1) + 0xc64);                             // 0x007e282c: lw $a0, 0xc64($s1)
    v1 = *(int32_t*)((s1) + 0x1084);                            // 0x007e2830: lw $v1, 0x1084($s1)
    if (a0 != v1) goto label_0x7e2844;                          // 0x007e2834: bne $a0, $v1, 0x7e2844
    /* nop */                                                   // 0x007e2838: nop 
    goto label_0x7e2984;                                        // 0x007e283c: b 0x7e2984
    v0 = 1;                                                     // 0x007e2840: addiu $v0, $zero, 1
label_0x7e2844:
    v1 = 1;                                                     // 0x007e2844: addiu $v1, $zero, 1
label_0x7e2848:
    if (v0 != v1) goto label_0x7e285c;                          // 0x007e2848: bne $v0, $v1, 0x7e285c
    v1 = 0x42c8 << 16;                                          // 0x007e284c: lui $v1, 0x42c8
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x007e2850: mtc1 $v1, $f2
    goto label_0x7e28c0;                                        // 0x007e2854: b 0x7e28c0
    FPU_F20 = FPU_F2;                                           // 0x007e2858: mov.s $f20, $f2
label_0x7e285c:
    a1 = *(uint16_t*)((s1) + 0xcb8);                            // 0x007e285c: lhu $a1, 0xcb8($s1)
    v1 = 0x42c8 << 16;                                          // 0x007e2860: lui $v1, 0x42c8
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x007e2864: mtc1 $v1, $f2
    v1 = 0x72 << 16;                                            // 0x007e2868: lui $v1, 0x72
    v1 = 0x00726f9b;  // v1 + 0x6f9b                            // 0x007e286c: addiu $v1, $v1, 0x6f9b
    a0 = a1 << 4;                                               // 0x007e2870: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x007e2874: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007e2878: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007e287c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x007e2880: lbu $v1, 0($v1)
    if (v1 < 0) goto label_0x7e2898;                            // 0x007e2884: bltz $v1, 0x7e2898
    a0 = (unsigned)v1 >> 1;                                     // 0x007e2888: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e288c: mtc1 $v1, $f0
    goto label_0x7e28b0;                                        // 0x007e2890: b 0x7e28b0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e2894: cvt.s.w $f1, $f0
label_0x7e2898:
    v1 = v1 & 1;                                                // 0x007e2898: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x007e289c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x007e28a0: mtc1 $a0, $f0
    /* nop */                                                   // 0x007e28a4: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e28a8: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x007e28ac: add.s $f1, $f1, $f1
label_0x7e28b0:
    v1 = 0x42c8 << 16;                                          // 0x007e28b0: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e28b4: mtc1 $v1, $f0
    /* nop */                                                   // 0x007e28b8: nop 
    FPU_F20 = FPU_F0 * FPU_F1;                                  // 0x007e28bc: mul.s $f20, $f0, $f1
label_0x7e28c0:
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x007e28c0: lbu $a0, 3($s0)
    v1 = 0x13;                                                  // 0x007e28c4: addiu $v1, $zero, 0x13
    if (a0 != v1) goto label_0x7e28e8;                          // 0x007e28c8: bne $a0, $v1, 0x7e28e8
    v1 = 0x4348 << 16;                                          // 0x007e28cc: lui $v1, 0x4348
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e28d0: mtc1 $v1, $f0
    /* nop */                                                   // 0x007e28d4: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x007e28d8: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x7e28e8;                         // 0x007e28dc: bc1f 0x7e28e8
    /* nop */                                                   // 0x007e28e0: nop 
    FPU_F20 = FPU_F0;                                           // 0x007e28e4: mov.s $f20, $f0
label_0x7e28e8:
    a0 = *(uint8_t*)((s1) + 0x1057);                            // 0x007e28e8: lbu $a0, 0x1057($s1)
    v1 = 6;                                                     // 0x007e28ec: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x7e2930;                          // 0x007e28f0: bne $a0, $v1, 0x7e2930
    /* nop */                                                   // 0x007e28f4: nop 
    if (v0 != 0) goto label_0x7e2930;                           // 0x007e28f8: bnez $v0, 0x7e2930
    /* nop */                                                   // 0x007e28fc: nop 
    a0 = *(uint16_t*)((s1) + 0xcb8);                            // 0x007e2900: lhu $a0, 0xcb8($s1)
    v0 = 0x72 << 16;                                            // 0x007e2904: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e2908: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x007e290c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007e2910: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e2914: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e2918: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e291c: lw $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x007e2920: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x7e2930;                           // 0x007e2924: bnez $v0, 0x7e2930
    /* nop */                                                   // 0x007e2928: nop 
    FPU_F20 = FPU_F20 + FPU_F2;                                 // 0x007e292c: add.s $f20, $f20, $f2
label_0x7e2930:
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x007e2930: lw $v0, 0x34($s0)
    if (v0 != 0) goto label_0x7e2944;                           // 0x007e2934: bnez $v0, 0x7e2944
    v1 = v0 + 0x820;                                            // 0x007e2938: addiu $v1, $v0, 0x820
    goto label_0x7e2964;                                        // 0x007e293c: b 0x7e2964
    a1 = s0 + 0x38;                                             // 0x007e2940: addiu $a1, $s0, 0x38
label_0x7e2944:
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x007e2944: lw $v0, 0x820($v0)
    if (v0 == 0) goto label_0x7e2964;                           // 0x007e2948: beqz $v0, 0x7e2964
    a1 = s0 + 0x38;                                             // 0x007e294c: addiu $a1, $s0, 0x38
    v0 = *(uint8_t*)((s0) + 0x54d);                             // 0x007e2950: lbu $v0, 0x54d($s0)
    v0 = v0 << 2;                                               // 0x007e2954: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x007e2958: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x007e295c: lw $v0, 0($v0)
    a1 = v0 + 0x30;                                             // 0x007e2960: addiu $a1, $v0, 0x30
label_0x7e2964:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x007e2964: lw $v0, 0x34($s1)
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x007e2968: lw $v0, 0x84c($v0)
    func_00191ac0();  // 191ac0                                 // 0x007e296c: jal 0x191ac0
    a0 = v0 + 0x30;                                             // 0x007e2970: addiu $a0, $v0, 0x30
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007e2974: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x7e2984;                         // 0x007e2978: bc1f 0x7e2984
    v0 = 1;                                                     // 0x007e297c: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x007e2980: move $v0, $zero
label_0x7e2984:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007e2984: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007e2988: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007e298c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007e2990: lq $s0, 0x10($sp)
    return;                                                     // 0x007e2994: jr $ra
    sp = sp + 0x40;                                             // 0x007e2998: addiu $sp, $sp, 0x40
}