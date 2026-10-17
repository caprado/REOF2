void func_005b4d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b4d10: addiu $sp, $sp, -0x20
    v0 = 0x87 << 16;                                            // 0x005b4d14: lui $v0, 0x87
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b4d18: sd $ra, 0x10($sp)
    at = 0x87 << 16;                                            // 0x005b4d1c: lui $at, 0x87
    *(vec128_t*)(sp) = s0;                                      // 0x005b4d20: sq $s0, 0($sp)
    v0 = 0x0086bc90;  // v0 + -0x4370                           // 0x005b4d24: addiu $v0, $v0, -0x4370
    a0 = g_0086bd54;  // Global at 0x0086bd54                   // 0x005b4d28: lbu $a0, -0x42ac($at)
    v1 = a0 << 2;                                               // 0x005b4d2c: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x005b4d30: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005b4d34: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b4d38: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x005b4d3c: lhu $v0, 0($v0)
    if (v0 == 0) goto label_0x5b4e28;                           // 0x005b4d40: beqz $v0, 0x5b4e28
    v0 = 0;                                                     // 0x005b4d44: move $v0, $zero
    at = 0x87 << 16;                                            // 0x005b4d48: lui $at, 0x87
    v0 = g_0086bd56;  // Global at 0x0086bd56                   // 0x005b4d4c: lbu $v0, -0x42aa($at)
    if (v0 == 0) goto label_0x5b4dc0;                           // 0x005b4d50: beqz $v0, 0x5b4dc0
    /* nop */                                                   // 0x005b4d54: nop 
    goto label_0x5b4db0;                                        // 0x005b4d58: b 0x5b4db0
    s0 = 0;                                                     // 0x005b4d5c: move $s0, $zero
label_0x5b4d60:
    v0 = s0 << 2;                                               // 0x005b4d60: sll $v0, $s0, 2
    a1 = *(uint8_t*)((at) + -0x42ac);                           // 0x005b4d64: lbu $a1, -0x42ac($at)
    v1 = 0x87 << 16;                                            // 0x005b4d68: lui $v1, 0x87
    v0 = v0 + s0;                                               // 0x005b4d6c: addu $v0, $v0, $s0
    v1 = 0x0086bbb0;  // v1 + -0x4450                           // 0x005b4d70: addiu $v1, $v1, -0x4450
    a0 = v0 << 2;                                               // 0x005b4d74: sll $a0, $v0, 2
    a2 = 0xc;                                                   // 0x005b4d78: addiu $a2, $zero, 0xc
    a0 = v1 + a0;                                               // 0x005b4d7c: addu $a0, $v1, $a0
    v0 = 0x87 << 16;                                            // 0x005b4d80: lui $v0, 0x87
    v0 = 0x0086bc80;  // v0 + -0x4380                           // 0x005b4d84: addiu $v0, $v0, -0x4380
    v1 = a1 << 2;                                               // 0x005b4d88: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x005b4d8c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005b4d90: sll $v1, $v1, 2
    func_0010b0e8();  // 10b0e8                                 // 0x005b4d94: jal 0x10b0e8
    a1 = v0 + v1;                                               // 0x005b4d98: addu $a1, $v0, $v1
    if (v0 != 0) goto label_0x5b4dac;                           // 0x005b4d9c: bnez $v0, 0x5b4dac
    /* nop */                                                   // 0x005b4da0: nop 
    goto label_0x5b4e28;                                        // 0x005b4da4: b 0x5b4e28
    v0 = 0;                                                     // 0x005b4da8: move $v0, $zero
label_0x5b4dac:
    s0 = s0 + 1;                                                // 0x005b4dac: addiu $s0, $s0, 1
label_0x5b4db0:
    v0 = g_0024b498;  // Global at 0x0024b498 (gp-0x5c58)       // 0x005b4db0: lbu $v0, -0x5c58($gp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005b4db4: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5b4d60;                           // 0x005b4db8: bnez $v0, 0x5b4d60
    at = 0x87 << 16;                                            // 0x005b4dbc: lui $at, 0x87
label_0x5b4dc0:
    at = 0x87 << 16;                                            // 0x005b4dc0: lui $at, 0x87
    v0 = 0x87 << 16;                                            // 0x005b4dc4: lui $v0, 0x87
    a1 = g_0086bd54;  // Global at 0x0086bd54                   // 0x005b4dc8: lbu $a1, -0x42ac($at)
    a0 = 0x87 << 16;                                            // 0x005b4dcc: lui $a0, 0x87
    v0 = 0x0086bc80;  // v0 + -0x4380                           // 0x005b4dd0: addiu $v0, $v0, -0x4380
    a0 = 0x0086bb90;  // a0 + -0x4470                           // 0x005b4dd4: addiu $a0, $a0, -0x4470
    a2 = 0x14;                                                  // 0x005b4dd8: addiu $a2, $zero, 0x14
    v1 = a1 << 2;                                               // 0x005b4ddc: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x005b4de0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005b4de4: sll $v1, $v1, 2
    func_00107ab8();  // 107ab8                                 // 0x005b4de8: jal 0x107ab8
    a1 = v0 + v1;                                               // 0x005b4dec: addu $a1, $v0, $v1
    at = 0x87 << 16;                                            // 0x005b4df0: lui $at, 0x87
    v0 = 0x87 << 16;                                            // 0x005b4df4: lui $v0, 0x87
    a1 = g_0086bd54;  // Global at 0x0086bd54                   // 0x005b4df8: lbu $a1, -0x42ac($at)
    a0 = 0x87 << 16;                                            // 0x005b4dfc: lui $a0, 0x87
    v0 = 0x0086b160;  // v0 + -0x4ea0                           // 0x005b4e00: addiu $v0, $v0, -0x4ea0
    a0 = 0x0086bd5c;  // a0 + -0x42a4                           // 0x005b4e04: addiu $a0, $a0, -0x42a4
    a2 = 0x40;                                                  // 0x005b4e08: addiu $a2, $zero, 0x40
    v1 = a1 << 6;                                               // 0x005b4e0c: sll $v1, $a1, 6
    v1 = v1 + a1;                                               // 0x005b4e10: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005b4e14: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b4e18: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x005b4e1c: jal 0x107ab8
    a1 = v0 + 0xd;                                              // 0x005b4e20: addiu $a1, $v0, 0xd
    v0 = 1;                                                     // 0x005b4e24: addiu $v0, $zero, 1
label_0x5b4e28:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b4e28: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b4e2c: lq $s0, 0($sp)
    return;                                                     // 0x005b4e30: jr $ra
    sp = sp + 0x20;                                             // 0x005b4e34: addiu $sp, $sp, 0x20
}