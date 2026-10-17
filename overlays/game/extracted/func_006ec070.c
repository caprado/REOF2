void func_006ec070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006ec070: addiu $sp, $sp, -0xb0
    a2 = 0;                                                     // 0x006ec074: move $a2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ec078: sd $ra, 0x50($sp)
    a3 = sp + 0xaf;                                             // 0x006ec07c: addiu $a3, $sp, 0xaf
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006ec080: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ec084: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006ec088: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ec08c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ec090: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ec094: sq $s1, 0x10($sp)
    a1 = s4 + 8;                                                // 0x006ec098: addiu $a1, $s4, 8
    *(vec128_t*)(sp) = s0;                                      // 0x006ec09c: sq $s0, 0($sp)
    a0 = sp + 0xa0;                                             // 0x006ec0a0: addiu $a0, $sp, 0xa0
    func_006f0260();  // 6f0260                                 // 0x006ec0a4: jal 0x6f0260
    *(uint8_t*)((sp) + 0xaf) = 0;                               // 0x006ec0a8: sb $zero, 0xaf($sp)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006ec0ac: lb $a2, 0xaf($sp)
    a0 = sp + 0x60;                                             // 0x006ec0b0: addiu $a0, $sp, 0x60
    a1 = v0;                                                    // 0x006ec0b4: move $a1, $v0
    a3 = 4;                                                     // 0x006ec0b8: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006ec0bc: jal 0x6f00c0
    t0 = sp + 0xaf;                                             // 0x006ec0c0: addiu $t0, $sp, 0xaf
    s0 = v0;                                                    // 0x006ec0c4: move $s0, $v0
    s2 = sp + 0xa4;                                             // 0x006ec0c8: addiu $s2, $sp, 0xa4
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006ec0cc: lw $v0, 0xa0($sp)
    s1 = sp + 0xa8;                                             // 0x006ec0d0: addiu $s1, $sp, 0xa8
    a0 = s3;                                                    // 0x006ec0d4: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006ec0d8: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s2);                                       // 0x006ec0dc: lw $v0, 0($s2)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006ec0e0: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006ec0e4: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006ec0e8: sw $v0, 0x18($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ec0ec: lw $v0, 0x60($sp)
    *(uint8_t*)((s3) + 0x20) = v0;                              // 0x006ec0f0: sb $v0, 0x20($s3)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x006ec0f4: lh $v0, 6($s4)
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006ec0f8: sw $v0, 0xc($s3)
    v0 = *(uint8_t*)((s4) + 0x17);                              // 0x006ec0fc: lbu $v0, 0x17($s4)
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x006ec100: sb $v0, 7($s3)
    v0 = *(uint8_t*)((s4) + 0x18);                              // 0x006ec104: lbu $v0, 0x18($s4)
    func_006efe00();  // 6efe00                                 // 0x006ec108: jal 0x6efe00
    *(uint8_t*)((s3) + 0x45) = v0;                              // 0x006ec10c: sb $v0, 0x45($s3)
    if (v0 != 0) goto label_0x6ec120;                           // 0x006ec110: bnez $v0, 0x6ec120
    s3 = v0;                                                    // 0x006ec114: move $s3, $v0
    goto label_0x6ec230;                                        // 0x006ec118: b 0x6ec230
    v0 = 0;                                                     // 0x006ec11c: move $v0, $zero
label_0x6ec120:
    t0 = 0;                                                     // 0x006ec120: move $t0, $zero
