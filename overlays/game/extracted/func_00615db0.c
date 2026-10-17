void func_00615db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00615db0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00615db4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00615db8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00615dbc: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00615dc0: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00615dc4: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00615dc8: move $s1, $a2
    s0 = a0;                                                    // 0x00615dcc: move $s0, $a0
    a0 = s2;                                                    // 0x00615dd0: move $a0, $s2
    func_00615c30();  // 615c30                                 // 0x00615dd4: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x00615dd8: addiu $a1, $s0, 0x38
    if (v0 != 0) goto label_0x615e68;                           // 0x00615ddc: bnez $v0, 0x615e68
    a1 = s2;                                                    // 0x00615de0: move $a1, $s2
    func_00349ed0();  // 349ed0                                 // 0x00615de4: jal 0x349ed0
    a0 = s0 + 0x38;                                             // 0x00615de8: addiu $a0, $s0, 0x38
    FPU_F4 = *(float*)(s1);  // Load float                      // 0x00615dec: lwc1 $f4, 0($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00615df0: dsll32 $v0, $v0, 0x10
    FPU_F3 = *(float*)((s1) + 4);  // Load float                // 0x00615df4: lwc1 $f3, 4($s1)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00615df8: dsra32 $v0, $v0, 0x10
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x00615dfc: lwc1 $f1, 8($s1)
    a0 = sp + 0x40;                                             // 0x00615e00: addiu $a0, $sp, 0x40
    v0 = v0 & 0xffff;                                           // 0x00615e04: andi $v0, $v0, 0xffff
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00615e08: mtc1 $v0, $f0
    /* nop */                                                   // 0x00615e0c: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00615e10: cvt.s.w $f2, $f0
    v0 = 0x4780 << 16;                                          // 0x00615e14: lui $v0, 0x4780
    *(float*)(a0) = FPU_F4;  // Store float                     // 0x00615e18: swc1 $f4, 0($a0)
    *(float*)((a0) + 4) = FPU_F3;  // Store float               // 0x00615e1c: swc1 $f3, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00615e20: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x00615e24: lwc1 $f1, -0x7e64($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00615e28: mtc1 $v0, $f0
    /* nop */                                                   // 0x00615e2c: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00615e30: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00615e34: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00615e38: nop 
    /* nop */                                                   // 0x00615e3c: nop 
    func_00191970();  // 191970                                 // 0x00615e40: jal 0x191970
    /* nop */                                                   // 0x00615e44: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00615e48: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x00615e4c: lwc1 $f0, 0x40($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00615e50: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00615e54: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00615e58: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x00615e5c: lwc1 $f0, 0x48($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00615e60: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00615e64: swc1 $f0, 0x40($s0)
label_0x615e68:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00615e68: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00615e6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00615e70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00615e74: lq $s0, 0($sp)
    return;                                                     // 0x00615e78: jr $ra
    sp = sp + 0x50;                                             // 0x00615e7c: addiu $sp, $sp, 0x50
}