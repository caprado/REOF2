void func_006dd0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b298;  // Global at 0x0024b298 (gp-0x5e58)       // 0x006dd0f0: lw $v0, -0x5e58($gp)
    v0 = *(uint8_t*)((v0) + 0xbb2);                             // 0x006dd0f4: lbu $v0, 0xbb2($v0)
    v0 = v0 + -2;                                               // 0x006dd0f8: addiu $v0, $v0, -2
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006dd0fc: sltiu $at, $v0, 2
    if (at != 0) goto label_0x6dd114;                           // 0x006dd100: bnez $at, 0x6dd114
    /* nop */                                                   // 0x006dd104: nop 
    v0 = *(uint8_t*)((a0) + 0xd87);                             // 0x006dd108: lbu $v0, 0xd87($a0)
    if (v0 == 0) goto label_0x6dd138;                           // 0x006dd10c: beqz $v0, 0x6dd138
    /* nop */                                                   // 0x006dd110: nop 
label_0x6dd114:
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x006dd114: lwc1 $f1, 0xbec($a0)
    v0 = 0x4348 << 16;                                          // 0x006dd118: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006dd11c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006dd120: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006dd124: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6dd138;                         // 0x006dd128: bc1f 0x6dd138
    v0 = 1;                                                     // 0x006dd12c: addiu $v0, $zero, 1
    goto label_0x6dd158;                                        // 0x006dd130: b 0x6dd158
    /* nop */                                                   // 0x006dd134: nop 
label_0x6dd138:
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x006dd138: lwc1 $f1, 0xbec($a0)
    v0 = 0x4316 << 16;                                          // 0x006dd13c: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006dd140: mtc1 $v0, $f0
    /* nop */                                                   // 0x006dd144: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006dd148: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6dd158;                         // 0x006dd14c: bc1f 0x6dd158
    v0 = 0;                                                     // 0x006dd150: move $v0, $zero
    v0 = 1;                                                     // 0x006dd154: addiu $v0, $zero, 1
label_0x6dd158:
    return;                                                     // 0x006dd158: jr $ra
}