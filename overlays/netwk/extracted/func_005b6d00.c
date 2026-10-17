void func_005b6d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b6d00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b6d04: sd $ra, 0($sp)
    a3 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6d08: lw $a3, -0x5ddc($gp)
    v1 = *(int8_t*)((a3) + 0x460);                              // 0x005b6d0c: lb $v1, 0x460($a3)
    if (v1 == 0) goto label_0x5b6d70;                           // 0x005b6d10: beqz $v1, 0x5b6d70
    a1 = a3 + 0x460;                                            // 0x005b6d14: addiu $a1, $a3, 0x460
    v1 = *(uint8_t*)((a3) + 0x33);                              // 0x005b6d18: lbu $v1, 0x33($a3)
    if (v1 == 0) goto label_0x5b6d70;                           // 0x005b6d1c: beqz $v1, 0x5b6d70
    /* nop */                                                   // 0x005b6d20: nop 
    a2 = *(uint16_t*)((a3) + 0x2e);                             // 0x005b6d24: lhu $a2, 0x2e($a3)
    a0 = a3 + 0x4c;                                             // 0x005b6d28: addiu $a0, $a3, 0x4c
    func_005a24e0();  // 5a24e0                                 // 0x005b6d2c: jal 0x5a24e0
    a3 = *(uint16_t*)((a3) + 0x3e);                             // 0x005b6d30: lhu $a3, 0x3e($a3)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6d34: lw $a0, -0x5ddc($gp)
    a1 = 0;                                                     // 0x005b6d38: move $a1, $zero
    a2 = 0x100;                                                 // 0x005b6d3c: addiu $a2, $zero, 0x100
    v1 = *(uint16_t*)((a0) + 0x2e);                             // 0x005b6d40: lhu $v1, 0x2e($a0)
    v0 = v1 + v0;                                               // 0x005b6d44: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x2e) = v0;                             // 0x005b6d48: sh $v0, 0x2e($a0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6d4c: lw $v0, -0x5ddc($gp)
    func_00107c70();  // 107c70                                 // 0x005b6d50: jal 0x107c70
    a0 = v0 + 0x160;                                            // 0x005b6d54: addiu $a0, $v0, 0x160
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6d58: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x33) = 0;                               // 0x005b6d5c: sb $zero, 0x33($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6d60: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x2a) = 0;                               // 0x005b6d64: sb $zero, 0x2a($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6d68: lw $v1, -0x5ddc($gp)
    *(uint16_t*)((v1) + 0x30) = 0;                              // 0x005b6d6c: sh $zero, 0x30($v1)
label_0x5b6d70:
    ra = *(int64_t*)(sp);                                       // 0x005b6d70: ld $ra, 0($sp)
    return;                                                     // 0x005b6d74: jr $ra
    sp = sp + 0x10;                                             // 0x005b6d78: addiu $sp, $sp, 0x10
}