void func_00563450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00563450: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00563454: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00563458: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056345c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00563460: sb $v0, 1($a0)
    s0 = a0;                                                    // 0x00563464: move $s0, $a0
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00563468: sb $v0, 8($a0)
    func_00627b00();  // 627b00                                 // 0x0056346c: jal 0x627b00
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00563470: sb $zero, 9($a0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00563474: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00563478: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0056347c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00563480: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00563484: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00563488: swc1 $f0, 0x4c($s0)
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x0056348c: lbu $v0, 4($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00563490: slti $at, $v0, 2
    if (at == 0) goto label_0x5634ac;                           // 0x00563494: beqz $at, 0x5634ac
    a0 = 1;                                                     // 0x00563498: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0056349c: jal 0x1ae5c0
    /* nop */                                                   // 0x005634a0: nop 
    goto label_0x5634b0;                                        // 0x005634a4: b 0x5634b0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005634a8: sh $v0, 0x9a($s0)
label_0x5634ac:
    *(uint16_t*)((s0) + 0x9a) = 0;                              // 0x005634ac: sh $zero, 0x9a($s0)
label_0x5634b0:
    func_001ae5c0();  // 1ae5c0                                 // 0x005634b0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005634b4: addiu $a0, $zero, 1
    *(uint16_t*)((s0) + 0x98) = v0;                             // 0x005634b8: sh $v0, 0x98($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005634bc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005634c0: addiu $a0, $zero, 1
    *(uint16_t*)((s0) + 0x9c) = v0;                             // 0x005634c4: sh $v0, 0x9c($s0)
    v1 = 5;                                                     // 0x005634c8: addiu $v1, $zero, 5
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005634cc: sh $v1, 0xc($s0)
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x005634d0: mtc1 $zero, $f2
    FPU_F1 = *(float*)((gp) + -0x7ee0);  // Load float          // 0x005634d4: lwc1 $f1, -0x7ee0($gp)
    v1 = 0x40a0 << 16;                                          // 0x005634d8: lui $v1, 0x40a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005634dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005634e0: nop 
    *(float*)((s0) + 0xf0) = FPU_F1;  // Store float            // 0x005634e4: swc1 $f1, 0xf0($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x005634e8: sw $zero, 0xcc($s0)
    FPU_F1 = *(float*)((gp) + -0x7f34);  // Load float          // 0x005634ec: lwc1 $f1, -0x7f34($gp)
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x005634f0: swc1 $f1, 0xd0($s0)
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x005634f4: sw $zero, 0xd4($s0)
    *(uint32_t*)((s0) + 0xc4) = v1;                             // 0x005634f8: sw $v1, 0xc4($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x005634fc: lbu $v1, 5($s0)
    if (v1 != 0) goto label_0x563544;                           // 0x00563500: bnez $v1, 0x563544
    /* nop */                                                   // 0x00563504: nop 
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x00563508: swc1 $f0, 0xc0($s0)
    a0 = 1;                                                     // 0x0056350c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00563510: jal 0x1ae5c0
    *(float*)((s0) + 0xc8) = FPU_F2;  // Store float            // 0x00563514: swc1 $f2, 0xc8($s0)
    v1 = v0 & 0xffff;                                           // 0x00563518: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x0056351c: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x5635ac;                           // 0x00563520: beqz $v1, 0x5635ac
    /* nop */                                                   // 0x00563524: nop 
    FPU_F0 = *(float*)((s0) + 0xcc);  // Load float             // 0x00563528: lwc1 $f0, 0xcc($s0)
    FPU_F0 = -FPU_F0;                                           // 0x0056352c: neg.s $f0, $f0
    *(float*)((s0) + 0xcc) = FPU_F0;  // Store float            // 0x00563530: swc1 $f0, 0xcc($s0)
    FPU_F0 = *(float*)((s0) + 0xc0);  // Load float             // 0x00563534: lwc1 $f0, 0xc0($s0)
    FPU_F0 = -FPU_F0;                                           // 0x00563538: neg.s $f0, $f0
    goto label_0x5635ac;                                        // 0x0056353c: b 0x5635ac
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x00563540: swc1 $f0, 0xc0($s0)
label_0x563544:
    v1 = *(uint8_t*)((s0) + 0x32);                              // 0x00563544: lbu $v1, 0x32($s0)
    at = (v1 < 5) ? 1 : 0;                                      // 0x00563548: slti $at, $v1, 5
    if (at == 0) goto label_0x5635ac;                           // 0x0056354c: beqz $at, 0x5635ac
    a0 = 1;                                                     // 0x00563550: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00563554: jal 0x1ae5c0
    /* nop */                                                   // 0x00563558: nop 
    v1 = v0 & 0xffff;                                           // 0x0056355c: andi $v1, $v0, 0xffff
    a1 = 0xc040 << 16;                                          // 0x00563560: lui $a1, 0xc040
    v1 = v1 & 3;                                                // 0x00563564: andi $v1, $v1, 3
    a0 = 0x3fc0 << 16;                                          // 0x00563568: lui $a0, 0x3fc0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0056356c: mtc1 $v1, $f1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00563570: mtc1 $a1, $f0
    /* nop */                                                   // 0x00563574: nop 
    FPU_F3 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00563578: cvt.s.w $f3, $f1
    v1 = 0x4120 << 16;                                          // 0x0056357c: lui $v1, 0x4120
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x00563580: sub.s $f0, $f0, $f3
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00563584: swc1 $f0, 0xc8($s0)
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00563588: mtc1 $a0, $f2
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x0056358c: lwc1 $f1, 0xc4($s0)
    FPU_F3 = FPU_F3 - FPU_F2;                                   // 0x00563590: sub.s $f3, $f3, $f2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00563594: mtc1 $v1, $f0
    /* nop */                                                   // 0x00563598: nop 
    FPU_F1 = FPU_F1 + FPU_F3;                                   // 0x0056359c: add.s $f1, $f1, $f3
    FPU_F3 = FPU_F3 / FPU_F0;                                   // 0x005635a0: div.s $f3, $f3, $f0
    *(float*)((s0) + 0xc4) = FPU_F1;  // Store float            // 0x005635a4: swc1 $f1, 0xc4($s0)
    *(float*)((s0) + 0xc0) = FPU_F3;  // Store float            // 0x005635a8: swc1 $f3, 0xc0($s0)
label_0x5635ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005635ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005635b0: lq $s0, 0($sp)
    return;                                                     // 0x005635b4: jr $ra
    sp = sp + 0x20;                                             // 0x005635b8: addiu $sp, $sp, 0x20
}