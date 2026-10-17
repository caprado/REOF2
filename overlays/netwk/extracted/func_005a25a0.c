void func_005a25a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a25a0: lw $v0, -0x5ddc($gp)
    v1 = *(uint8_t*)((v0) + 0x21);                              // 0x005a25a4: lbu $v1, 0x21($v0)
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x005a25a8: slti $v0, $v1, 8
    if (v0 != 0) goto label_0x5a25c4;                           // 0x005a25ac: bnez $v0, 0x5a25c4
    v0 = 0;                                                     // 0x005a25b0: move $v0, $zero
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x005a25b4: slti $at, $v1, 0xb
    if (at == 0) goto label_0x5a25c4;                           // 0x005a25b8: beqz $at, 0x5a25c4
    /* nop */                                                   // 0x005a25bc: nop 
    v0 = 1;                                                     // 0x005a25c0: addiu $v0, $zero, 1
label_0x5a25c4:
    return;                                                     // 0x005a25c4: jr $ra
}