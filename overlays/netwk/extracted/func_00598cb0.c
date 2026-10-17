void func_00598cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)(a0);                                       // 0x00598cb0: lbu $a2, 0($a0)
    v1 = (a2 < 0xa1) ? 1 : 0;                                   // 0x00598cb4: slti $v1, $a2, 0xa1
    if (v1 != 0) goto label_0x598d2c;                           // 0x00598cb8: bnez $v1, 0x598d2c
    /* nop */                                                   // 0x00598cbc: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x00598cc0: dsll32 $a1, $a1, 0x10
    v1 = 1;                                                     // 0x00598cc4: addiu $v1, $zero, 1
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00598cc8: dsra32 $a1, $a1, 0x10
    if (a1 != v1) goto label_0x598cdc;                          // 0x00598ccc: bne $a1, $v1, 0x598cdc
    t0 = a2 + -0xa1;                                            // 0x00598cd0: addiu $t0, $a2, -0xa1
    goto label_0x598cec;                                        // 0x00598cd4: b 0x598cec
    v1 = 0;                                                     // 0x00598cd8: move $v1, $zero
label_0x598cdc:
    a0 = *(uint8_t*)((a0) + 1);                                 // 0x00598cdc: lbu $a0, 1($a0)
    v1 = (a0 < 0xa1) ? 1 : 0;                                   // 0x00598ce0: slti $v1, $a0, 0xa1
    if (v1 != 0) goto label_0x598d2c;                           // 0x00598ce4: bnez $v1, 0x598d2c
    v1 = a0 + -0xa0;                                            // 0x00598ce8: addiu $v1, $a0, -0xa0
label_0x598cec:
    a0 = v1 & 7;                                                // 0x00598cec: andi $a0, $v1, 7
    a1 = v1 >> 3;                                               // 0x00598cf0: sra $a1, $v1, 3
    a3 = 1;                                                     // 0x00598cf4: addiu $a3, $zero, 1
    v1 = t0 << 2;                                               // 0x00598cf8: sll $v1, $t0, 2
    a0 = a3 << a0;                                              // 0x00598cfc: sllv $a0, $a3, $a0
    v1 = v1 + t0;                                               // 0x00598d00: addu $v1, $v1, $t0
    a2 = a0 & 0xff;                                             // 0x00598d04: andi $a2, $a0, 0xff
    v1 = v1 << 1;                                               // 0x00598d08: sll $v1, $v1, 1
    a0 = v1 + t0;                                               // 0x00598d0c: addu $a0, $v1, $t0
    v1 = g_0024a9d0;  // Global at 0x0024a9d0 (gp-0x6720)       // 0x00598d10: lw $v1, -0x6720($gp)
    a0 = a1 + a0;                                               // 0x00598d14: addu $a0, $a1, $a0
    a0 = v1 + a0;                                               // 0x00598d18: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x00598d1c: lbu $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x00598d20: or $v1, $v1, $a2
    *(uint8_t*)(a0) = v1;                                       // 0x00598d24: sb $v1, 0($a0)
    g_0024b3e8 = a3;  // Global at 0x0024b3e8 (gp-0x5d08)       // 0x00598d28: sw $a3, -0x5d08($gp)
label_0x598d2c:
    return;                                                     // 0x00598d2c: jr $ra
}