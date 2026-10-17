void func_006eb720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006eb720: addiu $sp, $sp, -0x30
    a3 = 0;                                                     // 0x006eb724: move $a3, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eb728: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006eb72c: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eb730: lwc1 $f0, 0x38($a0)
    s0 = a0;                                                    // 0x006eb734: move $s0, $a0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb738: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb73c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006eb740: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006eb744: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eb748: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb74c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb750: mfc1 $v0, $f0
    /* nop */                                                   // 0x006eb754: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006eb758: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eb75c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eb760: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eb764: mfc1 $v0, $f0
    /* nop */                                                   // 0x006eb768: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006eb76c: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006eb770: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006eb774: sw $v0, 0xc($a1)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x006eb778: lh $v0, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v0;                             // 0x006eb77c: sh $v0, 0x1c($a1)
    v0 = *(uint8_t*)((a0) + 0xd93);                             // 0x006eb780: lbu $v0, 0xd93($a0)
    *(uint8_t*)((a1) + 0x39) = v0;                              // 0x006eb784: sb $v0, 0x39($a1)
    a0 = 0x76 << 16;                                            // 0x006eb788: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006eb78c: addiu $a0, $a0, 0x600
label_0x6eb790:
    v1 = a3 & 0xffff;                                           // 0x006eb790: andi $v1, $a3, 0xffff
    v0 = a3 + 1;                                                // 0x006eb794: addiu $v0, $a3, 1
    a3 = v0 & 0xffff;                                           // 0x006eb798: andi $a3, $v0, 0xffff
    v0 = s0 + v1;                                               // 0x006eb79c: addu $v0, $s0, $v1
    a2 = *(uint8_t*)((v0) + 8);                                 // 0x006eb7a0: lbu $a2, 8($v0)
    v1 = a0 + v1;                                               // 0x006eb7a4: addu $v1, $a0, $v1
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x006eb7a8: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x6eb790;                           // 0x006eb7ac: bnez $v0, 0x6eb790
    *(uint8_t*)((v1) + 4) = a2;                                 // 0x006eb7b0: sb $a2, 4($v1)
    a3 = 0;                                                     // 0x006eb7b4: move $a3, $zero
    a0 = 0x76 << 16;                                            // 0x006eb7b8: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006eb7bc: addiu $a0, $a0, 0x600
label_0x6eb7c0:
    v1 = a3 & 0xffff;                                           // 0x006eb7c0: andi $v1, $a3, 0xffff
    v0 = a3 + 1;                                                // 0x006eb7c4: addiu $v0, $a3, 1
    v1 = v1 << 1;                                               // 0x006eb7c8: sll $v1, $v1, 1
    a3 = v0 & 0xffff;                                           // 0x006eb7cc: andi $a3, $v0, 0xffff
    v0 = s0 + v1;                                               // 0x006eb7d0: addu $v0, $s0, $v1
    a2 = *(int16_t*)((v0) + 0xc);                               // 0x006eb7d4: lh $a2, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006eb7d8: addu $v1, $a0, $v1
    v0 = (a3 < 2) ? 1 : 0;                                      // 0x006eb7dc: slti $v0, $a3, 2
    if (v0 != 0) goto label_0x6eb7c0;                           // 0x006eb7e0: bnez $v0, 0x6eb7c0
    *(uint16_t*)((v1) + 8) = a2;                                // 0x006eb7e4: sh $a2, 8($v1)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006eb7e8: lh $v0, 0x92($s0)
    at = 0x76 << 16;                                            // 0x006eb7ec: lui $at, 0x76
    a0 = s0 + 0x38;                                             // 0x006eb7f0: addiu $a0, $s0, 0x38
    a2 = 0;                                                     // 0x006eb7f4: move $a2, $zero
    a3 = sp + 0x2f;                                             // 0x006eb7f8: addiu $a3, $sp, 0x2f
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006eb7fc: sh $v0, 0x60c($at)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006eb800: lh $v0, 0x540($s0)
    at = 0x76 << 16;                                            // 0x006eb804: lui $at, 0x76
    g_0076060e = v0;  // Global at 0x0076060e                   // 0x006eb808: sh $v0, 0x60e($at)
    v0 = *(uint8_t*)((a1) + 0x43);                              // 0x006eb80c: lbu $v0, 0x43($a1)
    at = 0x76 << 16;                                            // 0x006eb810: lui $at, 0x76
    g_00760618 = v0;  // Global at 0x00760618                   // 0x006eb814: sb $v0, 0x618($at)
    v0 = *(uint8_t*)((a1) + 0x45);                              // 0x006eb818: lbu $v0, 0x45($a1)
    at = 0x76 << 16;                                            // 0x006eb81c: lui $at, 0x76
    g_00760619 = v0;  // Global at 0x00760619                   // 0x006eb820: sb $v0, 0x619($at)
    v0 = *(uint8_t*)((a1) + 0x39);                              // 0x006eb824: lbu $v0, 0x39($a1)
    at = 0x76 << 16;                                            // 0x006eb828: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006eb82c: lui $a1, 0x76
    g_0076061a = v0;  // Global at 0x0076061a                   // 0x006eb830: sb $v0, 0x61a($at)
    a1 = 0x00760610;  // a1 + 0x610                             // 0x006eb834: addiu $a1, $a1, 0x610
    func_006f01d0();  // 6f01d0                                 // 0x006eb838: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x2f) = 0;                               // 0x006eb83c: sb $zero, 0x2f($sp)
    a0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006eb840: lbu $a0, 0xbbb($s0)
    a1 = v0;                                                    // 0x006eb844: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x2f);                               // 0x006eb848: lb $a2, 0x2f($sp)
    a3 = 4;                                                     // 0x006eb84c: addiu $a3, $zero, 4
    func_006eff90();  // 6eff90                                 // 0x006eb850: jal 0x6eff90
    t0 = sp + 0x2f;                                             // 0x006eb854: addiu $t0, $sp, 0x2f
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb858: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eb85c: lq $s0, 0($sp)
    return;                                                     // 0x006eb860: jr $ra
    sp = sp + 0x30;                                             // 0x006eb864: addiu $sp, $sp, 0x30
}