void func_006ec020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ec020: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ec024: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ec028: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ec02c: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006ec030: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ec034: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ec038: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ec03c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ec040: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006ec044: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ec048: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ec04c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ec050: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ec054: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006ec058: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006ec05c: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006ec060: sw $v0, 0xc($a1)
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006ec064: lbu $v0, 0xbbb($a0)
    return func_006ec7e0();  // Tail call                       // 0x006ec068: j 0x6ec7e0
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x006ec06c: sb $v0, 0x20($a1)
}