void func_006eedc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eedc0: lwc1 $f0, 0x38($a0)
    t0 = 0;                                                     // 0x006eedc4: move $t0, $zero
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eedc8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eedcc: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eedd0: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006eedd4: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eedd8: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eeddc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eede0: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eede4: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006eede8: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eedec: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eedf0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eedf4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eedf8: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006eedfc: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eee00: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006eee04: sw $v1, 0xc($a1)
    a2 = 0x76 << 16;                                            // 0x006eee08: lui $a2, 0x76
    a2 = 0x00760600;  // a2 + 0x600                             // 0x006eee0c: addiu $a2, $a2, 0x600
label_0x6eee10:
    a1 = t0 & 0xffff;                                           // 0x006eee10: andi $a1, $t0, 0xffff
    v1 = t0 + 1;                                                // 0x006eee14: addiu $v1, $t0, 1
    t0 = v1 & 0xffff;                                           // 0x006eee18: andi $t0, $v1, 0xffff
    v1 = a0 + a1;                                               // 0x006eee1c: addu $v1, $a0, $a1
    a3 = *(uint8_t*)((v1) + 8);                                 // 0x006eee20: lbu $a3, 8($v1)
    a1 = a2 + a1;                                               // 0x006eee24: addu $a1, $a2, $a1
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x006eee28: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x6eee10;                           // 0x006eee2c: bnez $v1, 0x6eee10
    *(uint8_t*)((a1) + 0xe) = a3;                               // 0x006eee30: sb $a3, 0xe($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eee34: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006eee38: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eee3c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eee40: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eee44: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006eee48: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eee4c: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006eee50: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eee54: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eee58: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eee5c: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006eee60: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eee64: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006eee68: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eee6c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eee70: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eee74: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006eee78: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eee7c: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006eee80: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006eee84: sh $v1, 0x60c($at)
    v1 = *(uint8_t*)((a0) + 0xcb7);                             // 0x006eee88: lbu $v1, 0xcb7($a0)
    at = 0x76 << 16;                                            // 0x006eee8c: lui $at, 0x76
    g_00760612 = v1;  // Global at 0x00760612                   // 0x006eee90: sb $v1, 0x612($at)
    v1 = *(uint8_t*)((a0) + 0xcb6);                             // 0x006eee94: lbu $v1, 0xcb6($a0)
    at = 0x76 << 16;                                            // 0x006eee98: lui $at, 0x76
    g_00760613 = v1;  // Global at 0x00760613                   // 0x006eee9c: sb $v1, 0x613($at)
    v1 = *(uint8_t*)((a0) + 0xbc7);                             // 0x006eeea0: lbu $v1, 0xbc7($a0)
    at = 0x76 << 16;                                            // 0x006eeea4: lui $at, 0x76
    g_00760614 = v1;  // Global at 0x00760614                   // 0x006eeea8: sb $v1, 0x614($at)
    v1 = *(uint8_t*)((a0) + 0xbc6);                             // 0x006eeeac: lbu $v1, 0xbc6($a0)
    at = 0x76 << 16;                                            // 0x006eeeb0: lui $at, 0x76
    return;                                                     // 0x006eeeb4: jr $ra
    g_00760615 = v1;  // Global at 0x00760615                   // 0x006eeeb8: sb $v1, 0x615($at)
}