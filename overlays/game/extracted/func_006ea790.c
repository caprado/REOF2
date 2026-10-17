void func_006ea790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ea790: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ea794: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ea798: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ea79c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006ea7a0: move $s1, $a1
    v0 = *(int16_t*)(a1);                                       // 0x006ea7a4: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006ea7a8: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006ea7ac: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006ea7b0: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006ea7b4: lh $v0, 4($a1)
    func_006efe00();  // 6efe00                                 // 0x006ea7b8: jal 0x6efe00
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006ea7bc: sw $v0, 0x18($a0)
    if (v0 != 0) goto label_0x6ea7d0;                           // 0x006ea7c0: bnez $v0, 0x6ea7d0
    s0 = v0;                                                    // 0x006ea7c4: move $s0, $v0
    goto label_0x6ea8f8;                                        // 0x006ea7c8: b 0x6ea8f8
    v0 = 0;                                                     // 0x006ea7cc: move $v0, $zero
label_0x6ea7d0:
    v0 = 1;                                                     // 0x006ea7d0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006ea7d4: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s1) + 0x14);                              // 0x006ea7d8: lbu $v0, 0x14($s1)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006ea7dc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006ea7e0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ea7e4: sb $zero, 0xb($s0)
    v0 = *(uint8_t*)((s1) + 0x16);                              // 0x006ea7e8: lbu $v0, 0x16($s1)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006ea7ec: sb $v0, 0xcb7($s0)
    a1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006ea7f0: lbu $a1, 0xcb7($s0)
    func_00610320();  // 610320                                 // 0x006ea7f4: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x006ea7f8: addiu $a0, $s0, 0xc60
    v0 = *(uint8_t*)((s1) + 0x15);                              // 0x006ea7fc: lbu $v0, 0x15($s1)
    a1 = 0;                                                     // 0x006ea800: move $a1, $zero
    *(uint8_t*)((s0) + 0xd39) = v0;                             // 0x006ea804: sb $v0, 0xd39($s0)
    v0 = *(uint8_t*)((s1) + 0x17);                              // 0x006ea808: lbu $v0, 0x17($s1)
    *(uint8_t*)((s0) + 0xd3b) = v0;                             // 0x006ea80c: sb $v0, 0xd3b($s0)
    v0 = *(uint8_t*)((s1) + 0x18);                              // 0x006ea810: lbu $v0, 0x18($s1)
    *(uint8_t*)((s0) + 0xd3c) = v0;                             // 0x006ea814: sb $v0, 0xd3c($s0)
label_0x6ea818:
    v1 = a1 & 0xffff;                                           // 0x006ea818: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ea81c: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006ea820: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006ea824: andi $a1, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006ea828: addu $v0, $s1, $v1
    a0 = *(int16_t*)((v0) + 8);                                 // 0x006ea82c: lh $a0, 8($v0)
    v1 = s0 + v1;                                               // 0x006ea830: addu $v1, $s0, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006ea834: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6ea818;                           // 0x006ea838: bnez $v0, 0x6ea818
    *(uint16_t*)((v1) + 0xc00) = a0;                            // 0x006ea83c: sh $a0, 0xc00($v1)
    a0 = 0;                                                     // 0x006ea840: move $a0, $zero
label_0x6ea844:
    v1 = a0 & 0xffff;                                           // 0x006ea844: andi $v1, $a0, 0xffff
    v0 = a0 + 1;                                                // 0x006ea848: addiu $v0, $a0, 1
    a1 = s0 + v1;                                               // 0x006ea84c: addu $a1, $s0, $v1
    a0 = v0 & 0xffff;                                           // 0x006ea850: andi $a0, $v0, 0xffff
    v1 = *(uint8_t*)((a1) + 8);                                 // 0x006ea854: lbu $v1, 8($a1)
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x006ea858: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x6ea844;                           // 0x006ea85c: bnez $v0, 0x6ea844
    *(uint8_t*)((a1) + 0xcda) = v1;                             // 0x006ea860: sb $v1, 0xcda($a1)
    *(uint16_t*)((s0) + 0xcde) = 0;                             // 0x006ea864: sh $zero, 0xcde($s0)
    a0 = s0;                                                    // 0x006ea868: move $a0, $s0
    v0 = *(int16_t*)((s1) + 0x12);                              // 0x006ea86c: lh $v0, 0x12($s1)
    *(uint16_t*)((s0) + 0xce0) = v0;                            // 0x006ea870: sh $v0, 0xce0($s0)
    v0 = *(int16_t*)((s1) + 0x10);                              // 0x006ea874: lh $v0, 0x10($s1)
    *(uint16_t*)((s0) + 0xcd6) = v0;                            // 0x006ea878: sh $v0, 0xcd6($s0)
    v0 = *(int16_t*)(s1);                                       // 0x006ea87c: lh $v0, 0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ea880: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ea884: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea888: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcbc) = FPU_F0;  // Store float           // 0x006ea88c: swc1 $f0, 0xcbc($s0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006ea890: lh $v0, 2($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ea894: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ea898: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea89c: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcc0) = FPU_F0;  // Store float           // 0x006ea8a0: swc1 $f0, 0xcc0($s0)
    v0 = *(int16_t*)((s1) + 4);                                 // 0x006ea8a4: lh $v0, 4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ea8a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ea8ac: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ea8b0: cvt.s.w $f0, $f0
    func_006f0480();  // 6f0480                                 // 0x006ea8b4: jal 0x6f0480
    *(float*)((s0) + 0xcc4) = FPU_F0;  // Store float           // 0x006ea8b8: swc1 $f0, 0xcc4($s0)
    if (v0 == 0) goto label_0x6ea8d4;                           // 0x006ea8bc: beqz $v0, 0x6ea8d4
    a0 = s0;                                                    // 0x006ea8c0: move $a0, $s0
    func_006f04a0();  // 6f04a0                                 // 0x006ea8c4: jal 0x6f04a0
    /* nop */                                                   // 0x006ea8c8: nop 
    goto label_0x6ea8f8;                                        // 0x006ea8cc: b 0x6ea8f8
    v0 = s0;                                                    // 0x006ea8d0: move $v0, $s0
label_0x6ea8d4:
    v0 = *(int16_t*)((s0) + 0xcd6);                             // 0x006ea8d4: lh $v0, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006ea8d8: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006ea8dc: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006ea8e0: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006ea8e4: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006ea8e8: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006ea8ec: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006ea8f0: swc1 $f0, 0x40($s0)
    v0 = s0;                                                    // 0x006ea8f4: move $v0, $s0
label_0x6ea8f8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ea8f8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ea8fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ea900: lq $s0, 0($sp)
    return;                                                     // 0x006ea904: jr $ra
    sp = sp + 0x30;                                             // 0x006ea908: addiu $sp, $sp, 0x30
}