void func_00689e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00689e90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00689e94: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00689e98: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00689e9c: sq $s0, 0($sp)
    v1 = g_0024b19c;  // Global at 0x0024b19c (gp-0x5f54)       // 0x00689ea0: lb $v1, -0x5f54($gp)
    if (v1 == 0) goto label_0x689ec0;                           // 0x00689ea4: beqz $v1, 0x689ec0
    /* nop */                                                   // 0x00689ea8: nop 
    func_0068c4f0();  // 68c4f0                                 // 0x00689eac: jal 0x68c4f0
    /* nop */                                                   // 0x00689eb0: nop 
    func_0068c5b0();  // 68c5b0                                 // 0x00689eb4: jal 0x68c5b0
    /* nop */                                                   // 0x00689eb8: nop 
    g_0024b19c = 0;  // Global at 0x0024b19c (gp-0x5f54)        // 0x00689ebc: sb $zero, -0x5f54($gp)
label_0x689ec0:
    v1 = g_0024b1a8;  // Global at 0x0024b1a8 (gp-0x5f48)       // 0x00689ec0: lb $v1, -0x5f48($gp)
    if (v1 == 0) goto label_0x689f00;                           // 0x00689ec4: beqz $v1, 0x689f00
    s0 = 0x39 << 16;                                            // 0x00689ec8: lui $s0, 0x39
    s1 = 0;                                                     // 0x00689ecc: move $s1, $zero
    s0 = 0x00397b20;  // s0 + 0x7b20                            // 0x00689ed0: addiu $s0, $s0, 0x7b20
label_0x689ed4:
    v1 = *(int8_t*)(s0);                                        // 0x00689ed4: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x689ef0;                           // 0x00689ed8: beqz $v1, 0x689ef0
    /* nop */                                                   // 0x00689edc: nop 
    a1 = *(int8_t*)((s0) + 2);                                  // 0x00689ee0: lb $a1, 2($s0)
    func_0068b020();  // 68b020                                 // 0x00689ee4: jal 0x68b020
    a0 = *(int8_t*)((s0) + 1);                                  // 0x00689ee8: lb $a0, 1($s0)
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x00689eec: sb $v0, 3($s0)
label_0x689ef0:
    s1 = s1 + 1;                                                // 0x00689ef0: addiu $s1, $s1, 1
    v1 = (s1 < 8) ? 1 : 0;                                      // 0x00689ef4: slti $v1, $s1, 8
    if (v1 != 0) goto label_0x689ed4;                           // 0x00689ef8: bnez $v1, 0x689ed4
    s0 = s0 + 4;                                                // 0x00689efc: addiu $s0, $s0, 4
label_0x689f00:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00689f00: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00689f04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00689f08: lq $s0, 0($sp)
    return;                                                     // 0x00689f0c: jr $ra
    sp = sp + 0x30;                                             // 0x00689f10: addiu $sp, $sp, 0x30
}