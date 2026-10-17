void func_00694d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0;                                                     // 0x00694d60: move $a2, $zero
    v0 = 0xa;                                                   // 0x00694d64: addiu $v0, $zero, 0xa
label_0x694d68:
    /* nop */                                                   // 0x00694d68: nop 
    /* nop */                                                   // 0x00694d6c: nop 
    /* nop */                                                   // 0x00694d70: nop 
    if (a2 == a1) goto label_0x694d98;                          // 0x00694d74: beq $a2, $a1, 0x694d98
    /* nop */                                                   // 0x00694d78: nop 
    v1 = *(uint8_t*)(a0);                                       // 0x00694d7c: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x694d98;                           // 0x00694d80: beqz $v1, 0x694d98
    a0 = a0 + 1;                                                // 0x00694d84: addiu $a0, $a0, 1
    if (v1 != v0) goto label_0x694d68;                          // 0x00694d88: bne $v1, $v0, 0x694d68
    /* nop */                                                   // 0x00694d8c: nop 
    goto label_0x694d68;                                        // 0x00694d90: b 0x694d68
    a2 = a2 + 1;                                                // 0x00694d94: addiu $a2, $a2, 1
label_0x694d98:
    return;                                                     // 0x00694d98: jr $ra
    v0 = a0;                                                    // 0x00694d9c: move $v0, $a0
}