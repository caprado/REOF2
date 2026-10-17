void func_005c6d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c6d70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c6d74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c6d78: sq $s0, 0($sp)
    func_00545bb0();  // 545bb0                                 // 0x005c6d7c: jal 0x545bb0
    s0 = a0;                                                    // 0x005c6d80: move $s0, $a0
    if (v0 != 0) goto label_0x5c6e44;                           // 0x005c6d84: bnez $v0, 0x5c6e44
    /* nop */                                                   // 0x005c6d88: nop 
    a0 = *(int8_t*)((s0) + 0xe);                                // 0x005c6d8c: lb $a0, 0xe($s0)
    v1 = 0xb;                                                   // 0x005c6d90: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x5c6e3c;                          // 0x005c6d94: beq $a0, $v1, 0x5c6e3c
    v1 = 0xa;                                                   // 0x005c6d98: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5c6e2c;                          // 0x005c6d9c: beq $a0, $v1, 0x5c6e2c
    /* nop */                                                   // 0x005c6da0: nop 
    v1 = 4;                                                     // 0x005c6da4: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5c6e1c;                          // 0x005c6da8: beq $a0, $v1, 0x5c6e1c
    v1 = 3;                                                     // 0x005c6dac: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5c6e0c;                          // 0x005c6db0: beq $a0, $v1, 0x5c6e0c
    /* nop */                                                   // 0x005c6db4: nop 
    v1 = 2;                                                     // 0x005c6db8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5c6dfc;                          // 0x005c6dbc: beq $a0, $v1, 0x5c6dfc
    v1 = 1;                                                     // 0x005c6dc0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5c6dec;                          // 0x005c6dc4: beq $a0, $v1, 0x5c6dec
    /* nop */                                                   // 0x005c6dc8: nop 
    if (a0 == 0) goto label_0x5c6ddc;                           // 0x005c6dcc: beqz $a0, 0x5c6ddc
    /* nop */                                                   // 0x005c6dd0: nop 
    goto label_0x5c6e48;                                        // 0x005c6dd4: b 0x5c6e48
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c6dd8: ld $ra, 0x10($sp)
label_0x5c6ddc:
    func_005c6e60();  // 5c6e60                                 // 0x005c6ddc: jal 0x5c6e60
    a0 = s0;                                                    // 0x005c6de0: move $a0, $s0
    goto label_0x5c6e44;                                        // 0x005c6de4: b 0x5c6e44
    /* nop */                                                   // 0x005c6de8: nop 
label_0x5c6dec:
    func_005c70d0();  // 5c70d0                                 // 0x005c6dec: jal 0x5c70d0
    a0 = s0;                                                    // 0x005c6df0: move $a0, $s0
    goto label_0x5c6e44;                                        // 0x005c6df4: b 0x5c6e44
    /* nop */                                                   // 0x005c6df8: nop 
label_0x5c6dfc:
    func_005c71b0();  // 5c71b0                                 // 0x005c6dfc: jal 0x5c71b0
    a0 = s0;                                                    // 0x005c6e00: move $a0, $s0
    goto label_0x5c6e44;                                        // 0x005c6e04: b 0x5c6e44
    /* nop */                                                   // 0x005c6e08: nop 
label_0x5c6e0c:
    func_005c72b0();  // 5c72b0                                 // 0x005c6e0c: jal 0x5c72b0
    a0 = s0;                                                    // 0x005c6e10: move $a0, $s0
    goto label_0x5c6e44;                                        // 0x005c6e14: b 0x5c6e44
    /* nop */                                                   // 0x005c6e18: nop 
label_0x5c6e1c:
    func_005c72f0();  // 5c72f0                                 // 0x005c6e1c: jal 0x5c72f0
    a0 = s0;                                                    // 0x005c6e20: move $a0, $s0
    goto label_0x5c6e44;                                        // 0x005c6e24: b 0x5c6e44
    /* nop */                                                   // 0x005c6e28: nop 
label_0x5c6e2c:
    func_005c7460();  // 5c7460                                 // 0x005c6e2c: jal 0x5c7460
    a0 = s0;                                                    // 0x005c6e30: move $a0, $s0
    goto label_0x5c6e44;                                        // 0x005c6e34: b 0x5c6e44
    /* nop */                                                   // 0x005c6e38: nop 
label_0x5c6e3c:
    func_005c7670();  // 5c7670                                 // 0x005c6e3c: jal 0x5c7670
    a0 = s0;                                                    // 0x005c6e40: move $a0, $s0
label_0x5c6e44:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c6e44: ld $ra, 0x10($sp)
label_0x5c6e48:
    s0 = *(vec128_t*)(sp);                                      // 0x005c6e48: lq $s0, 0($sp)
    return;                                                     // 0x005c6e4c: jr $ra
    sp = sp + 0x20;                                             // 0x005c6e50: addiu $sp, $sp, 0x20
}