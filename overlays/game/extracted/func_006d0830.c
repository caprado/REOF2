void func_006d0830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 7;                                                     // 0x006d0830: addiu $v1, $zero, 7
    a1 = 0xff;                                                  // 0x006d0834: addiu $a1, $zero, 0xff
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006d0838: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006d083c: sb $zero, 9($a0)
    v1 = 0x56;                                                  // 0x006d0840: addiu $v1, $zero, 0x56
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x006d0844: sb $a1, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006d0848: sb $zero, 0xb($a0)
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006d084c: lhu $a1, 0x1e2($a0)
    if (a1 == v1) goto label_0x6d08a0;                          // 0x006d0850: beq $a1, $v1, 0x6d08a0
    v1 = 0x50;                                                  // 0x006d0854: addiu $v1, $zero, 0x50
    if (a1 == v1) goto label_0x6d0874;                          // 0x006d0858: beq $a1, $v1, 0x6d0874
    /* nop */                                                   // 0x006d085c: nop 
    v1 = 4;                                                     // 0x006d0860: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x6d0874;                          // 0x006d0864: beq $a1, $v1, 0x6d0874
    /* nop */                                                   // 0x006d0868: nop 
    goto label_0x6d08cc;                                        // 0x006d086c: b 0x6d08cc
    FPU_F2 = *(float*)((a0) + 0xd2c);  // Load float            // 0x006d0870: lwc1 $f2, 0xd2c($a0)
label_0x6d0874:
    a2 = *(uint8_t*)((a0) + 0xd88);                             // 0x006d0874: lbu $a2, 0xd88($a0)
    a1 = 0x0024a2f6;  // gp-0x6dfa                              // 0x006d0878: addiu $a1, $gp, -0x6dfa
    v1 = 1;                                                     // 0x006d087c: addiu $v1, $zero, 1
    a1 = a1 + a2;                                               // 0x006d0880: addu $a1, $a1, $a2
    a1 = *(int8_t*)(a1);                                        // 0x006d0884: lb $a1, 0($a1)
    if (a1 != v1) goto label_0x6d0898;                          // 0x006d0888: bne $a1, $v1, 0x6d0898
    /* nop */                                                   // 0x006d088c: nop 
    goto label_0x6d08c8;                                        // 0x006d0890: b 0x6d08c8
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006d0894: sb $zero, 9($a0)
label_0x6d0898:
    goto label_0x6d08c8;                                        // 0x006d0898: b 0x6d08c8
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006d089c: sb $v1, 9($a0)
label_0x6d08a0:
    a2 = *(uint8_t*)((a0) + 0xd88);                             // 0x006d08a0: lbu $a2, 0xd88($a0)
    a1 = 0x0024a318;  // gp-0x6dd8                              // 0x006d08a4: addiu $a1, $gp, -0x6dd8
    v1 = 1;                                                     // 0x006d08a8: addiu $v1, $zero, 1
    a1 = a1 + a2;                                               // 0x006d08ac: addu $a1, $a1, $a2
    a1 = *(int8_t*)(a1);                                        // 0x006d08b0: lb $a1, 0($a1)
    if (a1 != v1) goto label_0x6d08c4;                          // 0x006d08b4: bne $a1, $v1, 0x6d08c4
    /* nop */                                                   // 0x006d08b8: nop 
    goto label_0x6d08c8;                                        // 0x006d08bc: b 0x6d08c8
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006d08c0: sb $zero, 9($a0)
label_0x6d08c4:
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006d08c4: sb $v1, 9($a0)
label_0x6d08c8:
    FPU_F2 = *(float*)((a0) + 0xd2c);  // Load float            // 0x006d08c8: lwc1 $f2, 0xd2c($a0)
label_0x6d08cc:
    FPU_F1 = *(float*)((a0) + 0xd30);  // Load float            // 0x006d08cc: lwc1 $f1, 0xd30($a0)
    FPU_F0 = *(float*)((a0) + 0xd34);  // Load float            // 0x006d08d0: lwc1 $f0, 0xd34($a0)
    *(float*)((a0) + 0x38) = FPU_F2;  // Store float            // 0x006d08d4: swc1 $f2, 0x38($a0)
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x006d08d8: swc1 $f1, 0x3c($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x006d08dc: swc1 $f0, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0xd64);                             // 0x006d08e0: lh $v1, 0xd64($a0)
    return;                                                     // 0x006d08e4: jr $ra
    *(uint16_t*)((a0) + 0x92) = v1;                             // 0x006d08e8: sh $v1, 0x92($a0)
}