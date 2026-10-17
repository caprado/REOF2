void func_00614e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a1) + 9);                                 // 0x00614e20: lbu $a2, 9($a1)
    v1 = 0x76 << 16;                                            // 0x00614e24: lui $v1, 0x76
    v1 = 0x00760630;  // v1 + 0x630                             // 0x00614e28: addiu $v1, $v1, 0x630
    a2 = a2 + 1;                                                // 0x00614e2c: addiu $a2, $a2, 1
    *(uint8_t*)((a1) + 9) = a2;                                 // 0x00614e30: sb $a2, 9($a1)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x00614e34: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00614e38: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00614e3c: lwc1 $f0, 0x40($a0)
    *(float*)((a1) + 0x38) = FPU_F2;  // Store float            // 0x00614e40: swc1 $f2, 0x38($a1)
    *(float*)((a1) + 0x3c) = FPU_F1;  // Store float            // 0x00614e44: swc1 $f1, 0x3c($a1)
    *(float*)((a1) + 0x40) = FPU_F0;  // Store float            // 0x00614e48: swc1 $f0, 0x40($a1)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x00614e4c: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x00614e50: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x00614e54: lh $a2, 0x94($a0)
    a0 = *(int16_t*)((a0) + 0x96);                              // 0x00614e58: lh $a0, 0x96($a0)
    *(uint16_t*)((a1) + 0x90) = t0;                             // 0x00614e5c: sh $t0, 0x90($a1)
    *(uint16_t*)((a1) + 0x92) = a3;                             // 0x00614e60: sh $a3, 0x92($a1)
    *(uint16_t*)((a1) + 0x94) = a2;                             // 0x00614e64: sh $a2, 0x94($a1)
    *(uint16_t*)((a1) + 0x96) = a0;                             // 0x00614e68: sh $a0, 0x96($a1)
    FPU_F0 = *(float*)((a1) + 0x38);  // Load float             // 0x00614e6c: lwc1 $f0, 0x38($a1)
    a2 = *(uint8_t*)((a1) + 0xbb0);                             // 0x00614e70: lbu $a2, 0xbb0($a1)
    a0 = a2 << 1;                                               // 0x00614e74: sll $a0, $a2, 1
    a0 = a0 + a2;                                               // 0x00614e78: addu $a0, $a0, $a2
    a0 = a0 << 5;                                               // 0x00614e7c: sll $a0, $a0, 5
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00614e80: cvt.w.s $f0, $f0
    a0 = v1 + a0;                                               // 0x00614e84: addu $a0, $v1, $a0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00614e88: mfc1 $v1, $f0
    /* nop */                                                   // 0x00614e8c: nop 
    *(uint32_t*)((a0) + 0x10) = v1;                             // 0x00614e90: sw $v1, 0x10($a0)
    FPU_F0 = *(float*)((a1) + 0x38);  // Load float             // 0x00614e94: lwc1 $f0, 0x38($a1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00614e98: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00614e9c: mfc1 $v1, $f0
    /* nop */                                                   // 0x00614ea0: nop 
    *(uint32_t*)((a0) + 0x14) = v1;                             // 0x00614ea4: sw $v1, 0x14($a0)
    FPU_F0 = *(float*)((a1) + 0x38);  // Load float             // 0x00614ea8: lwc1 $f0, 0x38($a1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00614eac: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00614eb0: mfc1 $v1, $f0
    return;                                                     // 0x00614eb4: jr $ra
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x00614eb8: sw $v1, 0x18($a0)
}