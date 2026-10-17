void func_006fa6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fa6e0: addiu $sp, $sp, -0x50
    at = 0x31 << 16;                                            // 0x006fa6e4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fa6e8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006fa6ec: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006fa6f0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006fa6f4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fa6f8: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006fa6fc: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006fa700: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006fa704: move $s1, $a2
    v0 = g_00313608;  // Global at 0x00313608                   // 0x006fa708: lw $v0, 0x3608($at)
    v0 = v0 & 3;                                                // 0x006fa70c: andi $v0, $v0, 3
    if (v0 != 0) goto label_0x6fa72c;                           // 0x006fa710: bnez $v0, 0x6fa72c
    s0 = a3;                                                    // 0x006fa714: move $s0, $a3
    at = 0x31 << 16;                                            // 0x006fa718: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x006fa71c: lw $v0, 0x35f0($at)
    v0 = v0 & 0xc;                                              // 0x006fa720: andi $v0, $v0, 0xc
    if (v0 == 0) goto label_0x6fa738;                           // 0x006fa724: beqz $v0, 0x6fa738
    /* nop */                                                   // 0x006fa728: nop 
label_0x6fa72c:
    a0 = 0;                                                     // 0x006fa72c: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006fa730: jal 0x1b8170
    a1 = 0x65;                                                  // 0x006fa734: addiu $a1, $zero, 0x65
label_0x6fa738:
    at = 0x31 << 16;                                            // 0x006fa738: lui $at, 0x31
    v1 = g_00313608;  // Global at 0x00313608                   // 0x006fa73c: lw $v1, 0x3608($at)
    v0 = v1 & 1;                                                // 0x006fa740: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6fa780;                           // 0x006fa744: beqz $v0, 0x6fa780
    v0 = v1 & 2;                                                // 0x006fa748: andi $v0, $v1, 2
    v1 = *(int16_t*)((s3) + 0x12);                              // 0x006fa74c: lh $v1, 0x12($s3)
    v0 = (int64_t)s2 << 0x30;                                   // 0x006fa750: dsll32 $v0, $s2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006fa754: dsra32 $v0, $v0, 0x10
    v1 = v1 << 1;                                               // 0x006fa758: sll $v1, $v1, 1
    v1 = v1 + s3;                                               // 0x006fa75c: addu $v1, $v1, $s3
    a0 = v1 + 0x14;                                             // 0x006fa760: addiu $a0, $v1, 0x14
    v1 = *(int16_t*)((v1) + 0x14);                              // 0x006fa764: lh $v1, 0x14($v1)
    at = (v1 < v0) ? 1 : 0;                                     // 0x006fa768: slt $at, $v1, $v0
    if (at != 0) goto label_0x6fa778;                           // 0x006fa76c: bnez $at, 0x6fa778
    v0 = v1 + 1;                                                // 0x006fa770: addiu $v0, $v1, 1
    v0 = 0;                                                     // 0x006fa774: move $v0, $zero
label_0x6fa778:
    goto label_0x6fa844;                                        // 0x006fa778: b 0x6fa844
    *(uint16_t*)(a0) = v0;                                      // 0x006fa77c: sh $v0, 0($a0)
label_0x6fa780:
    if (v0 == 0) goto label_0x6fa7b8;                           // 0x006fa780: beqz $v0, 0x6fa7b8
    at = 0x31 << 16;                                            // 0x006fa784: lui $at, 0x31
    v0 = *(int16_t*)((s3) + 0x12);                              // 0x006fa788: lh $v0, 0x12($s3)
    v0 = v0 << 1;                                               // 0x006fa78c: sll $v0, $v0, 1
    v0 = v0 + s3;                                               // 0x006fa790: addu $v0, $v0, $s3
    v1 = *(int16_t*)((v0) + 0x14);                              // 0x006fa794: lh $v1, 0x14($v0)
    a0 = v0 + 0x14;                                             // 0x006fa798: addiu $a0, $v0, 0x14
    v0 = (0 < v1) ? 1 : 0;                                      // 0x006fa79c: slt $v0, $zero, $v1
    if (v0 != 0) goto label_0x6fa7b0;                           // 0x006fa7a0: bnez $v0, 0x6fa7b0
    v0 = v1 + -1;                                               // 0x006fa7a4: addiu $v0, $v1, -1
    v0 = (int64_t)s2 << 0x30;                                   // 0x006fa7a8: dsll32 $v0, $s2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006fa7ac: dsra32 $v0, $v0, 0x10
label_0x6fa7b0:
    goto label_0x6fa844;                                        // 0x006fa7b0: b 0x6fa844
    *(uint16_t*)(a0) = v0;                                      // 0x006fa7b4: sh $v0, 0($a0)
