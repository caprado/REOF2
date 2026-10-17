void func_001bad30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x001bad30: lui $at, 0x31
    a2 = 0x31 << 16;                                            // 0x001bad34: lui $a2, 0x31
    v1 = g_00308050;  // Global at 0x00308050                   // 0x001bad38: lbu $v1, -0x7fb0($at)
    v0 = 2;                                                     // 0x001bad3c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x1bad58;                          // 0x001bad40: beq $v1, $v0, 0x1bad58
    a2 = 0x00308050;  // a2 + -0x7fb0                           // 0x001bad44: addiu $a2, $a2, -0x7fb0
    v0 = 1;                                                     // 0x001bad48: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x1bad58;                          // 0x001bad4c: beq $v1, $v0, 0x1bad58
    /* nop */                                                   // 0x001bad50: nop 
    g_0030805c = 0;  // Global at 0x0030805c                    // 0x001bad54: sw $zero, 0xc($a2)
label_0x1bad58:
    at = 0x31 << 16;                                            // 0x001bad58: lui $at, 0x31
    v1 = (int64_t)a0 << 0x30;                                   // 0x001bad5c: dsll32 $v1, $a0, 0x10
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x001bad60: lbu $v0, 0x37ac($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x001bad64: dsra32 $v1, $v1, 0x10
    v0 = v1 >> v0;                                              // 0x001bad68: srav $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x001bad6c: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x001bad70: dsra32 $a0, $a0, 0x10
    if (a0 != 0) goto label_0x1bad80;                           // 0x001bad74: bnez $a0, 0x1bad80
    /* nop */                                                   // 0x001bad78: nop 
    a0 = 1;                                                     // 0x001bad7c: addiu $a0, $zero, 1
label_0x1bad80:
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x001bad80: mtc1 $a0, $f0
    v1 = 0x3f80 << 16;                                          // 0x001bad84: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x001bad88: mtc1 $v1, $f1
    g_00308058 = a1;  // Global at 0x00308058                   // 0x001bad8c: sw $a1, 8($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001bad90: cvt.s.w $f0, $f0
    v0 = 1;                                                     // 0x001bad94: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x001bad98: lui $at, 0x31
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x001bad9c: div.s $f0, $f1, $f0
    *(float*)((a2) + 0x10) = FPU_F0;  // Store float            // 0x001bada0: swc1 $f0, 0x10($a2)
    g_00308050 = v0;  // Global at 0x00308050                   // 0x001bada4: sb $v0, -0x7fb0($at)
    at = 0x31 << 16;                                            // 0x001bada8: lui $at, 0x31
    return;                                                     // 0x001badac: jr $ra
    g_00308054 = v0;  // Global at 0x00308054                   // 0x001badb0: sw $v0, -0x7fac($at)
}