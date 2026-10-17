void func_00671cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)(a0);                                       // 0x00671cb0: lw $a2, 0($a0)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00671cb4: lw $a1, 4($a0)
    a0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00671cb8: lw $a0, -0x61a8($gp)
    goto label_0x671ce4;                                        // 0x00671cbc: b 0x671ce4
    v1 = 4;                                                     // 0x00671cc0: addiu $v1, $zero, 4
label_0x671cc4:
    v0 = *(uint8_t*)((a0) + 0x30);                              // 0x00671cc4: lbu $v0, 0x30($a0)
    if (v0 != v1) goto label_0x671ce0;                          // 0x00671cc8: bne $v0, $v1, 0x671ce0
    /* nop */                                                   // 0x00671ccc: nop 
    v0 = *(int32_t*)((a0) + 0x44);                              // 0x00671cd0: lw $v0, 0x44($a0)
    if (v0 != a2) goto label_0x671ce0;                          // 0x00671cd4: bne $v0, $a2, 0x671ce0
    /* nop */                                                   // 0x00671cd8: nop 
    *(uint32_t*)((a0) + 0x68) = a1;                             // 0x00671cdc: sw $a1, 0x68($a0)
label_0x671ce0:
    a0 = *(int32_t*)((a0) + 0x28);                              // 0x00671ce0: lw $a0, 0x28($a0)
label_0x671ce4:
    if (a0 != 0) goto label_0x671cc4;                           // 0x00671ce4: bnez $a0, 0x671cc4
    v0 = 0;                                                     // 0x00671ce8: move $v0, $zero
    return;                                                     // 0x00671cec: jr $ra
}