void func_006ef970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ef970: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ef974: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef978: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef97c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ef980: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006ef984: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ef988: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef98c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef990: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ef994: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006ef998: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ef99c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef9a0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef9a4: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ef9a8: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006ef9ac: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006ef9b0: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006ef9b4: sw $v0, 0xc($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ef9b8: lwc1 $f0, 0x38($a0)
    a1 = 0x76 << 16;                                            // 0x006ef9bc: lui $a1, 0x76
    a1 = 0x0076060e;  // a1 + 0x60e                             // 0x006ef9c0: addiu $a1, $a1, 0x60e
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef9c4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef9c8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ef9cc: nop 
    g_00760604 = v0;  // Global at 0x00760604                   // 0x006ef9d0: sh $v0, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ef9d4: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006ef9d8: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef9dc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef9e0: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ef9e4: nop 
    g_00760606 = v0;  // Global at 0x00760606                   // 0x006ef9e8: sh $v0, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ef9ec: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006ef9f0: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef9f4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef9f8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ef9fc: nop 
    g_00760608 = v0;  // Global at 0x00760608                   // 0x006efa00: sh $v0, 0x608($at)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006efa04: lh $v0, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006efa08: lui $at, 0x76
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006efa0c: sh $v0, 0x60c($at)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006efa10: lbu $v0, 8($a0)
    at = 0x76 << 16;                                            // 0x006efa14: lui $at, 0x76
    g_00760616 = v0;  // Global at 0x00760616                   // 0x006efa18: sb $v0, 0x616($at)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x006efa1c: lbu $v0, 9($a0)
    at = 0x76 << 16;                                            // 0x006efa20: lui $at, 0x76
    g_00760617 = v0;  // Global at 0x00760617                   // 0x006efa24: sb $v0, 0x617($at)
    v0 = *(uint8_t*)((a0) + 0xb);                               // 0x006efa28: lbu $v0, 0xb($a0)
    at = 0x76 << 16;                                            // 0x006efa2c: lui $at, 0x76
    g_00760618 = v0;  // Global at 0x00760618                   // 0x006efa30: sb $v0, 0x618($at)
    v0 = *(uint8_t*)((a0) + 0xd8b);                             // 0x006efa34: lbu $v0, 0xd8b($a0)
    at = 0x76 << 16;                                            // 0x006efa38: lui $at, 0x76
    g_00760618 = v0;  // Global at 0x00760618                   // 0x006efa3c: sb $v0, 0x618($at)
    v0 = *(uint8_t*)((a0) + 0xc43);                             // 0x006efa40: lbu $v0, 0xc43($a0)
    at = 0x76 << 16;                                            // 0x006efa44: lui $at, 0x76
    return func_006f04c0();  // Tail call                       // 0x006efa48: j 0x6f04c0
    g_00760619 = v0;  // Global at 0x00760619                   // 0x006efa4c: sb $v0, 0x619($at)
}