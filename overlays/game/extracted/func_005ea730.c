void func_005ea730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ea730: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005ea734: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ea738: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ea73c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xb);                               // 0x005ea740: lbu $a1, 0xb($a0)
    if (a1 == v1) goto label_0x5ea7d8;                          // 0x005ea744: beq $a1, $v1, 0x5ea7d8
    s0 = a0;                                                    // 0x005ea748: move $s0, $a0
    if (a1 == 0) goto label_0x5ea75c;                           // 0x005ea74c: beqz $a1, 0x5ea75c
    /* nop */                                                   // 0x005ea750: nop 
    goto label_0x5ea82c;                                        // 0x005ea754: b 0x5ea82c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea758: ld $ra, 0x10($sp)
label_0x5ea75c:
    v0 = 0x3f80 << 16;                                          // 0x005ea75c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ea760: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ea764: jal 0x55eb00
    /* nop */                                                   // 0x005ea768: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x005ea76c: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x005ea770: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005ea774: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5ea7ac;                          // 0x005ea778: bne $a0, $v1, 0x5ea7ac
    a0 = s0;                                                    // 0x005ea77c: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005ea780: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005ea784: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005ea788: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ea78c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ea790: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5ea828;                           // 0x005ea794: bgez $v1, 0x5ea828
    a0 = s0;                                                    // 0x005ea798: move $a0, $s0
    func_005f05b0();  // 5f05b0                                 // 0x005ea79c: jal 0x5f05b0
    /* nop */                                                   // 0x005ea7a0: nop 
    goto label_0x5ea828;                                        // 0x005ea7a4: b 0x5ea828
    /* nop */                                                   // 0x005ea7a8: nop 
label_0x5ea7ac:
    func_00612150();  // 612150                                 // 0x005ea7ac: jal 0x612150
    a1 = 0xfa;                                                  // 0x005ea7b0: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5ea828;                           // 0x005ea7b4: beqz $v0, 0x5ea828
    /* nop */                                                   // 0x005ea7b8: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x005ea7bc: lbu $v0, 0xb($s0)
    v0 = v0 + 1;                                                // 0x005ea7c0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x005ea7c4: sb $v0, 0xb($s0)
    func_00611470();  // 611470                                 // 0x005ea7c8: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005ea7cc: lbu $a0, 0xca2($s0)
    goto label_0x5ea828;                                        // 0x005ea7d0: b 0x5ea828
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005ea7d4: sh $v0, 0xc($s0)
label_0x5ea7d8:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005ea7d8: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005ea7dc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005ea7e0: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ea7e4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ea7e8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5ea81c;                           // 0x005ea7ec: bgez $v0, 0x5ea81c
    v0 = 0x3f80 << 16;                                          // 0x005ea7f0: lui $v0, 0x3f80
    func_00612150();  // 612150                                 // 0x005ea7f4: jal 0x612150
    a1 = 0xfa;                                                  // 0x005ea7f8: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5ea814;                           // 0x005ea7fc: beqz $v0, 0x5ea814
    a0 = s0;                                                    // 0x005ea800: move $a0, $s0
    func_005f0660();  // 5f0660                                 // 0x005ea804: jal 0x5f0660
    /* nop */                                                   // 0x005ea808: nop 
    goto label_0x5ea818;                                        // 0x005ea80c: b 0x5ea818
    /* nop */                                                   // 0x005ea810: nop 
label_0x5ea814:
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005ea814: sb $zero, 0xb($s0)
label_0x5ea818:
    v0 = 0x3f80 << 16;                                          // 0x005ea818: lui $v0, 0x3f80
label_0x5ea81c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ea81c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ea820: jal 0x55eb00
    a0 = s0;                                                    // 0x005ea824: move $a0, $s0
label_0x5ea828:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea828: ld $ra, 0x10($sp)
label_0x5ea82c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ea82c: lq $s0, 0($sp)
    return;                                                     // 0x005ea830: jr $ra
    sp = sp + 0x20;                                             // 0x005ea834: addiu $sp, $sp, 0x20
}