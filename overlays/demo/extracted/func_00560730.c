void func_00560730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00560730: addiu $sp, $sp, -0x50
    a0 = -2;                                                    // 0x00560734: addiu $a0, $zero, -2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00560738: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0056073c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00560740: sq $s0, 0x10($sp)
    func_001b5010();  // 1b5010                                 // 0x00560744: jal 0x1b5010
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00560748: swc1 $f20, 0($sp)
    func_001b4fd0();  // 1b4fd0                                 // 0x0056074c: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00560750: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x00560754: jal 0x1b5040
    a0 = 0;                                                     // 0x00560758: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0056075c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00560760: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00560764: ori $a0, $v0, 0x8080
    a0 = 0x57 << 16;                                            // 0x00560768: lui $a0, 0x57
    a1 = 0xf;                                                   // 0x0056076c: addiu $a1, $zero, 0xf
    a0 = 0x0056ae80;  // a0 + -0x5180                           // 0x00560770: addiu $a0, $a0, -0x5180
    func_0055f750();  // 55f750                                 // 0x00560774: jal 0x55f750
    a2 = -1;                                                    // 0x00560778: addiu $a2, $zero, -1
    a0 = g_0024b090;  // Global at 0x0024b090 (gp-0x6060)       // 0x0056077c: lw $a0, -0x6060($gp)
    v0 = 0xa;                                                   // 0x00560780: addiu $v0, $zero, 0xa
    v1 = *(int8_t*)(a0);                                        // 0x00560784: lb $v1, 0($a0)
    if (v1 == v0) goto label_0x560864;                          // 0x00560788: beq $v1, $v0, 0x560864
    /* nop */                                                   // 0x0056078c: nop 
    FPU_F20 = *(float*)((a0) + 0x2c);  // Load float            // 0x00560790: lwc1 $f20, 0x2c($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00560794: mtc1 $zero, $f0
    /* nop */                                                   // 0x00560798: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0056079c: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5607ac;                         // 0x005607a0: bc1f 0x5607ac
    s0 = 0x57 << 16;                                            // 0x005607a4: lui $s0, 0x57
    FPU_F20 = FPU_F0;                                           // 0x005607a8: mov.s $f20, $f0
label_0x5607ac:
    s1 = 0;                                                     // 0x005607ac: move $s1, $zero
    s0 = 0x0056af40;  // s0 + -0x50c0                           // 0x005607b0: addiu $s0, $s0, -0x50c0
label_0x5607b4:
    a0 = s0;                                                    // 0x005607b4: move $a0, $s0
    a1 = 1;                                                     // 0x005607b8: addiu $a1, $zero, 1
    func_0055f750();  // 55f750                                 // 0x005607bc: jal 0x55f750
    a2 = -1;                                                    // 0x005607c0: addiu $a2, $zero, -1
    s1 = s1 + 1;                                                // 0x005607c4: addiu $s1, $s1, 1
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x005607c8: slti $v0, $s1, 3
    if (v0 != 0) goto label_0x5607b4;                           // 0x005607cc: bnez $v0, 0x5607b4
    s0 = s0 + 0xc;                                              // 0x005607d0: addiu $s0, $s0, 0xc
    a1 = sp + 0x40;                                             // 0x005607d4: addiu $a1, $sp, 0x40
    a0 = 3;                                                     // 0x005607d8: addiu $a0, $zero, 3
