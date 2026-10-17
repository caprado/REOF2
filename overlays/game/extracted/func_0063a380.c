void func_0063a380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063a380: addiu $sp, $sp, -0x40
    v0 = 0x447a << 16;                                          // 0x0063a384: lui $v0, 0x447a
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063a388: sd $ra, 0x20($sp)
    v1 = sp + 0x30;                                             // 0x0063a38c: addiu $v1, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063a390: sq $s1, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063a394: mtc1 $v0, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x0063a398: sq $s0, 0($sp)
    s1 = sp + 0x34;                                             // 0x0063a39c: addiu $s1, $sp, 0x34
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x0063a3a0: lwc1 $f3, 0x38($a0)
    s0 = a0;                                                    // 0x0063a3a4: move $s0, $a0
    FPU_F2 = *(float*)((a0) + 0x3c);  // Load float             // 0x0063a3a8: lwc1 $f2, 0x3c($a0)
    a1 = sp + 0x3f;                                             // 0x0063a3ac: addiu $a1, $sp, 0x3f
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0063a3b0: lwc1 $f1, 0x40($a0)
    a2 = 0x81;                                                  // 0x0063a3b4: addiu $a2, $zero, 0x81
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x0063a3b8: swc1 $f3, 0($v1)
    a0 = v1;                                                    // 0x0063a3bc: move $a0, $v1
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x0063a3c0: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x0063a3c4: swc1 $f1, 8($v1)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x0063a3c8: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063a3cc: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x0063a3d0: jal 0x5f2b60
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0063a3d4: swc1 $f0, 0($s1)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0063a3d8: swc1 $f0, 0($s1)
    v1 = 0x81;                                                  // 0x0063a3dc: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x0063a3e0: lbu $a0, 0x3f($sp)
    if (a0 != v1) goto label_0x63a400;                          // 0x0063a3e4: bne $a0, $v1, 0x63a400
    /* nop */                                                   // 0x0063a3e8: nop 
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0063a3ec: lwc1 $f0, 0($s1)
    v1 = 1;                                                     // 0x0063a3f0: addiu $v1, $zero, 1
    *(float*)((s0) + 0x184) = FPU_F0;  // Store float           // 0x0063a3f4: swc1 $f0, 0x184($s0)
    goto label_0x63a408;                                        // 0x0063a3f8: b 0x63a408
    *(uint8_t*)((s0) + 0x188) = v1;                             // 0x0063a3fc: sb $v1, 0x188($s0)
label_0x63a400:
    *(uint32_t*)((s0) + 0x184) = 0;                             // 0x0063a400: sw $zero, 0x184($s0)
    *(uint8_t*)((s0) + 0x188) = 0;                              // 0x0063a404: sb $zero, 0x188($s0)
label_0x63a408:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063a408: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063a40c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063a410: lq $s0, 0($sp)
    return;                                                     // 0x0063a414: jr $ra
    sp = sp + 0x40;                                             // 0x0063a418: addiu $sp, $sp, 0x40
}