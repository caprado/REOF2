void func_005a5620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a5620: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a5624: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a5628: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a562c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005a5630: move $s1, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a5634: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a5638: swc1 $f20, 0($sp)
    FPU_F20 = FPU_F13;                                          // 0x005a563c: mov.s $f20, $f13
    func_00545530();  // 545530                                 // 0x005a5640: jal 0x545530
    FPU_F21 = FPU_F12;                                          // 0x005a5644: mov.s $f21, $f12
    a1 = 1;                                                     // 0x005a5648: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x005a564c: move $a0, $s1
    FPU_F12 = FPU_F21;                                          // 0x005a5650: mov.s $f12, $f21
    func_0055f8f0();  // 55f8f0                                 // 0x005a5654: jal 0x55f8f0
    a2 = a1;                                                    // 0x005a5658: move $a2, $a1
    a0 = s1;                                                    // 0x005a565c: move $a0, $s1
    a1 = 0;                                                     // 0x005a5660: move $a1, $zero
    FPU_F12 = FPU_F21;                                          // 0x005a5664: mov.s $f12, $f21
    func_0055f8f0();  // 55f8f0                                 // 0x005a5668: jal 0x55f8f0
    a2 = 1;                                                     // 0x005a566c: addiu $a2, $zero, 1
    a0 = s1;                                                    // 0x005a5670: move $a0, $s1
    a1 = 1;                                                     // 0x005a5674: addiu $a1, $zero, 1
    FPU_F12 = FPU_F21;                                          // 0x005a5678: mov.s $f12, $f21
    func_0055f8f0();  // 55f8f0                                 // 0x005a567c: jal 0x55f8f0
    a2 = 0;                                                     // 0x005a5680: move $a2, $zero
    FPU_F12 = FPU_F21;                                          // 0x005a5684: mov.s $f12, $f21
    a0 = s1;                                                    // 0x005a5688: move $a0, $s1
    a1 = 0;                                                     // 0x005a568c: move $a1, $zero
    func_0055f8f0();  // 55f8f0                                 // 0x005a5690: jal 0x55f8f0
    a2 = 0;                                                     // 0x005a5694: move $a2, $zero
    s0 = v0 & 0xff;                                             // 0x005a5698: andi $s0, $v0, 0xff
    a0 = s1;                                                    // 0x005a569c: move $a0, $s1
    v0 = 0x3f80 << 16;                                          // 0x005a56a0: lui $v0, 0x3f80
    a1 = 1;                                                     // 0x005a56a4: addiu $a1, $zero, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a56a8: mtc1 $v0, $f0
    *(float*)((s1) + 0x1f8) = FPU_F20;  // Store float          // 0x005a56ac: swc1 $f20, 0x1f8($s1)
    FPU_F13 = FPU_F0 - FPU_F20;                                 // 0x005a56b0: sub.s $f13, $f0, $f20
    FPU_F12 = FPU_F20;                                          // 0x005a56b4: mov.s $f12, $f20
    func_0055f600();  // 55f600                                 // 0x005a56b8: jal 0x55f600
    *(float*)((s1) + 0x218) = FPU_F20;  // Store float          // 0x005a56bc: swc1 $f20, 0x218($s1)
    FPU_F12 = *(float*)((s1) + 0x1f8);  // Load float           // 0x005a56c0: lwc1 $f12, 0x1f8($s1)
    v0 = 0x3f80 << 16;                                          // 0x005a56c4: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a56c8: mtc1 $v0, $f0
    a0 = s1;                                                    // 0x005a56cc: move $a0, $s1
    a1 = 0;                                                     // 0x005a56d0: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x005a56d4: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005a56d8: sub.s $f13, $f0, $f12
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x005a56dc: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x5a5778;                           // 0x005a56e0: bnez $v0, 0x5a5778
    v0 = s0;                                                    // 0x005a56e4: move $v0, $s0
    v0 = *(uint8_t*)((s1) + 0xceb);                             // 0x005a56e8: lbu $v0, 0xceb($s1)
    if (v0 == 0) goto label_0x5a5770;                           // 0x005a56ec: beqz $v0, 0x5a5770
    /* nop */                                                   // 0x005a56f0: nop 
    if (v0 < 0) goto label_0x5a5708;                            // 0x005a56f4: bltz $v0, 0x5a5708
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x005a56f8: lwc1 $f1, 0x1e4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a56fc: mtc1 $v0, $f0
    goto label_0x5a5724;                                        // 0x005a5700: b 0x5a5724
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a5704: cvt.s.w $f0, $f0
label_0x5a5708:
    v1 = (unsigned)v0 >> 1;                                     // 0x005a5708: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005a570c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005a5710: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005a5714: mtc1 $v1, $f0
    /* nop */                                                   // 0x005a5718: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a571c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005a5720: add.s $f0, $f0, $f0
label_0x5a5724:
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005a5724: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5a5734;                          // 0x005a5728: bc1t 0x5a5734
    v0 = 0;                                                     // 0x005a572c: move $v0, $zero
    v0 = 0x80;                                                  // 0x005a5730: addiu $v0, $zero, 0x80
label_0x5a5734:
    *(uint8_t*)((s1) + 0xcea) = v0;                             // 0x005a5734: sb $v0, 0xcea($s1)
    at = 0x49 << 16;                                            // 0x005a5738: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x005a573c: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005a5740: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5a5774;                          // 0x005a5744: bne $v1, $v0, 0x5a5774
    /* nop */                                                   // 0x005a5748: nop 
    a0 = *(int32_t*)((s1) + 0xf90);                             // 0x005a574c: lw $a0, 0xf90($s1)
    v1 = 0x40;                                                  // 0x005a5750: addiu $v1, $zero, 0x40
    v0 = *(uint8_t*)((s1) + 0xcea);                             // 0x005a5754: lbu $v0, 0xcea($s1)
    a0 = a0 & 0xf3f;                                            // 0x005a5758: andi $a0, $a0, 0xf3f
    if (a0 == 0) v1 = 0;                                        // 0x005a575c: movz $v1, $zero, $a0
    v1 = v1 & 0xff;                                             // 0x005a5760: andi $v1, $v1, 0xff
    v0 = v0 | v1;                                               // 0x005a5764: or $v0, $v0, $v1
    goto label_0x5a5774;                                        // 0x005a5768: b 0x5a5774
    *(uint8_t*)((s1) + 0xcea) = v0;                             // 0x005a576c: sb $v0, 0xcea($s1)
label_0x5a5770:
    *(uint8_t*)((s1) + 0xcea) = 0;                              // 0x005a5770: sb $zero, 0xcea($s1)
label_0x5a5774:
    v0 = s0;                                                    // 0x005a5774: move $v0, $s0
label_0x5a5778:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a5778: ld $ra, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a577c: lq $s1, 0x20($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a5780: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a5784: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a5788: lwc1 $f20, 0($sp)
    return;                                                     // 0x005a578c: jr $ra
    sp = sp + 0x40;                                             // 0x005a5790: addiu $sp, $sp, 0x40
}