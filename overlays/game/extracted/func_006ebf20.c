void func_006ebf20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006ebf20: addiu $sp, $sp, -0x70
    a2 = 0;                                                     // 0x006ebf24: move $a2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ebf28: sd $ra, 0x50($sp)
    a3 = sp + 0x6f;                                             // 0x006ebf2c: addiu $a3, $sp, 0x6f
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006ebf30: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006ebf34: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ebf38: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006ebf3c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ebf40: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ebf44: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006ebf48: sq $s0, 0($sp)
    a0 = sp + 0x60;                                             // 0x006ebf4c: addiu $a0, $sp, 0x60
    a1 = s2 + 4;                                                // 0x006ebf50: addiu $a1, $s2, 4
    func_006f0260();  // 6f0260                                 // 0x006ebf54: jal 0x6f0260
    *(uint8_t*)((sp) + 0x6f) = 0;                               // 0x006ebf58: sb $zero, 0x6f($sp)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006ebf5c: lw $v0, 0x60($sp)
    s1 = sp + 0x64;                                             // 0x006ebf60: addiu $s1, $sp, 0x64
    s0 = sp + 0x68;                                             // 0x006ebf64: addiu $s0, $sp, 0x68
    a0 = s3;                                                    // 0x006ebf68: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006ebf6c: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006ebf70: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006ebf74: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006ebf78: lw $v0, 0($s0)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006ebf7c: sw $v0, 0x18($s3)
    v0 = *(uint8_t*)(s2);                                       // 0x006ebf80: lbu $v0, 0($s2)
    *(uint8_t*)((s3) + 0x22) = v0;                              // 0x006ebf84: sb $v0, 0x22($s3)
    v0 = *(uint8_t*)((s2) + 1);                                 // 0x006ebf88: lbu $v0, 1($s2)
    *(uint8_t*)((s3) + 0x24) = v0;                              // 0x006ebf8c: sb $v0, 0x24($s3)
    v0 = *(int16_t*)((s2) + 2);                                 // 0x006ebf90: lh $v0, 2($s2)
    *(uint16_t*)((s3) + 0x3e) = v0;                             // 0x006ebf94: sh $v0, 0x3e($s3)
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x006ebf98: lbu $v0, 0xb($s2)
    *(uint8_t*)((s3) + 0x40) = v0;                              // 0x006ebf9c: sb $v0, 0x40($s3)
    func_006efe00();  // 6efe00                                 // 0x006ebfa0: jal 0x6efe00
    *(uint8_t*)((s3) + 0x39) = 0;                               // 0x006ebfa4: sb $zero, 0x39($s3)
    if (v0 != 0) goto label_0x6ebfb8;                           // 0x006ebfa8: bnez $v0, 0x6ebfb8
    s4 = v0;                                                    // 0x006ebfac: move $s4, $v0
    goto label_0x6ebff4;                                        // 0x006ebfb0: b 0x6ebff4
    v0 = 0;                                                     // 0x006ebfb4: move $v0, $zero
label_0x6ebfb8:
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x006ebfb8: lwc1 $f0, 0x60($sp)
    a1 = s3;                                                    // 0x006ebfbc: move $a1, $s3
    a0 = s4;                                                    // 0x006ebfc0: move $a0, $s4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ebfc4: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x006ebfc8: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006ebfcc: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ebfd0: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006ebfd4: swc1 $f0, 0x3c($s4)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006ebfd8: lwc1 $f0, 0($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ebfdc: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006ebfe0: swc1 $f0, 0x40($s4)
    v0 = *(uint8_t*)(s2);                                       // 0x006ebfe4: lbu $v0, 0($s2)
    func_0057d4e0();  // 57d4e0                                 // 0x006ebfe8: jal 0x57d4e0
    *(uint16_t*)((s4) + 0x1e2) = v0;                            // 0x006ebfec: sh $v0, 0x1e2($s4)
    v0 = s4;                                                    // 0x006ebff0: move $v0, $s4
label_0x6ebff4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ebff4: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ebff8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ebffc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ec000: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ec004: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ec008: lq $s0, 0($sp)
    return;                                                     // 0x006ec00c: jr $ra
    sp = sp + 0x70;                                             // 0x006ec010: addiu $sp, $sp, 0x70
}