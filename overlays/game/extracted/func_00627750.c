void func_00627750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00627750: addiu $sp, $sp, -0xb0
    v0 = a2 & 0x800;                                            // 0x00627754: andi $v0, $a2, 0x800
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00627758: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0062775c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00627760: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00627764: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00627768: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0062776c: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00627770: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x00627774: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00627778: sq $s0, 0($sp)
    s1 = sp + 0xa8;                                             // 0x0062777c: addiu $s1, $sp, 0xa8
    *(uint32_t*)(s1) = 0;                                       // 0x00627780: sw $zero, 0($s1)
    s0 = sp + 0xa4;                                             // 0x00627784: addiu $s0, $sp, 0xa4
    *(uint32_t*)(s0) = 0;                                       // 0x00627788: sw $zero, 0($s0)
    if (v0 == 0) goto label_0x6277c0;                           // 0x0062778c: beqz $v0, 0x6277c0
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x00627790: sw $zero, 0xa0($sp)
    a1 = 0x31 << 16;                                            // 0x00627794: lui $a1, 0x31
    a0 = sp + 0x60;                                             // 0x00627798: addiu $a0, $sp, 0x60
    func_001911e0();  // 1911e0                                 // 0x0062779c: jal 0x1911e0
    a1 = 0x003134f0;  // a1 + 0x34f0                            // 0x006277a0: addiu $a1, $a1, 0x34f0
    a1 = *(int32_t*)((s4) + 0x1f0);                             // 0x006277a4: lw $a1, 0x1f0($s4)
    if (a1 == 0) goto label_0x6277f4;                           // 0x006277a8: beqz $a1, 0x6277f4
    a0 = s2;                                                    // 0x006277ac: move $a0, $s2
    func_0018fe90();  // 18fe90                                 // 0x006277b0: jal 0x18fe90
    a0 = sp + 0xa0;                                             // 0x006277b4: addiu $a0, $sp, 0xa0
    goto label_0x6277f0;                                        // 0x006277b8: b 0x6277f0
    /* nop */                                                   // 0x006277bc: nop 
label_0x6277c0:
    a1 = *(int32_t*)((s4) + 0x1f0);                             // 0x006277c0: lw $a1, 0x1f0($s4)
    if (a1 != 0) goto label_0x6277dc;                           // 0x006277c4: bnez $a1, 0x6277dc
    a0 = sp + 0x60;                                             // 0x006277c8: addiu $a0, $sp, 0x60
    func_0018fba0();  // 18fba0                                 // 0x006277cc: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x006277d0: addiu $a0, $sp, 0x60
    goto label_0x6277f0;                                        // 0x006277d4: b 0x6277f0
    /* nop */                                                   // 0x006277d8: nop 
label_0x6277dc:
    func_001912b0();  // 1912b0                                 // 0x006277dc: jal 0x1912b0
    /* nop */                                                   // 0x006277e0: nop 
    a0 = sp + 0xa0;                                             // 0x006277e4: addiu $a0, $sp, 0xa0
    func_0018fe90();  // 18fe90                                 // 0x006277e8: jal 0x18fe90
    a1 = sp + 0x60;                                             // 0x006277ec: addiu $a1, $sp, 0x60
label_0x6277f0:
    a0 = s2;                                                    // 0x006277f0: move $a0, $s2
label_0x6277f4:
    func_0018fba0();  // 18fba0                                 // 0x006277f4: jal 0x18fba0
    /* nop */                                                   // 0x006277f8: nop 
    a0 = s2;                                                    // 0x006277fc: move $a0, $s2
    func_0018fdd0();  // 18fdd0                                 // 0x00627800: jal 0x18fdd0
    a1 = s3 + 0x38;                                             // 0x00627804: addiu $a1, $s3, 0x38
    v1 = *(uint8_t*)((s4) + 3);                                 // 0x00627808: lbu $v1, 3($s4)
    v0 = 0x12;                                                  // 0x0062780c: addiu $v0, $zero, 0x12
    if (v1 != v0) goto label_0x627834;                          // 0x00627810: bne $v1, $v0, 0x627834
    /* nop */                                                   // 0x00627814: nop 
    a0 = *(int16_t*)((s3) + 0x30);                              // 0x00627818: lh $a0, 0x30($s3)
    a1 = *(int16_t*)((s3) + 0x32);                              // 0x0062781c: lh $a1, 0x32($s3)
    a2 = *(int16_t*)((s3) + 0x34);                              // 0x00627820: lh $a2, 0x34($s3)
    func_00343290();  // 343290                                 // 0x00627824: jal 0x343290
    a3 = s2;                                                    // 0x00627828: move $a3, $s2
    goto label_0x62784c;                                        // 0x0062782c: b 0x62784c
    a0 = s2;                                                    // 0x00627830: move $a0, $s2
label_0x627834:
    a0 = *(int16_t*)((s3) + 0x30);                              // 0x00627834: lh $a0, 0x30($s3)
    a1 = *(int16_t*)((s3) + 0x32);                              // 0x00627838: lh $a1, 0x32($s3)
    a2 = *(int16_t*)((s3) + 0x34);                              // 0x0062783c: lh $a2, 0x34($s3)
    func_00343210();  // 343210                                 // 0x00627840: jal 0x343210
    a3 = s2;                                                    // 0x00627844: move $a3, $s2
    a0 = s2;                                                    // 0x00627848: move $a0, $s2
label_0x62784c:
    func_00191190();  // 191190                                 // 0x0062784c: jal 0x191190
    a1 = sp + 0x60;                                             // 0x00627850: addiu $a1, $sp, 0x60
    FPU_F12 = *(float*)((s3) + 0x24);  // Load float            // 0x00627854: lwc1 $f12, 0x24($s3)
    FPU_F13 = *(float*)((s3) + 0x28);  // Load float            // 0x00627858: lwc1 $f13, 0x28($s3)
    FPU_F14 = *(float*)((s3) + 0x2c);  // Load float            // 0x0062785c: lwc1 $f14, 0x2c($s3)
    func_0018fe20();  // 18fe20                                 // 0x00627860: jal 0x18fe20
    a0 = s2;                                                    // 0x00627864: move $a0, $s2
    FPU_F13 = *(float*)(s0);  // Load float                     // 0x00627868: lwc1 $f13, 0($s0)
    FPU_F14 = *(float*)(s1);  // Load float                     // 0x0062786c: lwc1 $f14, 0($s1)
    FPU_F12 = *(float*)((sp) + 0xa0);  // Load float            // 0x00627870: lwc1 $f12, 0xa0($sp)
    func_0018fe20();  // 18fe20                                 // 0x00627874: jal 0x18fe20
    a0 = s2;                                                    // 0x00627878: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0062787c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00627880: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00627884: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00627888: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062788c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00627890: lq $s0, 0($sp)
    return;                                                     // 0x00627894: jr $ra
    sp = sp + 0xb0;                                             // 0x00627898: addiu $sp, $sp, 0xb0
}