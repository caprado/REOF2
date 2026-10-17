void func_006ed5f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006ed5f0: addiu $sp, $sp, -0x70
    a2 = 0;                                                     // 0x006ed5f4: move $a2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ed5f8: sd $ra, 0x50($sp)
    a3 = sp + 0x6f;                                             // 0x006ed5fc: addiu $a3, $sp, 0x6f
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006ed600: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ed604: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ed608: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ed60c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ed610: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ed614: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006ed618: sq $s0, 0($sp)
    a0 = sp + 0x60;                                             // 0x006ed61c: addiu $a0, $sp, 0x60
    a1 = s2 + 2;                                                // 0x006ed620: addiu $a1, $s2, 2
    func_006f0260();  // 6f0260                                 // 0x006ed624: jal 0x6f0260
    *(uint8_t*)((sp) + 0x6f) = 0;                               // 0x006ed628: sb $zero, 0x6f($sp)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ed62c: lw $v0, 0x60($sp)
    s1 = sp + 0x64;                                             // 0x006ed630: addiu $s1, $sp, 0x64
    s0 = sp + 0x68;                                             // 0x006ed634: addiu $s0, $sp, 0x68
    a0 = s3;                                                    // 0x006ed638: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006ed63c: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006ed640: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006ed644: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006ed648: lw $v0, 0($s0)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006ed64c: sw $v0, 0x18($s3)
    v0 = *(uint8_t*)(s2);                                       // 0x006ed650: lbu $v0, 0($s2)
    *(uint8_t*)((s3) + 0x22) = v0;                              // 0x006ed654: sb $v0, 0x22($s3)
    v0 = *(uint8_t*)((s2) + 1);                                 // 0x006ed658: lbu $v0, 1($s2)
    *(uint8_t*)((s3) + 0x24) = v0;                              // 0x006ed65c: sb $v0, 0x24($s3)
    func_006efe00();  // 6efe00                                 // 0x006ed660: jal 0x6efe00
    *(uint8_t*)((s3) + 0x39) = 0;                               // 0x006ed664: sb $zero, 0x39($s3)
    if (v0 != 0) goto label_0x6ed678;                           // 0x006ed668: bnez $v0, 0x6ed678
    s4 = v0;                                                    // 0x006ed66c: move $s4, $v0
    goto label_0x6ed6b4;                                        // 0x006ed670: b 0x6ed6b4
    v0 = 0;                                                     // 0x006ed674: move $v0, $zero
label_0x6ed678:
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x006ed678: lwc1 $f0, 0x60($sp)
    a1 = s3;                                                    // 0x006ed67c: move $a1, $s3
    a0 = s4;                                                    // 0x006ed680: move $a0, $s4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ed684: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x006ed688: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006ed68c: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ed690: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006ed694: swc1 $f0, 0x3c($s4)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006ed698: lwc1 $f0, 0($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ed69c: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006ed6a0: swc1 $f0, 0x40($s4)
    v0 = *(uint8_t*)(s2);                                       // 0x006ed6a4: lbu $v0, 0($s2)
    func_0057d4e0();  // 57d4e0                                 // 0x006ed6a8: jal 0x57d4e0
    *(uint16_t*)((s4) + 0x1e2) = v0;                            // 0x006ed6ac: sh $v0, 0x1e2($s4)
    v0 = s4;                                                    // 0x006ed6b0: move $v0, $s4
label_0x6ed6b4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ed6b4: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ed6b8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ed6bc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ed6c0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ed6c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ed6c8: lq $s0, 0($sp)
    return;                                                     // 0x006ed6cc: jr $ra
    sp = sp + 0x70;                                             // 0x006ed6d0: addiu $sp, $sp, 0x70
}