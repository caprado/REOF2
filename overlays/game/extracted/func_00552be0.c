void func_00552be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00552be0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00552be4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552be8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00552bec: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x00552bf0: jal 0x18fba0
    a0 = sp + 0x20;                                             // 0x00552bf4: addiu $a0, $sp, 0x20
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x00552bf8: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00552bfc: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00552c00: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00552c04: jal 0x343310
    a3 = sp + 0x20;                                             // 0x00552c08: addiu $a3, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x00552c0c: addiu $a0, $sp, 0x60
    a1 = s0 + 0xc0;                                             // 0x00552c10: addiu $a1, $s0, 0xc0
    func_00191780();  // 191780                                 // 0x00552c14: jal 0x191780
    a2 = sp + 0x20;                                             // 0x00552c18: addiu $a2, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00552c1c: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x60);  // Load float             // 0x00552c20: lwc1 $f0, 0x60($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00552c24: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00552c28: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((sp) + 0x64);  // Load float             // 0x00552c2c: lwc1 $f1, 0x64($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00552c30: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00552c34: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00552c38: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((sp) + 0x68);  // Load float             // 0x00552c3c: lwc1 $f1, 0x68($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00552c40: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00552c44: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00552c48: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552c4c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552c50: lq $s0, 0($sp)
    return;                                                     // 0x00552c54: jr $ra
    sp = sp + 0x70;                                             // 0x00552c58: addiu $sp, $sp, 0x70
}