void func_006ee700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ee700: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ee704: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ee708: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ee70c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006ee710: move $s1, $a1
    v0 = *(int16_t*)(a1);                                       // 0x006ee714: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006ee718: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006ee71c: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006ee720: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006ee724: lh $v0, 4($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006ee728: sw $v0, 0x18($a0)
    v0 = *(int16_t*)((a1) + 0x10);                              // 0x006ee72c: lh $v0, 0x10($a1)
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006ee730: sw $v0, 0xc($a0)
    v0 = *(int16_t*)((a1) + 0x12);                              // 0x006ee734: lh $v0, 0x12($a1)
    func_006efe00();  // 6efe00                                 // 0x006ee738: jal 0x6efe00
    *(uint16_t*)((a0) + 0x1c) = v0;                             // 0x006ee73c: sh $v0, 0x1c($a0)
    if (v0 != 0) goto label_0x6ee750;                           // 0x006ee740: bnez $v0, 0x6ee750
    s0 = v0;                                                    // 0x006ee744: move $s0, $v0
    goto label_0x6ee878;                                        // 0x006ee748: b 0x6ee878
    v0 = 0;                                                     // 0x006ee74c: move $v0, $zero
label_0x6ee750:
    v1 = *(int16_t*)((s1) + 0x14);                              // 0x006ee750: lh $v1, 0x14($s1)
    v0 = 2;                                                     // 0x006ee754: addiu $v0, $zero, 2
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006ee758: sh $v1, 0xe($s0)
    v1 = *(uint8_t*)((s1) + 0x1e);                              // 0x006ee75c: lbu $v1, 0x1e($s1)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006ee760: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s1) + 0x1f);                              // 0x006ee764: lbu $v1, 0x1f($s1)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006ee768: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006ee76c: sb $zero, 0xa($s0)
    v1 = *(uint8_t*)((s1) + 0x21);                              // 0x006ee770: lbu $v1, 0x21($s1)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006ee774: sb $v1, 0xb($s0)
    v1 = *(uint8_t*)((s1) + 0x22);                              // 0x006ee778: lbu $v1, 0x22($s1)
    *(uint8_t*)((s0) + 0xc43) = v1;                             // 0x006ee77c: sb $v1, 0xc43($s0)
    v1 = *(int16_t*)((s1) + 8);                                 // 0x006ee780: lh $v1, 8($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ee784: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ee788: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee78c: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xc60) = FPU_F0;  // Store float           // 0x006ee790: swc1 $f0, 0xc60($s0)
    v1 = *(int16_t*)((s1) + 0xa);                               // 0x006ee794: lh $v1, 0xa($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ee798: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ee79c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee7a0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xc64) = FPU_F0;  // Store float           // 0x006ee7a4: swc1 $f0, 0xc64($s0)
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006ee7a8: lh $v1, 0xc($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ee7ac: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ee7b0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee7b4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x006ee7b8: swc1 $f0, 0xc68($s0)
    v1 = *(int16_t*)(s1);                                       // 0x006ee7bc: lh $v1, 0($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ee7c0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ee7c4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee7c8: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006ee7cc: swc1 $f0, 0x38($s0)
    v1 = *(int16_t*)((s1) + 2);                                 // 0x006ee7d0: lh $v1, 2($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ee7d4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ee7d8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee7dc: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006ee7e0: swc1 $f0, 0x3c($s0)
    v1 = *(int16_t*)((s1) + 4);                                 // 0x006ee7e4: lh $v1, 4($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006ee7e8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006ee7ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee7f0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006ee7f4: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x006ee7f8: lh $v1, 0x10($s1)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006ee7fc: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s1) + 0x23);                              // 0x006ee800: lbu $v1, 0x23($s1)
    if (v1 == v0) goto label_0x6ee840;                          // 0x006ee804: beq $v1, $v0, 0x6ee840
    /* nop */                                                   // 0x006ee808: nop 
    if (v1 == 0) goto label_0x6ee81c;                           // 0x006ee80c: beqz $v1, 0x6ee81c
    /* nop */                                                   // 0x006ee810: nop 
    goto label_0x6ee860;                                        // 0x006ee814: b 0x6ee860
    v0 = 0x48 << 16;                                            // 0x006ee818: lui $v0, 0x48
label_0x6ee81c:
    a0 = *(uint8_t*)((s0) + 0xc43);                             // 0x006ee81c: lbu $a0, 0xc43($s0)
    v0 = 0x48 << 16;                                            // 0x006ee820: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006ee824: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x006ee828: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006ee82c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006ee830: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006ee834: addu $v0, $v0, $v1
    goto label_0x6ee868;                                        // 0x006ee838: b 0x6ee868
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006ee83c: sw $v0, 0x24($s0)
label_0x6ee840:
    a0 = *(uint8_t*)((s0) + 0xc43);                             // 0x006ee840: lbu $a0, 0xc43($s0)
    v1 = 0xdb0;                                                 // 0x006ee844: addiu $v1, $zero, 0xdb0
    v0 = 0x40 << 16;                                            // 0x006ee848: lui $v0, 0x40
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x006ee84c: addiu $v0, $v0, 0x3db0
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x006ee850: mult $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x006ee854: addu $v0, $v0, $v1
    goto label_0x6ee868;                                        // 0x006ee858: b 0x6ee868
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006ee85c: sw $v0, 0x24($s0)
label_0x6ee860:
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006ee860: addiu $v0, $v0, -0x42d0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006ee864: sw $v0, 0x24($s0)
label_0x6ee868:
    a1 = s1 + 0x16;                                             // 0x006ee868: addiu $a1, $s1, 0x16
    func_006f07e0();  // 6f07e0                                 // 0x006ee86c: jal 0x6f07e0
    a0 = s0;                                                    // 0x006ee870: move $a0, $s0
    v0 = s0;                                                    // 0x006ee874: move $v0, $s0
label_0x6ee878:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ee878: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ee87c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ee880: lq $s0, 0($sp)
    return;                                                     // 0x006ee884: jr $ra
    sp = sp + 0x30;                                             // 0x006ee888: addiu $sp, $sp, 0x30
}