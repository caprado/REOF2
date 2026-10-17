void func_003446b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x3f80 << 16;                                          // 0x003446b0: lui $v1, 0x3f80
    sp = sp + -0x40;                                            // 0x003446b4: addiu $sp, $sp, -0x40
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x003446b8: mtc1 $v1, $f2
    v0 = 0x4000 << 16;                                          // 0x003446bc: lui $v0, 0x4000
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x003446c0: sd $ra, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x003446c4: mtc1 $v0, $f0
    FPU_F1 = FPU_F2 + FPU_F15;                                  // 0x003446c8: add.s $f1, $f2, $f15
    a0 = sp + 0x38;                                             // 0x003446cc: addiu $a0, $sp, 0x38
    a1 = sp + 0x30;                                             // 0x003446d0: addiu $a1, $sp, 0x30
    a2 = sp + 0x28;                                             // 0x003446d4: addiu $a2, $sp, 0x28
    a3 = sp + 0x20;                                             // 0x003446d8: addiu $a3, $sp, 0x20
    FPU_F15 = FPU_F1 / FPU_F0;                                  // 0x003446dc: div.s $f15, $f1, $f0
    FPU_F0 = FPU_F2 - FPU_F15;                                  // 0x003446e0: sub.s $f0, $f2, $f15
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x003446e4: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x003446e8: swc1 $f20, 0($sp)
    FPU_F21 = FPU_F12;                                          // 0x003446ec: mov.s $f21, $f12
    *(uint32_t*)((sp) + 0x2c) = v1;                             // 0x003446f0: sw $v1, 0x2c($sp)
    FPU_F20 = FPU_F13;                                          // 0x003446f4: mov.s $f20, $f13
    *(uint32_t*)((sp) + 0x28) = v1;                             // 0x003446f8: sw $v1, 0x28($sp)
    FPU_F12 = FPU_F14;                                          // 0x003446fc: mov.s $f12, $f14
    *(uint32_t*)((sp) + 0x3c) = 0;                              // 0x00344700: sw $zero, 0x3c($sp)
    *(float*)((sp) + 0x34) = FPU_F15;  // Store float           // 0x00344704: swc1 $f15, 0x34($sp)
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x00344708: sw $zero, 0x38($sp)
    func_003448a0();  // 3448a0                                 // 0x0034470c: jal 0x3448a0
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x00344710: swc1 $f0, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x00344714: lwc1 $f0, 0x24($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00344718: ld $ra, 0x10($sp)
    FPU_F1 = FPU_F20 - FPU_F21;                                 // 0x0034471c: sub.s $f1, $f20, $f21
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00344720: lwc1 $f20, 0($sp)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00344724: mul.s $f0, $f0, $f1
    FPU_F0 = FPU_F21 + FPU_F0;                                  // 0x00344728: add.s $f0, $f21, $f0
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0034472c: lwc1 $f21, 4($sp)
    return;                                                     // 0x00344730: jr $ra
    sp = sp + 0x40;                                             // 0x00344734: addiu $sp, $sp, 0x40
}