void func_005b6bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b6bf0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b6bf4: sd $ra, 0($sp)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6bf8: lw $a1, -0x5ddc($gp)
    v1 = *(int8_t*)((a1) + 0x3a);                               // 0x005b6bfc: lb $v1, 0x3a($a1)
    if (v1 != 0) goto label_0x5b6c74;                           // 0x005b6c00: bnez $v1, 0x5b6c74
    /* nop */                                                   // 0x005b6c04: nop 
    v1 = *(int32_t*)((a1) + 0x158);                             // 0x005b6c08: lw $v1, 0x158($a1)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005b6c0c: slti $at, $v1, 2
    if (at != 0) goto label_0x5b6c44;                           // 0x005b6c10: bnez $at, 0x5b6c44
    a0 = a1 + 0x460;                                            // 0x005b6c14: addiu $a0, $a1, 0x460
    func_00594e60();  // 594e60                                 // 0x005b6c18: jal 0x594e60
    a1 = a1 + 0x560;                                            // 0x005b6c1c: addiu $a1, $a1, 0x560
    func_005b6880();  // 5b6880                                 // 0x005b6c20: jal 0x5b6880
    /* nop */                                                   // 0x005b6c24: nop 
    func_005b6990();  // 5b6990                                 // 0x005b6c28: jal 0x5b6990
    /* nop */                                                   // 0x005b6c2c: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6c30: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005b6c34: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005b6c38: sw $v0, 0x158($v1)
    goto label_0x5b6c78;                                        // 0x005b6c3c: b 0x5b6c78
    ra = *(int64_t*)(sp);                                       // 0x005b6c40: ld $ra, 0($sp)
label_0x5b6c44:
    a0 = *(int32_t*)((a1) + 0x154);                             // 0x005b6c44: lw $a0, 0x154($a1)
    v1 = 1;                                                     // 0x005b6c48: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5b6c74;                          // 0x005b6c4c: bne $a0, $v1, 0x5b6c74
    a0 = a1 + 0x460;                                            // 0x005b6c50: addiu $a0, $a1, 0x460
    func_00594ca0();  // 594ca0                                 // 0x005b6c54: jal 0x594ca0
    a1 = a1 + 0x560;                                            // 0x005b6c58: addiu $a1, $a1, 0x560
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6c5c: lw $v1, -0x5ddc($gp)
    func_005b6990();  // 5b6990                                 // 0x005b6c60: jal 0x5b6990
    *(uint32_t*)((v1) + 0x154) = v0;                            // 0x005b6c64: sw $v0, 0x154($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6c68: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005b6c6c: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005b6c70: sw $v0, 0x158($v1)
label_0x5b6c74:
    ra = *(int64_t*)(sp);                                       // 0x005b6c74: ld $ra, 0($sp)
label_0x5b6c78:
    return;                                                     // 0x005b6c78: jr $ra
    sp = sp + 0x10;                                             // 0x005b6c7c: addiu $sp, $sp, 0x10
}