void func_006f1f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4120 << 16;                                          // 0x006f1f50: lui $v0, 0x4120
    sp = sp + -0x10;                                            // 0x006f1f54: addiu $sp, $sp, -0x10
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f1f58: mtc1 $v0, $f1
    *(uint64_t*)(sp) = ra;                                      // 0x006f1f5c: sd $ra, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f1f60: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x6f1f78;                            // 0x006f1f64: bltz $v0, 0x6f1f78
    v1 = (unsigned)v0 >> 1;                                     // 0x006f1f68: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f1f6c: mtc1 $v0, $f0
    goto label_0x6f1f90;                                        // 0x006f1f70: b 0x6f1f90
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f1f74: cvt.s.w $f0, $f0
label_0x6f1f78:
    v0 = v0 & 1;                                                // 0x006f1f78: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006f1f7c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f1f80: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f1f84: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f1f88: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006f1f8c: add.s $f0, $f0, $f0
label_0x6f1f90:
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x006f1f90: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x6f1fc4;                          // 0x006f1f94: beq $v0, $a1, 0x6f1fc4
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x006f1f98: mul.s $f13, $f1, $f0
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006f1f9c: lbu $v0, 8($a0)
    if (v0 != 0) goto label_0x6f1fac;                           // 0x006f1fa0: bnez $v0, 0x6f1fac
    /* nop */                                                   // 0x006f1fa4: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006f1fa8: mtc1 $zero, $f13
label_0x6f1fac:
    a1 = (int64_t)a1 << 0x30;                                   // 0x006f1fac: dsll32 $a1, $a1, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f1fb0: mtc1 $zero, $f12
    func_0057cb50();  // 57cb50                                 // 0x006f1fb4: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006f1fb8: dsra32 $a1, $a1, 0x10
    goto label_0x6f1fd8;                                        // 0x006f1fbc: b 0x6f1fd8
    ra = *(int64_t*)(sp);                                       // 0x006f1fc0: ld $ra, 0($sp)
label_0x6f1fc4:
    v0 = 0x3f80 << 16;                                          // 0x006f1fc4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f1fc8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f1fcc: jal 0x55eb00
    /* nop */                                                   // 0x006f1fd0: nop 
    ra = *(int64_t*)(sp);                                       // 0x006f1fd4: ld $ra, 0($sp)
label_0x6f1fd8:
    return;                                                     // 0x006f1fd8: jr $ra
    sp = sp + 0x10;                                             // 0x006f1fdc: addiu $sp, $sp, 0x10
}