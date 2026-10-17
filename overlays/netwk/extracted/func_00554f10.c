void func_00554f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x00554f10: lbu $a1, 3($a0)
    v0 = g_0024a7e9;  // Global at 0x0024a7e9 (gp-0x6907)       // 0x00554f14: lbu $v0, -0x6907($gp)
    if (a1 != v0) goto label_0x554f38;                          // 0x00554f18: bne $a1, $v0, 0x554f38
    /* nop */                                                   // 0x00554f1c: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00554f20: lbu $v1, 2($a0)
    v0 = g_0024a7e8;  // Global at 0x0024a7e8 (gp-0x6908)       // 0x00554f24: lbu $v0, -0x6908($gp)
    if (v1 != v0) goto label_0x554f38;                          // 0x00554f28: bne $v1, $v0, 0x554f38
    v0 = 1;                                                     // 0x00554f2c: addiu $v0, $zero, 1
    goto label_0x554f60;                                        // 0x00554f30: b 0x554f60
    /* nop */                                                   // 0x00554f34: nop 
label_0x554f38:
    v0 = g_0024a7ed;  // Global at 0x0024a7ed (gp-0x6903)       // 0x00554f38: lbu $v0, -0x6903($gp)
    if (a1 != v0) goto label_0x554f60;                          // 0x00554f3c: bne $a1, $v0, 0x554f60
    v0 = 0;                                                     // 0x00554f40: move $v0, $zero
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00554f44: lbu $v1, 2($a0)
    v0 = g_0024a7ec;  // Global at 0x0024a7ec (gp-0x6904)       // 0x00554f48: lbu $v0, -0x6904($gp)
    if (v1 != v0) goto label_0x554f5c;                          // 0x00554f4c: bne $v1, $v0, 0x554f5c
    v0 = 2;                                                     // 0x00554f50: addiu $v0, $zero, 2
    goto label_0x554f60;                                        // 0x00554f54: b 0x554f60
    /* nop */                                                   // 0x00554f58: nop 
label_0x554f5c:
    v0 = 0;                                                     // 0x00554f5c: move $v0, $zero
label_0x554f60:
    return;                                                     // 0x00554f60: jr $ra
}