void func_006b8000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006b8000: lw $a2, -0x5ec8($gp)
    t0 = 0;                                                     // 0x006b8004: move $t0, $zero
    a0 = 0xff;                                                  // 0x006b8008: addiu $a0, $zero, 0xff
    v0 = *(uint8_t*)((a2) + 0x14);                              // 0x006b800c: lbu $v0, 0x14($a2)
    goto label_0x6b8054;                                        // 0x006b8010: b 0x6b8054
    a3 = a2 + 0x37;                                             // 0x006b8014: addiu $a3, $a2, 0x37
label_0x6b8018:
    v0 = v0 + 1;                                                // 0x006b8018: addiu $v0, $v0, 1
    v1 = (v0 < 0x10) ? 1 : 0;                                   // 0x006b801c: slti $v1, $v0, 0x10
    if (v1 != 0) goto label_0x6b8030;                           // 0x006b8020: bnez $v1, 0x6b8030
    a1 = a2 + v0;                                               // 0x006b8024: addu $a1, $a2, $v0
    v0 = v0 + -0x10;                                            // 0x006b8028: addiu $v0, $v0, -0x10
    a1 = a2 + v0;                                               // 0x006b802c: addu $a1, $a2, $v0
label_0x6b8030:
    v1 = *(uint8_t*)(a3);                                       // 0x006b8030: lbu $v1, 0($a3)
    a1 = *(uint8_t*)((a1) + 0x58);                              // 0x006b8034: lbu $a1, 0x58($a1)
    if (a1 == v1) goto label_0x6b8050;                          // 0x006b8038: beq $a1, $v1, 0x6b8050
    /* nop */                                                   // 0x006b803c: nop 
    if (a1 == a0) goto label_0x6b8050;                          // 0x006b8040: beq $a1, $a0, 0x6b8050
    /* nop */                                                   // 0x006b8044: nop 
    goto label_0x6b8064;                                        // 0x006b8048: b 0x6b8064
    /* nop */                                                   // 0x006b804c: nop 
label_0x6b8050:
    t0 = t0 + 1;                                                // 0x006b8050: addiu $t0, $t0, 1
label_0x6b8054:
    v1 = (t0 < 0x10) ? 1 : 0;                                   // 0x006b8054: slti $v1, $t0, 0x10
    if (v1 != 0) goto label_0x6b8018;                           // 0x006b8058: bnez $v1, 0x6b8018
    /* nop */                                                   // 0x006b805c: nop 
    v0 = -1;                                                    // 0x006b8060: addiu $v0, $zero, -1
label_0x6b8064:
    return;                                                     // 0x006b8064: jr $ra
}