void func_00598d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00598d40: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00598d44: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00598d48: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00598d4c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00598d50: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00598d54: sq $s0, 0($sp)
    s1 = g_0024b400;  // Global at 0x0024b400 (gp-0x5cf0)       // 0x00598d58: lw $s1, -0x5cf0($gp)
    s0 = g_0024b3fc;  // Global at 0x0024b3fc (gp-0x5cf4)       // 0x00598d5c: lw $s0, -0x5cf4($gp)
    goto label_0x598db8;                                        // 0x00598d60: b 0x598db8
    s2 = a0;                                                    // 0x00598d64: move $s2, $a0
label_0x598d68:
    if (v0 >= 0) goto label_0x598d78;                           // 0x00598d68: bgez $v0, 0x598d78
    s3 = v0 >> 1;                                               // 0x00598d6c: sra $s3, $v0, 1
    v0 = v0 + 1;                                                // 0x00598d70: addiu $v0, $v0, 1
    s3 = v0 >> 1;                                               // 0x00598d74: sra $s3, $v0, 1
label_0x598d78:
    v0 = 0x68 << 16;                                            // 0x00598d78: lui $v0, 0x68
    v1 = s3 << 2;                                               // 0x00598d7c: sll $v1, $s3, 2
    v0 = 0x0067d8e0;  // v0 + -0x2720                           // 0x00598d80: addiu $v0, $v0, -0x2720
    a0 = s2;                                                    // 0x00598d84: move $a0, $s2
    a1 = v0 + v1;                                               // 0x00598d88: addu $a1, $v0, $v1
    func_005987a0();  // 5987a0                                 // 0x00598d8c: jal 0x5987a0
    a2 = 4;                                                     // 0x00598d90: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x598da4;                           // 0x00598d94: bnez $v0, 0x598da4
    /* nop */                                                   // 0x00598d98: nop 
    goto label_0x598df4;                                        // 0x00598d9c: b 0x598df4
    v0 = s3;                                                    // 0x00598da0: move $v0, $s3
label_0x598da4:
    if (v0 <= 0) goto label_0x598db4;                           // 0x00598da4: blez $v0, 0x598db4
    /* nop */                                                   // 0x00598da8: nop 
    goto label_0x598db8;                                        // 0x00598dac: b 0x598db8
    s0 = s3;                                                    // 0x00598db0: move $s0, $s3
label_0x598db4:
    s1 = s3;                                                    // 0x00598db4: move $s1, $s3
label_0x598db8:
    v0 = s0 + 1;                                                // 0x00598db8: addiu $v0, $s0, 1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x00598dbc: slt $v0, $v0, $s1
    if (v0 != 0) goto label_0x598d68;                           // 0x00598dc0: bnez $v0, 0x598d68
    v0 = s1 + s0;                                               // 0x00598dc4: addu $v0, $s1, $s0
    v0 = 0x68 << 16;                                            // 0x00598dc8: lui $v0, 0x68
    v1 = s0 << 2;                                               // 0x00598dcc: sll $v1, $s0, 2
    v0 = 0x0067d8e0;  // v0 + -0x2720                           // 0x00598dd0: addiu $v0, $v0, -0x2720
    a0 = s2;                                                    // 0x00598dd4: move $a0, $s2
    a2 = 4;                                                     // 0x00598dd8: addiu $a2, $zero, 4
    func_005987a0();  // 5987a0                                 // 0x00598ddc: jal 0x5987a0
    a1 = v0 + v1;                                               // 0x00598de0: addu $a1, $v0, $v1
    if (v0 >= 0) goto label_0x598df0;                           // 0x00598de4: bgez $v0, 0x598df0
    /* nop */                                                   // 0x00598de8: nop 
    s0 = s0 + -1;                                               // 0x00598dec: addiu $s0, $s0, -1
label_0x598df0:
    v0 = s0;                                                    // 0x00598df0: move $v0, $s0
label_0x598df4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00598df4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00598df8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00598dfc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00598e00: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00598e04: lq $s0, 0($sp)
    return;                                                     // 0x00598e08: jr $ra
    sp = sp + 0x50;                                             // 0x00598e0c: addiu $sp, $sp, 0x50
}