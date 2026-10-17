void func_0057c7a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0057c7a0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057c7a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057c7a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057c7ac: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0057c7b0: move $s1, $a0
    s0 = a2;                                                    // 0x0057c7b4: move $s0, $a2
    a0 = sp + 0x40;                                             // 0x0057c7b8: addiu $a0, $sp, 0x40
    a2 = a1;                                                    // 0x0057c7bc: move $a2, $a1
    func_003434f0();  // 3434f0                                 // 0x0057c7c0: jal 0x3434f0
    a1 = s1;                                                    // 0x0057c7c4: move $a1, $s1
    func_00191b30();  // 191b30                                 // 0x0057c7c8: jal 0x191b30
    a0 = sp + 0x40;                                             // 0x0057c7cc: addiu $a0, $sp, 0x40
    a0 = sp + 0x30;                                             // 0x0057c7d0: addiu $a0, $sp, 0x30
    a1 = s1;                                                    // 0x0057c7d4: move $a1, $s1
    func_00191c00();  // 191c00                                 // 0x0057c7d8: jal 0x191c00
    a2 = sp + 0x40;                                             // 0x0057c7dc: addiu $a2, $sp, 0x40
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0057c7e0: lwc1 $f0, 0x30($sp)
    a0 = s1;                                                    // 0x0057c7e4: move $a0, $s1
    a1 = sp + 0x40;                                             // 0x0057c7e8: addiu $a1, $sp, 0x40
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0057c7ec: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x0057c7f0: lwc1 $f0, 0x34($sp)
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x0057c7f4: swc1 $f0, 4($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0057c7f8: lwc1 $f0, 0x38($sp)
    func_00191ba0();  // 191ba0                                 // 0x0057c7fc: jal 0x191ba0
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x0057c800: swc1 $f0, 8($s0)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x0057c804: swc1 $f0, 0xc($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057c808: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057c80c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057c810: lq $s0, 0($sp)
    return;                                                     // 0x0057c814: jr $ra
    sp = sp + 0x50;                                             // 0x0057c818: addiu $sp, $sp, 0x50
}