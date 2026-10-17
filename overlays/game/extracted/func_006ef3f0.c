void func_006ef3f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ef3f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ef3f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ef3f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ef3fc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006ef400: move $s1, $a1
    v0 = *(int16_t*)(a1);                                       // 0x006ef404: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006ef408: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006ef40c: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006ef410: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006ef414: lh $v0, 4($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006ef418: sw $v0, 0x18($a0)
    v0 = *(int16_t*)((a1) + 8);                                 // 0x006ef41c: lh $v0, 8($a1)
    func_006efe00();  // 6efe00                                 // 0x006ef420: jal 0x6efe00
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006ef424: sw $v0, 0xc($a0)
    if (v0 != 0) goto label_0x6ef438;                           // 0x006ef428: bnez $v0, 0x6ef438
    s0 = v0;                                                    // 0x006ef42c: move $s0, $v0
    goto label_0x6ef51c;                                        // 0x006ef430: b 0x6ef51c
    v0 = 0;                                                     // 0x006ef434: move $v0, $zero
label_0x6ef438:
    a0 = *(uint8_t*)((s1) + 0xb);                               // 0x006ef438: lbu $a0, 0xb($s1)
    v1 = 7;                                                     // 0x006ef43c: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xad0) = a0;                             // 0x006ef440: sb $a0, 0xad0($s0)
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x006ef444: lbu $a0, 8($s0)
    if (a0 != v1) goto label_0x6ef458;                          // 0x006ef448: bne $a0, $v1, 0x6ef458
    /* nop */                                                   // 0x006ef44c: nop 
    goto label_0x6ef520;                                        // 0x006ef450: b 0x6ef520
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ef454: ld $ra, 0x20($sp)
label_0x6ef458:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x006ef458: lbu $v0, 0xa($s1)
    a1 = 0;                                                     // 0x006ef45c: move $a1, $zero
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006ef460: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006ef464: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006ef468: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ef46c: sb $zero, 0xb($s0)
label_0x6ef470:
    v1 = a1 & 0xffff;                                           // 0x006ef470: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ef474: addiu $v0, $a1, 1
    a0 = s0 + v1;                                               // 0x006ef478: addu $a0, $s0, $v1
    a1 = v0 & 0xffff;                                           // 0x006ef47c: andi $a1, $v0, 0xffff
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006ef480: lbu $v1, 8($a0)
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006ef484: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6ef470;                           // 0x006ef488: bnez $v0, 0x6ef470
    *(uint8_t*)((a0) + 0xcda) = v1;                             // 0x006ef48c: sb $v1, 0xcda($a0)
    *(uint16_t*)((s0) + 0xcde) = 0;                             // 0x006ef490: sh $zero, 0xcde($s0)
    a0 = s0;                                                    // 0x006ef494: move $a0, $s0
    v0 = *(int16_t*)((s1) + 8);                                 // 0x006ef498: lh $v0, 8($s1)
    *(uint16_t*)((s0) + 0xcd6) = v0;                            // 0x006ef49c: sh $v0, 0xcd6($s0)
    v0 = *(int16_t*)(s1);                                       // 0x006ef4a0: lh $v0, 0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ef4a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ef4a8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ef4ac: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcbc) = FPU_F0;  // Store float           // 0x006ef4b0: swc1 $f0, 0xcbc($s0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006ef4b4: lh $v0, 2($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ef4b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ef4bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ef4c0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcc0) = FPU_F0;  // Store float           // 0x006ef4c4: swc1 $f0, 0xcc0($s0)
    v0 = *(int16_t*)((s1) + 4);                                 // 0x006ef4c8: lh $v0, 4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ef4cc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ef4d0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ef4d4: cvt.s.w $f0, $f0
    func_006f0480();  // 6f0480                                 // 0x006ef4d8: jal 0x6f0480
    *(float*)((s0) + 0xcc4) = FPU_F0;  // Store float           // 0x006ef4dc: swc1 $f0, 0xcc4($s0)
    if (v0 == 0) goto label_0x6ef4f8;                           // 0x006ef4e0: beqz $v0, 0x6ef4f8
    a0 = s0;                                                    // 0x006ef4e4: move $a0, $s0
    func_006f04a0();  // 6f04a0                                 // 0x006ef4e8: jal 0x6f04a0
    /* nop */                                                   // 0x006ef4ec: nop 
    goto label_0x6ef51c;                                        // 0x006ef4f0: b 0x6ef51c
    v0 = s0;                                                    // 0x006ef4f4: move $v0, $s0
label_0x6ef4f8:
    v0 = *(int16_t*)((s0) + 0xcd6);                             // 0x006ef4f8: lh $v0, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ef4fc: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006ef500: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006ef504: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006ef508: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006ef50c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006ef510: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006ef514: swc1 $f0, 0x40($s0)
    v0 = s0;                                                    // 0x006ef518: move $v0, $s0
label_0x6ef51c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ef51c: ld $ra, 0x20($sp)
label_0x6ef520:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ef520: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ef524: lq $s0, 0($sp)
    return;                                                     // 0x006ef528: jr $ra
    sp = sp + 0x30;                                             // 0x006ef52c: addiu $sp, $sp, 0x30
}