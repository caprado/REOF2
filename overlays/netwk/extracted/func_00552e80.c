void func_00552e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xf << 16;                                             // 0x00552e80: lui $v0, 0xf
    v1 = 0x000f0cff;  // v0 | 0xcff                             // 0x00552e84: ori $v1, $v0, 0xcff
    v0 = a1 & v1;                                               // 0x00552e88: and $v0, $a1, $v1
    if (v0 == 0) goto label_0x552eac;                           // 0x00552e8c: beqz $v0, 0x552eac
    /* nop */                                                   // 0x00552e90: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552e94: lw $v1, -0x5ddc($gp)
    a0 = 0xa;                                                   // 0x00552e98: addiu $a0, $zero, 0xa
    *(uint32_t*)((v1) + 0x1c) = v0;                             // 0x00552e9c: sw $v0, 0x1c($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552ea0: lw $v1, -0x5ddc($gp)
    goto label_0x552f04;                                        // 0x00552ea4: b 0x552f04
    *(uint8_t*)((v1) + 0x20) = a0;                              // 0x00552ea8: sb $a0, 0x20($v1)
label_0x552eac:
    a1 = a0 & v1;                                               // 0x00552eac: and $a1, $a0, $v1
    if (a1 != 0) goto label_0x552ec8;                           // 0x00552eb0: bnez $a1, 0x552ec8
    /* nop */                                                   // 0x00552eb4: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552eb8: lw $v1, -0x5ddc($gp)
    v0 = 0;                                                     // 0x00552ebc: move $v0, $zero
    goto label_0x552f04;                                        // 0x00552ec0: b 0x552f04
    *(uint32_t*)((v1) + 0x1c) = 0;                              // 0x00552ec4: sw $zero, 0x1c($v1)
label_0x552ec8:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552ec8: lw $a0, -0x5ddc($gp)
    v1 = *(int8_t*)((a0) + 0x20);                               // 0x00552ecc: lb $v1, 0x20($a0)
    v1 = v1 + -1;                                               // 0x00552ed0: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 0x20) = v1;                              // 0x00552ed4: sb $v1, 0x20($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552ed8: lw $v1, -0x5ddc($gp)
    a0 = v1 + 0x20;                                             // 0x00552edc: addiu $a0, $v1, 0x20
    v1 = *(int8_t*)((v1) + 0x20);                               // 0x00552ee0: lb $v1, 0x20($v1)
    if (v1 > 0) goto label_0x552f04;                            // 0x00552ee4: bgtz $v1, 0x552f04
    v0 = 0;                                                     // 0x00552ee8: move $v0, $zero
    v0 = 2;                                                     // 0x00552eec: addiu $v0, $zero, 2
    *(uint8_t*)(a0) = v0;                                       // 0x00552ef0: sb $v0, 0($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552ef4: lw $v1, -0x5ddc($gp)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00552ef8: lw $v0, 0x1c($v1)
    v0 = v0 & a1;                                               // 0x00552efc: and $v0, $v0, $a1
    *(uint32_t*)((v1) + 0x1c) = v0;                             // 0x00552f00: sw $v0, 0x1c($v1)
label_0x552f04:
    return;                                                     // 0x00552f04: jr $ra
}