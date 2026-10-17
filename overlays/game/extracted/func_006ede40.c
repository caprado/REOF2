void func_006ede40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ede40: addiu $sp, $sp, -0x20
    at = 0x76 << 16;                                            // 0x006ede44: lui $at, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ede48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ede4c: sq $s0, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ede50: lwc1 $f0, 0x38($a0)
    s0 = a0;                                                    // 0x006ede54: move $s0, $a0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ede58: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ede5c: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ede60: nop 
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x006ede64: sw $v0, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ede68: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ede6c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ede70: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ede74: nop 
    *(uint32_t*)((a1) + 0x14) = v0;                             // 0x006ede78: sw $v0, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ede7c: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ede80: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ede84: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ede88: nop 
    *(uint32_t*)((a1) + 0x18) = v0;                             // 0x006ede8c: sw $v0, 0x18($a1)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006ede90: lh $v0, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v0;                              // 0x006ede94: sw $v0, 0xc($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ede98: lwc1 $f0, 0x38($a0)
    a1 = 0x76 << 16;                                            // 0x006ede9c: lui $a1, 0x76
    a1 = 0x00760612;  // a1 + 0x612                             // 0x006edea0: addiu $a1, $a1, 0x612
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edea4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edea8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edeac: nop 
    g_00760604 = v0;  // Global at 0x00760604                   // 0x006edeb0: sh $v0, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006edeb4: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006edeb8: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006edebc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006edec0: mfc1 $v0, $f0
    /* nop */                                                   // 0x006edec4: nop 
    g_00760606 = v0;  // Global at 0x00760606                   // 0x006edec8: sh $v0, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006edecc: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006eded0: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eded4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eded8: mfc1 $v0, $f0
    /* nop */                                                   // 0x006ededc: nop 
    g_00760608 = v0;  // Global at 0x00760608                   // 0x006edee0: sh $v0, 0x608($at)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006edee4: lh $v0, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006edee8: lui $at, 0x76
    g_0076060c = v0;  // Global at 0x0076060c                   // 0x006edeec: sh $v0, 0x60c($at)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006edef0: lbu $v0, 8($a0)
    at = 0x76 << 16;                                            // 0x006edef4: lui $at, 0x76
    g_00760610 = v0;  // Global at 0x00760610                   // 0x006edef8: sb $v0, 0x610($at)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x006edefc: lbu $v0, 9($a0)
    at = 0x76 << 16;                                            // 0x006edf00: lui $at, 0x76
    func_006f04c0();  // 6f04c0                                 // 0x006edf04: jal 0x6f04c0
    g_00760611 = v0;  // Global at 0x00760611                   // 0x006edf08: sb $v0, 0x611($at)
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006edf0c: lbu $a0, 3($s0)
    v1 = 0x2b;                                                  // 0x006edf10: addiu $v1, $zero, 0x2b
    if (a0 != v1) goto label_0x6edf28;                          // 0x006edf14: bne $a0, $v1, 0x6edf28
    /* nop */                                                   // 0x006edf18: nop 
    v1 = *(int16_t*)((s0) + 0xd6e);                             // 0x006edf1c: lh $v1, 0xd6e($s0)
    at = 0x76 << 16;                                            // 0x006edf20: lui $at, 0x76
    g_0076060e = v1;  // Global at 0x0076060e                   // 0x006edf24: sh $v1, 0x60e($at)
label_0x6edf28:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006edf28: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006edf2c: lq $s0, 0($sp)
    return;                                                     // 0x006edf30: jr $ra
    sp = sp + 0x20;                                             // 0x006edf34: addiu $sp, $sp, 0x20
}