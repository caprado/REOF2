void func_006ebe40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ebe40: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006ebe44: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ebe48: sd $ra, 0x20($sp)
    a3 = sp + 0x3f;                                             // 0x006ebe4c: addiu $a3, $sp, 0x3f
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ebe50: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ebe54: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006ebe58: move $s1, $a0
    s0 = a1;                                                    // 0x006ebe5c: move $s0, $a1
    a0 = sp + 0x30;                                             // 0x006ebe60: addiu $a0, $sp, 0x30
    a1 = s0 + 6;                                                // 0x006ebe64: addiu $a1, $s0, 6
    func_006f0260();  // 6f0260                                 // 0x006ebe68: jal 0x6f0260
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006ebe6c: sb $zero, 0x3f($sp)
    func_006efe00();  // 6efe00                                 // 0x006ebe70: jal 0x6efe00
    a0 = s1;                                                    // 0x006ebe74: move $a0, $s1
    if (v0 != 0) goto label_0x6ebe88;                           // 0x006ebe78: bnez $v0, 0x6ebe88
    a2 = 0;                                                     // 0x006ebe7c: move $a2, $zero
    goto label_0x6ebf08;                                        // 0x006ebe80: b 0x6ebf08
    v0 = 0;                                                     // 0x006ebe84: move $v0, $zero
label_0x6ebe88:
    a0 = a2 & 0xffff;                                           // 0x006ebe88: andi $a0, $a2, 0xffff
    v1 = a2 + 1;                                                // 0x006ebe8c: addiu $v1, $a2, 1
    a2 = v1 & 0xffff;                                           // 0x006ebe90: andi $a2, $v1, 0xffff
    v1 = s0 + a0;                                               // 0x006ebe94: addu $v1, $s0, $a0
    a1 = *(uint8_t*)(v1);                                       // 0x006ebe98: lbu $a1, 0($v1)
    a0 = v0 + a0;                                               // 0x006ebe9c: addu $a0, $v0, $a0
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x006ebea0: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x6ebe88;                           // 0x006ebea4: bnez $v1, 0x6ebe88
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006ebea8: sb $a1, 8($a0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x006ebeac: lh $a0, 4($s0)
    v1 = 1;                                                     // 0x006ebeb0: addiu $v1, $zero, 1
    *(uint16_t*)((v0) + 0x92) = a0;                             // 0x006ebeb4: sh $a0, 0x92($v0)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x006ebeb8: lwc1 $f0, 0x30($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ebebc: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006ebec0: swc1 $f0, 0x38($v0)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x006ebec4: lwc1 $f0, 0x34($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ebec8: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006ebecc: swc1 $f0, 0x3c($v0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x006ebed0: lwc1 $f0, 0x38($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ebed4: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006ebed8: swc1 $f0, 0x40($v0)
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x006ebedc: lbu $a0, 2($s1)
    if (a0 == v1) goto label_0x6ebef0;                          // 0x006ebee0: beq $a0, $v1, 0x6ebef0
    /* nop */                                                   // 0x006ebee4: nop 
    goto label_0x6ebf08;                                        // 0x006ebee8: b 0x6ebf08
    /* nop */                                                   // 0x006ebeec: nop 
label_0x6ebef0:
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x006ebef0: lwc1 $f2, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x006ebef4: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x006ebef8: lwc1 $f0, 0x40($v0)
    *(float*)((v0) + 0xd60) = FPU_F2;  // Store float           // 0x006ebefc: swc1 $f2, 0xd60($v0)
    *(float*)((v0) + 0xd64) = FPU_F1;  // Store float           // 0x006ebf00: swc1 $f1, 0xd64($v0)
    *(float*)((v0) + 0xd68) = FPU_F0;  // Store float           // 0x006ebf04: swc1 $f0, 0xd68($v0)
label_0x6ebf08:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ebf08: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ebf0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ebf10: lq $s0, 0($sp)
    return;                                                     // 0x006ebf14: jr $ra
    sp = sp + 0x40;                                             // 0x006ebf18: addiu $sp, $sp, 0x40
}