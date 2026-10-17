void func_005a1dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a1dd0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a1dd4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a1dd8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a1ddc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a1de0: sq $s0, 0($sp)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1de4: lw $a0, -0x5ddc($gp)
    v1 = *(uint8_t*)((a0) + 0x33);                              // 0x005a1de8: lbu $v1, 0x33($a0)
    if (v1 != 0) goto label_0x5a1e54;                           // 0x005a1dec: bnez $v1, 0x5a1e54
    /* nop */                                                   // 0x005a1df0: nop 
    v0 = *(uint8_t*)((a0) + 0x160);                             // 0x005a1df4: lbu $v0, 0x160($a0)
    if (v0 == 0) goto label_0x5a1e0c;                           // 0x005a1df8: beqz $v0, 0x5a1e0c
    s2 = a0 + 0x160;                                            // 0x005a1dfc: addiu $s2, $a0, 0x160
    s0 = *(uint16_t*)((a0) + 0x30);                             // 0x005a1e00: lhu $s0, 0x30($a0)
    goto label_0x5a1e24;                                        // 0x005a1e04: b 0x5a1e24
    s1 = 2;                                                     // 0x005a1e08: addiu $s1, $zero, 2
label_0x5a1e0c:
    s0 = *(uint16_t*)((a0) + 0x2e);                             // 0x005a1e0c: lhu $s0, 0x2e($a0)
    s2 = a0 + 0x4c;                                             // 0x005a1e10: addiu $s2, $a0, 0x4c
    a0 = s2;                                                    // 0x005a1e14: move $a0, $s2
    func_005b7b20();  // 5b7b20                                 // 0x005a1e18: jal 0x5b7b20
    a1 = s0;                                                    // 0x005a1e1c: move $a1, $s0
    s1 = v0;                                                    // 0x005a1e20: move $s1, $v0
label_0x5a1e24:
    func_0010ae00();  // 10ae00                                 // 0x005a1e24: jal 0x10ae00
    a0 = s2;                                                    // 0x005a1e28: move $a0, $s2
    at = (s0 < v0) ? 1 : 0;                                     // 0x005a1e2c: slt $at, $s0, $v0
    if (at == 0) goto label_0x5a1e54;                           // 0x005a1e30: beqz $at, 0x5a1e54
    /* nop */                                                   // 0x005a1e34: nop 
    if (s1 == 0) goto label_0x5a1e54;                           // 0x005a1e38: beqz $s1, 0x5a1e54
    a0 = s2 + s0;                                               // 0x005a1e3c: addu $a0, $s2, $s0
    a1 = a0 + s1;                                               // 0x005a1e40: addu $a1, $a0, $s1
    func_0010a860();  // 10a860                                 // 0x005a1e44: jal 0x10a860
    *(uint8_t*)(a0) = 0;                                        // 0x005a1e48: sb $zero, 0($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1e4c: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x005a1e50: sb $zero, 0x2c($v1)
label_0x5a1e54:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a1e54: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a1e58: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a1e5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a1e60: lq $s0, 0($sp)
    return;                                                     // 0x005a1e64: jr $ra
    sp = sp + 0x40;                                             // 0x005a1e68: addiu $sp, $sp, 0x40
}