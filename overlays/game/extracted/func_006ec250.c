void func_006ec250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ec250: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ec254: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ec258: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ec25c: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006ec260: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ec264: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ec268: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ec26c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ec270: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006ec274: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ec278: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ec27c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ec280: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ec284: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006ec288: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006ec28c: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006ec290: sw $v0, 0xc($a1)
    v0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006ec294: lbu $v0, 0xbbb($a0)
    return func_006eca70();  // Tail call                       // 0x006ec298: j 0x6eca70
    *(uint8_t*)((a1) + 0x20) = v0;                              // 0x006ec29c: sb $v0, 0x20($a1)
}