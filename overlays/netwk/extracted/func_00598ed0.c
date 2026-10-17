void func_00598ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x598efc;                                        // 0x00598ed0: b 0x598efc
    v0 = 0;                                                     // 0x00598ed4: move $v0, $zero
label_0x598ed8:
    a3 = *(uint8_t*)(a0);                                       // 0x00598ed8: lbu $a3, 0($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x00598edc: lbu $v1, 0($a1)
    if (a3 != v1) goto label_0x598f08;                          // 0x00598ee0: bne $a3, $v1, 0x598f08
    /* nop */                                                   // 0x00598ee4: nop 
    if (a3 == 0) goto label_0x598f08;                           // 0x00598ee8: beqz $a3, 0x598f08
    /* nop */                                                   // 0x00598eec: nop 
    v0 = v0 + 1;                                                // 0x00598ef0: addiu $v0, $v0, 1
    a0 = a0 + 1;                                                // 0x00598ef4: addiu $a0, $a0, 1
    a1 = a1 + 1;                                                // 0x00598ef8: addiu $a1, $a1, 1
label_0x598efc:
    v1 = (v0 < a2) ? 1 : 0;                                     // 0x00598efc: slt $v1, $v0, $a2
    if (v1 != 0) goto label_0x598ed8;                           // 0x00598f00: bnez $v1, 0x598ed8
    /* nop */                                                   // 0x00598f04: nop 
label_0x598f08:
    return;                                                     // 0x00598f08: jr $ra
}