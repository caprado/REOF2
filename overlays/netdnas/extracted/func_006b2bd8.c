void func_006b2bd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2bd8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b2bdc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2be0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b2be4: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2be8: lui $v1, 0x6b
    v1 = 0x006b2c34;  // v1 + 0x2c34                            // 0x006b2bec: addiu $v1, $v1, 0x2c34
    v0 = g_006b2c34;  // Global at 0x006b2c34                   // 0x006b2bf0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2c14;                           // 0x006b2bf4: bnez $v0, 0x6b2c14
    /* nop */                                                   // 0x006b2bf8: nop 
    a0 = 0x6b << 16;                                            // 0x006b2bfc: lui $a0, 0x6b
    a0 = 0x006b2c48;  // a0 + 0x2c48                            // 0x006b2c00: addiu $a0, $a0, 0x2c48
    a3 = g_006b2c3c;  // Global at 0x006b2c3c                   // 0x006b2c04: lw $a3, 8($v1)
    a1 = g_006b2c40;  // Global at 0x006b2c40                   // 0x006b2c08: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b2c0c: jal 0x6db1a0
    a2 = g_006b2c38;  // Global at 0x006b2c38                   // 0x006b2c10: lw $a2, 4($v1)
label_0x6b2c14:
    goto label_0x6b2c48;                                        // 0x006b2c14: b 0x6b2c48
    /* nop */                                                   // 0x006b2c18: nop 
    *(uint64_t*)((s4) + 0x361a) = a0;                           // 0x006b2c1c: sd $a0, 0x361a($s4)
    fp = ra + -0x1ac0;                                          // 0x006b2c20: addiu $fp, $ra, -0x1ac0
    *(uint8_t*)((s6) + 0x2dd1) = s4;                            // 0x006b2c24: sb $s4, 0x2dd1($s6)
    s6 = *(int32_t*)((t8) + -0x3bdb);                           // 0x006b2c28: lw $s6, -0x3bdb($t8)
    t8 = *(int32_t*)((s7) + 0x4a8d);                            // 0x006b2c2c: lw $t8, 0x4a8d($s7)
    s1 = *(int16_t*)((s5) + 0x2a43);                            // 0x006b2c30: lh $s1, 0x2a43($s5)
    /* nop */                                                   // 0x006b2c34: nop 
    /* swr $a1, -0x3c7a($s4) */                                 // 0x006b2c38: swr $a1, -0x3c7a($s4)
    gp = *(int8_t*)((t8) + 0x6a66);                             // 0x006b2c3c: lb $gp, 0x6a66($t8)
    /* swr $a1, -0x3c56($s4) */                                 // 0x006b2c40: swr $a1, -0x3c56($s4)
    /* nop */                                                   // 0x006b2c44: nop 
label_0x6b2c48:
    v0 = 0x74 << 16;                                            // 0x006b2c48: lui $v0, 0x74
    a2 = 0x007405b8;  // v0 + 0x5b8                             // 0x006b2c4c: addiu $a2, $v0, 0x5b8
    t2 = *(uint8_t*)((t6) + 0x793f);                            // 0x006b2c50: lbu $t2, 0x793f($t6)
    /* cache 0xa, 0x513f($a2) */                                // 0x006b2c54: cache 0xa, 0x513f($a2)
    t7 = *(uint32_t*)((t0) + 0x413f);                           // 0x006b2c58: lwu $t7, 0x413f($t0)
    t7 = *(uint32_t*)((t6) + 0x713d);                           // 0x006b2c5c: lwu $t7, 0x713d($t6)
    /* cache 9, 0x51af($a0) */                                  // 0x006b2c60: cache 9, 0x51af($a0)
    /* cache 0xf, 0x511b($t3) */                                // 0x006b2c64: cache 0xf, 0x511b($t3)
    /* cache 8, 0x5117($s3) */                                  // 0x006b2c68: cache 8, 0x5117($s3)
    /* .word 0x468aae2b (not an instruction) */                 // 0x006b2c6c: .word 0x468aae2b
    /* cache 9, 0x519f($v0) */                                  // 0x006b2c70: cache 9, 0x519f($v0)
    goto label_0x6b2ca4;                                        // 0x006b2c74: b 0x6b2ca4
    /* nop */                                                   // 0x006b2c78: nop 
    t2 = t5 + a0;                                               // 0x006b2c7c: add $t2, $t5, $a0
    s0 = g_007415fd;  // Global at 0x007415fd                   // 0x006b2c80: lw $s0, 0x1045($a2)
    *(uint8_t*)((t2) + 0x5f71) = s4;                            // 0x006b2c84: sb $s4, 0x5f71($t2)
    gp = s3 + -0x4ed8;                                          // 0x006b2c88: addiu $gp, $s3, -0x4ed8
    k0 = *(int32_t*)((sp) + -0x513);                            // 0x006b2c8c: lw $k0, -0x513($sp)
    s2 = s1 + 0x12f0;                                           // 0x006b2c90: addiu $s2, $s1, 0x12f0
    /* swr $a1, -0x397d($s4) */                                 // 0x006b2c94: swr $a1, -0x397d($s4)
    gp = *(int8_t*)((t8) + 0x6a67);                             // 0x006b2c98: lb $gp, 0x6a67($t8)
    /* swr $a1, -0x3951($s4) */                                 // 0x006b2c9c: swr $a1, -0x3951($s4)
    /* nop */                                                   // 0x006b2ca0: nop 
label_0x6b2ca4:
    v0 = 0x6b << 16;                                            // 0x006b2ca4: lui $v0, 0x6b
    v0 = 0x006b2c94;  // v0 + 0x2c94                            // 0x006b2ca8: addiu $v0, $v0, 0x2c94
    a0 = 0x6b << 16;                                            // 0x006b2cac: lui $a0, 0x6b
    a0 = 0x006b2c74;  // a0 + 0x2c74                            // 0x006b2cb0: addiu $a0, $a0, 0x2c74
    a3 = g_006b2c98;  // Global at 0x006b2c98                   // 0x006b2cb4: lw $a3, 4($v0)
    a1 = g_006b2c9c;  // Global at 0x006b2c9c                   // 0x006b2cb8: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b2cbc: jal 0x6db1a0
    a2 = g_006b2c94;  // Global at 0x006b2c94                   // 0x006b2cc0: lw $a2, 0($v0)
    v0 = 2;                                                     // 0x006b2cc4: addiu $v0, $zero, 2
    s0 = *(int64_t*)(sp);                                       // 0x006b2cc8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b2ccc: ld $ra, 8($sp)
    return;                                                     // 0x006b2cd0: jr $ra
    sp = sp + 0x10;                                             // 0x006b2cd4: addiu $sp, $sp, 0x10
}