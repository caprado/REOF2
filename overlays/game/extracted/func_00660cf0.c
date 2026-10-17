void func_00660cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00660cf0: andi $v1, $a0, 0xff
    t0 = 0x75 << 16;                                            // 0x00660cf4: lui $t0, 0x75
    a2 = v1 + 1;                                                // 0x00660cf8: addiu $a2, $v1, 1
    t0 = 0x007574b8;  // t0 + 0x74b8                            // 0x00660cfc: addiu $t0, $t0, 0x74b8
    a3 = 0;                                                     // 0x00660d00: move $a3, $zero
    a0 = 0xff;                                                  // 0x00660d04: addiu $a0, $zero, 0xff
    a1 = 1;                                                     // 0x00660d08: addiu $a1, $zero, 1
label_0x660d0c:
    v1 = *(uint8_t*)(t0);                                       // 0x00660d0c: lbu $v1, 0($t0)
    if (v1 != a1) goto label_0x660d28;                          // 0x00660d10: bne $v1, $a1, 0x660d28
    /* nop */                                                   // 0x00660d14: nop 
    v1 = *(uint8_t*)((t0) + 3);                                 // 0x00660d18: lbu $v1, 3($t0)
    if (v1 != a2) goto label_0x660d28;                          // 0x00660d1c: bne $v1, $a2, 0x660d28
    /* nop */                                                   // 0x00660d20: nop 
    *(uint8_t*)((t0) + 3) = a0;                                 // 0x00660d24: sb $a0, 3($t0)
label_0x660d28:
    a3 = a3 + 1;                                                // 0x00660d28: addiu $a3, $a3, 1
    v1 = (a3 < 0x40) ? 1 : 0;                                   // 0x00660d2c: slti $v1, $a3, 0x40
    if (v1 != 0) goto label_0x660d0c;                           // 0x00660d30: bnez $v1, 0x660d0c
    t0 = t0 + 0x1c;                                             // 0x00660d34: addiu $t0, $t0, 0x1c
    return;                                                     // 0x00660d38: jr $ra
}