void func_006eb870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006eb870: addiu $sp, $sp, -0xa0
    a2 = 0;                                                     // 0x006eb874: move $a2, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006eb878: sd $ra, 0x40($sp)
    a3 = sp + 0x9f;                                             // 0x006eb87c: addiu $a3, $sp, 0x9f
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006eb880: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006eb884: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006eb888: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006eb88c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006eb890: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006eb894: sq $s0, 0($sp)
    a1 = s2 + 0xc;                                              // 0x006eb898: addiu $a1, $s2, 0xc
    a0 = sp + 0x90;                                             // 0x006eb89c: addiu $a0, $sp, 0x90
    func_006f0260();  // 6f0260                                 // 0x006eb8a0: jal 0x6f0260
    *(uint8_t*)((sp) + 0x9f) = 0;                               // 0x006eb8a4: sb $zero, 0x9f($sp)
    a2 = *(int8_t*)((sp) + 0x9f);                               // 0x006eb8a8: lb $a2, 0x9f($sp)
    a1 = v0;                                                    // 0x006eb8ac: move $a1, $v0
    a0 = sp + 0x50;                                             // 0x006eb8b0: addiu $a0, $sp, 0x50
    a3 = 4;                                                     // 0x006eb8b4: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006eb8b8: jal 0x6f00c0
    t0 = sp + 0x9f;                                             // 0x006eb8bc: addiu $t0, $sp, 0x9f
    v0 = *(int32_t*)((sp) + 0x90);                              // 0x006eb8c0: lw $v0, 0x90($sp)
    s1 = sp + 0x94;                                             // 0x006eb8c4: addiu $s1, $sp, 0x94
    s0 = sp + 0x98;                                             // 0x006eb8c8: addiu $s0, $sp, 0x98
    a0 = s3;                                                    // 0x006eb8cc: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006eb8d0: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006eb8d4: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006eb8d8: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006eb8dc: lw $v0, 0($s0)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006eb8e0: sw $v0, 0x18($s3)
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006eb8e4: lw $v0, 0x50($sp)
    *(uint8_t*)((s3) + 0x20) = v0;                              // 0x006eb8e8: sb $v0, 0x20($s3)
    v0 = *(int16_t*)((s2) + 8);                                 // 0x006eb8ec: lh $v0, 8($s2)
    *(uint32_t*)((s3) + 0xc) = v0;                              // 0x006eb8f0: sw $v0, 0xc($s3)
    v0 = *(int16_t*)((s2) + 0xa);                               // 0x006eb8f4: lh $v0, 0xa($s2)
    *(uint16_t*)((s3) + 0x1c) = v0;                             // 0x006eb8f8: sh $v0, 0x1c($s3)
    v0 = *(uint8_t*)((s2) + 0x14);                              // 0x006eb8fc: lbu $v0, 0x14($s2)
    *(uint8_t*)((s3) + 0x43) = v0;                              // 0x006eb900: sb $v0, 0x43($s3)
    v0 = *(uint8_t*)((s2) + 0x15);                              // 0x006eb904: lbu $v0, 0x15($s2)
    *(uint8_t*)((s3) + 0x45) = v0;                              // 0x006eb908: sb $v0, 0x45($s3)
    v0 = *(uint8_t*)((s2) + 0x16);                              // 0x006eb90c: lbu $v0, 0x16($s2)
    func_006efe00();  // 6efe00                                 // 0x006eb910: jal 0x6efe00
    *(uint8_t*)((s3) + 0x39) = v0;                              // 0x006eb914: sb $v0, 0x39($s3)
    if (v0 != 0) goto label_0x6eb928;                           // 0x006eb918: bnez $v0, 0x6eb928
    /* nop */                                                   // 0x006eb91c: nop 
    goto label_0x6eb9b8;                                        // 0x006eb920: b 0x6eb9b8
    v0 = 0;                                                     // 0x006eb924: move $v0, $zero
label_0x6eb928:
    FPU_F0 = *(float*)((sp) + 0x90);  // Load float             // 0x006eb928: lwc1 $f0, 0x90($sp)
    a2 = 0;                                                     // 0x006eb92c: move $a2, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eb930: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006eb934: swc1 $f0, 0x38($v0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006eb938: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eb93c: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006eb940: swc1 $f0, 0x3c($v0)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006eb944: lwc1 $f0, 0($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eb948: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006eb94c: swc1 $f0, 0x40($v0)
    v1 = *(int16_t*)((s2) + 8);                                 // 0x006eb950: lh $v1, 8($s2)
    *(uint16_t*)((v0) + 0x92) = v1;                             // 0x006eb954: sh $v1, 0x92($v0)
    v1 = *(int16_t*)((s2) + 0xa);                               // 0x006eb958: lh $v1, 0xa($s2)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006eb95c: sh $v1, 0x540($v0)
    v1 = *(uint8_t*)((s2) + 0x16);                              // 0x006eb960: lbu $v1, 0x16($s2)
    *(uint8_t*)((v0) + 0xd93) = v1;                             // 0x006eb964: sb $v1, 0xd93($v0)
label_0x6eb968:
    a0 = a2 & 0xffff;                                           // 0x006eb968: andi $a0, $a2, 0xffff
    v1 = a2 + 1;                                                // 0x006eb96c: addiu $v1, $a2, 1
    a2 = v1 & 0xffff;                                           // 0x006eb970: andi $a2, $v1, 0xffff
    v1 = s2 + a0;                                               // 0x006eb974: addu $v1, $s2, $a0
    a1 = *(uint8_t*)(v1);                                       // 0x006eb978: lbu $a1, 0($v1)
    a0 = v0 + a0;                                               // 0x006eb97c: addu $a0, $v0, $a0
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x006eb980: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x6eb968;                           // 0x006eb984: bnez $v1, 0x6eb968
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006eb988: sb $a1, 8($a0)
    a2 = 0;                                                     // 0x006eb98c: move $a2, $zero
label_0x6eb990:
    a0 = a2 & 0xffff;                                           // 0x006eb990: andi $a0, $a2, 0xffff
    v1 = a2 + 1;                                                // 0x006eb994: addiu $v1, $a2, 1
    a0 = a0 << 1;                                               // 0x006eb998: sll $a0, $a0, 1
    a2 = v1 & 0xffff;                                           // 0x006eb99c: andi $a2, $v1, 0xffff
    v1 = s2 + a0;                                               // 0x006eb9a0: addu $v1, $s2, $a0
    a1 = *(int16_t*)((v1) + 4);                                 // 0x006eb9a4: lh $a1, 4($v1)
    a0 = v0 + a0;                                               // 0x006eb9a8: addu $a0, $v0, $a0
    v1 = (a2 < 2) ? 1 : 0;                                      // 0x006eb9ac: slti $v1, $a2, 2
    if (v1 != 0) goto label_0x6eb990;                           // 0x006eb9b0: bnez $v1, 0x6eb990
    *(uint16_t*)((a0) + 0xc) = a1;                              // 0x006eb9b4: sh $a1, 0xc($a0)
label_0x6eb9b8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006eb9b8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006eb9bc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006eb9c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006eb9c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eb9c8: lq $s0, 0($sp)
    return;                                                     // 0x006eb9cc: jr $ra
    sp = sp + 0xa0;                                             // 0x006eb9d0: addiu $sp, $sp, 0xa0
}