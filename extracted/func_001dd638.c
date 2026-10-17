void func_001dd638() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x33 << 16;                                            // 0x001dd638: lui $v1, 0x33
    a2 = a0;                                                    // 0x001dd63c: move $a2, $a0
    v0 = g_0032fec0;  // Global at 0x0032fec0                   // 0x001dd640: lw $v0, -0x140($v1)
    v0 = (a2 < v0) ? 1 : 0;                                     // 0x001dd644: slt $v0, $a2, $v0
    if (v0 != 0) goto label_0x1dd658;                           // 0x001dd648: bnez $v0, 0x1dd658
    a3 = 0x0032fec0;  // v1 + -0x140                            // 0x001dd64c: addiu $a3, $v1, -0x140
    return;                                                     // 0x001dd650: jr $ra
    v0 = -0xb;                                                  // 0x001dd654: addiu $v0, $zero, -0xb
label_0x1dd658:
    v0 = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x001dd658: sltiu $v0, $a1, 2
    if (v0 != 0) goto label_0x1dd66c;                           // 0x001dd65c: bnez $v0, 0x1dd66c
    v0 = 0x38;                                                  // 0x001dd660: addiu $v0, $zero, 0x38
    return;                                                     // 0x001dd664: jr $ra
    v0 = -0xc;                                                  // 0x001dd668: addiu $v0, $zero, -0xc
label_0x1dd66c:
    a0 = g_0032fec4;  // Global at 0x0032fec4                   // 0x001dd66c: lw $a0, 4($a3)
    v0 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x001dd670: mult $v0, $a2, $v0
    v0 = v0 + a0;                                               // 0x001dd674: addu $v0, $v0, $a0
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x001dd678: lw $v1, 0xc($v0)
    if (a1 == v1) { *(uint32_t*)((v0) + 0xc) = a1; goto label_0x1dd69c; }  // 0x001dd67c: beql $a1, $v1, 0x1dd69c
    /* (delay slot executed only when the branch above is taken) */  // 0x001dd680: sw $a1, 0xc($v0)
    *(uint32_t*)((v0) + 0x14) = 0;                              // 0x001dd684: sw $zero, 0x14($v0)
    *(uint32_t*)((v0) + 0x2c) = 0;                              // 0x001dd688: sw $zero, 0x2c($v0)
    *(uint32_t*)((v0) + 0x30) = 0;                              // 0x001dd68c: sw $zero, 0x30($v0)
    g_0032fed0 = 0;  // Global at 0x0032fed0                    // 0x001dd690: sw $zero, 0x10($a3)
    *(uint16_t*)((v0) + 0x20) = 0;                              // 0x001dd694: sh $zero, 0x20($v0)
    *(uint32_t*)((v0) + 0xc) = a1;                              // 0x001dd698: sw $a1, 0xc($v0)
label_0x1dd69c:
    return;                                                     // 0x001dd69c: jr $ra
    v0 = 0;                                                     // 0x001dd6a0: move $v0, $zero
}