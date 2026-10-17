void func_00611120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00611120: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00611124: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00611128: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0061112c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00611130: move $s1, $a0
    s0 = a3;                                                    // 0x00611134: move $s0, $a3
    func_003430c0();  // 3430c0                                 // 0x00611138: jal 0x3430c0
    a0 = s0;                                                    // 0x0061113c: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x00611140: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00611144: move $a0, $s0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00611148: mtc1 $v0, $f1
    /* nop */                                                   // 0x0061114c: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00611150: mul.s $f0, $f1, $f0
    func_00343100();  // 343100                                 // 0x00611154: jal 0x343100
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00611158: swc1 $f0, 0($s1)
    v1 = 0x4120 << 16;                                          // 0x0061115c: lui $v1, 0x4120
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00611160: mtc1 $v1, $f1
    /* nop */                                                   // 0x00611164: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00611168: mul.s $f0, $f1, $f0
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x0061116c: swc1 $f0, 8($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00611170: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00611174: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00611178: lq $s0, 0($sp)
    return;                                                     // 0x0061117c: jr $ra
    sp = sp + 0x30;                                             // 0x00611180: addiu $sp, $sp, 0x30
}