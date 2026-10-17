void func_006ef170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ef170: lwc1 $f0, 0x38($a0)
    a2 = -1;                                                    // 0x006ef174: addiu $a2, $zero, -1
    v1 = 1;                                                     // 0x006ef178: addiu $v1, $zero, 1
    at = 0x76 << 16;                                            // 0x006ef17c: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef180: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef184: mfc1 $a3, $f0
    /* nop */                                                   // 0x006ef188: nop 
    *(uint32_t*)((a1) + 0x10) = a3;                             // 0x006ef18c: sw $a3, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ef190: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef194: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef198: mfc1 $a3, $f0
    /* nop */                                                   // 0x006ef19c: nop 
    *(uint32_t*)((a1) + 0x14) = a3;                             // 0x006ef1a0: sw $a3, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ef1a4: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ef1a8: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ef1ac: mfc1 $a3, $f0
    /* nop */                                                   // 0x006ef1b0: nop 
    *(uint32_t*)((a1) + 0x18) = a3;                             // 0x006ef1b4: sw $a3, 0x18($a1)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x006ef1b8: lh $a3, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = a3;                              // 0x006ef1bc: sw $a3, 0xc($a1)
    *(uint16_t*)((a0) + 0x540) = a2;                            // 0x006ef1c0: sh $a2, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = a2;                             // 0x006ef1c4: sh $a2, 0x1c($a1)
    *(uint8_t*)((a1) + 0x45) = v1;                              // 0x006ef1c8: sb $v1, 0x45($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006ef1cc: lbu $v1, 9($a0)
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ef1d0: sb $v1, 0x604($at)
    v1 = *(uint8_t*)((a0) + 0xb37);                             // 0x006ef1d4: lbu $v1, 0xb37($a0)
    at = 0x76 << 16;                                            // 0x006ef1d8: lui $at, 0x76
    g_0076060b = v1;  // Global at 0x0076060b                   // 0x006ef1dc: sb $v1, 0x60b($at)
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x006ef1e0: lbu $v1, 0x140($a0)
    at = 0x76 << 16;                                            // 0x006ef1e4: lui $at, 0x76
    g_00760605 = v1;  // Global at 0x00760605                   // 0x006ef1e8: sb $v1, 0x605($at)
    v1 = *(uint8_t*)((a0) + 0x148);                             // 0x006ef1ec: lbu $v1, 0x148($a0)
    at = 0x76 << 16;                                            // 0x006ef1f0: lui $at, 0x76
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ef1f4: sb $v1, 0x606($at)
    v1 = *(uint8_t*)((a0) + 0x149);                             // 0x006ef1f8: lbu $v1, 0x149($a0)
    at = 0x76 << 16;                                            // 0x006ef1fc: lui $at, 0x76
    g_00760607 = v1;  // Global at 0x00760607                   // 0x006ef200: sb $v1, 0x607($at)
    v1 = *(uint8_t*)((a0) + 0x14a);                             // 0x006ef204: lbu $v1, 0x14a($a0)
    at = 0x76 << 16;                                            // 0x006ef208: lui $at, 0x76
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006ef20c: sb $v1, 0x608($at)
    v1 = *(uint8_t*)((a0) + 0x14b);                             // 0x006ef210: lbu $v1, 0x14b($a0)
    at = 0x76 << 16;                                            // 0x006ef214: lui $at, 0x76
    g_00760609 = v1;  // Global at 0x00760609                   // 0x006ef218: sb $v1, 0x609($at)
    v1 = *(uint8_t*)((a0) + 0x141);                             // 0x006ef21c: lbu $v1, 0x141($a0)
    at = 0x76 << 16;                                            // 0x006ef220: lui $at, 0x76
    g_0076060a = v1;  // Global at 0x0076060a                   // 0x006ef224: sb $v1, 0x60a($at)
    v1 = *(uint8_t*)((a0) + 0x13e);                             // 0x006ef228: lbu $v1, 0x13e($a0)
    at = 0x76 << 16;                                            // 0x006ef22c: lui $at, 0x76
    return;                                                     // 0x006ef230: jr $ra
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006ef234: sb $v1, 0x60c($at)
}