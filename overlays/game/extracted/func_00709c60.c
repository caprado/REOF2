void func_00709c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00709c60: addiu $sp, $sp, -0x50
    v1 = 0x4100 << 16;                                          // 0x00709c64: lui $v1, 0x4100
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00709c68: sd $ra, 0x40($sp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00709c6c: mtc1 $v1, $f1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00709c70: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00709c74: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00709c78: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00709c7c: move $s1, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00709c80: swc1 $f21, 4($sp)
    s0 = a1;                                                    // 0x00709c84: move $s0, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00709c88: swc1 $f20, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00709c8c: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x709ca4;                            // 0x00709c90: bltz $v0, 0x709ca4
    FPU_F21 = FPU_F12;                                          // 0x00709c94: mov.s $f21, $f12
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00709c98: mtc1 $v0, $f0
    goto label_0x709cc0;                                        // 0x00709c9c: b 0x709cc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00709ca0: cvt.s.w $f0, $f0
label_0x709ca4:
    v1 = (unsigned)v0 >> 1;                                     // 0x00709ca4: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x00709ca8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00709cac: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00709cb0: mtc1 $v1, $f0
    /* nop */                                                   // 0x00709cb4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00709cb8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00709cbc: add.s $f0, $f0, $f0
label_0x709cc0:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x00709cc0: lh $v1, 0x520($s1)
    v0 = -1;                                                    // 0x00709cc4: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x709cd4;                          // 0x00709cc8: bne $v1, $v0, 0x709cd4
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x00709ccc: mul.s $f20, $f1, $f0
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x00709cd0: mtc1 $zero, $f20
label_0x709cd4:
    goto label_0x709d04;                                        // 0x00709cd4: b 0x709d04
    s2 = 0;                                                     // 0x00709cd8: move $s2, $zero
label_0x709cdc:
    a1 = s0;                                                    // 0x00709cdc: move $a1, $s0
    func_00709d40();  // 709d40                                 // 0x00709ce0: jal 0x709d40
    a2 = s2;                                                    // 0x00709ce4: move $a2, $s2
    a1 = v0;                                                    // 0x00709ce8: move $a1, $v0
    a2 = s2 & 0xffff;                                           // 0x00709cec: andi $a2, $s2, 0xffff
    a0 = s1;                                                    // 0x00709cf0: move $a0, $s1
    FPU_F12 = FPU_F21;                                          // 0x00709cf4: mov.s $f12, $f21
    func_0055e640();  // 55e640                                 // 0x00709cf8: jal 0x55e640
    FPU_F13 = FPU_F20;                                          // 0x00709cfc: mov.s $f13, $f20
    s2 = s2 + 1;                                                // 0x00709d00: addiu $s2, $s2, 1
label_0x709d04:
    v0 = *(uint8_t*)((s1) + 0x522);                             // 0x00709d04: lbu $v0, 0x522($s1)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x00709d08: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x709cdc;                           // 0x00709d0c: bnez $v0, 0x709cdc
    a0 = s1;                                                    // 0x00709d10: move $a0, $s1
    a0 = s1;                                                    // 0x00709d14: move $a0, $s1
    func_0055efb0();  // 55efb0                                 // 0x00709d18: jal 0x55efb0
    *(uint16_t*)((s1) + 0x520) = s0;                            // 0x00709d1c: sh $s0, 0x520($s1)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00709d20: ld $ra, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00709d24: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00709d28: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00709d2c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00709d30: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00709d34: lq $s0, 0x10($sp)
    return;                                                     // 0x00709d38: jr $ra
    sp = sp + 0x50;                                             // 0x00709d3c: addiu $sp, $sp, 0x50
}