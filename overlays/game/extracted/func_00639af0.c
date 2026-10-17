void func_00639af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00639af0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x00639af4: sd $ra, 0($sp)
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x00639af8: lwc1 $f1, 0($a1)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x00639afc: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639b00: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x10) = FPU_F0;  // Store float            // 0x00639b04: swc1 $f0, 0x10($sp)
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x00639b08: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x00639b0c: lwc1 $f0, 0x3c($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639b10: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x14) = FPU_F0;  // Store float            // 0x00639b14: swc1 $f0, 0x14($sp)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00639b18: lwc1 $f0, 0x40($a0)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00639b1c: lwc1 $f1, 8($a1)
    a0 = sp + 0x10;                                             // 0x00639b20: addiu $a0, $sp, 0x10
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00639b24: sub.s $f0, $f1, $f0
    func_00191a70();  // 191a70                                 // 0x00639b28: jal 0x191a70
    *(float*)((sp) + 0x18) = FPU_F0;  // Store float            // 0x00639b2c: swc1 $f0, 0x18($sp)
    ra = *(int64_t*)(sp);                                       // 0x00639b30: ld $ra, 0($sp)
    return;                                                     // 0x00639b34: jr $ra
    sp = sp + 0x20;                                             // 0x00639b38: addiu $sp, $sp, 0x20
}