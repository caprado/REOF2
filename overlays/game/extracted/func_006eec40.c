void func_006eec40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eec40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eec44: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006eec48: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006eec4c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006eec50: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006eec54: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006eec58: move $s1, $a1
    v0 = *(int16_t*)(a1);                                       // 0x006eec5c: lh $v0, 0($a1)
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006eec60: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006eec64: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006eec68: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006eec6c: lh $v0, 4($a1)
    func_006efe00();  // 6efe00                                 // 0x006eec70: jal 0x6efe00
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006eec74: sw $v0, 0x18($a0)
    if (v0 != 0) goto label_0x6eec88;                           // 0x006eec78: bnez $v0, 0x6eec88
    s0 = v0;                                                    // 0x006eec7c: move $s0, $v0
    goto label_0x6eeda4;                                        // 0x006eec80: b 0x6eeda4
    v0 = 0;                                                     // 0x006eec84: move $v0, $zero
label_0x6eec88:
    a1 = 0;                                                     // 0x006eec88: move $a1, $zero
label_0x6eec8c:
    v1 = a1 & 0xffff;                                           // 0x006eec8c: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006eec90: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006eec94: andi $a1, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006eec98: addu $v0, $s1, $v1
    a0 = *(uint8_t*)((v0) + 0xa);                               // 0x006eec9c: lbu $a0, 0xa($v0)
    v1 = s0 + v1;                                               // 0x006eeca0: addu $v1, $s0, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006eeca4: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6eec8c;                           // 0x006eeca8: bnez $v0, 0x6eec8c
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006eecac: sb $a0, 8($v1)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006eecb0: sb $zero, 0xa($s0)
    v0 = 0x29;                                                  // 0x006eecb4: addiu $v0, $zero, 0x29
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006eecb8: lbu $v1, 3($s0)
    if (v1 == v0) goto label_0x6eeccc;                          // 0x006eecbc: beq $v1, $v0, 0x6eeccc
    v0 = 0x2b;                                                  // 0x006eecc0: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x6eecf8;                          // 0x006eecc4: bne $v1, $v0, 0x6eecf8
    a1 = 0;                                                     // 0x006eecc8: move $a1, $zero
label_0x6eeccc:
    FPU_F0 = *(float*)((s2) + 0x10);  // Load float             // 0x006eeccc: lwc1 $f0, 0x10($s2)
    v0 = s0;                                                    // 0x006eecd0: move $v0, $s0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eecd4: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006eecd8: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((s2) + 0x14);  // Load float             // 0x006eecdc: lwc1 $f0, 0x14($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eece0: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006eece4: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((s2) + 0x18);  // Load float             // 0x006eece8: lwc1 $f0, 0x18($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eecec: cvt.s.w $f0, $f0
    goto label_0x6eeda4;                                        // 0x006eecf0: b 0x6eeda4
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006eecf4: swc1 $f0, 0x40($s0)
label_0x6eecf8:
    v1 = a1 & 0xffff;                                           // 0x006eecf8: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006eecfc: addiu $v0, $a1, 1
    a0 = s0 + v1;                                               // 0x006eed00: addu $a0, $s0, $v1
    a1 = v0 & 0xffff;                                           // 0x006eed04: andi $a1, $v0, 0xffff
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006eed08: lbu $v1, 8($a0)
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006eed0c: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6eecf8;                           // 0x006eed10: bnez $v0, 0x6eecf8
    *(uint8_t*)((a0) + 0xcda) = v1;                             // 0x006eed14: sb $v1, 0xcda($a0)
    *(uint16_t*)((s0) + 0xcde) = 0;                             // 0x006eed18: sh $zero, 0xcde($s0)
    a0 = s0;                                                    // 0x006eed1c: move $a0, $s0
    v0 = *(int16_t*)((s1) + 8);                                 // 0x006eed20: lh $v0, 8($s1)
    *(uint16_t*)((s0) + 0xcd6) = v0;                            // 0x006eed24: sh $v0, 0xcd6($s0)
    v0 = *(int16_t*)(s1);                                       // 0x006eed28: lh $v0, 0($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eed2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eed30: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eed34: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcbc) = FPU_F0;  // Store float           // 0x006eed38: swc1 $f0, 0xcbc($s0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x006eed3c: lh $v0, 2($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eed40: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eed44: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eed48: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xcc0) = FPU_F0;  // Store float           // 0x006eed4c: swc1 $f0, 0xcc0($s0)
    v0 = *(int16_t*)((s1) + 4);                                 // 0x006eed50: lh $v0, 4($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006eed54: mtc1 $v0, $f0
    /* nop */                                                   // 0x006eed58: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eed5c: cvt.s.w $f0, $f0
    func_006f0480();  // 6f0480                                 // 0x006eed60: jal 0x6f0480
    *(float*)((s0) + 0xcc4) = FPU_F0;  // Store float           // 0x006eed64: swc1 $f0, 0xcc4($s0)
    if (v0 == 0) goto label_0x6eed80;                           // 0x006eed68: beqz $v0, 0x6eed80
    a0 = s0;                                                    // 0x006eed6c: move $a0, $s0
    func_006f04a0();  // 6f04a0                                 // 0x006eed70: jal 0x6f04a0
    /* nop */                                                   // 0x006eed74: nop 
    goto label_0x6eeda4;                                        // 0x006eed78: b 0x6eeda4
    v0 = s0;                                                    // 0x006eed7c: move $v0, $s0
label_0x6eed80:
    v0 = *(int16_t*)((s0) + 0xcd6);                             // 0x006eed80: lh $v0, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006eed84: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006eed88: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006eed8c: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006eed90: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006eed94: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006eed98: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006eed9c: swc1 $f0, 0x40($s0)
    v0 = s0;                                                    // 0x006eeda0: move $v0, $s0
label_0x6eeda4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eeda4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006eeda8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006eedac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eedb0: lq $s0, 0($sp)
    return;                                                     // 0x006eedb4: jr $ra
    sp = sp + 0x40;                                             // 0x006eedb8: addiu $sp, $sp, 0x40
}