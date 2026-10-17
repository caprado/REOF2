void func_00544be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00544be0: andi $a0, $a0, 0xff
    v1 = 2;                                                     // 0x00544be4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x544c1c;                          // 0x00544be8: beq $a0, $v1, 0x544c1c
    at = 0x63 << 16;                                            // 0x00544bec: lui $at, 0x63
    v1 = 1;                                                     // 0x00544bf0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x544c14;                          // 0x00544bf4: beq $a0, $v1, 0x544c14
    at = 0x63 << 16;                                            // 0x00544bf8: lui $at, 0x63
    if (a0 == 0) goto label_0x544c0c;                           // 0x00544bfc: beqz $a0, 0x544c0c
    at = 0x63 << 16;                                            // 0x00544c00: lui $at, 0x63
    goto label_0x544c20;                                        // 0x00544c04: b 0x544c20
    /* nop */                                                   // 0x00544c08: nop 
label_0x544c0c:
    goto label_0x544c20;                                        // 0x00544c0c: b 0x544c20
    v0 = g_0062d878;  // Global at 0x0062d878                   // 0x00544c10: lbu $v0, -0x2788($at)
label_0x544c14:
    goto label_0x544c20;                                        // 0x00544c14: b 0x544c20
    v0 = g_0062d87c;  // Global at 0x0062d87c                   // 0x00544c18: lbu $v0, -0x2784($at)
label_0x544c1c:
    v0 = g_0062d880;  // Global at 0x0062d880                   // 0x00544c1c: lbu $v0, -0x2780($at)
label_0x544c20:
    return;                                                     // 0x00544c20: jr $ra
}