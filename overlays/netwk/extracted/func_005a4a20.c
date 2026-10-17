void func_005a4a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005a4a20: lb $a1, 4($a0)
    v1 = 2;                                                     // 0x005a4a24: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a4a54;                          // 0x005a4a28: beq $a1, $v1, 0x5a4a54
    v1 = 1;                                                     // 0x005a4a2c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a4a4c;                          // 0x005a4a30: beq $a1, $v1, 0x5a4a4c
    /* nop */                                                   // 0x005a4a34: nop 
    if (a1 == 0) goto label_0x5a4a48;                           // 0x005a4a38: beqz $a1, 0x5a4a48
    v1 = a1 + 1;                                                // 0x005a4a3c: addiu $v1, $a1, 1
    goto label_0x5a4a54;                                        // 0x005a4a40: b 0x5a4a54
    /* nop */                                                   // 0x005a4a44: nop 
label_0x5a4a48:
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005a4a48: sb $v1, 4($a0)
label_0x5a4a4c:
    v1 = 1;                                                     // 0x005a4a4c: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005a4a50: sb $v1, 1($a0)
label_0x5a4a54:
    return;                                                     // 0x005a4a54: jr $ra
}