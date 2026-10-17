void func_007d3950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x007d3950: lui $at, 0x49
    a1 = *(int16_t*)((a0) + 0x12);                              // 0x007d3954: lh $a1, 0x12($a0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d3958: lbu $v1, 0x12bd($at)
    if (a1 != v1) goto label_0x7d39dc;                          // 0x007d395c: bne $a1, $v1, 0x7d39dc
    /* nop */                                                   // 0x007d3960: nop 
    t0 = *(int16_t*)((a0) + 0x14);                              // 0x007d3964: lh $t0, 0x14($a0)
    a2 = 0x48 << 16;                                            // 0x007d3968: lui $a2, 0x48
    a1 = 0x7d << 16;                                            // 0x007d396c: lui $a1, 0x7d
    v1 = 0x48 << 16;                                            // 0x007d3970: lui $v1, 0x48
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x007d3974: lwc1 $f2, 4($a0)
    a2 = 0x0047bd30;  // a2 + -0x42d0                           // 0x007d3978: addiu $a2, $a2, -0x42d0
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x007d397c: lwc1 $f1, 8($a0)
    a1 = 0x007d7fa4;  // a1 + 0x7fa4                            // 0x007d3980: addiu $a1, $a1, 0x7fa4
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x007d3984: lwc1 $f0, 0xc($a0)
    v1 = 0x0047bd31;  // v1 + -0x42cf                           // 0x007d3988: addiu $v1, $v1, -0x42cf
    a3 = t0 << 4;                                               // 0x007d398c: sll $a3, $t0, 4
    a3 = a3 + t0;                                               // 0x007d3990: addu $a3, $a3, $t0
    a3 = a3 << 8;                                               // 0x007d3994: sll $a3, $a3, 8
    a3 = a2 + a3;                                               // 0x007d3998: addu $a3, $a2, $a3
    *(float*)((a3) + 0x38) = FPU_F2;  // Store float            // 0x007d399c: swc1 $f2, 0x38($a3)
    *(float*)((a3) + 0x3c) = FPU_F1;  // Store float            // 0x007d39a0: swc1 $f1, 0x3c($a3)
    *(float*)((a3) + 0x40) = FPU_F0;  // Store float            // 0x007d39a4: swc1 $f0, 0x40($a3)
    a2 = *(int16_t*)((a0) + 0x10);                              // 0x007d39a8: lh $a2, 0x10($a0)
    *(uint16_t*)((a3) + 0x92) = a2;                             // 0x007d39ac: sh $a2, 0x92($a3)
    a2 = *(int16_t*)((a0) + 0x14);                              // 0x007d39b0: lh $a2, 0x14($a0)
    a1 = a1 + a2;                                               // 0x007d39b4: addu $a1, $a1, $a2
    *(uint8_t*)(a1) = 0;                                        // 0x007d39b8: sb $zero, 0($a1)
    a1 = *(int16_t*)((a0) + 0x14);                              // 0x007d39bc: lh $a1, 0x14($a0)
    a0 = a1 << 4;                                               // 0x007d39c0: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x007d39c4: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x007d39c8: sll $a0, $a0, 8
    a0 = v1 + a0;                                               // 0x007d39cc: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x007d39d0: lbu $v1, 0($a0)
    v1 = v1 | 0x80;                                             // 0x007d39d4: ori $v1, $v1, 0x80
    *(uint8_t*)(a0) = v1;                                       // 0x007d39d8: sb $v1, 0($a0)
label_0x7d39dc:
    return;                                                     // 0x007d39dc: jr $ra
}