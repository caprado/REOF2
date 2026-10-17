void func_005b7d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x5f << 16;                                            // 0x005b7d50: lui $v0, 0x5f
    sp = sp + -0x20;                                            // 0x005b7d54: addiu $sp, $sp, -0x20
    v0 = 0x005e8a70;  // v0 + -0x7590                           // 0x005b7d58: addiu $v0, $v0, -0x7590
    a0 = sp + 0;                                                // 0x005b7d5c: addiu $a0, $sp, 0
    v1 = g_005e8a70;  // Global at 0x005e8a70                   // 0x005b7d60: lq $v1, 0($v0)
    v0 = *(uint8_t*)((v0) + 0x10);                              // 0x005b7d64: lbu $v0, 0x10($v0)
    *(vec128_t*)(a0) = v1;                                      // 0x005b7d68: sq $v1, 0($a0)
    *(uint8_t*)((a0) + 0x10) = v0;                              // 0x005b7d6c: sb $v0, 0x10($a0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7d70: lw $v0, -0x5ddc($gp)
    v0 = *(uint8_t*)((v0) + 0x22);                              // 0x005b7d74: lbu $v0, 0x22($v0)
    v0 = v0 + sp;                                               // 0x005b7d78: addu $v0, $v0, $sp
    v0 = *(int8_t*)(v0);                                        // 0x005b7d7c: lb $v0, 0($v0)
    return;                                                     // 0x005b7d80: jr $ra
    sp = sp + 0x20;                                             // 0x005b7d84: addiu $sp, $sp, 0x20
}