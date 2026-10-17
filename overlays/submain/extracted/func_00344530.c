void func_00344530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00344530: addiu $sp, $sp, -0x40
    a2 = a0;                                                    // 0x00344534: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00344538: sd $ra, 0x10($sp)
    v0 = 0x3f80 << 16;                                          // 0x0034453c: lui $v0, 0x3f80
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00344540: swc1 $f20, 0($sp)
    a0 = sp + 0x30;                                             // 0x00344544: addiu $a0, $sp, 0x30
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x00344548: sw $v0, 0x20($sp)
    a1 = sp + 0x20;                                             // 0x0034454c: addiu $a1, $sp, 0x20
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x00344550: sw $zero, 0x24($sp)
    func_00191780();  // 191780                                 // 0x00344554: jal 0x191780
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x00344558: sw $zero, 0x28($sp)
    func_00191b30();  // 191b30                                 // 0x0034455c: jal 0x191b30
    a0 = sp + 0x30;                                             // 0x00344560: addiu $a0, $sp, 0x30
    func_00191b30();  // 191b30                                 // 0x00344564: jal 0x191b30
    a0 = sp + 0x20;                                             // 0x00344568: addiu $a0, $sp, 0x20
    a0 = sp + 0x30;                                             // 0x0034456c: addiu $a0, $sp, 0x30
    func_00191ba0();  // 191ba0                                 // 0x00344570: jal 0x191ba0
    a1 = sp + 0x20;                                             // 0x00344574: addiu $a1, $sp, 0x20
    v0 = 0x3f80 << 16;                                          // 0x00344578: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0034457c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00344580: nop 
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x00344584: mul.s $f20, $f1, $f0
    FPU_F0 = FPU_F20 * FPU_F20;                                 // 0x00344588: mul.s $f0, $f20, $f20
    func_003449f0();  // 3449f0                                 // 0x0034458c: jal 0x3449f0
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x00344590: sub.s $f12, $f1, $f0
    FPU_F13 = FPU_F20;                                          // 0x00344594: mov.s $f13, $f20
    func_00191f30();  // 191f30                                 // 0x00344598: jal 0x191f30
    FPU_F12 = FPU_F0;                                           // 0x0034459c: mov.s $f12, $f0
    func_00191ca0();  // 191ca0                                 // 0x003445a0: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x003445a4: mov.s $f12, $f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x003445a8: ld $ra, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x003445ac: lwc1 $f20, 0($sp)
    v0 = v0 & 0xffff;                                           // 0x003445b0: andi $v0, $v0, 0xffff
    return;                                                     // 0x003445b4: jr $ra
    sp = sp + 0x40;                                             // 0x003445b8: addiu $sp, $sp, 0x40
}