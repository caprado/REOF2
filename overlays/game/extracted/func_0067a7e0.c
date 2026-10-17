void func_0067a7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0067a7e0: addiu $sp, $sp, -0x40
    v1 = 0x72 << 16;                                            // 0x0067a7e4: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0067a7e8: sd $ra, 0x20($sp)
    v1 = 0x00726b08;  // v1 + 0x6b08                            // 0x0067a7ec: addiu $v1, $v1, 0x6b08
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067a7f0: sq $s1, 0x10($sp)
    a2 = sp + 0x30;                                             // 0x0067a7f4: addiu $a2, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0067a7f8: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0067a7fc: lw $s0, 0x24($a0)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0067a800: lwc1 $f0, 8($v1)
    a1 = g_00726b08;  // Global at 0x00726b08                   // 0x0067a804: ld $a1, 0($v1)
    *(uint64_t*)(a2) = a1;                                      // 0x0067a808: sd $a1, 0($a2)
    v1 = 0xb0;                                                  // 0x0067a80c: addiu $v1, $zero, 0xb0
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x0067a810: swc1 $f0, 8($a2)
    a1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0067a814: lbu $a1, 0x54b($s0)
    if (a1 != v1) goto label_0x67a8a0;                          // 0x0067a818: bne $a1, $v1, 0x67a8a0
    s1 = a0;                                                    // 0x0067a81c: move $s1, $a0
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0067a820: lbu $v0, 0xa($s1)
    a1 = 0x24;                                                  // 0x0067a824: addiu $a1, $zero, 0x24
    a2 = 0;                                                     // 0x0067a828: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067a82c: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067a830: jal 0x686670
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067a834: sb $v0, 0xa($s1)
    v1 = *(uint16_t*)((s1) + 0x92);                             // 0x0067a838: lhu $v1, 0x92($s1)
    v0 = 0x4780 << 16;                                          // 0x0067a83c: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067a840: lwc1 $f1, -0x7e10($gp)
    a0 = sp + 0x30;                                             // 0x0067a844: addiu $a0, $sp, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067a848: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0067a84c: mtc1 $v1, $f2
    /* nop */                                                   // 0x0067a850: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067a854: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067a858: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067a85c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067a860: nop 
    /* nop */                                                   // 0x0067a864: nop 
    func_00191970();  // 191970                                 // 0x0067a868: jal 0x191970
    /* nop */                                                   // 0x0067a86c: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0067a870: lwc1 $f1, 0x38($s0)
    v1 = 0x62;                                                  // 0x0067a874: addiu $v1, $zero, 0x62
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0067a878: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067a87c: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0067a880: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0067a884: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0067a888: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067a88c: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0067a890: swc1 $f0, 0x40($s1)
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x0067a894: sb $v1, 0xb36($s0)
    goto label_0x67a8d4;                                        // 0x0067a898: b 0x67a8d4
    *(uint8_t*)((s1) + 0xd05) = 0;                              // 0x0067a89c: sb $zero, 0xd05($s1)
label_0x67a8a0:
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x0067a8a0: lh $v1, 0x10($s1)
    v1 = v1 + -1;                                               // 0x0067a8a4: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x0067a8a8: sh $v1, 0x10($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067a8ac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067a8b0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67a8d4;                            // 0x0067a8b4: bgtz $v1, 0x67a8d4
    a1 = 1;                                                     // 0x0067a8b8: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x0067a8bc: jal 0x685980
    a2 = 0x19;                                                  // 0x0067a8c0: addiu $a2, $zero, 0x19
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x0067a8c4: lw $a0, 0xcb0($s1)
    v1 = -0x2001;                                               // 0x0067a8c8: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x0067a8cc: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x0067a8d0: sw $v1, 0xcb0($s1)
label_0x67a8d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067a8d4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067a8d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067a8dc: lq $s0, 0($sp)
    return;                                                     // 0x0067a8e0: jr $ra
    sp = sp + 0x40;                                             // 0x0067a8e4: addiu $sp, $sp, 0x40
}