void func_00576be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x576c0c;                                        // 0x00576be0: b 0x576c0c
    a1 = *(int8_t*)(a0);                                        // 0x00576be4: lb $a1, 0($a0)
label_0x576be8:
    if (v1 != 0) goto label_0x576c04;                           // 0x00576be8: bnez $v1, 0x576c04
    at = (a1 < 0x5b) ? 1 : 0;                                   // 0x00576bec: slti $at, $a1, 0x5b
    if (at == 0) goto label_0x576c04;                           // 0x00576bf0: beqz $at, 0x576c04
    /* nop */                                                   // 0x00576bf4: nop 
    v1 = *(int8_t*)(a0);                                        // 0x00576bf8: lb $v1, 0($a0)
    v1 = v1 + 0x20;                                             // 0x00576bfc: addiu $v1, $v1, 0x20
    *(uint8_t*)(a0) = v1;                                       // 0x00576c00: sb $v1, 0($a0)
label_0x576c04:
    a0 = a0 + 1;                                                // 0x00576c04: addiu $a0, $a0, 1
    a1 = *(int8_t*)(a0);                                        // 0x00576c08: lb $a1, 0($a0)
label_0x576c0c:
    if (a1 != 0) goto label_0x576be8;                           // 0x00576c0c: bnez $a1, 0x576be8
    v1 = (a1 < 0x41) ? 1 : 0;                                   // 0x00576c10: slti $v1, $a1, 0x41
    return;                                                     // 0x00576c14: jr $ra
}