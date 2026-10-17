void func_005c1e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c1e10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c1e14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c1e18: sq $s0, 0($sp)
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1e1c: lw $v0, -0x5c20($gp)
    s0 = 0;                                                     // 0x005c1e20: move $s0, $zero
    func_005c81f0();  // 5c81f0                                 // 0x005c1e24: jal 0x5c81f0
    a0 = v0 + 0x10d8;                                           // 0x005c1e28: addiu $a0, $v0, 0x10d8
    if (v0 < 0) goto label_0x5c1e74;                            // 0x005c1e2c: bltz $v0, 0x5c1e74
    /* nop */                                                   // 0x005c1e30: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1e34: lw $v0, -0x5c20($gp)
    v1 = *(uint8_t*)((v0) + 0x10da);                            // 0x005c1e38: lbu $v1, 0x10da($v0)
    a0 = v0 + 0x10d8;                                           // 0x005c1e3c: addiu $a0, $v0, 0x10d8
    v0 = *(uint8_t*)((v0) + 0x10db);                            // 0x005c1e40: lbu $v0, 0x10db($v0)
    v0 = v1 | v0;                                               // 0x005c1e44: or $v0, $v1, $v0
    v0 = v0 >> 1;                                               // 0x005c1e48: sra $v0, $v0, 1
    v0 = v0 & 3;                                                // 0x005c1e4c: andi $v0, $v0, 3
    func_005c84e0();  // 5c84e0                                 // 0x005c1e50: jal 0x5c84e0
    s0 = s0 | v0;                                               // 0x005c1e54: or $s0, $s0, $v0
    v1 = 1;                                                     // 0x005c1e58: addiu $v1, $zero, 1
    v0 = v1 << v0;                                              // 0x005c1e5c: sllv $v0, $v1, $v0
    v0 = s0 & v0;                                               // 0x005c1e60: and $v0, $s0, $v0
    if (v0 != 0) goto label_0x5c1e74;                           // 0x005c1e64: bnez $v0, 0x5c1e74
    /* nop */                                                   // 0x005c1e68: nop 
    goto label_0x5c1e78;                                        // 0x005c1e6c: b 0x5c1e78
    v0 = v1;                                                    // 0x005c1e70: move $v0, $v1
label_0x5c1e74:
    v0 = 0;                                                     // 0x005c1e74: move $v0, $zero
label_0x5c1e78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c1e78: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c1e7c: lq $s0, 0($sp)
    return;                                                     // 0x005c1e80: jr $ra
    sp = sp + 0x20;                                             // 0x005c1e84: addiu $sp, $sp, 0x20
}