void func_005cfad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 2;                                                     // 0x005cfad0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5cfb14;                          // 0x005cfad4: beq $a1, $v1, 0x5cfb14
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005cfad8: sb $zero, 1($a0)
    v1 = 1;                                                     // 0x005cfadc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5cfafc;                          // 0x005cfae0: beq $a1, $v1, 0x5cfafc
    /* nop */                                                   // 0x005cfae4: nop 
    *(uint8_t*)((a0) + 0xe) = 0;                                // 0x005cfae8: sb $zero, 0xe($a0)
    *(uint8_t*)((a0) + 0xf) = 0;                                // 0x005cfaec: sb $zero, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005cfaf0: sb $zero, 0x10($a0)
    goto label_0x5cfb38;                                        // 0x005cfaf4: b 0x5cfb38
    *(uint8_t*)((a0) + 0x11) = 0;                               // 0x005cfaf8: sb $zero, 0x11($a0)
label_0x5cfafc:
    *(uint8_t*)((a0) + 0xe) = 0;                                // 0x005cfafc: sb $zero, 0xe($a0)
    v1 = 6;                                                     // 0x005cfb00: addiu $v1, $zero, 6
    *(uint8_t*)((a0) + 0xf) = v1;                               // 0x005cfb04: sb $v1, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005cfb08: sb $zero, 0x10($a0)
    goto label_0x5cfb38;                                        // 0x005cfb0c: b 0x5cfb38
    *(uint8_t*)((a0) + 0x11) = 0;                               // 0x005cfb10: sb $zero, 0x11($a0)
label_0x5cfb14:
    v1 = 3;                                                     // 0x005cfb14: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 0xe) = v1;                               // 0x005cfb18: sb $v1, 0xe($a0)
    *(uint8_t*)((a0) + 0xf) = 0;                                // 0x005cfb1c: sb $zero, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005cfb20: sb $zero, 0x10($a0)
    *(uint8_t*)((a0) + 0x11) = 0;                               // 0x005cfb24: sb $zero, 0x11($a0)
    *(uint8_t*)((a0) + 0x8ff) = 0;                              // 0x005cfb28: sb $zero, 0x8ff($a0)
    v1 = *(int8_t*)((a0) + 0x44c);                              // 0x005cfb2c: lb $v1, 0x44c($a0)
    *(uint8_t*)((a0) + 0x900) = v1;                             // 0x005cfb30: sb $v1, 0x900($a0)
    *(uint8_t*)((a0) + 0x901) = 0;                              // 0x005cfb34: sb $zero, 0x901($a0)
label_0x5cfb38:
    return;                                                     // 0x005cfb38: jr $ra
}