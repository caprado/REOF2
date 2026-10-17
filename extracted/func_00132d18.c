void func_00132d18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00132d18: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00132d1c: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x00132d20: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00132d24: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00132d28: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00132d2c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00132d30: sd $ra, 0x30($sp)
    v1 = *(int8_t*)((s3) + 0x72);                               // 0x00132d34: lb $v1, 0x72($s3)
    if (v1 == 0) goto label_0x132de0;                           // 0x00132d38: beqz $v1, 0x132de0
    v0 = 0;                                                     // 0x00132d3c: move $v0, $zero
    a0 = *(int32_t*)((s3) + 0xc);                               // 0x00132d40: lw $a0, 0xc($s3)
    s0 = 0x20 << 16;                                            // 0x00132d44: lui $s0, 0x20
    func_0012c570();  // 12c570                                 // 0x00132d48: jal 0x12c570
    s0 = 0x00201d50;  // s0 + 0x1d50                            // 0x00132d4c: addiu $s0, $s0, 0x1d50
    func_001328c8();  // 1328c8                                 // 0x00132d50: jal 0x1328c8
    s2 = v0;                                                    // 0x00132d54: move $s2, $v0
    s1 = g_00201d50;  // Global at 0x00201d50                   // 0x00132d58: lw $s1, 0($s0)
    a1 = sp;                                                    // 0x00132d5c: move $a1, $sp
    g_00201d50 = 0;  // Global at 0x00201d50                    // 0x00132d60: sw $zero, 0($s0)
    a0 = s3;                                                    // 0x00132d64: move $a0, $s3
    func_00131e20();  // 131e20                                 // 0x00132d68: jal 0x131e20
    a2 = sp + 4;                                                // 0x00132d6c: addiu $a2, $sp, 4
    v0 = 0x20 << 16;                                            // 0x00132d70: lui $v0, 0x20
    FPU_F0 = *(float*)(sp);  // Load float                      // 0x00132d74: lwc1 $f0, 0($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00132d78: cvt.s.w $f0, $f0
    at = 0x4f00 << 16;                                          // 0x00132d7c: lui $at, 0x4f00
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x00132d80: mtc1 $at, $f3
    FPU_F2 = *(float*)((sp) + 4);  // Load float                // 0x00132d84: lwc1 $f2, 4($sp)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00132d88: cvt.s.w $f2, $f2
    FPU_F1 = *(float*)((v0) + 0x1d88);  // Load float           // 0x00132d8c: lwc1 $f1, 0x1d88($v0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00132d90: cvt.s.w $f1, $f1
    g_00201d50 = s1;  // Global at 0x00201d50                   // 0x00132d94: sw $s1, 0($s0)
    /* nop */                                                   // 0x00132d98: nop 
    /* nop */                                                   // 0x00132d9c: nop 
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00132da0: div.s $f0, $f0, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00132da4: mul.s $f0, $f0, $f1
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x00132da8: c.le.s $f3, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x00132dac: cvt.w.s $f1, $f0
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00132db0: mfc1 $a0, $f1
    if (!FPU_cond) goto label_0x132dd0;                         // 0x00132db4: bc1f 0x132dd0
    v0 = s2;                                                    // 0x00132db8: move $v0, $s2
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x00132dbc: sub.s $f0, $f0, $f3
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x00132dc0: cvt.w.s $f1, $f0
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00132dc4: mfc1 $a0, $f1
    v1 = 0x8000 << 16;                                          // 0x00132dc8: lui $v1, 0x8000
    a0 = a0 | v1;                                               // 0x00132dcc: or $a0, $a0, $v1
label_0x132dd0:
    *(uint32_t*)((s3) + 0x9c) = a0;                             // 0x00132dd0: sw $a0, 0x9c($s3)
    v1 = 0x1f << 16;                                            // 0x00132dd4: lui $v1, 0x1f
    a0 = g_001f59c4;  // Global at 0x001f59c4                   // 0x00132dd8: lw $a0, 0x59c4($v1)
    *(uint32_t*)((s3) + 0xa0) = a0;                             // 0x00132ddc: sw $a0, 0xa0($s3)
label_0x132de0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00132de0: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00132de4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00132de8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00132dec: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00132df0: ld $ra, 0x30($sp)
    return;                                                     // 0x00132df4: jr $ra
    sp = sp + 0x40;                                             // 0x00132df8: addiu $sp, $sp, 0x40
}