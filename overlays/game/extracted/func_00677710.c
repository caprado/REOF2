void func_00677710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00677710: addiu $sp, $sp, -0x20
    v1 = 0x3fc0 << 16;                                          // 0x00677714: lui $v1, 0x3fc0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677718: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x0067771c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00677720: sq $s0, 0($sp)
    *(uint32_t*)((a0) + 0xc5c) = v1;                            // 0x00677724: sw $v1, 0xc5c($a0)
    v1 = *(uint8_t*)((a0) + 0xbfc);                             // 0x00677728: lbu $v1, 0xbfc($a0)
    if (v1 != v0) goto label_0x6777a8;                          // 0x0067772c: bne $v1, $v0, 0x6777a8
    s0 = a0;                                                    // 0x00677730: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x00677734: lbu $v1, 0xbfd($s0)
    v0 = 0x13;                                                  // 0x00677738: addiu $v0, $zero, 0x13
    if (v1 != v0) goto label_0x6777a8;                          // 0x0067773c: bne $v1, $v0, 0x6777a8
    v1 = 2;                                                     // 0x00677740: addiu $v1, $zero, 2
    v0 = 0x73 << 16;                                            // 0x00677744: lui $v0, 0x73
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00677748: sb $v1, 0xa($s0)
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x0067774c: addiu $v0, $v0, 0x5194
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00677750: lbu $a1, 0xbb9($s0)
    FPU_F1 = *(float*)((s0) + 0xc5c);  // Load float            // 0x00677754: lwc1 $f1, 0xc5c($s0)
    v1 = a1 << 1;                                               // 0x00677758: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0067775c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00677760: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00677764: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00677768: lwc1 $f0, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0067776c: jal 0x55eb00
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x00677770: mul.s $f12, $f1, $f0
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x00677774: lw $v0, 0x24($s0)
    a1 = s0 + 0xc60;                                            // 0x00677778: addiu $a1, $s0, 0xc60
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x0067777c: lwc1 $f2, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x00677780: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x00677784: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x00677788: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x0067778c: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x00677790: swc1 $f0, 0xc68($s0)
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00677794: lh $a2, 0xbf6($s0)
    func_00614d70();  // 614d70                                 // 0x00677798: jal 0x614d70
    a0 = s0;                                                    // 0x0067779c: move $a0, $s0
    goto label_0x677834;                                        // 0x006777a0: b 0x677834
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006777a4: ld $ra, 0x10($sp)
label_0x6777a8:
    v1 = *(uint8_t*)((s0) + 0xbc4);                             // 0x006777a8: lbu $v1, 0xbc4($s0)
    a0 = 0x72 << 16;                                            // 0x006777ac: lui $a0, 0x72
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x006777b0: lh $a1, 0xc($s0)
    a0 = 0x00726870;  // a0 + 0x6870                            // 0x006777b4: addiu $a0, $a0, 0x6870
    v0 = 2;                                                     // 0x006777b8: addiu $v0, $zero, 2
    v1 = v1 << 3;                                               // 0x006777bc: sll $v1, $v1, 3
    a0 = a0 + a1;                                               // 0x006777c0: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x006777c4: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x006777c8: lb $v1, 0($v1)
    if (v1 != v0) goto label_0x6777f8;                          // 0x006777cc: bne $v1, $v0, 0x6777f8
    *(uint16_t*)((s0) + 0xd7a) = v1;                            // 0x006777d0: sh $v1, 0xd7a($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006777d4: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006777d8: move $a0, $s0
    a1 = *(int16_t*)((s0) + 0xd7a);                             // 0x006777dc: lh $a1, 0xd7a($s0)
    func_00686670();  // 686670                                 // 0x006777e0: jal 0x686670
    a2 = 0;                                                     // 0x006777e4: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x006777e8: jal 0x55efb0
    a0 = s0;                                                    // 0x006777ec: move $a0, $s0
    goto label_0x677824;                                        // 0x006777f0: b 0x677824
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x006777f4: sb $zero, 0xc55($s0)
label_0x6777f8:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006777f8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006777fc: move $a0, $s0
    a1 = 3;                                                     // 0x00677800: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x00677804: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00677808: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067780c: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00677810: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00677814: jal 0x55efb0
    a0 = s0;                                                    // 0x00677818: move $a0, $s0
    v0 = 1;                                                     // 0x0067781c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x00677820: sb $v0, 0xc55($s0)
label_0x677824:
    a0 = s0;                                                    // 0x00677824: move $a0, $s0
    func_006154c0();  // 6154c0                                 // 0x00677828: jal 0x6154c0
    a1 = 0;                                                     // 0x0067782c: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00677830: ld $ra, 0x10($sp)
label_0x677834:
    s0 = *(vec128_t*)(sp);                                      // 0x00677834: lq $s0, 0($sp)
    return;                                                     // 0x00677838: jr $ra
    sp = sp + 0x20;                                             // 0x0067783c: addiu $sp, $sp, 0x20
}