/** @category game/state @status complete @author caprado */
void func_00595410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00595410: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00595414: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00595418: sq $s0, 0($sp)
    func_00348800();  // 348800                                 // 0x0059541c: jal 0x348800
    s0 = a0;                                                    // 0x00595420: move $s0, $a0
    FPU_F0 = *(float*)((s0) + 0xa0);  // Load float             // 0x00595424: lwc1 $f0, 0xa0($s0)
    at = 0x31 << 16;                                            // 0x00595428: lui $at, 0x31
    a0 = sp + 0x20;                                             // 0x0059542c: addiu $a0, $sp, 0x20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595430: cvt.s.w $f0, $f0
    *(float*)((at) + 0x3548) = FPU_F0;  // Store float          // 0x00595434: swc1 $f0, 0x3548($at)
    FPU_F0 = *(float*)((s0) + 0xa4);  // Load float             // 0x00595438: lwc1 $f0, 0xa4($s0)
    at = 0x31 << 16;                                            // 0x0059543c: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595440: cvt.s.w $f0, $f0
    *(float*)((at) + 0x354c) = FPU_F0;  // Store float          // 0x00595444: swc1 $f0, 0x354c($at)
    FPU_F0 = *(float*)((s0) + 0xa8);  // Load float             // 0x00595448: lwc1 $f0, 0xa8($s0)
    at = 0x31 << 16;                                            // 0x0059544c: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00595450: cvt.s.w $f0, $f0
    *(float*)((at) + 0x3550) = FPU_F0;  // Store float          // 0x00595454: swc1 $f0, 0x3550($at)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00595458: lw $v0, 4($s0)
    at = 0x31 << 16;                                            // 0x0059545c: lui $at, 0x31
    g_00313594 = v0;  // Global at 0x00313594                   // 0x00595460: sw $v0, 0x3594($at)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00595464: lw $v0, 8($s0)
    at = 0x31 << 16;                                            // 0x00595468: lui $at, 0x31
    g_00313598 = v0;  // Global at 0x00313598                   // 0x0059546c: sw $v0, 0x3598($at)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00595470: lw $v0, 0xc($s0)
    at = 0x31 << 16;                                            // 0x00595474: lui $at, 0x31
    g_0031359c = v0;  // Global at 0x0031359c                   // 0x00595478: sw $v0, 0x359c($at)
    FPU_F0 = *(float*)((s0) + 0x14);  // Load float             // 0x0059547c: lwc1 $f0, 0x14($s0)
    at = 0x31 << 16;                                            // 0x00595480: lui $at, 0x31
    func_0018fba0();  // 18fba0                                 // 0x00595484: jal 0x18fba0
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x00595488: swc1 $f0, 0x3590($at)
    at = 0x31 << 16;                                            // 0x0059548c: lui $at, 0x31
    a2 = 0;                                                     // 0x00595490: move $a2, $zero
    a0 = g_00313594;  // Global at 0x00313594                   // 0x00595494: lw $a0, 0x3594($at)
    at = 0x31 << 16;                                            // 0x00595498: lui $at, 0x31
    a1 = g_00313598;  // Global at 0x00313598                   // 0x0059549c: lw $a1, 0x3598($at)
    func_00343210();  // 343210                                 // 0x005954a0: jal 0x343210
    a3 = sp + 0x20;                                             // 0x005954a4: addiu $a3, $sp, 0x20
    at = 0x31 << 16;                                            // 0x005954a8: lui $at, 0x31
    a0 = 0x31 << 16;                                            // 0x005954ac: lui $a0, 0x31
    FPU_F0 = *(float*)((at) + 0x3584);  // Load float           // 0x005954b0: lwc1 $f0, 0x3584($at)
    a0 = 0x00313554;  // a0 + 0x3554                            // 0x005954b4: addiu $a0, $a0, 0x3554
    a1 = sp + 0x60;                                             // 0x005954b8: addiu $a1, $sp, 0x60
    a2 = sp + 0x20;                                             // 0x005954bc: addiu $a2, $sp, 0x20
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x005954c0: sw $zero, 0x64($sp)
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x005954c4: sw $zero, 0x60($sp)
    FPU_F0 = -FPU_F0;                                           // 0x005954c8: neg.s $f0, $f0
    func_00191780();  // 191780                                 // 0x005954cc: jal 0x191780
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x005954d0: swc1 $f0, 0x68($sp)
    FPU_F0 = *(float*)((s0) + 0xb8);  // Load float             // 0x005954d4: lwc1 $f0, 0xb8($s0)
    at = 0x31 << 16;                                            // 0x005954d8: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005954dc: cvt.s.w $f0, $f0
    *(float*)((at) + 0x3554) = FPU_F0;  // Store float          // 0x005954e0: swc1 $f0, 0x3554($at)
    FPU_F0 = *(float*)((s0) + 0xbc);  // Load float             // 0x005954e4: lwc1 $f0, 0xbc($s0)
    at = 0x31 << 16;                                            // 0x005954e8: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005954ec: cvt.s.w $f0, $f0
    *(float*)((at) + 0x3558) = FPU_F0;  // Store float          // 0x005954f0: swc1 $f0, 0x3558($at)
    FPU_F0 = *(float*)((s0) + 0xc0);  // Load float             // 0x005954f4: lwc1 $f0, 0xc0($s0)
    at = 0x31 << 16;                                            // 0x005954f8: lui $at, 0x31
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005954fc: cvt.s.w $f0, $f0
    *(float*)((at) + 0x355c) = FPU_F0;  // Store float          // 0x00595500: swc1 $f0, 0x355c($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00595504: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00595508: lq $s0, 0($sp)
    return;                                                     // 0x0059550c: jr $ra
    sp = sp + 0x70;                                             // 0x00595510: addiu $sp, $sp, 0x70
}