void func_007d3ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x007d3ff0: lui $at, 0x49
    a1 = *(int16_t*)((a0) + 0x12);                              // 0x007d3ff4: lh $a1, 0x12($a0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d3ff8: lbu $v1, 0x12bd($at)
    if (a1 != v1) goto label_0x7d407c;                          // 0x007d3ffc: bne $a1, $v1, 0x7d407c
    /* nop */                                                   // 0x007d4000: nop 
    t0 = *(int16_t*)((a0) + 0x14);                              // 0x007d4004: lh $t0, 0x14($a0)
    a2 = 0x48 << 16;                                            // 0x007d4008: lui $a2, 0x48
    a1 = 0x80 << 16;                                            // 0x007d400c: lui $a1, 0x80
    v1 = 0x48 << 16;                                            // 0x007d4010: lui $v1, 0x48
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x007d4014: lwc1 $f2, 4($a0)
    a2 = 0x0047bd30;  // a2 + -0x42d0                           // 0x007d4018: addiu $a2, $a2, -0x42d0
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x007d401c: lwc1 $f1, 8($a0)
    a1 = 0x008054f4;  // a1 + 0x54f4                            // 0x007d4020: addiu $a1, $a1, 0x54f4
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x007d4024: lwc1 $f0, 0xc($a0)
    v1 = 0x0047bd31;  // v1 + -0x42cf                           // 0x007d4028: addiu $v1, $v1, -0x42cf
    a3 = t0 << 4;                                               // 0x007d402c: sll $a3, $t0, 4
    a3 = a3 + t0;                                               // 0x007d4030: addu $a3, $a3, $t0
    a3 = a3 << 8;                                               // 0x007d4034: sll $a3, $a3, 8
    a3 = a2 + a3;                                               // 0x007d4038: addu $a3, $a2, $a3
    *(float*)((a3) + 0x38) = FPU_F2;  // Store float            // 0x007d403c: swc1 $f2, 0x38($a3)
    *(float*)((a3) + 0x3c) = FPU_F1;  // Store float            // 0x007d4040: swc1 $f1, 0x3c($a3)
    *(float*)((a3) + 0x40) = FPU_F0;  // Store float            // 0x007d4044: swc1 $f0, 0x40($a3)
    a2 = *(int16_t*)((a0) + 0x10);                              // 0x007d4048: lh $a2, 0x10($a0)
    *(uint16_t*)((a3) + 0x92) = a2;                             // 0x007d404c: sh $a2, 0x92($a3)
    a2 = *(int16_t*)((a0) + 0x14);                              // 0x007d4050: lh $a2, 0x14($a0)
    a1 = a1 + a2;                                               // 0x007d4054: addu $a1, $a1, $a2
    *(uint8_t*)(a1) = 0;                                        // 0x007d4058: sb $zero, 0($a1)
    a1 = *(int16_t*)((a0) + 0x14);                              // 0x007d405c: lh $a1, 0x14($a0)
    a0 = a1 << 4;                                               // 0x007d4060: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x007d4064: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x007d4068: sll $a0, $a0, 8
    a0 = v1 + a0;                                               // 0x007d406c: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x007d4070: lbu $v1, 0($a0)
    v1 = v1 | 0x80;                                             // 0x007d4074: ori $v1, $v1, 0x80
    *(uint8_t*)(a0) = v1;                                       // 0x007d4078: sb $v1, 0($a0)
label_0x7d407c:
    return;                                                     // 0x007d407c: jr $ra
}