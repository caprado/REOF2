void func_00349ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00349ed0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x00349ed4: sd $ra, 0($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00349ed8: mtc1 $zero, $f1
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00349edc: lwc1 $f2, 0($a1)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00349ee0: lwc1 $f0, 0($a0)
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x00349ee4: sub.s $f0, $f2, $f0
    *(float*)((sp) + 0x10) = FPU_F0;  // Store float            // 0x00349ee8: swc1 $f0, 0x10($sp)
    FPU_F3 = *(float*)((a1) + 4);  // Load float                // 0x00349eec: lwc1 $f3, 4($a1)
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x00349ef0: lwc1 $f2, 4($a0)
    FPU_F0 = *(float*)((sp) + 0x10);  // Load float             // 0x00349ef4: lwc1 $f0, 0x10($sp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00349ef8: sub.s $f2, $f3, $f2
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00349efc: c.eq.s $f1, $f0
    *(float*)((sp) + 0x14) = FPU_F2;  // Store float            // 0x00349f00: swc1 $f2, 0x14($sp)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00349f04: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00349f08: lwc1 $f0, 8($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00349f0c: sub.s $f0, $f1, $f0
    if (!FPU_cond) goto label_0x349f20;                         // 0x00349f10: bc1f 0x349f20
    *(float*)((sp) + 0x18) = FPU_F0;  // Store float            // 0x00349f14: swc1 $f0, 0x18($sp)
    FPU_F0 = *(float*)((gp) + -0x7fb0);  // Load float          // 0x00349f18: lwc1 $f0, -0x7fb0($gp)
    *(float*)((sp) + 0x10) = FPU_F0;  // Store float            // 0x00349f1c: swc1 $f0, 0x10($sp)
label_0x349f20:
    FPU_F13 = *(float*)((sp) + 0x18);  // Load float            // 0x00349f20: lwc1 $f13, 0x18($sp)
    func_00191f30();  // 191f30                                 // 0x00349f24: jal 0x191f30
    FPU_F12 = *(float*)((sp) + 0x10);  // Load float            // 0x00349f28: lwc1 $f12, 0x10($sp)
    func_00191ca0();  // 191ca0                                 // 0x00349f2c: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x00349f30: mov.s $f12, $f0
    ra = *(int64_t*)(sp);                                       // 0x00349f34: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00349f38: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00349f3c: dsra32 $v0, $v0, 0x10
    return;                                                     // 0x00349f40: jr $ra
    sp = sp + 0x20;                                             // 0x00349f44: addiu $sp, $sp, 0x20
}