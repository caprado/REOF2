void func_006cbd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4120 << 16;                                          // 0x006cbd70: lui $v0, 0x4120
    sp = sp + -0x10;                                            // 0x006cbd74: addiu $sp, $sp, -0x10
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006cbd78: mtc1 $v0, $f1
    *(uint64_t*)(sp) = ra;                                      // 0x006cbd7c: sd $ra, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006cbd80: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x6cbd98;                            // 0x006cbd84: bltz $v0, 0x6cbd98
    v1 = (unsigned)v0 >> 1;                                     // 0x006cbd88: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006cbd8c: mtc1 $v0, $f0
    goto label_0x6cbdb0;                                        // 0x006cbd90: b 0x6cbdb0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cbd94: cvt.s.w $f0, $f0
label_0x6cbd98:
    v0 = v0 & 1;                                                // 0x006cbd98: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006cbd9c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006cbda0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006cbda4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006cbda8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006cbdac: add.s $f0, $f0, $f0
label_0x6cbdb0:
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x006cbdb0: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x6cbde4;                          // 0x006cbdb4: beq $v0, $a1, 0x6cbde4
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x006cbdb8: mul.s $f13, $f1, $f0
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006cbdbc: lbu $v0, 8($a0)
    if (v0 != 0) goto label_0x6cbdcc;                           // 0x006cbdc0: bnez $v0, 0x6cbdcc
    /* nop */                                                   // 0x006cbdc4: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006cbdc8: mtc1 $zero, $f13
label_0x6cbdcc:
    a1 = (int64_t)a1 << 0x30;                                   // 0x006cbdcc: dsll32 $a1, $a1, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006cbdd0: mtc1 $zero, $f12
    func_0057cb50();  // 57cb50                                 // 0x006cbdd4: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006cbdd8: dsra32 $a1, $a1, 0x10
    goto label_0x6cbdf8;                                        // 0x006cbddc: b 0x6cbdf8
    ra = *(int64_t*)(sp);                                       // 0x006cbde0: ld $ra, 0($sp)
label_0x6cbde4:
    v0 = 0x3f80 << 16;                                          // 0x006cbde4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cbde8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006cbdec: jal 0x55eb00
    /* nop */                                                   // 0x006cbdf0: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cbdf4: ld $ra, 0($sp)
label_0x6cbdf8:
    return;                                                     // 0x006cbdf8: jr $ra
    sp = sp + 0x10;                                             // 0x006cbdfc: addiu $sp, $sp, 0x10
}