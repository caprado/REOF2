void func_00348a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0 | 0xc350;                                            // 0x00348a60: ori $v0, $zero, 0xc350
    sp = sp + -0x50;                                            // 0x00348a64: addiu $sp, $sp, -0x50
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00348a68: mtc1 $v0, $f0
    *(uint64_t*)(sp) = ra;                                      // 0x00348a6c: sd $ra, 0($sp)
    FPU_F14 = *(float*)((gp) + -0x7fa0);  // Load float         // 0x00348a70: lwc1 $f14, -0x7fa0($gp)
    a0 = 0x20;                                                  // 0x00348a74: addiu $a0, $zero, 0x20
    v0 = 0x3f80 << 16;                                          // 0x00348a78: lui $v0, 0x3f80
    FPU_F15 = *(float*)((gp) + -0x7ee8);  // Load float         // 0x00348a7c: lwc1 $f15, -0x7ee8($gp)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00348a80: mtc1 $v0, $f13
    func_0018f4c0();  // 18f4c0                                 // 0x00348a84: jal 0x18f4c0
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00348a88: cvt.s.w $f12, $f0
    a1 = 0x36 << 16;                                            // 0x00348a8c: lui $a1, 0x36
    a2 = 0x36 << 16;                                            // 0x00348a90: lui $a2, 0x36
    a3 = 0x36 << 16;                                            // 0x00348a94: lui $a3, 0x36
    a0 = sp + 0x10;                                             // 0x00348a98: addiu $a0, $sp, 0x10
    a1 = 0x00359d00;  // a1 + -0x6300                           // 0x00348a9c: addiu $a1, $a1, -0x6300
    a2 = 0x00359d0c;  // a2 + -0x62f4                           // 0x00348aa0: addiu $a2, $a2, -0x62f4
    func_00190e20();  // 190e20                                 // 0x00348aa4: jal 0x190e20
    a3 = 0x00359d18;  // a3 + -0x62e8                           // 0x00348aa8: addiu $a3, $a3, -0x62e8
    a1 = sp + 0x10;                                             // 0x00348aac: addiu $a1, $sp, 0x10
    func_001aefd0();  // 1aefd0                                 // 0x00348ab0: jal 0x1aefd0
    a0 = 0x16;                                                  // 0x00348ab4: addiu $a0, $zero, 0x16
    ra = *(int64_t*)(sp);                                       // 0x00348ab8: ld $ra, 0($sp)
    return;                                                     // 0x00348abc: jr $ra
    sp = sp + 0x50;                                             // 0x00348ac0: addiu $sp, $sp, 0x50
}