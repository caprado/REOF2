/** @category utility/math @status complete @author caprado */
void func_00343f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00343f30: addiu $sp, $sp, -0x50
    v0 = a0;                                                    // 0x00343f34: move $v0, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00343f38: sd $ra, 0x30($sp)
    a0 = sp + 0x40;                                             // 0x00343f3c: addiu $a0, $sp, 0x40
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00343f40: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00343f44: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x00343f48: move $s1, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00343f4c: swc1 $f20, 0($sp)
    s0 = a2;                                                    // 0x00343f50: move $s0, $a2
    FPU_F20 = FPU_F12;                                          // 0x00343f54: mov.s $f20, $f12
    func_00191c80();  // 191c80                                 // 0x00343f58: jal 0x191c80
    a1 = v0;                                                    // 0x00343f5c: move $a1, $v0
    func_00191b30();  // 191b30                                 // 0x00343f60: jal 0x191b30
    a0 = sp + 0x40;                                             // 0x00343f64: addiu $a0, $sp, 0x40
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x00343f68: lwc1 $f0, 0x40($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00343f6c: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00343f70: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00343f74: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00343f78: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((sp) + 0x44);  // Load float             // 0x00343f7c: lwc1 $f0, 0x44($sp)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x00343f80: lwc1 $f1, 4($s1)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00343f84: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00343f88: add.s $f0, $f1, $f0
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x00343f8c: swc1 $f0, 4($s0)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x00343f90: lwc1 $f0, 0x48($sp)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x00343f94: lwc1 $f1, 8($s1)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00343f98: mul.s $f0, $f0, $f20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00343f9c: add.s $f0, $f1, $f0
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00343fa0: swc1 $f0, 8($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00343fa4: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00343fa8: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00343fac: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00343fb0: lq $s0, 0x10($sp)
    return;                                                     // 0x00343fb4: jr $ra
    sp = sp + 0x50;                                             // 0x00343fb8: addiu $sp, $sp, 0x50
}