void func_006f01d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f01d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f01d4: sd $ra, 0x20($sp)
    t0 = sp + 0x3f;                                             // 0x006f01d8: addiu $t0, $sp, 0x3f
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f01dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f01e0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006f01e4: move $s1, $a0
    *(uint8_t*)((sp) + 0x3f) = a2;                              // 0x006f01e8: sb $a2, 0x3f($sp)
    s0 = a3;                                                    // 0x006f01ec: move $s0, $a3
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x006f01f0: lwc1 $f0, 0($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006f01f4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006f01f8: mfc1 $a0, $f0
    func_006eff90();  // 6eff90                                 // 0x006f01fc: jal 0x6eff90
    a3 = 0x12;                                                  // 0x006f0200: addiu $a3, $zero, 0x12
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x006f0204: lwc1 $f0, 4($s1)
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006f0208: lb $a2, 0x3f($sp)
    a1 = v0;                                                    // 0x006f020c: move $a1, $v0
    a3 = 0x12;                                                  // 0x006f0210: addiu $a3, $zero, 0x12
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006f0214: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006f0218: mfc1 $a0, $f0
    func_006eff90();  // 6eff90                                 // 0x006f021c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006f0220: addiu $t0, $sp, 0x3f
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x006f0224: lwc1 $f0, 8($s1)
    a2 = *(int8_t*)((sp) + 0x3f);                               // 0x006f0228: lb $a2, 0x3f($sp)
    a1 = v0;                                                    // 0x006f022c: move $a1, $v0
    a3 = 0x12;                                                  // 0x006f0230: addiu $a3, $zero, 0x12
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006f0234: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x006f0238: mfc1 $a0, $f0
    func_006eff90();  // 6eff90                                 // 0x006f023c: jal 0x6eff90
    t0 = sp + 0x3f;                                             // 0x006f0240: addiu $t0, $sp, 0x3f
    v1 = *(int8_t*)((sp) + 0x3f);                               // 0x006f0244: lb $v1, 0x3f($sp)
    *(uint8_t*)(s0) = v1;                                       // 0x006f0248: sb $v1, 0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f024c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f0250: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f0254: lq $s0, 0($sp)
    return;                                                     // 0x006f0258: jr $ra
    sp = sp + 0x40;                                             // 0x006f025c: addiu $sp, $sp, 0x40
}