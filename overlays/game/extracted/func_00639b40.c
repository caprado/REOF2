void func_00639b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00639b40: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x00639b44: sd $ra, 0($sp)
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x00639b48: lwc1 $f1, 0($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x00639b4c: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639b50: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x10) = FPU_F0;  // Store float            // 0x00639b54: swc1 $f0, 0x10($sp)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00639b58: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x00639b5c: lwc1 $f0, 0x3c($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639b60: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x14) = FPU_F0;  // Store float            // 0x00639b64: swc1 $f0, 0x14($sp)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00639b68: lwc1 $f0, 0x40($a0)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00639b6c: lwc1 $f1, 8($a1)
    a0 = sp + 0x10;                                             // 0x00639b70: addiu $a0, $sp, 0x10
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639b74: sub.s $f0, $f1, $f0
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x00639b78: sw $zero, 0x14($sp)
    func_00191a70();  // 191a70                                 // 0x00639b7c: jal 0x191a70
    *(float*)((sp) + 0x18) = FPU_F0;  // Store float            // 0x00639b80: swc1 $f0, 0x18($sp)
    ra = *(int64_t*)(sp);                                       // 0x00639b84: ld $ra, 0($sp)
    return;                                                     // 0x00639b88: jr $ra
    sp = sp + 0x20;                                             // 0x00639b8c: addiu $sp, $sp, 0x20
}