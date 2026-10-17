void func_006fd720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006fd720: addiu $sp, $sp, -0x80
    v1 = 3;                                                     // 0x006fd724: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fd728: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006fd72c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fd730: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fd734: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006fd738: sq $s0, 0($sp)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006fd73c: lbu $a0, 8($a0)
    s0 = 0x47 << 16;                                            // 0x006fd740: lui $s0, 0x47
    if (a0 == v1) goto label_0x6fd968;                          // 0x006fd744: beq $a0, $v1, 0x6fd968
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x006fd748: addiu $s0, $s0, 0x47e0
    v1 = 2;                                                     // 0x006fd74c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6fd818;                          // 0x006fd750: beq $a0, $v1, 0x6fd818
    s1 = 0;                                                     // 0x006fd754: move $s1, $zero
    v1 = 1;                                                     // 0x006fd758: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6fd7e0;                          // 0x006fd75c: beq $a0, $v1, 0x6fd7e0
    /* nop */                                                   // 0x006fd760: nop 
    if (a0 == 0) goto label_0x6fd774;                           // 0x006fd764: beqz $a0, 0x6fd774
    v1 = a0 + 1;                                                // 0x006fd768: addiu $v1, $a0, 1
    goto label_0x6fd9b4;                                        // 0x006fd76c: b 0x6fd9b4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fd770: ld $ra, 0x30($sp)
