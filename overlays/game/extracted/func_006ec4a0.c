void func_006ec4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ec4a0: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ec4a4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ec4a8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ec4ac: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006ec4b0: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ec4b4: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ec4b8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ec4bc: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ec4c0: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006ec4c4: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ec4c8: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ec4cc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ec4d0: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ec4d4: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006ec4d8: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006ec4dc: lh $v0, 0x92($a0)
    return func_006ecd30();  // Tail call                       // 0x006ec4e0: j 0x6ecd30
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006ec4e4: sw $v0, 0xc($a1)
}