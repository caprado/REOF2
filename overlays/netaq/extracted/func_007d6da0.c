void func_007d6da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007d6da0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007d6da4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d6da8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d6dac: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x007d6db0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d6db4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x007d6db8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x007d6dbc: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x007d6dc0: move $s1, $zero
    s0 = 0x36 << 16;                                            // 0x007d6dc4: lui $s0, 0x36
    goto label_0x7d6e18;                                        // 0x007d6dc8: b 0x7d6e18
    s0 = 0x0035fa80;  // s0 + -0x580                            // 0x007d6dcc: addiu $s0, $s0, -0x580
label_0x7d6dd0:
    v0 = *(int8_t*)(s0);                                        // 0x007d6dd0: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x7d6e10;                           // 0x007d6dd4: beqz $v0, 0x7d6e10
    a0 = s0;                                                    // 0x007d6dd8: move $a0, $s0
    a1 = s3;                                                    // 0x007d6ddc: move $a1, $s3
    func_0010b0e8();  // 10b0e8                                 // 0x007d6de0: jal 0x10b0e8
    a2 = 8;                                                     // 0x007d6de4: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x7d6e10;                           // 0x007d6de8: bnez $v0, 0x7d6e10
    a0 = s0 + 8;                                                // 0x007d6dec: addiu $a0, $s0, 8
    a1 = s2;                                                    // 0x007d6df0: move $a1, $s2
    func_0010b0e8();  // 10b0e8                                 // 0x007d6df4: jal 0x10b0e8
    a2 = 0x10;                                                  // 0x007d6df8: addiu $a2, $zero, 0x10
    a0 = 2;                                                     // 0x007d6dfc: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x007d6e00: addiu $v1, $zero, 1
    if (v0 == 0) a0 = v1;                                       // 0x007d6e04: movz $a0, $v1, $v0
    goto label_0x7d6e24;                                        // 0x007d6e08: b 0x7d6e24
    v0 = a0;                                                    // 0x007d6e0c: move $v0, $a0
label_0x7d6e10:
    s1 = s1 + 1;                                                // 0x007d6e10: addiu $s1, $s1, 1
    s0 = s0 + 0x30;                                             // 0x007d6e14: addiu $s0, $s0, 0x30
label_0x7d6e18:
    v0 = (s1 < 0x32) ? 1 : 0;                                   // 0x007d6e18: slti $v0, $s1, 0x32
    if (v0 != 0) goto label_0x7d6dd0;                           // 0x007d6e1c: bnez $v0, 0x7d6dd0
    v0 = 0;                                                     // 0x007d6e20: move $v0, $zero
label_0x7d6e24:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007d6e24: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d6e28: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d6e2c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d6e30: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d6e34: lq $s0, 0($sp)
    return;                                                     // 0x007d6e38: jr $ra
    sp = sp + 0x50;                                             // 0x007d6e3c: addiu $sp, $sp, 0x50
}