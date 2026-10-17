void func_001918f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001918f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001918f4: sd $ra, 0x10($sp)
    v0 = sp + 0x28;                                             // 0x001918f8: addiu $v0, $sp, 0x28
    *(vec128_t*)(sp) = s0;                                      // 0x001918fc: sq $s0, 0($sp)
    a1 = sp + 0x38;                                             // 0x00191900: addiu $a1, $sp, 0x38
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x00191904: lwc1 $f2, 0($a0)
    s0 = a0;                                                    // 0x00191908: move $s0, $a0
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0019190c: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00191910: lwc1 $f0, 8($a0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00191914: swc1 $f2, 0($v0)
    a0 = sp + 0x3c;                                             // 0x00191918: addiu $a0, $sp, 0x3c
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0019191c: swc1 $f1, 4($v0)
    func_00191f60();  // 191f60                                 // 0x00191920: jal 0x191f60
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00191924: swc1 $f0, 8($v0)
    FPU_F2 = *(float*)((sp) + 0x2c);  // Load float             // 0x00191928: lwc1 $f2, 0x2c($sp)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x0019192c: lwc1 $f1, 0x38($sp)
    FPU_F3 = *(float*)((sp) + 0x30);  // Load float             // 0x00191930: lwc1 $f3, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x3c);  // Load float             // 0x00191934: lwc1 $f0, 0x3c($sp)
    FPU_ACC = FPU_F1 * FPU_F2;                                  // 0x00191938: mula.s $f1, $f2
    FPU_F0 = FPU_ACC - FPU_F0 * FPU_F3;                         // 0x0019193c: msub.s $f0, $f0, $f3
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x00191940: swc1 $f0, 4($s0)
    FPU_F1 = *(float*)((sp) + 0x3c);  // Load float             // 0x00191944: lwc1 $f1, 0x3c($sp)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x00191948: lwc1 $f0, 0x38($sp)
    FPU_ACC = FPU_F1 * FPU_F2;                                  // 0x0019194c: mula.s $f1, $f2
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F3;                         // 0x00191950: madd.s $f0, $f0, $f3
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00191954: swc1 $f0, 8($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00191958: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0019195c: lq $s0, 0($sp)
    return;                                                     // 0x00191960: jr $ra
    sp = sp + 0x40;                                             // 0x00191964: addiu $sp, $sp, 0x40
}