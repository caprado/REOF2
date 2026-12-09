void func_006b2cd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2cd8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b2cdc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2ce0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b2ce4: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2ce8: lui $v1, 0x6b
    v1 = 0x006b2d34;  // v1 + 0x2d34                            // 0x006b2cec: addiu $v1, $v1, 0x2d34
    v0 = g_006b2d34;  // Global at 0x006b2d34                   // 0x006b2cf0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2d14;                           // 0x006b2cf4: bnez $v0, 0x6b2d14
    /* nop */                                                   // 0x006b2cf8: nop 
    a0 = 0x6b << 16;                                            // 0x006b2cfc: lui $a0, 0x6b
    a0 = 0x006b2d48;  // a0 + 0x2d48                            // 0x006b2d00: addiu $a0, $a0, 0x2d48
    a3 = g_006b2d3c;  // Global at 0x006b2d3c                   // 0x006b2d04: lw $a3, 8($v1)
    a1 = g_006b2d40;  // Global at 0x006b2d40                   // 0x006b2d08: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b2d0c: jal 0x6db1a0
    a2 = g_006b2d38;  // Global at 0x006b2d38                   // 0x006b2d10: lw $a2, 4($v1)
label_0x6b2d14:
    goto label_0x6b2d48;                                        // 0x006b2d14: b 0x6b2d48
    /* nop */                                                   // 0x006b2d18: nop 
    t6 = s1 + v1;                                               // 0x006b2d1c: add $t6, $s1, $v1
    s4 = s3 + a3;                                               // 0x006b2d20: add $s4, $s3, $a3
    a1 = t3 + fp;                                               // 0x006b2d24: add $a1, $t3, $fp
    v1 = s5 + 0x6468;                                           // 0x006b2d28: addiu $v1, $s5, 0x6468
    *(uint8_t*)((fp) + -0x2597) = s3;                           // 0x006b2d2c: sb $s3, -0x2597($fp)
    s6 = t7 + -0x6dd8;                                          // 0x006b2d30: addiu $s6, $t7, -0x6dd8
    /* nop */                                                   // 0x006b2d34: nop 
    /* .word 0xc1ab2f52 (not an instruction) */                 // 0x006b2d38: .word 0xc1ab2f52
    gp = *(int8_t*)((t8) + 0x6bf6);                             // 0x006b2d3c: lb $gp, 0x6bf6($t8)
    /* .word 0xc1ab2f46 (not an instruction) */                 // 0x006b2d40: .word 0xc1ab2f46
    /* nop */                                                   // 0x006b2d44: nop 
label_0x6b2d48:
    v0 = 0x74 << 16;                                            // 0x006b2d48: lui $v0, 0x74
    v1 = g_007405c0;  // Global at 0x007405c0                   // 0x006b2d4c: lw $v1, 0x5c0($v0)
    func_006b7280();  // 6b7280                                 // 0x006b2d50: jal 0x6b7280
    /* break (trap) */                                          // 0x006b2d54: break 0x18c, 0xb
    t7 = t4 + 0x2eb;                                            // 0x006b2d58: daddi $t7, $t4, 0x2eb
    goto label_0x6b2d8c;                                        // 0x006b2d5c: b 0x6b2d8c
    /* nop */                                                   // 0x006b2d60: nop 
    t1 = s0 + s5;                                               // 0x006b2d64: add $t1, $s0, $s5
    s3 = t6 + s3;                                               // 0x006b2d68: add $s3, $t6, $s3
    t0 = *(int32_t*)((t5) + 0x6c15);                            // 0x006b2d6c: lw $t0, 0x6c15($t5)
    func_016efad8();  // 16efad8                                // 0x006b2d70: jal 0x16efad8
    t6 = *(int32_t*)((t1) + -0x7533);                           // 0x006b2d74: lw $t6, -0x7533($t1)
    v1 = t6 + 0x3528;                                           // 0x006b2d78: addiu $v1, $t6, 0x3528
    /* .word 0xc1ab25f2 (not an instruction) */                 // 0x006b2d7c: .word 0xc1ab25f2
    gp = *(int8_t*)((t8) + 0x6bf7);                             // 0x006b2d80: lb $gp, 0x6bf7($t8)
    /* .word 0xc1ab25e6 (not an instruction) */                 // 0x006b2d84: .word 0xc1ab25e6
    /* nop */                                                   // 0x006b2d88: nop 
label_0x6b2d8c:
    v0 = 0x6b << 16;                                            // 0x006b2d8c: lui $v0, 0x6b
    v0 = 0x006b2d7c;  // v0 + 0x2d7c                            // 0x006b2d90: addiu $v0, $v0, 0x2d7c
    a0 = 0x6b << 16;                                            // 0x006b2d94: lui $a0, 0x6b
    a0 = 0x006b2d5c;  // a0 + 0x2d5c                            // 0x006b2d98: addiu $a0, $a0, 0x2d5c
    a3 = g_006b2d80;  // Global at 0x006b2d80                   // 0x006b2d9c: lw $a3, 4($v0)
    a1 = g_006b2d84;  // Global at 0x006b2d84                   // 0x006b2da0: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b2da4: jal 0x6db1a0
    a2 = g_006b2d7c;  // Global at 0x006b2d7c                   // 0x006b2da8: lw $a2, 0($v0)
    v0 = 2;                                                     // 0x006b2dac: addiu $v0, $zero, 2
    s0 = *(int64_t*)(sp);                                       // 0x006b2db0: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b2db4: ld $ra, 8($sp)
    return;                                                     // 0x006b2db8: jr $ra
    sp = sp + 0x10;                                             // 0x006b2dbc: addiu $sp, $sp, 0x10
}