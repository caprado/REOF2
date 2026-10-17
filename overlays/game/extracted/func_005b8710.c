void func_005b8710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b8710: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005b8714: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b8718: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b871c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b8720: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x005b8724: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x5b87a0;                          // 0x005b8728: beq $a0, $v1, 0x5b87a0
    /* nop */                                                   // 0x005b872c: nop 
    if (a0 == 0) goto label_0x5b8740;                           // 0x005b8730: beqz $a0, 0x5b8740
    /* nop */                                                   // 0x005b8734: nop 
    goto label_0x5b8894;                                        // 0x005b8738: b 0x5b8894
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b873c: ld $ra, 0x10($sp)
label_0x5b8740:
    v0 = 0x3fc0 << 16;                                          // 0x005b8740: lui $v0, 0x3fc0
    v1 = a0 + 1;                                                // 0x005b8744: addiu $v1, $a0, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b8748: mtc1 $v0, $f1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005b874c: sb $v1, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b8750: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x5b8768;                            // 0x005b8754: bltz $v0, 0x5b8768
    v1 = (unsigned)v0 >> 1;                                     // 0x005b8758: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b875c: mtc1 $v0, $f0
    goto label_0x5b8780;                                        // 0x005b8760: b 0x5b8780
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b8764: cvt.s.w $f0, $f0
label_0x5b8768:
    v0 = v0 & 1;                                                // 0x005b8768: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005b876c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b8770: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b8774: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b8778: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005b877c: add.s $f0, $f0, $f0
label_0x5b8780:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005b8780: mul.s $f0, $f1, $f0
    a0 = s0;                                                    // 0x005b8784: move $a0, $s0
    a1 = 0x12;                                                  // 0x005b8788: addiu $a1, $zero, 0x12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b878c: mtc1 $zero, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8790: jal 0x5b9fc0
    *(float*)((s0) + 0xd18) = FPU_F0;  // Store float           // 0x005b8794: swc1 $f0, 0xd18($s0)
    goto label_0x5b8890;                                        // 0x005b8798: b 0x5b8890
    /* nop */                                                   // 0x005b879c: nop 
label_0x5b87a0:
    func_003430c0();  // 3430c0                                 // 0x005b87a0: jal 0x3430c0
    a0 = *(int16_t*)((s0) + 0xd24);                             // 0x005b87a4: lh $a0, 0xd24($s0)
    FPU_F2 = *(float*)((s0) + 0xd18);  // Load float            // 0x005b87a8: lwc1 $f2, 0xd18($s0)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005b87ac: lwc1 $f1, 0x38($s0)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005b87b0: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b87b4: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005b87b8: swc1 $f0, 0x38($s0)
    func_00343100();  // 343100                                 // 0x005b87bc: jal 0x343100
    a0 = *(int16_t*)((s0) + 0xd24);                             // 0x005b87c0: lh $a0, 0xd24($s0)
    FPU_F3 = *(float*)((s0) + 0xd18);  // Load float            // 0x005b87c4: lwc1 $f3, 0xd18($s0)
    v0 = 0x4000 << 16;                                          // 0x005b87c8: lui $v0, 0x4000
    FPU_F2 = *(float*)((s0) + 0x40);  // Load float             // 0x005b87cc: lwc1 $f2, 0x40($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b87d0: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b87d4: nop 
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005b87d8: mul.s $f0, $f3, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005b87dc: add.s $f0, $f2, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005b87e0: swc1 $f0, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x005b87e4: lwc1 $f0, 0x1e8($s0)
    FPU_F2 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005b87e8: lwc1 $f2, 0x1e4($s0)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005b87ec: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x005b87f0: nop 
    /* nop */                                                   // 0x005b87f4: nop 
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005b87f8: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x5b8848;                          // 0x005b87fc: bc1t 0x5b8848
    v0 = 0x3f80 << 16;                                          // 0x005b8800: lui $v0, 0x3f80
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b8804: lbu $v0, -0x5f20($gp)
    v1 = 0xbfc0 << 16;                                          // 0x005b8808: lui $v1, 0xbfc0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b880c: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x5b8824;                            // 0x005b8810: bltz $v0, 0x5b8824
    v1 = (unsigned)v0 >> 1;                                     // 0x005b8814: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b8818: mtc1 $v0, $f0
    goto label_0x5b883c;                                        // 0x005b881c: b 0x5b883c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b8820: cvt.s.w $f0, $f0
label_0x5b8824:
    v0 = v0 & 1;                                                // 0x005b8824: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005b8828: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b882c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b8830: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b8834: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005b8838: add.s $f0, $f0, $f0
label_0x5b883c:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005b883c: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xd18) = FPU_F0;  // Store float           // 0x005b8840: swc1 $f0, 0xd18($s0)
    v0 = 0x3f80 << 16;                                          // 0x005b8844: lui $v0, 0x3f80
label_0x5b8848:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8848: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b884c: jal 0x55eb00
    a0 = s0;                                                    // 0x005b8850: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b8854: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b8858: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b8890;                           // 0x005b885c: blez $v1, 0x5b8890
    /* nop */                                                   // 0x005b8860: nop 
    v0 = 0x41a0 << 16;                                          // 0x005b8864: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x005b8868: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b886c: mtc1 $v0, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8870: jal 0x5b9fc0
    a1 = 7;                                                     // 0x005b8874: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005b8878: jal 0x55efb0
    a0 = s0;                                                    // 0x005b887c: move $a0, $s0
    a0 = s0;                                                    // 0x005b8880: move $a0, $s0
    a1 = 1;                                                     // 0x005b8884: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b8888: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b888c: addiu $a2, $zero, 8
label_0x5b8890:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8890: ld $ra, 0x10($sp)
label_0x5b8894:
    s0 = *(vec128_t*)(sp);                                      // 0x005b8894: lq $s0, 0($sp)
    return;                                                     // 0x005b8898: jr $ra
    sp = sp + 0x20;                                             // 0x005b889c: addiu $sp, $sp, 0x20
}