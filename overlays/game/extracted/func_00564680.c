void func_00564680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00564680: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00564684: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x00564688: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0056468c: sq $s5, 0x60($sp)
    s6 = a0;                                                    // 0x00564690: move $s6, $a0
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00564694: sq $s4, 0x50($sp)
    s5 = a1;                                                    // 0x00564698: move $s5, $a1
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0056469c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005646a0: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005646a4: sq $s1, 0x20($sp)
    s2 = 0;                                                     // 0x005646a8: move $s2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005646ac: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005646b0: swc1 $f20, 0($sp)
    a2 = *(int32_t*)((a0) + 0x1f4);                             // 0x005646b4: lw $a2, 0x1f4($a0)
    FPU_F20 = FPU_F12;                                          // 0x005646b8: mov.s $f20, $f12
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005646bc: lbu $v1, 1($a1)
    a0 = *(uint16_t*)((a1) + 2);                                // 0x005646c0: lhu $a0, 2($a1)
    s3 = *(int32_t*)((a2) + 0x18);                              // 0x005646c4: lw $s3, 0x18($a2)
    v1 = v1 << 1;                                               // 0x005646c8: sll $v1, $v1, 1
    s4 = *(int32_t*)((a2) + 0x1c);                              // 0x005646cc: lw $s4, 0x1c($a2)
    a0 = a0 << 5;                                               // 0x005646d0: sll $a0, $a0, 5
    a0 = a0 + s3;                                               // 0x005646d4: addu $a0, $a0, $s3
    v1 = v1 + a0;                                               // 0x005646d8: addu $v1, $v1, $a0
    a0 = *(int16_t*)((v1) + 0x1024);                            // 0x005646dc: lh $a0, 0x1024($v1)
    v1 = a0 << 3;                                               // 0x005646e0: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x005646e4: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x005646e8: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x005646ec: addu $v1, $v1, $a0
    goto label_0x564764;                                        // 0x005646f0: b 0x564764
    s1 = v1 << 3;                                               // 0x005646f4: sll $s1, $v1, 3
label_0x5646f8:
    a1 = *(int32_t*)((s4) + 4);                                 // 0x005646f8: lw $a1, 4($s4)
    a0 = a0 + a2;                                               // 0x005646fc: addu $a0, $a0, $a2
    v1 = 0xb;                                                   // 0x00564700: addiu $v1, $zero, 0xb
    a0 = *(int32_t*)((a0) + 8);                                 // 0x00564704: lw $a0, 8($a0)
    a3 = s4 + a1;                                               // 0x00564708: addu $a3, $s4, $a1
    a0 = a0 << 3;                                               // 0x0056470c: sll $a0, $a0, 3
    a3 = a3 + a0;                                               // 0x00564710: addu $a3, $a3, $a0
    a0 = *(int32_t*)(a3);                                       // 0x00564714: lw $a0, 0($a3)
    a1 = *(int16_t*)((a3) + 6);                                 // 0x00564718: lh $a1, 6($a3)
    if (a1 != v1) goto label_0x564760;                          // 0x0056471c: bne $a1, $v1, 0x564760
    a0 = s4 + a0;                                               // 0x00564720: addu $a0, $s4, $a0
    v0 = s5 + a2;                                               // 0x00564724: addu $v0, $s5, $a2
    a1 = *(int16_t*)((s6) + 0x10);                              // 0x00564728: lh $a1, 0x10($s6)
    a2 = *(int16_t*)((a3) + 4);                                 // 0x0056472c: lh $a2, 4($a3)
    func_005648e0();  // 5648e0                                 // 0x00564730: jal 0x5648e0
    s0 = v0 + 0x50;                                             // 0x00564734: addiu $s0, $v0, 0x50
    a0 = 0x4180 << 16;                                          // 0x00564738: lui $a0, 0x4180
    v1 = 0x3f80 << 16;                                          // 0x0056473c: lui $v1, 0x3f80
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x00564740: mtc1 $a0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00564744: mtc1 $v1, $f1
    /* nop */                                                   // 0x00564748: nop 
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0056474c: div.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00564750: sub.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00564754: swc1 $f0, 0($s0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00564758: mul.s $f0, $f0, $f20
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0056475c: swc1 $f0, 0($s0)
label_0x564760:
    s2 = s2 + 1;                                                // 0x00564760: addiu $s2, $s2, 1
label_0x564764:
    v1 = *(int32_t*)((s3) + 0x808);                             // 0x00564764: lw $v1, 0x808($s3)
    a0 = s1 + v1;                                               // 0x00564768: addu $a0, $s1, $v1
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0056476c: lw $v1, 4($a0)
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x00564770: sltu $v1, $s2, $v1
    if (v1 != 0) goto label_0x5646f8;                           // 0x00564774: bnez $v1, 0x5646f8
    a2 = s2 << 2;                                               // 0x00564778: sll $a2, $s2, 2
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0056477c: ld $ra, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00564780: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x00564784: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00564788: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0056478c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00564790: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00564794: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00564798: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0056479c: lq $s0, 0x10($sp)
    return;                                                     // 0x005647a0: jr $ra
    sp = sp + 0x90;                                             // 0x005647a4: addiu $sp, $sp, 0x90
}