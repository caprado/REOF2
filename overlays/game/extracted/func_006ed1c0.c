void func_006ed1c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006ed1c0: addiu $sp, $sp, -0xb0
    a2 = 0;                                                     // 0x006ed1c4: move $a2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ed1c8: sd $ra, 0x50($sp)
    a3 = sp + 0xaf;                                             // 0x006ed1cc: addiu $a3, $sp, 0xaf
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006ed1d0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ed1d4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006ed1d8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ed1dc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ed1e0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ed1e4: sq $s1, 0x10($sp)
    a0 = sp + 0xa0;                                             // 0x006ed1e8: addiu $a0, $sp, 0xa0
    *(vec128_t*)(sp) = s0;                                      // 0x006ed1ec: sq $s0, 0($sp)
    a1 = s4 + 8;                                                // 0x006ed1f0: addiu $a1, $s4, 8
    func_006f0260();  // 6f0260                                 // 0x006ed1f4: jal 0x6f0260
    *(uint8_t*)((sp) + 0xaf) = 0;                               // 0x006ed1f8: sb $zero, 0xaf($sp)
    s2 = v0;                                                    // 0x006ed1fc: move $s2, $v0
    s1 = sp + 0xa4;                                             // 0x006ed200: addiu $s1, $sp, 0xa4
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006ed204: lw $v0, 0xa0($sp)
    s0 = sp + 0xa8;                                             // 0x006ed208: addiu $s0, $sp, 0xa8
    a0 = s3;                                                    // 0x006ed20c: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006ed210: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006ed214: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006ed218: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006ed21c: lw $v0, 0($s0)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006ed220: sw $v0, 0x18($s3)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x006ed224: lh $v0, 6($s4)
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006ed228: sw $v0, 0xc($s3)
    v0 = *(uint8_t*)((s4) + 0x11);                              // 0x006ed22c: lbu $v0, 0x11($s4)
    func_006efe00();  // 6efe00                                 // 0x006ed230: jal 0x6efe00
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x006ed234: sb $v0, 7($s3)
    if (v0 != 0) goto label_0x6ed248;                           // 0x006ed238: bnez $v0, 0x6ed248
    s3 = v0;                                                    // 0x006ed23c: move $s3, $v0
    goto label_0x6ed30c;                                        // 0x006ed240: b 0x6ed30c
    v0 = 0;                                                     // 0x006ed244: move $v0, $zero
label_0x6ed248:
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x006ed248: lwc1 $f0, 0xa0($sp)
    a1 = 0;                                                     // 0x006ed24c: move $a1, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ed250: cvt.s.w $f0, $f0
    *(float*)((s3) + 0x38) = FPU_F0;  // Store float            // 0x006ed254: swc1 $f0, 0x38($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006ed258: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ed25c: cvt.s.w $f0, $f0
    *(float*)((s3) + 0x3c) = FPU_F0;  // Store float            // 0x006ed260: swc1 $f0, 0x3c($s3)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006ed264: lwc1 $f0, 0($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ed268: cvt.s.w $f0, $f0
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006ed26c: swc1 $f0, 0x40($s3)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x006ed270: lh $v0, 6($s4)
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x006ed274: sh $v0, 0x92($s3)
    v0 = *(uint8_t*)((s4) + 0x10);                              // 0x006ed278: lbu $v0, 0x10($s4)
    *(uint8_t*)((s3) + 0xb36) = v0;                             // 0x006ed27c: sb $v0, 0xb36($s3)
label_0x6ed280:
    v1 = a1 & 0xffff;                                           // 0x006ed280: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ed284: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006ed288: andi $a1, $v0, 0xffff
    v0 = s4 + v1;                                               // 0x006ed28c: addu $v0, $s4, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006ed290: lbu $a0, 0($v0)
    v1 = s3 + v1;                                               // 0x006ed294: addu $v1, $s3, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006ed298: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6ed280;                           // 0x006ed29c: bnez $v0, 0x6ed280
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006ed2a0: sb $a0, 8($v1)
    a1 = 0;                                                     // 0x006ed2a4: move $a1, $zero
label_0x6ed2a8:
    v1 = a1 & 0xffff;                                           // 0x006ed2a8: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ed2ac: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006ed2b0: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006ed2b4: andi $a1, $v0, 0xffff
    v0 = s4 + v1;                                               // 0x006ed2b8: addu $v0, $s4, $v1
    a0 = *(int16_t*)((v0) + 2);                                 // 0x006ed2bc: lh $a0, 2($v0)
    v1 = s3 + v1;                                               // 0x006ed2c0: addu $v1, $s3, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006ed2c4: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6ed2a8;                           // 0x006ed2c8: bnez $v0, 0x6ed2a8
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x006ed2cc: sh $a0, 0xc($v1)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006ed2d0: lb $a2, 0xaf($sp)
    a1 = s2;                                                    // 0x006ed2d4: move $a1, $s2
    a0 = sp + 0x60;                                             // 0x006ed2d8: addiu $a0, $sp, 0x60
    a3 = 2;                                                     // 0x006ed2dc: addiu $a3, $zero, 2
    func_006f00c0();  // 6f00c0                                 // 0x006ed2e0: jal 0x6f00c0
    t0 = sp + 0xaf;                                             // 0x006ed2e4: addiu $t0, $sp, 0xaf
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ed2e8: lw $v0, 0x60($sp)
    *(uint8_t*)((s3) + 0xb37) = v0;                             // 0x006ed2ec: sb $v0, 0xb37($s3)
    a1 = *(uint8_t*)((s4) + 0x11);                              // 0x006ed2f0: lbu $a1, 0x11($s4)
    func_006eff00();  // 6eff00                                 // 0x006ed2f4: jal 0x6eff00
    a0 = s3;                                                    // 0x006ed2f8: move $a0, $s3
    v1 = *(int32_t*)((s3) + 0x24);                              // 0x006ed2fc: lw $v1, 0x24($s3)
    v0 = s3;                                                    // 0x006ed300: move $v0, $s3
    *(uint32_t*)((s3) + 0xb3c) = v1;                            // 0x006ed304: sw $v1, 0xb3c($s3)
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x006ed308: sb $zero, 0xa($s3)
label_0x6ed30c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ed30c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ed310: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ed314: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ed318: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ed31c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ed320: lq $s0, 0($sp)
    return;                                                     // 0x006ed324: jr $ra
    sp = sp + 0xb0;                                             // 0x006ed328: addiu $sp, $sp, 0xb0
}