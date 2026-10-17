void func_0067b6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0067b6b0: addiu $sp, $sp, -0x40
    v1 = 0xb0;                                                  // 0x0067b6b4: addiu $v1, $zero, 0xb0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0067b6b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067b6bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067b6c0: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0067b6c4: lw $s0, 0x24($a0)
    a1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0067b6c8: lbu $a1, 0x54b($s0)
    if (a1 != v1) goto label_0x67b7a8;                          // 0x0067b6cc: bne $a1, $v1, 0x67b7a8
    s1 = a0;                                                    // 0x0067b6d0: move $s1, $a0
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0067b6d4: lbu $v0, 0xa($s1)
    a1 = 0x3b;                                                  // 0x0067b6d8: addiu $a1, $zero, 0x3b
    a2 = 0;                                                     // 0x0067b6dc: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067b6e0: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067b6e4: jal 0x686670
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067b6e8: sb $v0, 0xa($s1)
    a1 = 0x72 << 16;                                            // 0x0067b6ec: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x0067b6f0: lui $v0, 0x4780
    a1 = 0x00726b68;  // a1 + 0x6b68                            // 0x0067b6f4: addiu $a1, $a1, 0x6b68
    a0 = sp + 0x30;                                             // 0x0067b6f8: addiu $a0, $sp, 0x30
    v1 = g_00726b68;  // Global at 0x00726b68                   // 0x0067b6fc: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0067b700: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067b704: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0067b708: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0067b70c: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x0067b710: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067b714: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067b718: mtc1 $v0, $f2
    /* nop */                                                   // 0x0067b71c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067b720: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067b724: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067b728: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067b72c: nop 
    /* nop */                                                   // 0x0067b730: nop 
    func_00191970();  // 191970                                 // 0x0067b734: jal 0x191970
    /* nop */                                                   // 0x0067b738: nop 
    a3 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0067b73c: lbu $a3, 0xbb0($s1)
    a1 = 0x76 << 16;                                            // 0x0067b740: lui $a1, 0x76
    a0 = 0x76 << 16;                                            // 0x0067b744: lui $a0, 0x76
    a1 = 0x00760640;  // a1 + 0x640                             // 0x0067b748: addiu $a1, $a1, 0x640
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0067b74c: lwc1 $f0, 0x30($sp)
    a0 = 0x00760648;  // a0 + 0x648                             // 0x0067b750: addiu $a0, $a0, 0x648
    v1 = 0x62;                                                  // 0x0067b754: addiu $v1, $zero, 0x62
    a2 = a3 << 1;                                               // 0x0067b758: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067b75c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067b760: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x0067b764: addu $a1, $a1, $a2
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x0067b768: lwc1 $f1, 0($a1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0067b76c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b770: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0067b774: swc1 $f0, 0x38($s1)
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0067b778: lbu $a2, 0xbb0($s1)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0067b77c: lwc1 $f0, 0x38($sp)
    a1 = a2 << 1;                                               // 0x0067b780: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067b784: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067b788: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0067b78c: addu $a0, $a0, $a1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0067b790: lwc1 $f1, 0($a0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0067b794: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b798: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0067b79c: swc1 $f0, 0x40($s1)
    goto label_0x67b7dc;                                        // 0x0067b7a0: b 0x67b7dc
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x0067b7a4: sb $v1, 0xb36($s0)
label_0x67b7a8:
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x0067b7a8: lh $v1, 0x10($s1)
    v1 = v1 + -1;                                               // 0x0067b7ac: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x0067b7b0: sh $v1, 0x10($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067b7b4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067b7b8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67b7dc;                            // 0x0067b7bc: bgtz $v1, 0x67b7dc
    a1 = 2;                                                     // 0x0067b7c0: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x0067b7c4: jal 0x685980
    a2 = 7;                                                     // 0x0067b7c8: addiu $a2, $zero, 7
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x0067b7cc: lw $a0, 0xcb0($s1)
    v1 = -0x2001;                                               // 0x0067b7d0: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x0067b7d4: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x0067b7d8: sw $v1, 0xcb0($s1)
label_0x67b7dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067b7dc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067b7e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067b7e4: lq $s0, 0($sp)
    return;                                                     // 0x0067b7e8: jr $ra
    sp = sp + 0x40;                                             // 0x0067b7ec: addiu $sp, $sp, 0x40
}