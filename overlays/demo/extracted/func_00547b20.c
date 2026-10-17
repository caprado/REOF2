void func_00547b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0;                                                     // 0x00547b20: move $a2, $zero
    goto label_0x547b3c;                                        // 0x00547b24: b 0x547b3c
    a1 = 1;                                                     // 0x00547b28: addiu $a1, $zero, 1
label_0x547b2c:
    v1 = a0 + v1;                                               // 0x00547b2c: addu $v1, $a0, $v1
    a2 = a2 + 1;                                                // 0x00547b30: addiu $a2, $a2, 1
    *(uint8_t*)((v1) + 0x1f0) = a1;                             // 0x00547b34: sb $a1, 0x1f0($v1)
    *(uint8_t*)((v1) + 0x370) = a1;                             // 0x00547b38: sb $a1, 0x370($v1)
label_0x547b3c:
    v1 = *(uint8_t*)((a0) + 0x522);                             // 0x00547b3c: lbu $v1, 0x522($a0)
    v1 = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x00547b40: sltu $v1, $a2, $v1
    if (v1 != 0) goto label_0x547b2c;                           // 0x00547b44: bnez $v1, 0x547b2c
    v1 = a2 << 5;                                               // 0x00547b48: sll $v1, $a2, 5
    return;                                                     // 0x00547b4c: jr $ra
}