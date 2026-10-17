void func_00652700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00652700: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00652704: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00652708: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xb54);                             // 0x0065270c: lw $v1, 0xb54($a0)
    v1 = v1 & 2;                                                // 0x00652710: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x652740;                           // 0x00652714: beqz $v1, 0x652740
    s0 = a0;                                                    // 0x00652718: move $s0, $a0
    a0 = 0x23;                                                  // 0x0065271c: addiu $a0, $zero, 0x23
    v1 = -3;                                                    // 0x00652720: addiu $v1, $zero, -3
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00652724: sb $a0, 9($s0)
    a0 = *(int32_t*)((s0) + 0xb54);                             // 0x00652728: lw $a0, 0xb54($s0)
    v1 = a0 & v1;                                               // 0x0065272c: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xb54) = v1;                            // 0x00652730: sw $v1, 0xb54($s0)
    *(uint8_t*)((s0) + 0xb5a) = 0;                              // 0x00652734: sb $zero, 0xb5a($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00652738: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0065273c: sb $zero, 0xa($s0)
label_0x652740:
    v1 = *(int8_t*)((s0) + 0xb59);                              // 0x00652740: lb $v1, 0xb59($s0)
    if (v1 != 0) goto label_0x652758;                           // 0x00652744: bnez $v1, 0x652758
    /* nop */                                                   // 0x00652748: nop 
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0065274c: lhu $v1, 0x546($s0)
    v1 = v1 | 8;                                                // 0x00652750: ori $v1, $v1, 8
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x00652754: sh $v1, 0x546($s0)
label_0x652758:
    a1 = *(int16_t*)((s0) + 0xb7c);                             // 0x00652758: lh $a1, 0xb7c($s0)
    if (a1 == 0) goto label_0x652794;                           // 0x0065275c: beqz $a1, 0x652794
    a0 = s0;                                                    // 0x00652760: move $a0, $s0
    func_005a6b00();  // 5a6b00                                 // 0x00652764: jal 0x5a6b00
    a2 = 0;                                                     // 0x00652768: move $a2, $zero
    v1 = *(int16_t*)((s0) + 0xb7c);                             // 0x0065276c: lh $v1, 0xb7c($s0)
    v1 = v1 + -1;                                               // 0x00652770: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xb7c) = v1;                            // 0x00652774: sh $v1, 0xb7c($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00652778: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0065277c: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x652804;                           // 0x00652780: bnez $v1, 0x652804
    /* nop */                                                   // 0x00652784: nop 
    v1 = *(int16_t*)((s0) + 0xb7e);                             // 0x00652788: lh $v1, 0xb7e($s0)
    goto label_0x652804;                                        // 0x0065278c: b 0x652804
    *(uint16_t*)((s0) + 0xc60) = v1;                            // 0x00652790: sh $v1, 0xc60($s0)
label_0x652794:
    a1 = *(int16_t*)((s0) + 0xb7e);                             // 0x00652794: lh $a1, 0xb7e($s0)
    if (a1 == 0) goto label_0x6527d0;                           // 0x00652798: beqz $a1, 0x6527d0
    a0 = s0;                                                    // 0x0065279c: move $a0, $s0
    func_005a6b00();  // 5a6b00                                 // 0x006527a0: jal 0x5a6b00
    a2 = 1;                                                     // 0x006527a4: addiu $a2, $zero, 1
    v1 = *(int16_t*)((s0) + 0xb7e);                             // 0x006527a8: lh $v1, 0xb7e($s0)
    v1 = v1 + -1;                                               // 0x006527ac: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xb7e) = v1;                            // 0x006527b0: sh $v1, 0xb7e($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006527b4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006527b8: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x652804;                           // 0x006527bc: bnez $v1, 0x652804
    /* nop */                                                   // 0x006527c0: nop 
    v1 = *(int16_t*)((s0) + 0xb80);                             // 0x006527c4: lh $v1, 0xb80($s0)
    goto label_0x652804;                                        // 0x006527c8: b 0x652804
    *(uint16_t*)((s0) + 0xc60) = v1;                            // 0x006527cc: sh $v1, 0xc60($s0)
