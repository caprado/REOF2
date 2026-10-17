void func_005e9a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005e9a70: lbu $v1, 8($a0)
    v0 = 3;                                                     // 0x005e9a74: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5e9a88;                          // 0x005e9a78: beq $v1, $v0, 0x5e9a88
    /* nop */                                                   // 0x005e9a7c: nop 
    goto label_0x5e9ab4;                                        // 0x005e9a80: b 0x5e9ab4
    v0 = 0;                                                     // 0x005e9a84: move $v0, $zero
label_0x5e9a88:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005e9a88: lbu $v1, 9($a0)
    v0 = 1;                                                     // 0x005e9a8c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5e9aa4;                          // 0x005e9a90: beq $v1, $v0, 0x5e9aa4
    v0 = 0;                                                     // 0x005e9a94: move $v0, $zero
    if (v1 == 0) goto label_0x5e9aac;                           // 0x005e9a98: beqz $v1, 0x5e9aac
    /* nop */                                                   // 0x005e9a9c: nop 
    v0 = 0;                                                     // 0x005e9aa0: move $v0, $zero
label_0x5e9aa4:
    goto label_0x5e9ab4;                                        // 0x005e9aa4: b 0x5e9ab4
    /* nop */                                                   // 0x005e9aa8: nop 
label_0x5e9aac:
    v0 = *(uint8_t*)((a0) + 0x140);                             // 0x005e9aac: lbu $v0, 0x140($a0)
    v0 = (0 < v0) ? 1 : 0;                                      // 0x005e9ab0: slt $v0, $zero, $v0
label_0x5e9ab4:
    return;                                                     // 0x005e9ab4: jr $ra
}