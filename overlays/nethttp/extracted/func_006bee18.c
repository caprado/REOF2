void func_006bee18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 > 0) goto label_0x6bee28;                            // 0x006bee18: bgtz $a1, 0x6bee28
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006bee1c: slti $v0, $a1, 2
    return;                                                     // 0x006bee20: jr $ra
    v0 = 1;                                                     // 0x006bee24: addiu $v0, $zero, 1
label_0x6bee28:
    if (v0 != 0) goto label_0x6bee58;                           // 0x006bee28: bnez $v0, 0x6bee58
    /* nop */                                                   // 0x006bee2c: nop 
    v1 = *(int32_t*)(a0);                                       // 0x006bee30: lw $v1, 0($a0)
    v0 = *(uint8_t*)(v1);                                       // 0x006bee34: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x6bee58;                           // 0x006bee38: bnez $v0, 0x6bee58
    /* nop */                                                   // 0x006bee3c: nop 
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x006bee40: lbu $v0, 1($v1)
    if (v0 != 0) goto label_0x6bee58;                           // 0x006bee44: bnez $v0, 0x6bee58
    v1 = v1 + 2;                                                // 0x006bee48: addiu $v1, $v1, 2
    v0 = 1;                                                     // 0x006bee4c: addiu $v0, $zero, 1
    return;                                                     // 0x006bee50: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x006bee54: sw $v1, 0($a0)
label_0x6bee58:
    return;                                                     // 0x006bee58: jr $ra
    v0 = 0;                                                     // 0x006bee5c: move $v0, $zero
}