void func_005499c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005499c0: lb $a1, 4($a0)
    v1 = 1;                                                     // 0x005499c4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x549a38;                          // 0x005499c8: beq $a1, $v1, 0x549a38
    /* nop */                                                   // 0x005499cc: nop 
    if (a1 == 0) goto label_0x5499e0;                           // 0x005499d0: beqz $a1, 0x5499e0
    /* nop */                                                   // 0x005499d4: nop 
    goto label_0x549a70;                                        // 0x005499d8: b 0x549a70
    /* nop */                                                   // 0x005499dc: nop 
label_0x5499e0:
    a3 = *(int8_t*)((a0) + 3);                                  // 0x005499e0: lb $a3, 3($a0)
    a1 = (int64_t)0 << 0x30;                                    // 0x005499e4: dsll32 $a1, $zero, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005499e8: dsra32 $a1, $a1, 0x10
    a2 = 0x0024a630;  // gp-0x6ac0                              // 0x005499ec: addiu $a2, $gp, -0x6ac0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005499f0: mtc1 $a1, $f0
    v1 = 0x200;                                                 // 0x005499f4: addiu $v1, $zero, 0x200
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005499f8: cvt.s.w $f0, $f0
    a1 = a3 << 2;                                               // 0x005499fc: sll $a1, $a3, 2
    a1 = a2 + a1;                                               // 0x00549a00: addu $a1, $a2, $a1
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x00549a04: lwc1 $f1, 0($a1)
    *(float*)((a0) + 0x4c) = FPU_F1;  // Store float            // 0x00549a08: swc1 $f1, 0x4c($a0)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x00549a0c: lb $a1, 4($a0)
    a1 = a1 + 1;                                                // 0x00549a10: addiu $a1, $a1, 1
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x00549a14: sb $a1, 4($a0)
    *(uint16_t*)((a0) + 0x40) = 0;                              // 0x00549a18: sh $zero, 0x40($a0)
    *(float*)((a0) + 0x50) = FPU_F0;  // Store float            // 0x00549a1c: swc1 $f0, 0x50($a0)
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x00549a20: sh $zero, 0x42($a0)
    *(uint16_t*)((a0) + 0x44) = v1;                             // 0x00549a24: sh $v1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = v1;                             // 0x00549a28: sh $v1, 0x46($a0)
    v1 = *(uint16_t*)((a0) + 0x24);                             // 0x00549a2c: lhu $v1, 0x24($a0)
    v1 = v1 | 0x400;                                            // 0x00549a30: ori $v1, $v1, 0x400
    *(uint16_t*)((a0) + 0x24) = v1;                             // 0x00549a34: sh $v1, 0x24($a0)
label_0x549a38:
    FPU_F1 = *(float*)((a0) + 0x4c);  // Load float             // 0x00549a38: lwc1 $f1, 0x4c($a0)
    FPU_F0 = *(float*)((a0) + 0x50);  // Load float             // 0x00549a3c: lwc1 $f0, 0x50($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00549a40: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x50) = FPU_F0;  // Store float            // 0x00549a44: swc1 $f0, 0x50($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00549a48: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00549a4c: mfc1 $v1, $f0
    /* nop */                                                   // 0x00549a50: nop 
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x00549a54: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x00549a58: lh $v1, 0x40($a0)
    at = (v1 < 0x200) ? 1 : 0;                                  // 0x00549a5c: slti $at, $v1, 0x200
    if (at != 0) goto label_0x549a70;                           // 0x00549a60: bnez $at, 0x549a70
    /* nop */                                                   // 0x00549a64: nop 
    *(uint16_t*)((a0) + 0x40) = 0;                              // 0x00549a68: sh $zero, 0x40($a0)
    *(uint32_t*)((a0) + 0x50) = 0;                              // 0x00549a6c: sw $zero, 0x50($a0)
label_0x549a70:
    return;                                                     // 0x00549a70: jr $ra
}