void func_00563340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b214;  // Global at 0x0024b214 (gp-0x5edc)       // 0x00563340: lw $v1, -0x5edc($gp)
    if (v1 == 0) goto label_0x5633c0;                           // 0x00563344: beqz $v1, 0x5633c0
    g_0024b0b4 = v1;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00563348: sw $v1, -0x603c($gp)
    a3 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x0056334c: lw $a3, -0x603c($gp)
    v1 = 2;                                                     // 0x00563350: addiu $v1, $zero, 2
    a1 = *(uint8_t*)((a3) + 2);                                 // 0x00563354: lbu $a1, 2($a3)
    if (a1 != v1) goto label_0x5633c0;                          // 0x00563358: bne $a1, $v1, 0x5633c0
    /* nop */                                                   // 0x0056335c: nop 
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x00563360: lbu $a1, 3($a3)
    v1 = 0x13;                                                  // 0x00563364: addiu $v1, $zero, 0x13
    if (a1 != v1) goto label_0x5633c0;                          // 0x00563368: bne $a1, $v1, 0x5633c0
    /* nop */                                                   // 0x0056336c: nop 
    v1 = *(int32_t*)((a3) + 0x34);                              // 0x00563370: lw $v1, 0x34($a3)
    a2 = a0 + 0x50;                                             // 0x00563374: addiu $a2, $a0, 0x50
    a1 = 8;                                                     // 0x00563378: addiu $a1, $zero, 8
    v1 = *(int32_t*)((v1) + 0x864);                             // 0x0056337c: lw $v1, 0x864($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x00563380: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00563384: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x00563388: lwc1 $f0, 0x38($v1)
    *(float*)((a0) + 0x38) = FPU_F2;  // Store float            // 0x0056338c: swc1 $f2, 0x38($a0)
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x00563390: swc1 $f1, 0x3c($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x00563394: swc1 $f0, 0x40($a0)
    v1 = *(int32_t*)((a3) + 0x34);                              // 0x00563398: lw $v1, 0x34($a3)
    a3 = *(int32_t*)((v1) + 0x864);                             // 0x0056339c: lw $a3, 0x864($v1)
label_0x5633a0:
    a0 = *(int32_t*)(a3);                                       // 0x005633a0: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x005633a4: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005633a8: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x005633ac: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x005633b0: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x005633b4: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x5633a0;                            // 0x005633b8: bgtz $a1, 0x5633a0
    a2 = a2 + 8;                                                // 0x005633bc: addiu $a2, $a2, 8
label_0x5633c0:
    return;                                                     // 0x005633c0: jr $ra
}