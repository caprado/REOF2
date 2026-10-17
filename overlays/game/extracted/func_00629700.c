void func_00629700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00629700: addiu $sp, $sp, -0x80
    a1 = 0x72 << 16;                                            // 0x00629704: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00629708: sd $ra, 0x60($sp)
    a1 = 0x0071f648;  // a1 + -0x9b8                            // 0x0062970c: addiu $a1, $a1, -0x9b8
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00629710: sq $s4, 0x50($sp)
    v1 = sp + 0x70;                                             // 0x00629714: addiu $v1, $sp, 0x70
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00629718: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0062971c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00629720: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00629724: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00629728: swc1 $f20, 0($sp)
    v0 = g_0071f648;  // Global at 0x0071f648                   // 0x0062972c: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x00629730: lwc1 $f0, 8($a1)
    *(uint64_t*)(v1) = v0;                                      // 0x00629734: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00629738: swc1 $f0, 8($v1)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x0062973c: lbu $v0, 8($a0)
    if (v0 != 0) goto label_0x629778;                           // 0x00629740: bnez $v0, 0x629778
    s0 = a0;                                                    // 0x00629744: move $s0, $a0
    v1 = v0 + 1;                                                // 0x00629748: addiu $v1, $v0, 1
    a0 = s0 + 0xc0;                                             // 0x0062974c: addiu $a0, $s0, 0xc0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00629750: sb $v1, 8($s0)
    v0 = 0x33;                                                  // 0x00629754: addiu $v0, $zero, 0x33
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x00629758: sb $v0, 3($s0)
    v1 = 1;                                                     // 0x0062975c: addiu $v1, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x00629760: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00629764: sb $v1, 1($s0)
    *(uint32_t*)((s0) + 0xc8) = v0;                             // 0x00629768: sw $v0, 0xc8($s0)
    func_001917f0();  // 1917f0                                 // 0x0062976c: jal 0x1917f0
    a1 = s0 + 0x50;                                             // 0x00629770: addiu $a1, $s0, 0x50
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x00629774: sw $zero, 0xc4($s0)
label_0x629778:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00629778: lh $v0, 0xe($s0)
    v0 = v0 + -2;                                               // 0x0062977c: addiu $v0, $v0, -2
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00629780: sh $v0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00629784: lh $v0, 0xe($s0)
    if (v0 >= 0) goto label_0x6297a8;                           // 0x00629788: bgez $v0, 0x6297a8
    a1 = 0x31 << 16;                                            // 0x0062978c: lui $a1, 0x31
    func_00627920();  // 627920                                 // 0x00629790: jal 0x627920
    a0 = s0;                                                    // 0x00629794: move $a0, $s0
    func_00626970();  // 626970                                 // 0x00629798: jal 0x626970
    a0 = s0;                                                    // 0x0062979c: move $a0, $s0
    goto label_0x6298e8;                                        // 0x006297a0: b 0x6298e8
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006297a4: ld $ra, 0x60($sp)
label_0x6297a8:
    a0 = sp + 0x70;                                             // 0x006297a8: addiu $a0, $sp, 0x70
    func_001917f0();  // 1917f0                                 // 0x006297ac: jal 0x1917f0
    a1 = 0x003134f0;  // a1 + 0x34f0                            // 0x006297b0: addiu $a1, $a1, 0x34f0
    a0 = s0 + 0xc0;                                             // 0x006297b4: addiu $a0, $s0, 0xc0
    func_00191a70();  // 191a70                                 // 0x006297b8: jal 0x191a70
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006297bc: sw $zero, 0x74($sp)
    FPU_F20 = FPU_F0;                                           // 0x006297c0: mov.s $f20, $f0
    func_00191a70();  // 191a70                                 // 0x006297c4: jal 0x191a70
    a0 = sp + 0x70;                                             // 0x006297c8: addiu $a0, $sp, 0x70
    FPU_F20 = FPU_F0 * FPU_F20;                                 // 0x006297cc: mul.s $f20, $f0, $f20
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006297d0: mtc1 $zero, $f0
    /* nop */                                                   // 0x006297d4: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x006297d8: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x62984c;                          // 0x006297dc: bc1t 0x62984c
    at = (s1 < 0x4001) ? 1 : 0;                                 // 0x006297e0: slti $at, $s1, 0x4001
    a0 = sp + 0x70;                                             // 0x006297e4: addiu $a0, $sp, 0x70
    func_00191ba0();  // 191ba0                                 // 0x006297e8: jal 0x191ba0
    a1 = s0 + 0xc0;                                             // 0x006297ec: addiu $a1, $s0, 0xc0
    /* nop */                                                   // 0x006297f0: nop 
    /* nop */                                                   // 0x006297f4: nop 
    FPU_F12 = FPU_F0 / FPU_F20;                                 // 0x006297f8: div.s $f12, $f0, $f20
    /* nop */                                                   // 0x006297fc: nop 
    /* nop */                                                   // 0x00629800: nop 
    func_00191eb0();  // 191eb0                                 // 0x00629804: jal 0x191eb0
    /* nop */                                                   // 0x00629808: nop 
    v1 = 0x4780 << 16;                                          // 0x0062980c: lui $v1, 0x4780
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00629810: mtc1 $v1, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00629814: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x00629818: mul.s $f0, $f3, $f0
    v1 = 0x3f00 << 16;                                          // 0x0062981c: lui $v1, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00629820: div.s $f0, $f0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00629824: mtc1 $v1, $f1
    /* nop */                                                   // 0x00629828: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062982c: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00629830: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00629834: mfc1 $v1, $f0
    /* nop */                                                   // 0x00629838: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x0062983c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00629840: dsra32 $v1, $v1, 0x10
    s1 = v1 & 0xffff;                                           // 0x00629844: andi $s1, $v1, 0xffff
    at = (s1 < 0x4001) ? 1 : 0;                                 // 0x00629848: slti $at, $s1, 0x4001