label_0x6527d0:
    a1 = *(int16_t*)((s0) + 0xb80);                             // 0x006527d0: lh $a1, 0xb80($s0)
    if (a1 == 0) goto label_0x652804;                           // 0x006527d4: beqz $a1, 0x652804
    a0 = s0;                                                    // 0x006527d8: move $a0, $s0
    func_005a6b00();  // 5a6b00                                 // 0x006527dc: jal 0x5a6b00
    a2 = 2;                                                     // 0x006527e0: addiu $a2, $zero, 2
    v1 = *(int16_t*)((s0) + 0xb80);                             // 0x006527e4: lh $v1, 0xb80($s0)
    v1 = v1 + -1;                                               // 0x006527e8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xb80) = v1;                            // 0x006527ec: sh $v1, 0xb80($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006527f0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006527f4: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x652804;                           // 0x006527f8: bnez $v1, 0x652804
    /* nop */                                                   // 0x006527fc: nop 
    *(uint16_t*)((s0) + 0xc60) = 0;                             // 0x00652800: sh $zero, 0xc60($s0)
label_0x652804:
    v1 = *(int32_t*)((s0) + 0xb90);                             // 0x00652804: lw $v1, 0xb90($s0)
    if (v1 == 0) goto label_0x6528c0;                           // 0x00652808: beqz $v1, 0x6528c0
    a0 = sp + 0x20;                                             // 0x0065280c: addiu $a0, $sp, 0x20
    func_0018fba0();  // 18fba0                                 // 0x00652810: jal 0x18fba0
    /* nop */                                                   // 0x00652814: nop 
    a0 = *(int16_t*)((s0) + 0xb84);                             // 0x00652818: lh $a0, 0xb84($s0)
    a2 = 0;                                                     // 0x0065281c: move $a2, $zero
    a1 = *(int16_t*)((s0) + 0xb86);                             // 0x00652820: lh $a1, 0xb86($s0)
    func_00343310();  // 343310                                 // 0x00652824: jal 0x343310
    a3 = sp + 0x20;                                             // 0x00652828: addiu $a3, $sp, 0x20
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x0065282c: sw $zero, 0x60($sp)
    a0 = sp + 0x70;                                             // 0x00652830: addiu $a0, $sp, 0x70
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x00652834: sw $zero, 0x64($sp)
    a1 = sp + 0x60;                                             // 0x00652838: addiu $a1, $sp, 0x60
    FPU_F0 = *(float*)((s0) + 0xb88);  // Load float            // 0x0065283c: lwc1 $f0, 0xb88($s0)
    a2 = sp + 0x20;                                             // 0x00652840: addiu $a2, $sp, 0x20
    func_00191780();  // 191780                                 // 0x00652844: jal 0x191780
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x00652848: swc1 $f0, 0x68($sp)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0065284c: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x00652850: lwc1 $f0, 0x70($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00652854: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00652858: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x0065285c: lwc1 $f1, 0x74($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00652860: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00652864: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00652868: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x0065286c: lwc1 $f1, 0x78($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00652870: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00652874: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00652878: swc1 $f0, 0x40($s0)
    a0 = *(int16_t*)((s0) + 0xb8c);                             // 0x0065287c: lh $a0, 0xb8c($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00652880: lh $v1, 0x92($s0)
    v1 = v1 + a0;                                               // 0x00652884: addu $v1, $v1, $a0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00652888: sh $v1, 0x92($s0)
    v1 = *(int32_t*)((s0) + 0xb90);                             // 0x0065288c: lw $v1, 0xb90($s0)
    v1 = v1 + -1;                                               // 0x00652890: addiu $v1, $v1, -1
    *(uint32_t*)((s0) + 0xb90) = v1;                            // 0x00652894: sw $v1, 0xb90($s0)
    v1 = *(int32_t*)((s0) + 0xb90);                             // 0x00652898: lw $v1, 0xb90($s0)
    if (v1 != 0) goto label_0x6528c0;                           // 0x0065289c: bnez $v1, 0x6528c0
    v1 = (int64_t)0 << 0x30;                                    // 0x006528a0: dsll32 $v1, $zero, 0x10
    *(uint32_t*)((s0) + 0xb8c) = 0;                             // 0x006528a4: sw $zero, 0xb8c($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006528a8: dsra32 $v1, $v1, 0x10
    *(uint16_t*)((s0) + 0xb86) = 0;                             // 0x006528ac: sh $zero, 0xb86($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006528b0: mtc1 $v1, $f0
    *(uint16_t*)((s0) + 0xb84) = 0;                             // 0x006528b4: sh $zero, 0xb84($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006528b8: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xb88) = FPU_F0;  // Store float           // 0x006528bc: swc1 $f0, 0xb88($s0)
label_0x6528c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006528c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006528c4: lq $s0, 0($sp)
    return;                                                     // 0x006528c8: jr $ra
    sp = sp + 0x80;                                             // 0x006528cc: addiu $sp, $sp, 0x80
}