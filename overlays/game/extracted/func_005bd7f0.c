void func_005bd7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bd7f0: addiu $sp, $sp, -0x50
    a2 = 0x72 << 16;                                            // 0x005bd7f4: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bd7f8: sd $ra, 0x30($sp)
    a2 = 0x0071a340;  // a2 + -0x5cc0                           // 0x005bd7fc: addiu $a2, $a2, -0x5cc0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bd800: sq $s2, 0x20($sp)
    a1 = sp + 0x40;                                             // 0x005bd804: addiu $a1, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bd808: sq $s1, 0x10($sp)
    v1 = 1;                                                     // 0x005bd80c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005bd810: sq $s0, 0($sp)
    v0 = g_0071a340;  // Global at 0x0071a340                   // 0x005bd814: ld $v0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x005bd818: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v0;                                      // 0x005bd81c: sd $v0, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005bd820: swc1 $f0, 8($a1)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005bd824: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005bd828: sb $v1, 8($a0)
    v0 = *(uint8_t*)((a0) + 5);                                 // 0x005bd82c: lbu $v0, 5($a0)
    if (v0 != v1) goto label_0x5bd850;                          // 0x005bd830: bne $v0, $v1, 0x5bd850
    s2 = a0;                                                    // 0x005bd834: move $s2, $a0
    v0 = 2;                                                     // 0x005bd838: addiu $v0, $zero, 2
    v1 = -0x8000;                                               // 0x005bd83c: addiu $v1, $zero, -0x8000
    *(uint16_t*)((s2) + 0x23e) = v0;                            // 0x005bd840: sh $v0, 0x23e($s2)
    v0 = 0xc120 << 16;                                          // 0x005bd844: lui $v0, 0xc120
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x005bd848: sh $v1, 0x92($s2)
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x005bd84c: sw $v0, 0x48($sp)
label_0x5bd850:
    s1 = *(int32_t*)((s2) + 0x24);                              // 0x005bd850: lw $s1, 0x24($s2)
    a0 = s2 + 0x50;                                             // 0x005bd854: addiu $a0, $s2, 0x50
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005bd858: lw $v0, 0x34($s1)
    func_0018fba0();  // 18fba0                                 // 0x005bd85c: jal 0x18fba0
    s0 = v0 + 0x820;                                            // 0x005bd860: addiu $s0, $v0, 0x820
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x005bd864: lh $a1, 0x92($s1)
    a0 = 0;                                                     // 0x005bd868: move $a0, $zero
    a2 = 0;                                                     // 0x005bd86c: move $a2, $zero
    func_00343210();  // 343210                                 // 0x005bd870: jal 0x343210
    a3 = s2 + 0x50;                                             // 0x005bd874: addiu $a3, $s2, 0x50
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x005bd878: lh $a1, 0x92($s1)
    func_00627980();  // 627980                                 // 0x005bd87c: jal 0x627980
    a0 = sp + 0x40;                                             // 0x005bd880: addiu $a0, $sp, 0x40
    a1 = *(uint8_t*)((s2) + 4);                                 // 0x005bd884: lbu $a1, 4($s2)
    v0 = 0x4120 << 16;                                          // 0x005bd888: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bd88c: mtc1 $v0, $f0
    v1 = s2 + 0x50;                                             // 0x005bd890: addiu $v1, $s2, 0x50
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x005bd894: lwc1 $f1, 0x40($sp)
    a0 = s2;                                                    // 0x005bd898: move $a0, $s2
    v0 = 0x34 << 16;                                            // 0x005bd89c: lui $v0, 0x34
    v0 = 0x003463b0;  // v0 + 0x63b0                            // 0x005bd8a0: addiu $v0, $v0, 0x63b0
    a1 = a1 << 2;                                               // 0x005bd8a4: sll $a1, $a1, 2
    a1 = s0 + a1;                                               // 0x005bd8a8: addu $a1, $s0, $a1
    a1 = *(int32_t*)(a1);                                       // 0x005bd8ac: lw $a1, 0($a1)
    FPU_F2 = *(float*)((a1) + 0x30);  // Load float             // 0x005bd8b0: lwc1 $f2, 0x30($a1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005bd8b4: add.s $f1, $f1, $f2
    *(float*)((s2) + 0x80) = FPU_F1;  // Store float            // 0x005bd8b8: swc1 $f1, 0x80($s2)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x005bd8bc: lwc1 $f1, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005bd8c0: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x84) = FPU_F0;  // Store float            // 0x005bd8c4: swc1 $f0, 0x84($s2)
    a1 = *(uint8_t*)((s2) + 4);                                 // 0x005bd8c8: lbu $a1, 4($s2)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x005bd8cc: lwc1 $f0, 0x48($sp)
    a1 = a1 << 2;                                               // 0x005bd8d0: sll $a1, $a1, 2
    a1 = s0 + a1;                                               // 0x005bd8d4: addu $a1, $s0, $a1
    a1 = *(int32_t*)(a1);                                       // 0x005bd8d8: lw $a1, 0($a1)
    FPU_F1 = *(float*)((a1) + 0x38);  // Load float             // 0x005bd8dc: lwc1 $f1, 0x38($a1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005bd8e0: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x88) = FPU_F0;  // Store float            // 0x005bd8e4: swc1 $f0, 0x88($s2)
    *(uint32_t*)((s2) + 0x1f0) = v1;                            // 0x005bd8e8: sw $v1, 0x1f0($s2)
    func_005bd910();  // 5bd910                                 // 0x005bd8ec: jal 0x5bd910
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x005bd8f0: sw $v0, 0x18($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bd8f4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bd8f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bd8fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bd900: lq $s0, 0($sp)
    return;                                                     // 0x005bd904: jr $ra
    sp = sp + 0x50;                                             // 0x005bd908: addiu $sp, $sp, 0x50
}