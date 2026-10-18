/** @category graphics/fade @status complete @author caprado */
void func_001badc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x001badc0: lui $at, 0x31
    a2 = 0x31 << 16;                                            // 0x001badc4: lui $a2, 0x31
    v1 = g_00308050;  // Global at 0x00308050                   // 0x001badc8: lbu $v1, -0x7fb0($at)
    v0 = 2;                                                     // 0x001badcc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x1bade8;                          // 0x001badd0: beq $v1, $v0, 0x1bade8
    a2 = 0x00308050;  // a2 + -0x7fb0                           // 0x001badd4: addiu $a2, $a2, -0x7fb0
    v0 = 1;                                                     // 0x001badd8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x1bade8;                          // 0x001baddc: beq $v1, $v0, 0x1bade8
    v0 = 0x3f80 << 16;                                          // 0x001bade0: lui $v0, 0x3f80
    g_0030805c = v0;  // Global at 0x0030805c                   // 0x001bade4: sw $v0, 0xc($a2)
label_0x1bade8:
    g_00308058 = a1;  // Global at 0x00308058                   // 0x001bade8: sw $a1, 8($a2)
    at = 0x31 << 16;                                            // 0x001badec: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x001badf0: lbu $v0, 0x37ac($at)
    v1 = (int64_t)a0 << 0x30;                                   // 0x001badf4: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x001badf8: dsra32 $v1, $v1, 0x10
    v0 = v1 >> v0;                                              // 0x001badfc: srav $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x001bae00: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x001bae04: dsra32 $a0, $a0, 0x10
    if (a0 != 0) goto label_0x1bae14;                           // 0x001bae08: bnez $a0, 0x1bae14
    /* nop */                                                   // 0x001bae0c: nop 
    a0 = 1;                                                     // 0x001bae10: addiu $a0, $zero, 1
label_0x1bae14:
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x001bae14: mtc1 $a0, $f0
    v0 = 0xbf80 << 16;                                          // 0x001bae18: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x001bae1c: mtc1 $v0, $f1
    v1 = 2;                                                     // 0x001bae20: addiu $v1, $zero, 2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x001bae24: cvt.s.w $f0, $f0
    at = 0x31 << 16;                                            // 0x001bae28: lui $at, 0x31
    v0 = 1;                                                     // 0x001bae2c: addiu $v0, $zero, 1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x001bae30: div.s $f0, $f1, $f0
    *(float*)((a2) + 0x10) = FPU_F0;  // Store float            // 0x001bae34: swc1 $f0, 0x10($a2)
    g_00308050 = v1;  // Global at 0x00308050                   // 0x001bae38: sb $v1, -0x7fb0($at)
    at = 0x31 << 16;                                            // 0x001bae3c: lui $at, 0x31
    return;                                                     // 0x001bae40: jr $ra
    g_00308054 = v1;  // Global at 0x00308054                   // 0x001bae44: sw $v1, -0x7fac($at)
}