label_0x62984c:
    if (at != 0) goto label_0x629860;                           // 0x0062984c: bnez $at, 0x629860
    a0 = s1 << 2;                                               // 0x00629850: sll $a0, $s1, 2
    v1 = 0 | 0x8000;                                            // 0x00629854: ori $v1, $zero, 0x8000
    s1 = v1 - s1;                                               // 0x00629858: subu $s1, $v1, $s1
    a0 = s1 << 2;                                               // 0x0062985c: sll $a0, $s1, 2
label_0x629860:
    v1 = 9;                                                     // 0x00629860: addiu $v1, $zero, 9
    a0 = a0 + s1;                                               // 0x00629864: addu $a0, $a0, $s1
    s4 = s0 + 0x114;                                            // 0x00629868: addiu $s4, $s0, 0x114
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0062986c: div $zero, $a0, $v1
    s2 = 0;                                                     // 0x00629870: move $s2, $zero
    /* nop */                                                   // 0x00629874: nop 
    v1 = lo;                                                    // 0x00629878: mflo $v1
    s1 = (int64_t)v1 << 0x30;                                   // 0x0062987c: dsll32 $s1, $v1, 0x10
    goto label_0x6298c8;                                        // 0x00629880: b 0x6298c8
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00629884: dsra32 $s1, $s1, 0x10
label_0x629888:
    v0 = s2 << 1;                                               // 0x00629888: sll $v0, $s2, 1
    v1 = s4 + v1;                                               // 0x0062988c: addu $v1, $s4, $v1
    v0 = s4 + v0;                                               // 0x00629890: addu $v0, $s4, $v0
    s3 = *(int32_t*)((v1) + 0x20);                              // 0x00629894: lw $s3, 0x20($v1)
    a0 = s0;                                                    // 0x00629898: move $a0, $s0
    a2 = *(int16_t*)(v0);                                       // 0x0062989c: lh $a2, 0($v0)
    func_006272b0();  // 6272b0                                 // 0x006298a0: jal 0x6272b0
    a1 = s3;                                                    // 0x006298a4: move $a1, $s3
    v1 = s0 + s2;                                               // 0x006298a8: addu $v1, $s0, $s2
    a0 = v0 & 0xff;                                             // 0x006298ac: andi $a0, $v0, 0xff
    if (a0 == 0) goto label_0x6298c4;                           // 0x006298b0: beqz $a0, 0x6298c4
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x006298b4: sb $v0, 0xf4($v1)
    v1 = *(int16_t*)((s3) + 0x34);                              // 0x006298b8: lh $v1, 0x34($s3)
    v1 = v1 + s1;                                               // 0x006298bc: addu $v1, $v1, $s1
    *(uint16_t*)((s3) + 0x34) = v1;                             // 0x006298c0: sh $v1, 0x34($s3)
label_0x6298c4:
    s2 = s2 + 1;                                                // 0x006298c4: addiu $s2, $s2, 1
label_0x6298c8:
    v1 = *(uint8_t*)((s0) + 0x31);                              // 0x006298c8: lbu $v1, 0x31($s0)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x006298cc: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x629888;                           // 0x006298d0: bnez $v1, 0x629888
    v1 = s2 << 2;                                               // 0x006298d4: sll $v1, $s2, 2
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006298d8: lh $v1, 0x10($s0)
    v1 = v1 + 2;                                                // 0x006298dc: addiu $v1, $v1, 2
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006298e0: sh $v1, 0x10($s0)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006298e4: ld $ra, 0x60($sp)
label_0x6298e8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006298e8: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006298ec: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006298f0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006298f4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006298f8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006298fc: lq $s0, 0x10($sp)
    return;                                                     // 0x00629900: jr $ra
    sp = sp + 0x80;                                             // 0x00629904: addiu $sp, $sp, 0x80
}