void func_005d9440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xf3c;                                                 // 0x005d9440: addiu $v0, $zero, 0xf3c
    sp = sp + -0x10;                                            // 0x005d9444: addiu $sp, $sp, -0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9448: mtc1 $v0, $f0
    *(uint64_t*)(sp) = ra;                                      // 0x005d944c: sd $ra, 0($sp)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x005d9450: lwc1 $f1, 0x40($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d9454: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d9458: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d9478;                         // 0x005d945c: bc1f 0x5d9478
    a1 = 1;                                                     // 0x005d9460: addiu $a1, $zero, 1
    a1 = 2;                                                     // 0x005d9464: addiu $a1, $zero, 2
    func_005d9860();  // 5d9860                                 // 0x005d9468: jal 0x5d9860
    a2 = 4;                                                     // 0x005d946c: addiu $a2, $zero, 4
    goto label_0x5d9484;                                        // 0x005d9470: b 0x5d9484
    ra = *(int64_t*)(sp);                                       // 0x005d9474: ld $ra, 0($sp)
label_0x5d9478:
    func_005d9860();  // 5d9860                                 // 0x005d9478: jal 0x5d9860
    a2 = 0xd;                                                   // 0x005d947c: addiu $a2, $zero, 0xd
    ra = *(int64_t*)(sp);                                       // 0x005d9480: ld $ra, 0($sp)
label_0x5d9484:
    return;                                                     // 0x005d9484: jr $ra
    sp = sp + 0x10;                                             // 0x005d9488: addiu $sp, $sp, 0x10
}