label_0x6ec124:
    v1 = t0 & 0xffff;                                           // 0x006ec124: andi $v1, $t0, 0xffff
    v0 = t0 + 1;                                                // 0x006ec128: addiu $v0, $t0, 1
    t0 = v0 & 0xffff;                                           // 0x006ec12c: andi $t0, $v0, 0xffff
    a3 = s4 + v1;                                               // 0x006ec130: addu $a3, $s4, $v1
    v0 = v1 << 1;                                               // 0x006ec134: sll $v0, $v1, 1
    a2 = s3 + v1;                                               // 0x006ec138: addu $a2, $s3, $v1
    v1 = *(uint8_t*)(a3);                                       // 0x006ec13c: lbu $v1, 0($a3)
    a0 = s4 + v0;                                               // 0x006ec140: addu $a0, $s4, $v0
    a1 = s3 + v0;                                               // 0x006ec144: addu $a1, $s3, $v0
    v0 = (t0 < 2) ? 1 : 0;                                      // 0x006ec148: slti $v0, $t0, 2
    *(uint8_t*)((a2) + 8) = v1;                                 // 0x006ec14c: sb $v1, 8($a2)
    v1 = *(uint8_t*)(a3);                                       // 0x006ec150: lbu $v1, 0($a3)
    *(uint8_t*)((a2) + 0xcda) = v1;                             // 0x006ec154: sb $v1, 0xcda($a2)
    v1 = *(int16_t*)((a0) + 2);                                 // 0x006ec158: lh $v1, 2($a0)
    *(uint16_t*)((a1) + 0xc) = v1;                              // 0x006ec15c: sh $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 2);                                 // 0x006ec160: lh $v1, 2($a0)
    if (v0 != 0) goto label_0x6ec124;                           // 0x006ec164: bnez $v0, 0x6ec124
    *(uint16_t*)((a1) + 0xcde) = v1;                            // 0x006ec168: sh $v1, 0xcde($a1)
    v0 = *(uint8_t*)((s4) + 3);                                 // 0x006ec16c: lbu $v0, 3($s4)
    a0 = s3;                                                    // 0x006ec170: move $a0, $s3
    *(uint8_t*)((s3) + 0xcdd) = v0;                             // 0x006ec174: sb $v0, 0xcdd($s3)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x006ec178: lh $v0, 6($s4)
    *(uint16_t*)((s3) + 0xcd6) = v0;                            // 0x006ec17c: sh $v0, 0xcd6($s3)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x006ec180: lwc1 $f0, 0xa0($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ec184: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcbc) = FPU_F0;  // Store float           // 0x006ec188: swc1 $f0, 0xcbc($s3)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006ec18c: lwc1 $f0, 0($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ec190: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc0) = FPU_F0;  // Store float           // 0x006ec194: swc1 $f0, 0xcc0($s3)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006ec198: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ec19c: cvt.s.w $f0, $f0
    *(float*)((s3) + 0xcc4) = FPU_F0;  // Store float           // 0x006ec1a0: swc1 $f0, 0xcc4($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ec1a4: lw $v0, 0x60($sp)
    func_006f0480();  // 6f0480                                 // 0x006ec1a8: jal 0x6f0480
    *(uint8_t*)((s3) + 0xce3) = v0;                             // 0x006ec1ac: sb $v0, 0xce3($s3)
    if (v0 == 0) goto label_0x6ec1c8;                           // 0x006ec1b0: beqz $v0, 0x6ec1c8
    a0 = s3;                                                    // 0x006ec1b4: move $a0, $s3
    func_006f04a0();  // 6f04a0                                 // 0x006ec1b8: jal 0x6f04a0
    /* nop */                                                   // 0x006ec1bc: nop 
    goto label_0x6ec1f4;                                        // 0x006ec1c0: b 0x6ec1f4
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ec1c4: lw $v0, 0x60($sp)
label_0x6ec1c8:
    v0 = *(int16_t*)((s3) + 0xcd6);                             // 0x006ec1c8: lh $v0, 0xcd6($s3)
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x006ec1cc: sh $v0, 0x92($s3)
    FPU_F2 = *(float*)((s3) + 0xcbc);  // Load float            // 0x006ec1d0: lwc1 $f2, 0xcbc($s3)
    FPU_F1 = *(float*)((s3) + 0xcc0);  // Load float            // 0x006ec1d4: lwc1 $f1, 0xcc0($s3)
    FPU_F0 = *(float*)((s3) + 0xcc4);  // Load float            // 0x006ec1d8: lwc1 $f0, 0xcc4($s3)
    *(float*)((s3) + 0x38) = FPU_F2;  // Store float            // 0x006ec1dc: swc1 $f2, 0x38($s3)
    *(float*)((s3) + 0x3c) = FPU_F1;  // Store float            // 0x006ec1e0: swc1 $f1, 0x3c($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x006ec1e4: swc1 $f0, 0x40($s3)
    v0 = *(uint8_t*)((s4) + 0x16);                              // 0x006ec1e8: lbu $v0, 0x16($s4)
    *(uint8_t*)((s3) + 0xb) = v0;                               // 0x006ec1ec: sb $v0, 0xb($s3)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ec1f0: lw $v0, 0x60($sp)
label_0x6ec1f4:
    a1 = s0;                                                    // 0x006ec1f4: move $a1, $s0
    a0 = s3;                                                    // 0x006ec1f8: move $a0, $s3
    a3 = sp + 0xaf;                                             // 0x006ec1fc: addiu $a3, $sp, 0xaf
    t0 = 0;                                                     // 0x006ec200: move $t0, $zero
    *(uint8_t*)((s3) + 0xbbb) = v0;                             // 0x006ec204: sb $v0, 0xbbb($s3)
    a2 = *(int8_t*)((sp) + 0xaf);                               // 0x006ec208: lb $a2, 0xaf($sp)
    func_006f03b0();  // 6f03b0                                 // 0x006ec20c: jal 0x6f03b0
    t1 = 4;                                                     // 0x006ec210: addiu $t1, $zero, 4
    a1 = *(uint8_t*)((s4) + 0x17);                              // 0x006ec214: lbu $a1, 0x17($s4)
    func_006eff00();  // 6eff00                                 // 0x006ec218: jal 0x6eff00
    a0 = s3;                                                    // 0x006ec21c: move $a0, $s3
    a0 = s3;                                                    // 0x006ec220: move $a0, $s3
    func_00614320();  // 614320                                 // 0x006ec224: jal 0x614320
    *(uint8_t*)((s3) + 0xa) = 0;                                // 0x006ec228: sb $zero, 0xa($s3)
    v0 = s3;                                                    // 0x006ec22c: move $v0, $s3
label_0x6ec230:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ec230: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ec234: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ec238: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ec23c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ec240: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ec244: lq $s0, 0($sp)
    return;                                                     // 0x006ec248: jr $ra
    sp = sp + 0xb0;                                             // 0x006ec24c: addiu $sp, $sp, 0xb0
}