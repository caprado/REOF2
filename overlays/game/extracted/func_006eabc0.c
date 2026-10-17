void func_006eabc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eabc0: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006eabc4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eabc8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eabcc: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eabd0: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006eabd4: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eabd8: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eabdc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eabe0: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eabe4: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006eabe8: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eabec: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eabf0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eabf4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eabf8: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006eabfc: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eac00: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006eac04: sw $v1, 0xc($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eac08: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eac0c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eac10: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eac14: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006eac18: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eac1c: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006eac20: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eac24: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eac28: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eac2c: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006eac30: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eac34: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006eac38: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eac3c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eac40: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eac44: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006eac48: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eac4c: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006eac50: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006eac54: sh $v1, 0x60c($at)
    v1 = *(uint8_t*)((a0) + 0xd39);                             // 0x006eac58: lbu $v1, 0xd39($a0)
    at = 0x76 << 16;                                            // 0x006eac5c: lui $at, 0x76
    g_0076060e = v1;  // Global at 0x0076060e                   // 0x006eac60: sb $v1, 0x60e($at)
    v1 = *(uint8_t*)((a0) + 0xd3d);                             // 0x006eac64: lbu $v1, 0xd3d($a0)
    at = 0x76 << 16;                                            // 0x006eac68: lui $at, 0x76
    g_0076060f = v1;  // Global at 0x0076060f                   // 0x006eac6c: sb $v1, 0x60f($at)
    v1 = *(uint8_t*)((a0) + 0xc43);                             // 0x006eac70: lbu $v1, 0xc43($a0)
    at = 0x76 << 16;                                            // 0x006eac74: lui $at, 0x76
    g_00760610 = v1;  // Global at 0x00760610                   // 0x006eac78: sb $v1, 0x610($at)
    v1 = *(uint8_t*)((a0) + 0xd3e);                             // 0x006eac7c: lbu $v1, 0xd3e($a0)
    at = 0x76 << 16;                                            // 0x006eac80: lui $at, 0x76
    return;                                                     // 0x006eac84: jr $ra
    g_00760611 = v1;  // Global at 0x00760611                   // 0x006eac88: sb $v1, 0x611($at)
}