label_0x6fd774:
    v0 = 0xc;                                                   // 0x006fd774: addiu $v0, $zero, 0xc
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x006fd778: sb $v1, 8($s2)
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x006fd77c: sh $zero, 0xc($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x006fd780: sh $zero, 0xe($s2)
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x006fd784: sh $v0, 0x10($s2)
    func_00550790();  // 550790                                 // 0x006fd788: jal 0x550790
    a0 = *(uint8_t*)((s2) + 4);                                 // 0x006fd78c: lbu $a0, 4($s2)
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x006fd790: sb $v0, 6($s2)
    a1 = s2 + 0x30;                                             // 0x006fd794: addiu $a1, $s2, 0x30
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006fd798: lbu $v0, 6($s2)
    a0 = 8;                                                     // 0x006fd79c: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006fd7a0: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006fd7a4: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x006fd7a8: addiu $a2, $v0, 0xb20
label_0x6fd7ac:
    v1 = *(int32_t*)(a2);                                       // 0x006fd7ac: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006fd7b0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006fd7b4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006fd7b8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006fd7bc: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006fd7c0: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6fd7ac;                            // 0x006fd7c4: bgtz $a0, 0x6fd7ac
    a1 = a1 + 8;                                                // 0x006fd7c8: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006fd7cc: lbu $a0, 6($s2)
    func_005a8e50();  // 5a8e50                                 // 0x006fd7d0: jal 0x5a8e50
    a1 = s2 + 0x30;                                             // 0x006fd7d4: addiu $a1, $s2, 0x30
    goto label_0x6fd9b0;                                        // 0x006fd7d8: b 0x6fd9b0
    /* nop */                                                   // 0x006fd7dc: nop 
label_0x6fd7e0:
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x006fd7e0: lh $v1, 0x10($s2)
    v1 = v1 + -1;                                               // 0x006fd7e4: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x006fd7e8: sh $v1, 0x10($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fd7ec: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fd7f0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fd814;                            // 0x006fd7f4: bgtz $v1, 0x6fd814
    /* nop */                                                   // 0x006fd7f8: nop 
    v0 = *(uint8_t*)((s2) + 8);                                 // 0x006fd7fc: lbu $v0, 8($s2)
    a0 = 0;                                                     // 0x006fd800: move $a0, $zero
    a1 = 0x67;                                                  // 0x006fd804: addiu $a1, $zero, 0x67
    v0 = v0 + 1;                                                // 0x006fd808: addiu $v0, $v0, 1
    func_001b8170();  // 1b8170                                 // 0x006fd80c: jal 0x1b8170
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006fd810: sb $v0, 8($s2)
label_0x6fd814:
    s1 = 0;                                                     // 0x006fd814: move $s1, $zero
label_0x6fd818:
    goto label_0x6fd944;                                        // 0x006fd818: b 0x6fd944
    /* nop */                                                   // 0x006fd81c: nop 
label_0x6fd820:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x006fd820: lh $v1, 0xe($s2)
    v0 = g_0024a56c;  // Global at 0x0024a56c (gp-0x6b84)       // 0x006fd824: lw $v0, -0x6b84($gp)
    a0 = *(int16_t*)((s2) + 0xc);                               // 0x006fd828: lh $a0, 0xc($s2)
    v1 = v1 << 3;                                               // 0x006fd82c: sll $v1, $v1, 3
    a2 = v0 + v1;                                               // 0x006fd830: addu $a2, $v0, $v1
    a1 = *(int32_t*)((a2) + 4);                                 // 0x006fd834: lw $a1, 4($a2)
    v0 = a0 + 1;                                                // 0x006fd838: addiu $v0, $a0, 1
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x006fd83c: lwc1 $f2, 0($a2)
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x006fd840: lw $v1, 0xc($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x006fd844: lwc1 $f1, 8($a2)
    a0 = a0 - a1;                                               // 0x006fd848: subu $a0, $a0, $a1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006fd84c: mtc1 $a0, $f0
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006fd850: sh $v0, 0xc($s2)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006fd854: sub.s $f1, $f1, $f2
    a0 = v1 - a1;                                               // 0x006fd858: subu $a0, $v1, $a1
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x006fd85c: lh $v0, 0xc($s2)
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x006fd860: lw $v1, 0xc($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006fd864: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x006fd868: mul.s $f1, $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006fd86c: mtc1 $a0, $f0
    /* nop */                                                   // 0x006fd870: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006fd874: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006fd878: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006fd87c: nop 
    at = (v0 < v1) ? 1 : 0;                                     // 0x006fd880: slt $at, $v0, $v1
    if (at != 0) goto label_0x6fd89c;                           // 0x006fd884: bnez $at, 0x6fd89c
    FPU_F12 = FPU_F12 + FPU_F2;                                 // 0x006fd888: add.s $f12, $f12, $f2
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x006fd88c: lh $v0, 0xe($s2)
    a2 = a2 + 8;                                                // 0x006fd890: addiu $a2, $a2, 8
    v0 = v0 + 1;                                                // 0x006fd894: addiu $v0, $v0, 1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x006fd898: sh $v0, 0xe($s2)
label_0x6fd89c:
    v0 = *(int32_t*)((a2) + 0xc);                               // 0x006fd89c: lw $v0, 0xc($a2)
    if (v0 >= 0) goto label_0x6fd8b4;                           // 0x006fd8a0: bgez $v0, 0x6fd8b4
    /* nop */                                                   // 0x006fd8a4: nop 
    v0 = *(uint8_t*)((s2) + 8);                                 // 0x006fd8a8: lbu $v0, 8($s2)
    v0 = v0 + 1;                                                // 0x006fd8ac: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006fd8b0: sb $v0, 8($s2)
label_0x6fd8b4:
    func_00191ca0();  // 191ca0                                 // 0x006fd8b4: jal 0x191ca0
    /* nop */                                                   // 0x006fd8b8: nop 
    a1 = v0 & 0xffff;                                           // 0x006fd8bc: andi $a1, $v0, 0xffff
    a0 = 0;                                                     // 0x006fd8c0: move $a0, $zero
    a2 = 0;                                                     // 0x006fd8c4: move $a2, $zero
    func_00343310();  // 343310                                 // 0x006fd8c8: jal 0x343310
    a3 = sp + 0x40;                                             // 0x006fd8cc: addiu $a3, $sp, 0x40
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006fd8d0: lbu $v0, 6($s2)
    a0 = s2 + 0x30;                                             // 0x006fd8d4: addiu $a0, $s2, 0x30
    a2 = sp + 0x40;                                             // 0x006fd8d8: addiu $a2, $sp, 0x40
    v0 = v0 << 6;                                               // 0x006fd8dc: sll $v0, $v0, 6
    v0 = s0 + v0;                                               // 0x006fd8e0: addu $v0, $s0, $v0
    func_00191130();  // 191130                                 // 0x006fd8e4: jal 0x191130
    a1 = v0 + 0xb20;                                            // 0x006fd8e8: addiu $a1, $v0, 0xb20
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006fd8ec: lbu $a0, 6($s2)
    v1 = s1 + 1;                                                // 0x006fd8f0: addiu $v1, $s1, 1
    s1 = v1 & 0xffff;                                           // 0x006fd8f4: andi $s1, $v1, 0xffff
    v1 = a0 << 6;                                               // 0x006fd8f8: sll $v1, $a0, 6
    v1 = s0 + v1;                                               // 0x006fd8fc: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x006fd900: lwc1 $f0, 0xb50($v1)
    *(float*)((s2) + 0x60) = FPU_F0;  // Store float            // 0x006fd904: swc1 $f0, 0x60($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fd908: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fd90c: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fd910: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x006fd914: lwc1 $f0, 0xb54($v1)
    *(float*)((s2) + 0x64) = FPU_F0;  // Store float            // 0x006fd918: swc1 $f0, 0x64($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fd91c: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fd920: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fd924: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x006fd928: lwc1 $f0, 0xb58($v1)
    *(float*)((s2) + 0x68) = FPU_F0;  // Store float            // 0x006fd92c: swc1 $f0, 0x68($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006fd930: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006fd934: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006fd938: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x006fd93c: lwc1 $f0, 0xb5c($v1)
    *(float*)((s2) + 0x6c) = FPU_F0;  // Store float            // 0x006fd940: swc1 $f0, 0x6c($s2)
label_0x6fd944:
    at = 0x31 << 16;                                            // 0x006fd944: lui $at, 0x31
    a0 = s1 & 0xffff;                                           // 0x006fd948: andi $a0, $s1, 0xffff
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x006fd94c: lbu $v1, 0x37ac($at)
    v1 = v1 + 1;                                                // 0x006fd950: addiu $v1, $v1, 1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006fd954: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6fd820;                           // 0x006fd958: bnez $v1, 0x6fd820
    /* nop */                                                   // 0x006fd95c: nop 
    goto label_0x6fd9b0;                                        // 0x006fd960: b 0x6fd9b0
    /* nop */                                                   // 0x006fd964: nop 
label_0x6fd968:
    func_005a8ed0();  // 5a8ed0                                 // 0x006fd968: jal 0x5a8ed0
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006fd96c: lbu $a0, 6($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006fd970: lbu $v0, 6($s2)
    a2 = s2 + 0x30;                                             // 0x006fd974: addiu $a2, $s2, 0x30
    a0 = 8;                                                     // 0x006fd978: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006fd97c: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006fd980: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x006fd984: addiu $a1, $v0, 0xb20
label_0x6fd988:
    v1 = *(int32_t*)(a2);                                       // 0x006fd988: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006fd98c: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006fd990: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006fd994: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006fd998: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006fd99c: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6fd988;                            // 0x006fd9a0: bgtz $a0, 0x6fd988
    a1 = a1 + 8;                                                // 0x006fd9a4: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x006fd9a8: jal 0x545800
    a0 = s2;                                                    // 0x006fd9ac: move $a0, $s2
label_0x6fd9b0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fd9b0: ld $ra, 0x30($sp)
label_0x6fd9b4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006fd9b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fd9b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fd9bc: lq $s0, 0($sp)
    return;                                                     // 0x006fd9c0: jr $ra
    sp = sp + 0x80;                                             // 0x006fd9c4: addiu $sp, $sp, 0x80
}