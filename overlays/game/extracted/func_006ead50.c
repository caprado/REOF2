void func_006ead50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ead50: lwc1 $f0, 0x38($a0)
    at = 0x76 << 16;                                            // 0x006ead54: lui $at, 0x76
    t0 = 0;                                                     // 0x006ead58: move $t0, $zero
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ead5c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ead60: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ead64: nop 
    *(uint32_t*)((a1) + 0x10) = v1;                             // 0x006ead68: sw $v1, 0x10($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006ead6c: lwc1 $f0, 0x3c($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ead70: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ead74: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ead78: nop 
    *(uint32_t*)((a1) + 0x14) = v1;                             // 0x006ead7c: sw $v1, 0x14($a1)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006ead80: lwc1 $f0, 0x40($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ead84: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ead88: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ead8c: nop 
    *(uint32_t*)((a1) + 0x18) = v1;                             // 0x006ead90: sw $v1, 0x18($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006ead94: lh $v1, 0x92($a0)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x006ead98: sw $v1, 0xc($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x006ead9c: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eada0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eada4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eada8: nop 
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006eadac: sh $v1, 0x604($at)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006eadb0: lwc1 $f0, 0x3c($a0)
    at = 0x76 << 16;                                            // 0x006eadb4: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eadb8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eadbc: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eadc0: nop 
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006eadc4: sh $v1, 0x606($at)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006eadc8: lwc1 $f0, 0x40($a0)
    at = 0x76 << 16;                                            // 0x006eadcc: lui $at, 0x76
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006eadd0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006eadd4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006eadd8: nop 
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006eaddc: sh $v1, 0x608($at)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006eade0: lh $v1, 0x92($a0)
    at = 0x76 << 16;                                            // 0x006eade4: lui $at, 0x76
    g_0076060c = v1;  // Global at 0x0076060c                   // 0x006eade8: sh $v1, 0x60c($at)
    a2 = 0x76 << 16;                                            // 0x006eadec: lui $a2, 0x76
    a2 = 0x00760600;  // a2 + 0x600                             // 0x006eadf0: addiu $a2, $a2, 0x600
label_0x6eadf4:
    a1 = t0 & 0xffff;                                           // 0x006eadf4: andi $a1, $t0, 0xffff
    v1 = t0 + 1;                                                // 0x006eadf8: addiu $v1, $t0, 1
    a1 = a1 << 1;                                               // 0x006eadfc: sll $a1, $a1, 1
    t0 = v1 & 0xffff;                                           // 0x006eae00: andi $t0, $v1, 0xffff
    v1 = a0 + a1;                                               // 0x006eae04: addu $v1, $a0, $a1
    a3 = *(int16_t*)((v1) + 0xc00);                             // 0x006eae08: lh $a3, 0xc00($v1)
    a1 = a2 + a1;                                               // 0x006eae0c: addu $a1, $a2, $a1
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x006eae10: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x6eadf4;                           // 0x006eae14: bnez $v1, 0x6eadf4
    *(uint16_t*)((a1) + 0xe) = a3;                              // 0x006eae18: sh $a3, 0xe($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006eae1c: lbu $v1, 9($a0)
    at = 0x76 << 16;                                            // 0x006eae20: lui $at, 0x76
    g_00760616 = v1;  // Global at 0x00760616                   // 0x006eae24: sb $v1, 0x616($at)
    v1 = *(uint8_t*)((a0) + 0xc43);                             // 0x006eae28: lbu $v1, 0xc43($a0)
    at = 0x76 << 16;                                            // 0x006eae2c: lui $at, 0x76
    return;                                                     // 0x006eae30: jr $ra
    g_00760617 = v1;  // Global at 0x00760617                   // 0x006eae34: sb $v1, 0x617($at)
}