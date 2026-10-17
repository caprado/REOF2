void func_006ef040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ef040: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ef044: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef048: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef04c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef050: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006ef054: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ef058: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef05c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef060: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef064: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006ef068: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ef06c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef070: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef074: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ef078: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006ef07c: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ef080: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006ef084: sw $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ef088: lh $v1, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006ef08c: sh $v1, 0x1c($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ef090: lh $v1, 0x540($a0)
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ef094: sh $v1, 0x604($at)
    v1 = *(uint8_t*)((a0) + 0x148);                             // 0x006ef098: lbu $v1, 0x148($a0)
    at = 0x76 << 16;                                            // 0x006ef09c: lui $at, 0x76
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ef0a0: sb $v1, 0x606($at)
    v1 = *(uint8_t*)((a0) + 0x149);                             // 0x006ef0a4: lbu $v1, 0x149($a0)
    at = 0x76 << 16;                                            // 0x006ef0a8: lui $at, 0x76
    g_00760607 = v1;  // Global at 0x00760607                   // 0x006ef0ac: sb $v1, 0x607($at)
    v1 = *(uint8_t*)((a0) + 0x14a);                             // 0x006ef0b0: lbu $v1, 0x14a($a0)
    at = 0x76 << 16;                                            // 0x006ef0b4: lui $at, 0x76
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006ef0b8: sb $v1, 0x608($at)
    v1 = *(uint8_t*)((a0) + 0x14b);                             // 0x006ef0bc: lbu $v1, 0x14b($a0)
    at = 0x76 << 16;                                            // 0x006ef0c0: lui $at, 0x76
    g_00760609 = v1;  // Global at 0x00760609                   // 0x006ef0c4: sb $v1, 0x609($at)
    v1 = *(uint8_t*)((a0) + 0x141);                             // 0x006ef0c8: lbu $v1, 0x141($a0)
    at = 0x76 << 16;                                            // 0x006ef0cc: lui $at, 0x76
    g_0076060a = v1;  // Global at 0x0076060a                   // 0x006ef0d0: sb $v1, 0x60a($at)
    v1 = *(uint8_t*)((a0) + 0x13e);                             // 0x006ef0d4: lbu $v1, 0x13e($a0)
    at = 0x76 << 16;                                            // 0x006ef0d8: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006ef0dc: sb $v1, 0x60c($at)
    v1 = *(uint8_t*)((a0) + 0xb37);                             // 0x006ef0e0: lbu $v1, 0xb37($a0)
    at = 0x76 << 16;                                            // 0x006ef0e4: lui $at, 0x76
    return;                                                     // 0x006ef0e8: jr $ra
    g_0076060b = v1;  // Global at 0x0076060b                   // 0x006ef0ec: sb $v1, 0x60b($at)
}