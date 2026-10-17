void func_00672cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00672cf0: addiu $sp, $sp, -0x50
    v0 = 0x49 << 16;                                            // 0x00672cf4: lui $v0, 0x49
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00672cf8: sd $ra, 0x40($sp)
    at = 0x49 << 16;                                            // 0x00672cfc: lui $at, 0x49
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00672d00: sq $s3, 0x30($sp)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00672d04: addiu $v0, $v0, 0x1218
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00672d08: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00672d0c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00672d10: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00672d14: sq $s0, 0($sp)
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00672d18: lbu $v1, 0x1291($at)
    a1 = *(uint16_t*)(a0);                                      // 0x00672d1c: lhu $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x00672d20: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00672d24: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00672d28: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x00672d2c: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x00672d30: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x672dac;                           // 0x00672d34: beqz $a0, 0x672dac
    *(uint32_t*)(v1) = v0;                                      // 0x00672d38: sw $v0, 0($v1)
    s0 = a1 & 0xffff;                                           // 0x00672d3c: andi $s0, $a1, 0xffff
    goto label_0x672d94;                                        // 0x00672d40: b 0x672d94
    s1 = 0;                                                     // 0x00672d44: move $s1, $zero
label_0x672d48:
    v0 = 0x48 << 16;                                            // 0x00672d48: lui $v0, 0x48
    v1 = v1 + s1;                                               // 0x00672d4c: addu $v1, $v1, $s1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00672d50: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00672d54: sll $v1, $v1, 8
    a1 = 0;                                                     // 0x00672d58: move $a1, $zero
    s3 = v0 + v1;                                               // 0x00672d5c: addu $s3, $v0, $v1
    func_00639f10();  // 639f10                                 // 0x00672d60: jal 0x639f10
    a0 = s3;                                                    // 0x00672d64: move $a0, $s3
    if (v0 != 0) goto label_0x672d90;                           // 0x00672d68: bnez $v0, 0x672d90
    /* nop */                                                   // 0x00672d6c: nop 
    v0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x00672d70: lhu $v0, 0x1e2($s3)
    if (s0 == v0) goto label_0x672d8c;                          // 0x00672d74: beq $s0, $v0, 0x672d8c
    /* nop */                                                   // 0x00672d78: nop 
    func_0066be60();  // 66be60                                 // 0x00672d7c: jal 0x66be60
    /* nop */                                                   // 0x00672d80: nop 
    goto label_0x672e28;                                        // 0x00672d84: b 0x672e28
    v0 = 2;                                                     // 0x00672d88: addiu $v0, $zero, 2
label_0x672d8c:
    s2 = s2 + 1;                                                // 0x00672d8c: addiu $s2, $s2, 1
label_0x672d90:
    s1 = s1 + 1;                                                // 0x00672d90: addiu $s1, $s1, 1
label_0x672d94:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00672d94: lw $v0, -0x6124($gp)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x00672d98: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x672d48;                           // 0x00672d9c: bnez $v0, 0x672d48
    v1 = s1 << 4;                                               // 0x00672da0: sll $v1, $s1, 4
    goto label_0x672e14;                                        // 0x00672da4: b 0x672e14
    /* nop */                                                   // 0x00672da8: nop 
label_0x672dac:
    s1 = a1 & 0xffff;                                           // 0x00672dac: andi $s1, $a1, 0xffff
    goto label_0x672e04;                                        // 0x00672db0: b 0x672e04
    s0 = 0;                                                     // 0x00672db4: move $s0, $zero
label_0x672db8:
    v0 = 0x48 << 16;                                            // 0x00672db8: lui $v0, 0x48
    v1 = v1 + s0;                                               // 0x00672dbc: addu $v1, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00672dc0: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x00672dc4: sll $v1, $v1, 8
    a1 = 0;                                                     // 0x00672dc8: move $a1, $zero
    s3 = v0 + v1;                                               // 0x00672dcc: addu $s3, $v0, $v1
    func_00639f10();  // 639f10                                 // 0x00672dd0: jal 0x639f10
    a0 = s3;                                                    // 0x00672dd4: move $a0, $s3
    if (v0 != 0) goto label_0x672e00;                           // 0x00672dd8: bnez $v0, 0x672e00
    /* nop */                                                   // 0x00672ddc: nop 
    v0 = *(uint16_t*)((s3) + 0x1e2);                            // 0x00672de0: lhu $v0, 0x1e2($s3)
    if (s1 != v0) goto label_0x672dfc;                          // 0x00672de4: bne $s1, $v0, 0x672dfc
    /* nop */                                                   // 0x00672de8: nop 
    func_0066be60();  // 66be60                                 // 0x00672dec: jal 0x66be60
    /* nop */                                                   // 0x00672df0: nop 
    goto label_0x672e28;                                        // 0x00672df4: b 0x672e28
    v0 = 2;                                                     // 0x00672df8: addiu $v0, $zero, 2
label_0x672dfc:
    s2 = s2 + 1;                                                // 0x00672dfc: addiu $s2, $s2, 1
label_0x672e00:
    s0 = s0 + 1;                                                // 0x00672e00: addiu $s0, $s0, 1
label_0x672e04:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00672e04: lw $v0, -0x6124($gp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00672e08: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x672db8;                           // 0x00672e0c: bnez $v0, 0x672db8
    v1 = s0 << 4;                                               // 0x00672e10: sll $v1, $s0, 4
label_0x672e14:
    if (s2 != 0) goto label_0x672e28;                           // 0x00672e14: bnez $s2, 0x672e28
    v0 = 0;                                                     // 0x00672e18: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x00672e1c: jal 0x66be60
    /* nop */                                                   // 0x00672e20: nop 
    v0 = 2;                                                     // 0x00672e24: addiu $v0, $zero, 2
label_0x672e28:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00672e28: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00672e2c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00672e30: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00672e34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00672e38: lq $s0, 0($sp)
    return;                                                     // 0x00672e3c: jr $ra
    sp = sp + 0x50;                                             // 0x00672e40: addiu $sp, $sp, 0x50
}