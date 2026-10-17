void func_006eeb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eeb60: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006eeb64: lui $at, 0x76
    t0 = 0;                                                     // 0x006eeb68: move $t0, $zero
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eeb6c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eeb70: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eeb74: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006eeb78: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eeb7c: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eeb80: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eeb84: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eeb88: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006eeb8c: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eeb90: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eeb94: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eeb98: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eeb9c: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006eeba0: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eeba4: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006eeba8: sw $v1, 0xc($a1)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006eebac: lh $v1, 0x540($a0)
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006eebb0: sh $v1, 0x1c($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006eebb4: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eebb8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eebbc: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eebc0: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006eebc4: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eebc8: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006eebcc: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eebd0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eebd4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eebd8: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006eebdc: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eebe0: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006eebe4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eebe8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eebec: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eebf0: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006eebf4: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eebf8: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006eebfc: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006eec00: sh $v1, 0x60c($at)
    a2 = 0x76 << 16;                                            // 0x006eec04: lui $a2, 0x76
    a2 = 0x00760600;  // a2 + 0x600                             // 0x006eec08: addiu $a2, $a2, 0x600
label_0x6eec0c:
    a1 = (int64_t)t0 << 0x30;                                   // 0x006eec0c: dsll32 $a1, $t0, 0x10
    v1 = t0 + 1;                                                // 0x006eec10: addiu $v1, $t0, 1
    t0 = (int64_t)v1 << 0x30;                                   // 0x006eec14: dsll32 $t0, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006eec18: dsra32 $a1, $a1, 0x10
    v1 = a0 + a1;                                               // 0x006eec1c: addu $v1, $a0, $a1
    t0 = (int64_t)t0 >> 0x30;                                   // 0x006eec20: dsra32 $t0, $t0, 0x10
    a3 = *(uint8_t*)((v1) + 8);                                 // 0x006eec24: lbu $a3, 8($v1)
    a1 = a2 + a1;                                               // 0x006eec28: addu $a1, $a2, $a1
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x006eec2c: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x6eec0c;                           // 0x006eec30: bnez $v1, 0x6eec0c
    *(uint8_t*)((a1) + 0xe) = a3;                               // 0x006eec34: sb $a3, 0xe($a1)
    return;                                                     // 0x006eec38: jr $ra
}