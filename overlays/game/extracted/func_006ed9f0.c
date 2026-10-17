void func_006ed9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006ed9f0: addiu $sp, $sp, -0x70
    a2 = 0;                                                     // 0x006ed9f4: move $a2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ed9f8: sd $ra, 0x50($sp)
    a3 = sp + 0x6f;                                             // 0x006ed9fc: addiu $a3, $sp, 0x6f
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006eda00: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006eda04: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006eda08: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006eda0c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006eda10: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006eda14: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006eda18: sq $s0, 0($sp)
    a0 = sp + 0x60;                                             // 0x006eda1c: addiu $a0, $sp, 0x60
    a1 = s2 + 4;                                                // 0x006eda20: addiu $a1, $s2, 4
    func_006f0260();  // 6f0260                                 // 0x006eda24: jal 0x6f0260
    *(uint8_t*)((sp) + 0x6f) = 0;                               // 0x006eda28: sb $zero, 0x6f($sp)
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006eda2c: lw $v0, 0x60($sp)
    s1 = sp + 0x64;                                             // 0x006eda30: addiu $s1, $sp, 0x64
    s0 = sp + 0x68;                                             // 0x006eda34: addiu $s0, $sp, 0x68
    a0 = s3;                                                    // 0x006eda38: move $a0, $s3
    *(uint32_t*)((s3) + 0x10) = v0;                             // 0x006eda3c: sw $v0, 0x10($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006eda40: lw $v0, 0($s1)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x006eda44: sw $v0, 0x14($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006eda48: lw $v0, 0($s0)
    *(uint32_t*)((s3) + 0x18) = v0;                             // 0x006eda4c: sw $v0, 0x18($s3)
    v0 = *(uint8_t*)(s2);                                       // 0x006eda50: lbu $v0, 0($s2)
    *(uint8_t*)((s3) + 0x22) = v0;                              // 0x006eda54: sb $v0, 0x22($s3)
    v0 = *(uint8_t*)((s2) + 1);                                 // 0x006eda58: lbu $v0, 1($s2)
    *(uint8_t*)((s3) + 0x24) = v0;                              // 0x006eda5c: sb $v0, 0x24($s3)
    v0 = *(int16_t*)((s2) + 2);                                 // 0x006eda60: lh $v0, 2($s2)
    *(uint16_t*)((s3) + 0x3e) = v0;                             // 0x006eda64: sh $v0, 0x3e($s3)
    func_006efe00();  // 6efe00                                 // 0x006eda68: jal 0x6efe00
    *(uint8_t*)((s3) + 0x39) = 0;                               // 0x006eda6c: sb $zero, 0x39($s3)
    if (v0 != 0) goto label_0x6eda80;                           // 0x006eda70: bnez $v0, 0x6eda80
    s4 = v0;                                                    // 0x006eda74: move $s4, $v0
    goto label_0x6edabc;                                        // 0x006eda78: b 0x6edabc
    v0 = 0;                                                     // 0x006eda7c: move $v0, $zero
label_0x6eda80:
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x006eda80: lwc1 $f0, 0x60($sp)
    a1 = s3;                                                    // 0x006eda84: move $a1, $s3
    a0 = s4;                                                    // 0x006eda88: move $a0, $s4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eda8c: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x006eda90: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006eda94: lwc1 $f0, 0($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006eda98: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006eda9c: swc1 $f0, 0x3c($s4)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006edaa0: lwc1 $f0, 0($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006edaa4: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006edaa8: swc1 $f0, 0x40($s4)
    v0 = *(uint8_t*)(s2);                                       // 0x006edaac: lbu $v0, 0($s2)
    func_0057d4e0();  // 57d4e0                                 // 0x006edab0: jal 0x57d4e0
    *(uint16_t*)((s4) + 0x1e2) = v0;                            // 0x006edab4: sh $v0, 0x1e2($s4)
    v0 = s4;                                                    // 0x006edab8: move $v0, $s4
label_0x6edabc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006edabc: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006edac0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006edac4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006edac8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006edacc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006edad0: lq $s0, 0($sp)
    return;                                                     // 0x006edad4: jr $ra
    sp = sp + 0x70;                                             // 0x006edad8: addiu $sp, $sp, 0x70
}