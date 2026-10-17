void func_005feeb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005feeb0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005feeb4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005feeb8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005feebc: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005feec0: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005feec4: swc1 $f20, 0($sp)
    func_00545530();  // 545530                                 // 0x005feec8: jal 0x545530
    FPU_F20 = FPU_F12;                                          // 0x005feecc: mov.s $f20, $f12
    a0 = s1;                                                    // 0x005feed0: move $a0, $s1
    a1 = 0;                                                     // 0x005feed4: move $a1, $zero
    FPU_F12 = FPU_F20;                                          // 0x005feed8: mov.s $f12, $f20
    func_0055f8f0();  // 55f8f0                                 // 0x005feedc: jal 0x55f8f0
    a2 = 1;                                                     // 0x005feee0: addiu $a2, $zero, 1
    a0 = s1;                                                    // 0x005feee4: move $a0, $s1
    a1 = 1;                                                     // 0x005feee8: addiu $a1, $zero, 1
    func_0055e930();  // 55e930                                 // 0x005feeec: jal 0x55e930
    FPU_F12 = FPU_F20;                                          // 0x005feef0: mov.s $f12, $f20
    FPU_F12 = FPU_F20;                                          // 0x005feef4: mov.s $f12, $f20
    a0 = s1;                                                    // 0x005feef8: move $a0, $s1
    a1 = 0;                                                     // 0x005feefc: move $a1, $zero
    func_0055f8f0();  // 55f8f0                                 // 0x005fef00: jal 0x55f8f0
    a2 = 0;                                                     // 0x005fef04: move $a2, $zero
    FPU_F12 = *(float*)((s1) + 0x1f8);  // Load float           // 0x005fef08: lwc1 $f12, 0x1f8($s1)
    s0 = v0 & 0xff;                                             // 0x005fef0c: andi $s0, $v0, 0xff
    v0 = 0x3f80 << 16;                                          // 0x005fef10: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x005fef14: move $a0, $s1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005fef18: mtc1 $v0, $f0
    a1 = 0;                                                     // 0x005fef1c: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x005fef20: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005fef24: sub.s $f13, $f0, $f12
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005fef28: lw $v0, 0x34($s1)
    a1 = *(int32_t*)(v0);                                       // 0x005fef2c: lw $a1, 0($v0)
    func_0055eea0();  // 55eea0                                 // 0x005fef30: jal 0x55eea0
    a0 = s1;                                                    // 0x005fef34: move $a0, $s1
    v0 = s0;                                                    // 0x005fef38: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005fef3c: ld $ra, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005fef40: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005fef44: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005fef48: lq $s0, 0x10($sp)
    return;                                                     // 0x005fef4c: jr $ra
    sp = sp + 0x40;                                             // 0x005fef50: addiu $sp, $sp, 0x40
}