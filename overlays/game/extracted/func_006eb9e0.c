void func_006eb9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006eb9e0: addiu $sp, $sp, -0x30
    a3 = 0;                                                     // 0x006eb9e4: move $a3, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eb9e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eb9ec: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eb9f0: lwc1 $f0, 0x38($a0)
    s0 = a0;                                                    // 0x006eb9f4: move $s0, $a0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb9f8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb9fc: mfc1 $v0, $f0
    /* nop */                                                   // 0x006eba00: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006eba04: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eba08: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eba0c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eba10: mfc1 $v0, $f0
    /* nop */                                                   // 0x006eba14: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006eba18: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eba1c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eba20: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eba24: mfc1 $v0, $f0
    /* nop */                                                   // 0x006eba28: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006eba2c: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006eba30: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006eba34: sw $v0, 0xc($a1)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x006eba38: lh $v0, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v0;                             // 0x006eba3c: sh $v0, 0x1c($a1)
    v0 = *(uint8_t*)((a0) + 0xd93);                             // 0x006eba40: lbu $v0, 0xd93($a0)
    *(uint8_t*)((a1) + 0x39) = v0;                              // 0x006eba44: sb $v0, 0x39($a1)
    a0 = 0x76 << 16;                                            // 0x006eba48: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006eba4c: addiu $a0, $a0, 0x600
label_0x6eba50:
    v1 = a3 & 0xffff;                                           // 0x006eba50: andi $v1, $a3, 0xffff
    v0 = a3 + 1;                                                // 0x006eba54: addiu $v0, $a3, 1
    a3 = v0 & 0xffff;                                           // 0x006eba58: andi $a3, $v0, 0xffff
    v0 = s0 + v1;                                               // 0x006eba5c: addu $v0, $s0, $v1
    a2 = *(uint8_t*)((v0) + 8);                                 // 0x006eba60: lbu $a2, 8($v0)
    v1 = a0 + v1;                                               // 0x006eba64: addu $v1, $a0, $v1
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x006eba68: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x6eba50;                           // 0x006eba6c: bnez $v0, 0x6eba50
    *(uint8_t*)((v1) + 4) = a2;                                 // 0x006eba70: sb $a2, 4($v1)
    a3 = 0;                                                     // 0x006eba74: move $a3, $zero
    a0 = 0x76 << 16;                                            // 0x006eba78: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006eba7c: addiu $a0, $a0, 0x600
label_0x6eba80:
    v1 = a3 & 0xffff;                                           // 0x006eba80: andi $v1, $a3, 0xffff
    v0 = a3 + 1;                                                // 0x006eba84: addiu $v0, $a3, 1
    v1 = v1 << 1;                                               // 0x006eba88: sll $v1, $v1, 1
    a3 = v0 & 0xffff;                                           // 0x006eba8c: andi $a3, $v0, 0xffff
    v0 = s0 + v1;                                               // 0x006eba90: addu $v0, $s0, $v1
    a2 = *(int16_t*)((v0) + 0xc);                               // 0x006eba94: lh $a2, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006eba98: addu $v1, $a0, $v1
    v0 = (a3 < 2) ? 1 : 0;                                      // 0x006eba9c: slti $v0, $a3, 2
    if (v0 != 0) goto label_0x6eba80;                           // 0x006ebaa0: bnez $v0, 0x6eba80
    *(uint16_t*)((v1) + 8) = a2;                                // 0x006ebaa4: sh $a2, 8($v1)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006ebaa8: lh $v0, 0x92($s0)
    at = 0x76 << 16;                                            // 0x006ebaac: lui $at, 0x76
    a0 = s0 + 0x38;                                             // 0x006ebab0: addiu $a0, $s0, 0x38
    a2 = 0;                                                     // 0x006ebab4: move $a2, $zero
    a3 = sp + 0x2f;                                             // 0x006ebab8: addiu $a3, $sp, 0x2f
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006ebabc: sh $v0, 0x60c($at)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006ebac0: lh $v0, 0x540($s0)
    at = 0x76 << 16;                                            // 0x006ebac4: lui $at, 0x76
    g_0076060e = v0;  // Global at 0x0076060e                   // 0x006ebac8: sh $v0, 0x60e($at)
    v0 = *(uint8_t*)((a1) + 0x43);                              // 0x006ebacc: lbu $v0, 0x43($a1)
    at = 0x76 << 16;                                            // 0x006ebad0: lui $at, 0x76
    g_00760618 = v0;  // Global at 0x00760618                   // 0x006ebad4: sb $v0, 0x618($at)
    v0 = *(uint8_t*)((a1) + 0x45);                              // 0x006ebad8: lbu $v0, 0x45($a1)
    at = 0x76 << 16;                                            // 0x006ebadc: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006ebae0: lui $a1, 0x76
    g_00760619 = v0;  // Global at 0x00760619                   // 0x006ebae4: sb $v0, 0x619($at)
    a1 = 0x00760610;  // a1 + 0x610                             // 0x006ebae8: addiu $a1, $a1, 0x610
    func_006f01d0();  // 6f01d0                                 // 0x006ebaec: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x2f) = 0;                               // 0x006ebaf0: sb $zero, 0x2f($sp)
    a0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006ebaf4: lbu $a0, 0xbbb($s0)
    a1 = v0;                                                    // 0x006ebaf8: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x2f);                               // 0x006ebafc: lb $a2, 0x2f($sp)
    a3 = 4;                                                     // 0x006ebb00: addiu $a3, $zero, 4
    func_006eff90();  // 6eff90                                 // 0x006ebb04: jal 0x6eff90
    t0 = sp + 0x2f;                                             // 0x006ebb08: addiu $t0, $sp, 0x2f
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ebb0c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ebb10: lq $s0, 0($sp)
    return;                                                     // 0x006ebb14: jr $ra
    sp = sp + 0x30;                                             // 0x006ebb18: addiu $sp, $sp, 0x30
}