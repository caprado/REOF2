void func_0063ab00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x63ab28;                           // 0x0063ab00: beqz $a0, 0x63ab28
    /* nop */                                                   // 0x0063ab04: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0063ab08: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x63ab28;                           // 0x0063ab0c: bnez $v1, 0x63ab28
    /* nop */                                                   // 0x0063ab10: nop 
    a1 = *(int32_t*)((a0) + 0xd2c);                             // 0x0063ab14: lw $a1, 0xd2c($a0)
    v1 = -1;                                                    // 0x0063ab18: addiu $v1, $zero, -1
    if (a1 == v1) goto label_0x63ab28;                          // 0x0063ab1c: beq $a1, $v1, 0x63ab28
    v1 = a1 + 1;                                                // 0x0063ab20: addiu $v1, $a1, 1
    *(uint32_t*)((a0) + 0xd2c) = v1;                            // 0x0063ab24: sw $v1, 0xd2c($a0)
label_0x63ab28:
    return;                                                     // 0x0063ab28: jr $ra
}