label_0x5607dc:
    v1 = *(int16_t*)(s0);                                       // 0x005607dc: lh $v1, 0($s0)
    a0 = a0 + -1;                                               // 0x005607e0: addiu $a0, $a0, -1
    v0 = *(int16_t*)((s0) + 2);                                 // 0x005607e4: lh $v0, 2($s0)
    *(uint16_t*)(a1) = v1;                                      // 0x005607e8: sh $v1, 0($a1)
    s0 = s0 + 4;                                                // 0x005607ec: addiu $s0, $s0, 4
    *(uint16_t*)((a1) + 2) = v0;                                // 0x005607f0: sh $v0, 2($a1)
    if (a0 > 0) goto label_0x5607dc;                            // 0x005607f4: bgtz $a0, 0x5607dc
    a1 = a1 + 4;                                                // 0x005607f8: addiu $a1, $a1, 4
    FPU_F0 = *(float*)((gp) + -0x7ecc);  // Load float          // 0x005607fc: lwc1 $f0, -0x7ecc($gp)
    a0 = sp + 0x40;                                             // 0x00560800: addiu $a0, $sp, 0x40
    a1 = 1;                                                     // 0x00560804: addiu $a1, $zero, 1
    a2 = -1;                                                    // 0x00560808: addiu $a2, $zero, -1
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0056080c: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00560810: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00560814: mfc1 $v0, $f0
    func_0055f750();  // 55f750                                 // 0x00560818: jal 0x55f750
    *(uint16_t*)((sp) + 0x48) = v0;                             // 0x0056081c: sh $v0, 0x48($sp)
    func_005608d0();  // 5608d0                                 // 0x00560820: jal 0x5608d0
    /* nop */                                                   // 0x00560824: nop 
    func_001b4fd0();  // 1b4fd0                                 // 0x00560828: jal 0x1b4fd0
    a0 = 0x12;                                                  // 0x0056082c: addiu $a0, $zero, 0x12
    func_001c19e0();  // 1c19e0                                 // 0x00560830: jal 0x1c19e0
    a0 = 9;                                                     // 0x00560834: addiu $a0, $zero, 9
    a0 = g_002496b8;  // Global at 0x002496b8 (gp-0x7a38)       // 0x00560838: lh $a0, -0x7a38($gp)
    a1 = g_002496ba;  // Global at 0x002496ba (gp-0x7a36)       // 0x0056083c: lh $a1, -0x7a36($gp)
    func_001b4ff0();  // 1b4ff0                                 // 0x00560840: jal 0x1b4ff0
    s0 = v0;                                                    // 0x00560844: move $s0, $v0
    func_001b5090();  // 1b5090                                 // 0x00560848: jal 0x1b5090
    a0 = *(int32_t*)(s0);                                       // 0x0056084c: lw $a0, 0($s0)
    a1 = g_002496be;  // Global at 0x002496be (gp-0x7a32)       // 0x00560850: lh $a1, -0x7a32($gp)
    func_001b4ff0();  // 1b4ff0                                 // 0x00560854: jal 0x1b4ff0
    a0 = g_002496bc;  // Global at 0x002496bc (gp-0x7a34)       // 0x00560858: lh $a0, -0x7a34($gp)
    func_001b5090();  // 1b5090                                 // 0x0056085c: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00560860: lw $a0, 4($s0)
label_0x560864:
    func_001b4fd0();  // 1b4fd0                                 // 0x00560864: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x00560868: addiu $a0, $zero, 0x14
    func_001c19e0();  // 1c19e0                                 // 0x0056086c: jal 0x1c19e0
    a0 = 0x10;                                                  // 0x00560870: addiu $a0, $zero, 0x10
    a0 = *(int32_t*)(v0);                                       // 0x00560874: lw $a0, 0($v0)
    func_001b6150();  // 1b6150                                 // 0x00560878: jal 0x1b6150
    s0 = v0;                                                    // 0x0056087c: move $s0, $v0
    v1 = v0 << 2;                                               // 0x00560880: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x00560884: addiu $a0, $zero, 0x280
    v0 = v1 + v0;                                               // 0x00560888: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x0056088c: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x00560890: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x5608a4;                           // 0x00560894: bgez $v0, 0x5608a4
    a0 = v0 >> 1;                                               // 0x00560898: sra $a0, $v0, 1
    v0 = v0 + 1;                                                // 0x0056089c: addiu $v0, $v0, 1
    a0 = v0 >> 1;                                               // 0x005608a0: sra $a0, $v0, 1
label_0x5608a4:
    func_001b4ff0();  // 1b4ff0                                 // 0x005608a4: jal 0x1b4ff0
    a1 = 0x32;                                                  // 0x005608a8: addiu $a1, $zero, 0x32
    func_001b5090();  // 1b5090                                 // 0x005608ac: jal 0x1b5090
    a0 = *(int32_t*)(s0);                                       // 0x005608b0: lw $a0, 0($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005608b4: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005608b8: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005608bc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005608c0: lq $s0, 0x10($sp)
    return;                                                     // 0x005608c4: jr $ra
    sp = sp + 0x50;                                             // 0x005608c8: addiu $sp, $sp, 0x50
}