void func_005cfed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int16_t*)((a1) + 0xa);                               // 0x005cfed0: lh $a2, 0xa($a1)
    v1 = a2 + a1;                                               // 0x005cfed4: addu $v1, $a2, $a1
    v1 = *(int8_t*)((v1) + 0x10);                               // 0x005cfed8: lb $v1, 0x10($v1)
    if (v1 <= 0) goto label_0x5cff44;                           // 0x005cfedc: blez $v1, 0x5cff44
    v0 = 0;                                                     // 0x005cfee0: move $v0, $zero
    a1 = a2 << 4;                                               // 0x005cfee4: sll $a1, $a2, 4
    v1 = 3;                                                     // 0x005cfee8: addiu $v1, $zero, 3
    a1 = a1 + a2;                                               // 0x005cfeec: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005cfef0: sll $a1, $a1, 2
    a1 = a1 + a2;                                               // 0x005cfef4: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x005cfef8: sll $a1, $a1, 1
    a1 = a1 + a0;                                               // 0x005cfefc: addu $a1, $a1, $a0
    a0 = *(uint8_t*)((a1) + 0x1259);                            // 0x005cff00: lbu $a0, 0x1259($a1)
    if (a0 != v1) goto label_0x5cff44;                          // 0x005cff04: bne $a0, $v1, 0x5cff44
    at = 0x63 << 16;                                            // 0x005cff08: lui $at, 0x63
    a0 = *(uint16_t*)((a1) + 0x1252);                           // 0x005cff0c: lhu $a0, 0x1252($a1)
    v1 = g_0062d878;  // Global at 0x0062d878                   // 0x005cff10: lbu $v1, -0x2788($at)
    if (a0 != v1) goto label_0x5cff40;                          // 0x005cff14: bne $a0, $v1, 0x5cff40
    /* nop */                                                   // 0x005cff18: nop 
    at = 0x63 << 16;                                            // 0x005cff1c: lui $at, 0x63
    a0 = *(uint16_t*)((a1) + 0x1254);                           // 0x005cff20: lhu $a0, 0x1254($a1)
    v1 = g_0062d87c;  // Global at 0x0062d87c                   // 0x005cff24: lbu $v1, -0x2784($at)
    if (a0 != v1) goto label_0x5cff40;                          // 0x005cff28: bne $a0, $v1, 0x5cff40
    at = 0x63 << 16;                                            // 0x005cff2c: lui $at, 0x63
    a0 = *(uint16_t*)((a1) + 0x1256);                           // 0x005cff30: lhu $a0, 0x1256($a1)
    v1 = g_0062d880;  // Global at 0x0062d880                   // 0x005cff34: lbu $v1, -0x2780($at)
    if (a0 == v1) goto label_0x5cff44;                          // 0x005cff38: beq $a0, $v1, 0x5cff44
    /* nop */                                                   // 0x005cff3c: nop 
label_0x5cff40:
    v0 = 1;                                                     // 0x005cff40: addiu $v0, $zero, 1
label_0x5cff44:
    return;                                                     // 0x005cff44: jr $ra
}