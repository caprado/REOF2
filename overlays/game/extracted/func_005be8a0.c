void func_005be8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005be8a0: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x005be8a4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005be8a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005be8ac: sq $s0, 0($sp)
    FPU_F12 = *(float*)((at) + 0x1178);  // Load float          // 0x005be8b0: lwc1 $f12, 0x1178($at)
    at = 0x49 << 16;                                            // 0x005be8b4: lui $at, 0x49
    FPU_F13 = *(float*)((at) + 0x117c);  // Load float          // 0x005be8b8: lwc1 $f13, 0x117c($at)
    at = 0x49 << 16;                                            // 0x005be8bc: lui $at, 0x49
    FPU_F14 = *(float*)((at) + 0x1180);  // Load float          // 0x005be8c0: lwc1 $f14, 0x1180($at)
    func_00627b60();  // 627b60                                 // 0x005be8c4: jal 0x627b60
    s0 = a0;                                                    // 0x005be8c8: move $s0, $a0
    at = 0x49 << 16;                                            // 0x005be8cc: lui $at, 0x49
    FPU_F0 = *(float*)((at) + 0x1184);  // Load float           // 0x005be8d0: lwc1 $f0, 0x1184($at)
    *(float*)((s0) + 0xa8) = FPU_F0;  // Store float            // 0x005be8d4: swc1 $f0, 0xa8($s0)
    v1 = *(int16_t*)((s0) + 0x23e);                             // 0x005be8d8: lh $v1, 0x23e($s0)
    v1 = v1 | 0x100;                                            // 0x005be8dc: ori $v1, $v1, 0x100
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x005be8e0: sh $v1, 0x23e($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005be8e4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005be8e8: lq $s0, 0($sp)
    return;                                                     // 0x005be8ec: jr $ra
    sp = sp + 0x20;                                             // 0x005be8f0: addiu $sp, $sp, 0x20
}