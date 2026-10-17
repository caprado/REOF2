void func_006ea3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ea3e0: addiu $sp, $sp, -0x30
    a3 = 0;                                                     // 0x006ea3e4: move $a3, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ea3e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ea3ec: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ea3f0: lwc1 $f0, 0x38($a0)
    s0 = a0;                                                    // 0x006ea3f4: move $s0, $a0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea3f8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea3fc: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ea400: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006ea404: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ea408: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea40c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea410: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ea414: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006ea418: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ea41c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ea420: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ea424: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ea428: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006ea42c: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006ea430: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006ea434: sw $v0, 0xc($a1)
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006ea438: lbu $v0, 0xbbb($a0)
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x006ea43c: sb $v0, 0x20($a1)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x006ea440: lh $v0, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v0;                             // 0x006ea444: sh $v0, 0x1c($a1)
    a0 = 0x76 << 16;                                            // 0x006ea448: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006ea44c: addiu $a0, $a0, 0x600
label_0x6ea450:
    v1 = a3 & 0xffff;                                           // 0x006ea450: andi $v1, $a3, 0xffff
    v0 = a3 + 1;                                                // 0x006ea454: addiu $v0, $a3, 1
    a3 = v0 & 0xffff;                                           // 0x006ea458: andi $a3, $v0, 0xffff
    v0 = s0 + v1;                                               // 0x006ea45c: addu $v0, $s0, $v1
    a2 = *(uint8_t*)((v0) + 8);                                 // 0x006ea460: lbu $a2, 8($v0)
    v1 = a0 + v1;                                               // 0x006ea464: addu $v1, $a0, $v1
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x006ea468: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x6ea450;                           // 0x006ea46c: bnez $v0, 0x6ea450
    *(uint8_t*)((v1) + 4) = a2;                                 // 0x006ea470: sb $a2, 4($v1)
    a3 = 0;                                                     // 0x006ea474: move $a3, $zero
    a0 = 0x76 << 16;                                            // 0x006ea478: lui $a0, 0x76
    a0 = 0x00760600;  // a0 + 0x600                             // 0x006ea47c: addiu $a0, $a0, 0x600
label_0x6ea480:
    v1 = a3 & 0xffff;                                           // 0x006ea480: andi $v1, $a3, 0xffff
    v0 = a3 + 1;                                                // 0x006ea484: addiu $v0, $a3, 1
    v1 = v1 << 1;                                               // 0x006ea488: sll $v1, $v1, 1
    a3 = v0 & 0xffff;                                           // 0x006ea48c: andi $a3, $v0, 0xffff
    v0 = s0 + v1;                                               // 0x006ea490: addu $v0, $s0, $v1
    a2 = *(int16_t*)((v0) + 0xc);                               // 0x006ea494: lh $a2, 0xc($v0)
    v1 = a0 + v1;                                               // 0x006ea498: addu $v1, $a0, $v1
    v0 = (a3 < 2) ? 1 : 0;                                      // 0x006ea49c: slti $v0, $a3, 2
    if (v0 != 0) goto label_0x6ea480;                           // 0x006ea4a0: bnez $v0, 0x6ea480
    *(uint16_t*)((v1) + 8) = a2;                                // 0x006ea4a4: sh $a2, 8($v1)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006ea4a8: lh $v0, 0x92($s0)
    at = 0x76 << 16;                                            // 0x006ea4ac: lui $at, 0x76
    a0 = s0 + 0x38;                                             // 0x006ea4b0: addiu $a0, $s0, 0x38
    a2 = 0;                                                     // 0x006ea4b4: move $a2, $zero
    a3 = sp + 0x2f;                                             // 0x006ea4b8: addiu $a3, $sp, 0x2f
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006ea4bc: sh $v0, 0x60c($at)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006ea4c0: lh $v0, 0x540($s0)
    at = 0x76 << 16;                                            // 0x006ea4c4: lui $at, 0x76
    g_0076060e = v0;  // Global at 0x0076060e                   // 0x006ea4c8: sh $v0, 0x60e($at)
    v0 = *(uint8_t*)((a1) + 0x45);                              // 0x006ea4cc: lbu $v0, 0x45($a1)
    at = 0x76 << 16;                                            // 0x006ea4d0: lui $at, 0x76
    a1 = 0x76 << 16;                                            // 0x006ea4d4: lui $a1, 0x76
    g_00760618 = v0;  // Global at 0x00760618                   // 0x006ea4d8: sb $v0, 0x618($at)
    a1 = 0x00760610;  // a1 + 0x610                             // 0x006ea4dc: addiu $a1, $a1, 0x610
    func_006f01d0();  // 6f01d0                                 // 0x006ea4e0: jal 0x6f01d0
    *(uint8_t*)((sp) + 0x2f) = 0;                               // 0x006ea4e4: sb $zero, 0x2f($sp)
    a0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006ea4e8: lbu $a0, 0xbbb($s0)
    a1 = v0;                                                    // 0x006ea4ec: move $a1, $v0
    a2 = *(int8_t*)((sp) + 0x2f);                               // 0x006ea4f0: lb $a2, 0x2f($sp)
    a3 = 4;                                                     // 0x006ea4f4: addiu $a3, $zero, 4
    func_006eff90();  // 6eff90                                 // 0x006ea4f8: jal 0x6eff90
    t0 = sp + 0x2f;                                             // 0x006ea4fc: addiu $t0, $sp, 0x2f
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ea500: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ea504: lq $s0, 0($sp)
    return;                                                     // 0x006ea508: jr $ra
    sp = sp + 0x30;                                             // 0x006ea50c: addiu $sp, $sp, 0x30
}