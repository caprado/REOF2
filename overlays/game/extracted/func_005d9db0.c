void func_005d9db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4220 << 16;                                          // 0x005d9db0: lui $v0, 0x4220
    sp = sp + -0x10;                                            // 0x005d9db4: addiu $sp, $sp, -0x10
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005d9db8: mtc1 $v0, $f13
    *(uint64_t*)(sp) = ra;                                      // 0x005d9dbc: sd $ra, 0($sp)
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x005d9dc0: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x5d9e28;                          // 0x005d9dc4: beq $v0, $a1, 0x5d9e28
    v0 = 0x3f80 << 16;                                          // 0x005d9dc8: lui $v0, 0x3f80
    v0 = 0x10;                                                  // 0x005d9dcc: addiu $v0, $zero, 0x10
    if (a1 != v0) goto label_0x5d9e14;                          // 0x005d9dd0: bne $a1, $v0, 0x5d9e14
    /* nop */                                                   // 0x005d9dd4: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d9dd8: lbu $v0, -0x5f20($gp)
    v1 = 0x4180 << 16;                                          // 0x005d9ddc: lui $v1, 0x4180
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005d9de0: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x5d9df8;                            // 0x005d9de4: bltz $v0, 0x5d9df8
    v1 = (unsigned)v0 >> 1;                                     // 0x005d9de8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d9dec: mtc1 $v0, $f0
    goto label_0x5d9e10;                                        // 0x005d9df0: b 0x5d9e10
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d9df4: cvt.s.w $f0, $f0
label_0x5d9df8:
    v0 = v0 & 1;                                                // 0x005d9df8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005d9dfc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005d9e00: mtc1 $v1, $f0
    /* nop */                                                   // 0x005d9e04: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d9e08: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005d9e0c: add.s $f0, $f0, $f0
label_0x5d9e10:
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x005d9e10: mul.s $f13, $f1, $f0
label_0x5d9e14:
    a1 = (int64_t)a1 << 0x30;                                   // 0x005d9e14: dsll32 $a1, $a1, 0x10
    func_0057cc60();  // 57cc60                                 // 0x005d9e18: jal 0x57cc60
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005d9e1c: dsra32 $a1, $a1, 0x10
    goto label_0x5d9e38;                                        // 0x005d9e20: b 0x5d9e38
    ra = *(int64_t*)(sp);                                       // 0x005d9e24: ld $ra, 0($sp)
label_0x5d9e28:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d9e28: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d9e2c: jal 0x55eb00
    /* nop */                                                   // 0x005d9e30: nop 
    ra = *(int64_t*)(sp);                                       // 0x005d9e34: ld $ra, 0($sp)
label_0x5d9e38:
    return;                                                     // 0x005d9e38: jr $ra
    sp = sp + 0x10;                                             // 0x005d9e3c: addiu $sp, $sp, 0x10
}