void func_001d4db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x180;                                           // 0x001d4db0: addiu $sp, $sp, -0x180
    v0 = -1;                                                    // 0x001d4db4: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001d4db8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001d4dbc: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001d4dc0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001d4dc4: sq $s4, 0x40($sp)
    s5 = a3;                                                    // 0x001d4dc8: move $s5, $a3
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d4dcc: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x001d4dd0: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d4dd4: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x001d4dd8: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d4ddc: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x001d4de0: move $s2, $zero
    if (s4 != v0) goto label_0x1d4e00;                          // 0x001d4de4: bne $s4, $v0, 0x1d4e00
    *(vec128_t*)(sp) = s0;                                      // 0x001d4de8: sq $s0, 0($sp)
    s4 = g_0024960c;  // Global at 0x0024960c (gp-0x7ae4)       // 0x001d4dec: lw $s4, -0x7ae4($gp)
    if (s4 != v0) goto label_0x1d4e04;                          // 0x001d4df0: bne $s4, $v0, 0x1d4e04
    a1 = a0;                                                    // 0x001d4df4: move $a1, $a0
    goto label_0x1d4f00;                                        // 0x001d4df8: b 0x1d4f00
    v0 = 0;                                                     // 0x001d4dfc: move $v0, $zero
label_0x1d4e00:
    a1 = a0;                                                    // 0x001d4e00: move $a1, $a0
label_0x1d4e04:
    v0 = (unsigned)s5 >> 0x1d;                                  // 0x001d4e04: srl $v0, $s5, 0x1d
    a3 = v0 & 7;                                                // 0x001d4e08: andi $a3, $v0, 7
    a0 = s4;                                                    // 0x001d4e0c: move $a0, $s4
    func_001d4140();  // 1d4140                                 // 0x001d4e10: jal 0x1d4140
    a2 = 1;                                                     // 0x001d4e14: addiu $a2, $zero, 1
    s1 = v0;                                                    // 0x001d4e18: move $s1, $v0
    if (s1 != 0) goto label_0x1d4e2c;                           // 0x001d4e1c: bnez $s1, 0x1d4e2c
    a0 = s1;                                                    // 0x001d4e20: move $a0, $s1
    goto label_0x1d4f00;                                        // 0x001d4e24: b 0x1d4f00
    v0 = 0;                                                     // 0x001d4e28: move $v0, $zero
label_0x1d4e2c:
    func_0010ae00();  // 10ae00                                 // 0x001d4e2c: jal 0x10ae00
    /* nop */                                                   // 0x001d4e30: nop 
    if (v0 != 0) goto label_0x1d4e44;                           // 0x001d4e34: bnez $v0, 0x1d4e44
    a0 = sp + 0x80;                                             // 0x001d4e38: addiu $a0, $sp, 0x80
    goto label_0x1d4f00;                                        // 0x001d4e3c: b 0x1d4f00
    v0 = 0;                                                     // 0x001d4e40: move $v0, $zero
label_0x1d4e44:
    func_0010ac68();  // 10ac68                                 // 0x001d4e44: jal 0x10ac68
    a1 = s1;                                                    // 0x001d4e48: move $a1, $s1
    a1 = 0x24 << 16;                                            // 0x001d4e4c: lui $a1, 0x24
    a0 = sp + 0x80;                                             // 0x001d4e50: addiu $a0, $sp, 0x80
    func_0010a860();  // 10a860                                 // 0x001d4e54: jal 0x10a860
    a1 = 0x00247378;  // a1 + 0x7378                            // 0x001d4e58: addiu $a1, $a1, 0x7378
    s0 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d4e5c: lw $s0, -0x6234($gp)
    s6 = sp + 0x80;                                             // 0x001d4e60: addiu $s6, $sp, 0x80
    a0 = s6;                                                    // 0x001d4e64: move $a0, $s6
    a2 = 1;                                                     // 0x001d4e68: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x001d4e6c: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x001d4e70: jal 0x1d3390
    a1 = s0;                                                    // 0x001d4e74: move $a1, $s0
    if (v0 <= 0) goto label_0x1d4eb0;                           // 0x001d4e78: blez $v0, 0x1d4eb0
    a1 = s1;                                                    // 0x001d4e7c: move $a1, $s1
    a0 = s3;                                                    // 0x001d4e80: move $a0, $s3
    a1 = s0;                                                    // 0x001d4e84: move $a1, $s0
    func_001d9490();  // 1d9490                                 // 0x001d4e88: jal 0x1d9490
    a2 = 0;                                                     // 0x001d4e8c: move $a2, $zero
    func_001b29e0();  // 1b29e0                                 // 0x001d4e90: jal 0x1b29e0
    a0 = s3;                                                    // 0x001d4e94: move $a0, $s3
    a2 = s5 & 0xff;                                             // 0x001d4e98: andi $a2, $s5, 0xff
    a1 = s0;                                                    // 0x001d4e9c: move $a1, $s0
    func_001d96b0();  // 1d96b0                                 // 0x001d4ea0: jal 0x1d96b0
    a0 = s3;                                                    // 0x001d4ea4: move $a0, $s3
    s2 = 1;                                                     // 0x001d4ea8: addiu $s2, $zero, 1
    a1 = s1;                                                    // 0x001d4eac: move $a1, $s1
label_0x1d4eb0:
    func_0010ac68();  // 10ac68                                 // 0x001d4eb0: jal 0x10ac68
    a0 = sp + 0x80;                                             // 0x001d4eb4: addiu $a0, $sp, 0x80
    a1 = 0x24 << 16;                                            // 0x001d4eb8: lui $a1, 0x24
    a0 = sp + 0x80;                                             // 0x001d4ebc: addiu $a0, $sp, 0x80
    func_0010a860();  // 10a860                                 // 0x001d4ec0: jal 0x10a860
    a1 = 0x00247380;  // a1 + 0x7380                            // 0x001d4ec4: addiu $a1, $a1, 0x7380
    s0 = g_0024aebc;  // Global at 0x0024aebc (gp-0x6234)       // 0x001d4ec8: lw $s0, -0x6234($gp)
    a0 = s6;                                                    // 0x001d4ecc: move $a0, $s6
    a2 = 1;                                                     // 0x001d4ed0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x001d4ed4: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x001d4ed8: jal 0x1d3390
    a1 = s0;                                                    // 0x001d4edc: move $a1, $s0
    if (v0 <= 0) goto label_0x1d4efc;                           // 0x001d4ee0: blez $v0, 0x1d4efc
    a0 = s4;                                                    // 0x001d4ee4: move $a0, $s4
    a2 = s0;                                                    // 0x001d4ee8: move $a2, $s0
    a1 = s3;                                                    // 0x001d4eec: move $a1, $s3
    func_001d4c80();  // 1d4c80                                 // 0x001d4ef0: jal 0x1d4c80
    *(uint8_t*)((s3) + 0x81c) = 0;                              // 0x001d4ef4: sb $zero, 0x81c($s3)
    s2 = s2 + 2;                                                // 0x001d4ef8: addiu $s2, $s2, 2
label_0x1d4efc:
    v0 = s2;                                                    // 0x001d4efc: move $v0, $s2
label_0x1d4f00:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001d4f00: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001d4f04: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001d4f08: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001d4f0c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d4f10: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d4f14: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d4f18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d4f1c: lq $s0, 0($sp)
    return;                                                     // 0x001d4f20: jr $ra
    sp = sp + 0x180;                                            // 0x001d4f24: addiu $sp, $sp, 0x180
}