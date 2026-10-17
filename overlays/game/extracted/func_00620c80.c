void func_00620c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00620c80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00620c84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00620c88: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00620c8c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x620cb0;                           // 0x00620c90: bnez $v0, 0x620cb0
    s0 = a0;                                                    // 0x00620c94: move $s0, $a0
    func_006235c0();  // 6235c0                                 // 0x00620c98: jal 0x6235c0
    /* nop */                                                   // 0x00620c9c: nop 
    if (v0 == 0) goto label_0x620cb4;                           // 0x00620ca0: beqz $v0, 0x620cb4
    a0 = s0;                                                    // 0x00620ca4: move $a0, $s0
    goto label_0x620e14;                                        // 0x00620ca8: b 0x620e14
    v0 = 1;                                                     // 0x00620cac: addiu $v0, $zero, 1
label_0x620cb0:
    a0 = s0;                                                    // 0x00620cb0: move $a0, $s0
label_0x620cb4:
    func_006243d0();  // 6243d0                                 // 0x00620cb4: jal 0x6243d0
    /* nop */                                                   // 0x00620cb8: nop 
    if (v0 == 0) goto label_0x620ccc;                           // 0x00620cbc: beqz $v0, 0x620ccc
    /* nop */                                                   // 0x00620cc0: nop 
    goto label_0x620e14;                                        // 0x00620cc4: b 0x620e14
    v0 = 1;                                                     // 0x00620cc8: addiu $v0, $zero, 1
label_0x620ccc:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620ccc: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620cf0;                           // 0x00620cd0: bnez $v0, 0x620cf0
    a0 = s0;                                                    // 0x00620cd4: move $a0, $s0
    func_00623710();  // 623710                                 // 0x00620cd8: jal 0x623710
    /* nop */                                                   // 0x00620cdc: nop 
    if (v0 == 0) goto label_0x620cf0;                           // 0x00620ce0: beqz $v0, 0x620cf0
    /* nop */                                                   // 0x00620ce4: nop 
    goto label_0x620e14;                                        // 0x00620ce8: b 0x620e14
    v0 = 1;                                                     // 0x00620cec: addiu $v0, $zero, 1
label_0x620cf0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620cf0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620d14;                           // 0x00620cf4: bnez $v0, 0x620d14
    a0 = s0;                                                    // 0x00620cf8: move $a0, $s0
    func_00623720();  // 623720                                 // 0x00620cfc: jal 0x623720
    /* nop */                                                   // 0x00620d00: nop 
    if (v0 == 0) goto label_0x620d14;                           // 0x00620d04: beqz $v0, 0x620d14
    /* nop */                                                   // 0x00620d08: nop 
    goto label_0x620e14;                                        // 0x00620d0c: b 0x620e14
    v0 = 1;                                                     // 0x00620d10: addiu $v0, $zero, 1
label_0x620d14:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620d14: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620d38;                           // 0x00620d18: bnez $v0, 0x620d38
    a0 = s0;                                                    // 0x00620d1c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00620d20: jal 0x624330
    /* nop */                                                   // 0x00620d24: nop 
    if (v0 == 0) goto label_0x620d38;                           // 0x00620d28: beqz $v0, 0x620d38
    /* nop */                                                   // 0x00620d2c: nop 
    goto label_0x620e14;                                        // 0x00620d30: b 0x620e14
    v0 = 1;                                                     // 0x00620d34: addiu $v0, $zero, 1
label_0x620d38:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620d38: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620d5c;                           // 0x00620d3c: bnez $v0, 0x620d5c
    a0 = s0;                                                    // 0x00620d40: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00620d44: jal 0x623e60
    /* nop */                                                   // 0x00620d48: nop 
    if (v0 == 0) goto label_0x620d5c;                           // 0x00620d4c: beqz $v0, 0x620d5c
    /* nop */                                                   // 0x00620d50: nop 
    goto label_0x620e14;                                        // 0x00620d54: b 0x620e14
    v0 = 1;                                                     // 0x00620d58: addiu $v0, $zero, 1
label_0x620d5c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620d5c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620d80;                           // 0x00620d60: bnez $v0, 0x620d80
    a0 = s0;                                                    // 0x00620d64: move $a0, $s0
    func_00623380();  // 623380                                 // 0x00620d68: jal 0x623380
    /* nop */                                                   // 0x00620d6c: nop 
    if (v0 == 0) goto label_0x620d80;                           // 0x00620d70: beqz $v0, 0x620d80
    /* nop */                                                   // 0x00620d74: nop 
    goto label_0x620e14;                                        // 0x00620d78: b 0x620e14
    v0 = 1;                                                     // 0x00620d7c: addiu $v0, $zero, 1
label_0x620d80:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620d80: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620da4;                           // 0x00620d84: bnez $v0, 0x620da4
    a0 = s0;                                                    // 0x00620d88: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00620d8c: jal 0x622b10
    a1 = 0;                                                     // 0x00620d90: move $a1, $zero
    if (v0 == 0) goto label_0x620da4;                           // 0x00620d94: beqz $v0, 0x620da4
    /* nop */                                                   // 0x00620d98: nop 
    goto label_0x620e14;                                        // 0x00620d9c: b 0x620e14
    v0 = 1;                                                     // 0x00620da0: addiu $v0, $zero, 1
label_0x620da4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620da4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620dc8;                           // 0x00620da8: bnez $v0, 0x620dc8
    a0 = s0;                                                    // 0x00620dac: move $a0, $s0
    func_00624f20();  // 624f20                                 // 0x00620db0: jal 0x624f20
    /* nop */                                                   // 0x00620db4: nop 
    if (v0 == 0) goto label_0x620dc8;                           // 0x00620db8: beqz $v0, 0x620dc8
    /* nop */                                                   // 0x00620dbc: nop 
    goto label_0x620e14;                                        // 0x00620dc0: b 0x620e14
    v0 = 1;                                                     // 0x00620dc4: addiu $v0, $zero, 1
label_0x620dc8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620dc8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620dec;                           // 0x00620dcc: bnez $v0, 0x620dec
    a0 = s0;                                                    // 0x00620dd0: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00620dd4: jal 0x622be0
    a1 = 0;                                                     // 0x00620dd8: move $a1, $zero
    if (v0 == 0) goto label_0x620dec;                           // 0x00620ddc: beqz $v0, 0x620dec
    /* nop */                                                   // 0x00620de0: nop 
    goto label_0x620e14;                                        // 0x00620de4: b 0x620e14
    v0 = 1;                                                     // 0x00620de8: addiu $v0, $zero, 1
label_0x620dec:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620dec: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620e14;                           // 0x00620df0: bnez $v0, 0x620e14
    v0 = 0;                                                     // 0x00620df4: move $v0, $zero
    func_00625250();  // 625250                                 // 0x00620df8: jal 0x625250
    a0 = s0;                                                    // 0x00620dfc: move $a0, $s0
    if (v0 == 0) goto label_0x620e10;                           // 0x00620e00: beqz $v0, 0x620e10
    /* nop */                                                   // 0x00620e04: nop 
    goto label_0x620e14;                                        // 0x00620e08: b 0x620e14
    v0 = 1;                                                     // 0x00620e0c: addiu $v0, $zero, 1
label_0x620e10:
    v0 = 0;                                                     // 0x00620e10: move $v0, $zero
label_0x620e14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00620e14: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00620e18: lq $s0, 0($sp)
    return;                                                     // 0x00620e1c: jr $ra
    sp = sp + 0x20;                                             // 0x00620e20: addiu $sp, $sp, 0x20
}