label_0x6fa7b8:
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x006fa7b8: lw $v1, 0x35f0($at)
    v0 = v1 & 4;                                                // 0x006fa7bc: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x6fa7e4;                           // 0x006fa7c0: beqz $v0, 0x6fa7e4
    v0 = v1 & 8;                                                // 0x006fa7c4: andi $v0, $v1, 8
    v1 = *(int16_t*)((s3) + 0x12);                              // 0x006fa7c8: lh $v1, 0x12($s3)
    v0 = (0 < v1) ? 1 : 0;                                      // 0x006fa7cc: slt $v0, $zero, $v1
    if (v0 != 0) goto label_0x6fa7dc;                           // 0x006fa7d0: bnez $v0, 0x6fa7dc
    v0 = v1 + -1;                                               // 0x006fa7d4: addiu $v0, $v1, -1
    v0 = 0;                                                     // 0x006fa7d8: move $v0, $zero
label_0x6fa7dc:
    goto label_0x6fa844;                                        // 0x006fa7dc: b 0x6fa844
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x006fa7e0: sh $v0, 0x12($s3)
label_0x6fa7e4:
    if (v0 == 0) goto label_0x6fa808;                           // 0x006fa7e4: beqz $v0, 0x6fa808
    at = 0x49 << 16;                                            // 0x006fa7e8: lui $at, 0x49
    v1 = *(int16_t*)((s3) + 0x12);                              // 0x006fa7ec: lh $v1, 0x12($s3)
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x006fa7f0: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x6fa800;                           // 0x006fa7f4: bnez $v0, 0x6fa800
    v0 = v1 + 1;                                                // 0x006fa7f8: addiu $v0, $v1, 1
    v0 = 3;                                                     // 0x006fa7fc: addiu $v0, $zero, 3
label_0x6fa800:
    goto label_0x6fa844;                                        // 0x006fa800: b 0x6fa844
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x006fa804: sh $v0, 0x12($s3)
label_0x6fa808:
    v1 = g_00491360;  // Global at 0x00491360                   // 0x006fa808: lw $v1, 0x1360($at)
    v0 = v1 & 0x20;                                             // 0x006fa80c: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x6fa838;                           // 0x006fa810: beqz $v0, 0x6fa838
    v0 = v1 & 0x10;                                             // 0x006fa814: andi $v0, $v1, 0x10
    v0 = *(int8_t*)((s3) + 4);                                  // 0x006fa818: lb $v0, 4($s3)
    a0 = 0;                                                     // 0x006fa81c: move $a0, $zero
    a1 = 0x64;                                                  // 0x006fa820: addiu $a1, $zero, 0x64
    v0 = v0 + 1;                                                // 0x006fa824: addiu $v0, $v0, 1
    func_001b8170();  // 1b8170                                 // 0x006fa828: jal 0x1b8170
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006fa82c: sb $v0, 4($s3)
    goto label_0x6fa87c;                                        // 0x006fa830: b 0x6fa87c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fa834: ld $ra, 0x40($sp)
label_0x6fa838:
    if (v0 == 0) goto label_0x6fa848;                           // 0x006fa838: beqz $v0, 0x6fa848
    a0 = s3;                                                    // 0x006fa83c: move $a0, $s3
    *(uint8_t*)((s3) + 4) = s1;                                 // 0x006fa840: sb $s1, 4($s3)
label_0x6fa844:
    a0 = s3;                                                    // 0x006fa844: move $a0, $s3
label_0x6fa848:
    func_006fa8a0();  // 6fa8a0                                 // 0x006fa848: jal 0x6fa8a0
    /* nop */                                                   // 0x006fa84c: nop 
    a0 = s0;                                                    // 0x006fa850: move $a0, $s0
    func_00579000();  // 579000                                 // 0x006fa854: jal 0x579000
    a1 = 1;                                                     // 0x006fa858: addiu $a1, $zero, 1
    a0 = 0x75 << 16;                                            // 0x006fa85c: lui $a0, 0x75
    a1 = 1;                                                     // 0x006fa860: addiu $a1, $zero, 1
    a0 = 0x00755924;  // a0 + 0x5924                            // 0x006fa864: addiu $a0, $a0, 0x5924
    a2 = a1;                                                    // 0x006fa868: move $a2, $a1
    a3 = 0x50;                                                  // 0x006fa86c: addiu $a3, $zero, 0x50
    func_00579130();  // 579130                                 // 0x006fa870: jal 0x579130
    t0 = 0x198;                                                 // 0x006fa874: addiu $t0, $zero, 0x198
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fa878: ld $ra, 0x40($sp)
label_0x6fa87c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006fa87c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006fa880: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fa884: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fa888: lq $s0, 0($sp)
    return;                                                     // 0x006fa88c: jr $ra
    sp = sp + 0x50;                                             // 0x006fa890: addiu $sp, $sp, 0x50
}