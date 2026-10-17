void func_00627b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00627b00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00627b04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00627b08: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00627b0c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x00627b10: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00627b14: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00627b18: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00627b1c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x00627b20: addiu $a3, $s0, 0x50
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00627b24: lwc1 $f0, 0x38($s0)
    v1 = 0x3f80 << 16;                                          // 0x00627b28: lui $v1, 0x3f80
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x00627b2c: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00627b30: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x00627b34: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00627b38: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x00627b3c: swc1 $f0, 0x88($s0)
    *(uint32_t*)((s0) + 0x8c) = v1;                             // 0x00627b40: sw $v1, 0x8c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00627b44: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00627b48: lq $s0, 0($sp)
    return;                                                     // 0x00627b4c: jr $ra
    sp = sp + 0x20;                                             // 0x00627b50: addiu $sp, $sp, 0x20
}