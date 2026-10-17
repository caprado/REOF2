void func_00548840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00548840: addiu $sp, $sp, -0x10
    v0 = 0x226;                                                 // 0x00548844: addiu $v0, $zero, 0x226
    *(uint64_t*)(sp) = ra;                                      // 0x00548848: sd $ra, 0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054884c: mtc1 $v0, $f0
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548850: lw $v1, -0x607c($gp)
    a1 = 0x57 << 16;                                            // 0x00548854: lui $a1, 0x57
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00548858: cvt.s.w $f0, $f0
    a1 = 0x00568730;  // a1 + -0x78d0                           // 0x0054885c: addiu $a1, $a1, -0x78d0
    *(uint32_t*)((v1) + 0x20d8) = 0;                            // 0x00548860: sw $zero, 0x20d8($v1)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548864: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x20dc) = 0;                            // 0x00548868: sw $zero, 0x20dc($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054886c: lw $v0, -0x607c($gp)
    *(float*)((v0) + 0x20e0) = FPU_F0;  // Store float          // 0x00548870: swc1 $f0, 0x20e0($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548874: lw $v0, -0x607c($gp)
    func_00191ac0();  // 191ac0                                 // 0x00548878: jal 0x191ac0
    a0 = v0 + 0x20d8;                                           // 0x0054887c: addiu $a0, $v0, 0x20d8
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548880: lw $a1, -0x607c($gp)
    v1 = 0x42c8 << 16;                                          // 0x00548884: lui $v1, 0x42c8
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00548888: mtc1 $v1, $f1
    a0 = 0x42d2 << 16;                                          // 0x0054888c: lui $a0, 0x42d2
    *(float*)((a1) + 0x20c8) = FPU_F0;  // Store float          // 0x00548890: swc1 $f0, 0x20c8($a1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548894: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20dc) = a0;                           // 0x00548898: sw $a0, 0x20dc($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054889c: lw $v1, -0x607c($gp)
    FPU_F0 = *(float*)((v1) + 0x20d8);  // Load float           // 0x005488a0: lwc1 $f0, 0x20d8($v1)
    *(float*)((v1) + 0x20cc) = FPU_F0;  // Store float          // 0x005488a4: swc1 $f0, 0x20cc($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005488a8: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20d0) = a0;                           // 0x005488ac: sw $a0, 0x20d0($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005488b0: lw $v1, -0x607c($gp)
    FPU_F0 = *(float*)((v1) + 0x20e0);  // Load float           // 0x005488b4: lwc1 $f0, 0x20e0($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005488b8: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x20d4) = FPU_F0;  // Store float          // 0x005488bc: swc1 $f0, 0x20d4($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005488c0: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20e4) = 0;                            // 0x005488c4: sw $zero, 0x20e4($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005488c8: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20e8) = 0;                            // 0x005488cc: sw $zero, 0x20e8($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005488d0: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x20ec) = 0;                            // 0x005488d4: sw $zero, 0x20ec($v1)
    ra = *(int64_t*)(sp);                                       // 0x005488d8: ld $ra, 0($sp)
    return;                                                     // 0x005488dc: jr $ra
    sp = sp + 0x10;                                             // 0x005488e0: addiu $sp, $sp, 0x10
}