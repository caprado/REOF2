void func_00679730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00679730: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x00679734: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00679738: sd $ra, 0x20($sp)
    v0 = 0x00726a48;  // v0 + 0x6a48                            // 0x0067973c: addiu $v0, $v0, 0x6a48
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00679740: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x00679744: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x00679748: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0067974c: move $s1, $a0
    v1 = g_00726a48;  // Global at 0x00726a48                   // 0x00679750: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00679754: lwc1 $f1, 8($v0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00679758: lw $s0, 0x24($a0)
    v0 = 0x4780 << 16;                                          // 0x0067975c: lui $v0, 0x4780
    *(uint64_t*)(a1) = v1;                                      // 0x00679760: sd $v1, 0($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00679764: mtc1 $v0, $f0
    /* nop */                                                   // 0x00679768: nop 
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x0067976c: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x00679770: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00679774: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00679778: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x0067977c: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00679780: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00679784: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00679788: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067978c: nop 
    /* nop */                                                   // 0x00679790: nop 
    func_00191970();  // 191970                                 // 0x00679794: jal 0x191970
    /* nop */                                                   // 0x00679798: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0067979c: lwc1 $f1, 0x38($s0)
    a1 = 5;                                                     // 0x006797a0: addiu $a1, $zero, 5
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x006797a4: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006797a8: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006797ac: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006797b0: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x006797b4: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006797b8: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006797bc: swc1 $f0, 0x40($s1)
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x006797c0: lbu $v1, 0xb36($s1)
    if (v1 != a1) goto label_0x6797ec;                          // 0x006797c4: bne $v1, $a1, 0x6797ec
    a0 = 3;                                                     // 0x006797c8: addiu $a0, $zero, 3
    v1 = 0x8a;                                                  // 0x006797cc: addiu $v1, $zero, 0x8a
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006797d0: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x006797d4: sb $a1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006797d8: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006797dc: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x006797e0: sh $v1, 0x10($s1)
    goto label_0x679908;                                        // 0x006797e4: b 0x679908
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x006797e8: sh $zero, 0xe($s1)
label_0x6797ec:
    v0 = 3;                                                     // 0x006797ec: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x679838;                          // 0x006797f0: bne $v1, $v0, 0x679838
    v0 = 4;                                                     // 0x006797f4: addiu $v0, $zero, 4
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006797f8: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x006797fc: move $a0, $s1
    a1 = 0x28;                                                  // 0x00679800: addiu $a1, $zero, 0x28
    a2 = 0;                                                     // 0x00679804: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00679808: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067980c: jal 0x686670
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00679810: sb $v0, 0xa($s1)
    a1 = s0;                                                    // 0x00679814: move $a1, $s0
    func_0057e520();  // 57e520                                 // 0x00679818: jal 0x57e520
    a0 = s1;                                                    // 0x0067981c: move $a0, $s1
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00679820: lh $v1, 0x92($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x00679824: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00679828: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x0067982c: addu $v1, $v1, $a0
    goto label_0x679908;                                        // 0x00679830: b 0x679908
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x00679834: sh $v1, 0x92($s1)
label_0x679838:
    if (v1 == v0) goto label_0x67984c;                          // 0x00679838: beq $v1, $v0, 0x67984c
    /* nop */                                                   // 0x0067983c: nop 
    v0 = 6;                                                     // 0x00679840: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x67986c;                          // 0x00679844: bne $v1, $v0, 0x67986c
    v0 = 0x3f80 << 16;                                          // 0x00679848: lui $v0, 0x3f80
label_0x67984c:
    v0 = 6;                                                     // 0x0067984c: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x00679850: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00679854: sb $v0, 0xa($s1)
    a1 = 0x20;                                                  // 0x00679858: addiu $a1, $zero, 0x20
    func_00686670();  // 686670                                 // 0x0067985c: jal 0x686670
    a2 = 0;                                                     // 0x00679860: move $a2, $zero
    goto label_0x67990c;                                        // 0x00679864: b 0x67990c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00679868: ld $ra, 0x20($sp)
label_0x67986c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067986c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00679870: jal 0x55eb00
    a0 = s1;                                                    // 0x00679874: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x00679878: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0067987c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00679880: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x679908;                          // 0x00679884: bne $a0, $v1, 0x679908
    /* nop */                                                   // 0x00679888: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0067988c: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x00679890: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00679894: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00679898: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067989c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6798c8;                           // 0x006798a0: bgez $v0, 0x6798c8
    v0 = 6;                                                     // 0x006798a4: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x006798a8: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006798ac: sb $v0, 0xa($s1)
    a1 = 0x20;                                                  // 0x006798b0: addiu $a1, $zero, 0x20
    func_00686670();  // 686670                                 // 0x006798b4: jal 0x686670
    a2 = 0;                                                     // 0x006798b8: move $a2, $zero
    v1 = 0x63;                                                  // 0x006798bc: addiu $v1, $zero, 0x63
    goto label_0x679908;                                        // 0x006798c0: b 0x679908
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x006798c4: sb $v1, 0xb36($s0)
label_0x6798c8:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x006798c8: lh $v0, 0xe($s1)
    v0 = v0 & 1;                                                // 0x006798cc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6798f0;                           // 0x006798d0: beqz $v0, 0x6798f0
    a0 = s1;                                                    // 0x006798d4: move $a0, $s1
    a0 = s1;                                                    // 0x006798d8: move $a0, $s1
    a1 = 0x1e;                                                  // 0x006798dc: addiu $a1, $zero, 0x1e
    func_00686670();  // 686670                                 // 0x006798e0: jal 0x686670
    a2 = 0;                                                     // 0x006798e4: move $a2, $zero
    goto label_0x679900;                                        // 0x006798e8: b 0x679900
    a0 = s1;                                                    // 0x006798ec: move $a0, $s1
label_0x6798f0:
    a1 = 0x1f;                                                  // 0x006798f0: addiu $a1, $zero, 0x1f
    func_00686670();  // 686670                                 // 0x006798f4: jal 0x686670
    a2 = 0;                                                     // 0x006798f8: move $a2, $zero
    a0 = s1;                                                    // 0x006798fc: move $a0, $s1
label_0x679900:
    func_0055efb0();  // 55efb0                                 // 0x00679900: jal 0x55efb0
    /* nop */                                                   // 0x00679904: nop 
label_0x679908:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00679908: ld $ra, 0x20($sp)
label_0x67990c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067990c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00679910: lq $s0, 0($sp)
    return;                                                     // 0x00679914: jr $ra
    sp = sp + 0x40;                                             // 0x00679918: addiu $sp, $sp, 0x40
}