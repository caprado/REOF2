void func_006278a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006278a0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006278a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006278a8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006278ac: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006278b0: move $s1, $a0
    s0 = a1;                                                    // 0x006278b4: move $s0, $a1
    a0 = sp + 0x40;                                             // 0x006278b8: addiu $a0, $sp, 0x40
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006278bc: swc1 $f20, 0($sp)
    a1 = 0x31 << 16;                                            // 0x006278c0: lui $a1, 0x31
    FPU_F20 = FPU_F12;                                          // 0x006278c4: mov.s $f20, $f12
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x006278c8: addiu $a1, $a1, 0x3548
    func_00343410();  // 343410                                 // 0x006278cc: jal 0x343410
    a2 = s0 + 0x24;                                             // 0x006278d0: addiu $a2, $s0, 0x24
    FPU_F12 = FPU_F20;                                          // 0x006278d4: mov.s $f12, $f20
    a0 = sp + 0x40;                                             // 0x006278d8: addiu $a0, $sp, 0x40
    a1 = s0 + 0x24;                                             // 0x006278dc: addiu $a1, $s0, 0x24
    func_00343f30();  // 343f30                                 // 0x006278e0: jal 0x343f30
    a2 = s1 + 0x1e4;                                            // 0x006278e4: addiu $a2, $s1, 0x1e4
    FPU_F2 = *(float*)((s1) + 0x1e4);  // Load float            // 0x006278e8: lwc1 $f2, 0x1e4($s1)
    FPU_F1 = *(float*)((s1) + 0x1e8);  // Load float            // 0x006278ec: lwc1 $f1, 0x1e8($s1)
    FPU_F0 = *(float*)((s1) + 0x1ec);  // Load float            // 0x006278f0: lwc1 $f0, 0x1ec($s1)
    *(float*)((s0) + 0x24) = FPU_F2;  // Store float            // 0x006278f4: swc1 $f2, 0x24($s0)
    *(float*)((s0) + 0x28) = FPU_F1;  // Store float            // 0x006278f8: swc1 $f1, 0x28($s0)
    *(float*)((s0) + 0x2c) = FPU_F0;  // Store float            // 0x006278fc: swc1 $f0, 0x2c($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00627900: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00627904: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00627908: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0062790c: lq $s0, 0x10($sp)
    return;                                                     // 0x00627910: jr $ra
    sp = sp + 0x50;                                             // 0x00627914: addiu $sp, $sp, 0x50
}