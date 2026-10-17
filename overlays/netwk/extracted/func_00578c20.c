void func_00578c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00578c20: addiu $sp, $sp, -0x20
    v0 = a0 & 0xffff;                                           // 0x00578c24: andi $v0, $a0, 0xffff
    FPU_F0 = (int32_t)FPU_F12;  // float -> int                 // 0x00578c28: cvt.w.s $f0, $f12
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00578c2c: sd $ra, 0x10($sp)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00578c30: lw $v1, -0x5d98($gp)
    a1 = v0 << 1;                                               // 0x00578c34: sll $a1, $v0, 1
    v0 = v0 << 2;                                               // 0x00578c38: sll $v0, $v0, 2
    at = 7 << 16;                                               // 0x00578c3c: lui $at, 7
    a0 = -1;                                                    // 0x00578c40: addiu $a0, $zero, -1
    t2 = 0;                                                     // 0x00578c44: move $t2, $zero
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578c48: mfc1 $a2, $f0
    a1 = a1 + v1;                                               // 0x00578c4c: addu $a1, $a1, $v1
    v0 = v0 + v1;                                               // 0x00578c50: addu $v0, $v0, $v1
    FPU_F0 = (int32_t)FPU_F13;  // float -> int                 // 0x00578c54: cvt.w.s $f0, $f13
    at = a1 + at;                                               // 0x00578c58: addu $at, $a1, $at
    v1 = *(int16_t*)((at) + -0x71d8);                           // 0x00578c5c: lh $v1, -0x71d8($at)
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578c60: mfc1 $a3, $f0
    at = 7 << 16;                                               // 0x00578c64: lui $at, 7
    *(uint64_t*)(sp) = v1;                                      // 0x00578c68: sd $v1, 0($sp)
    FPU_F0 = (int32_t)FPU_F14;  // float -> int                 // 0x00578c6c: cvt.w.s $f0, $f14
    at = a1 + at;                                               // 0x00578c70: addu $at, $a1, $at
    v1 = *(int16_t*)((at) + -0x71b0);                           // 0x00578c74: lh $v1, -0x71b0($at)
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578c78: mfc1 $t0, $f0
    at = 7 << 16;                                               // 0x00578c7c: lui $at, 7
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00578c80: sd $v1, 8($sp)
    FPU_F0 = (int32_t)FPU_F15;  // float -> int                 // 0x00578c84: cvt.w.s $f0, $f15
    at = v0 + at;                                               // 0x00578c88: addu $at, $v0, $at
    a1 = *(int32_t*)((at) + -0x7228);                           // 0x00578c8c: lw $a1, -0x7228($at)
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578c90: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x00578c94: jal 0x575370
    t3 = 0;                                                     // 0x00578c98: move $t3, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00578c9c: ld $ra, 0x10($sp)
    return;                                                     // 0x00578ca0: jr $ra
    sp = sp + 0x20;                                             // 0x00578ca4: addiu $sp, $sp, 0x20
}