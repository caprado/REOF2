void func_0070bcb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(int32_t*)((a0) + 4);                                 // 0x0070bcb8: lw $t0, 4($a0)
    a3 = -1;                                                    // 0x0070bcbc: addiu $a3, $zero, -1
    a2 = *(int32_t*)((a1) + 4);                                 // 0x0070bcc0: lw $a2, 4($a1)
    v0 = 1;                                                     // 0x0070bcc4: addiu $v0, $zero, 1
    t2 = *(int32_t*)((a0) + 8);                                 // 0x0070bcc8: lw $t2, 8($a0)
    v1 = (a2 < t0) ? 1 : 0;                                     // 0x0070bccc: slt $v1, $a2, $t0
    t1 = *(int32_t*)((a1) + 8);                                 // 0x0070bcd0: lw $t1, 8($a1)
    if (t0 != a2) goto label_0x70bd40;                          // 0x0070bcd4: bne $t0, $a2, 0x70bd40
    if (v1 == 0) v0 = a3;                                       // 0x0070bcd8: movz $v0, $a3, $v1
    a3 = t0 + -1;                                               // 0x0070bcdc: addiu $a3, $t0, -1
    if (a3 < 0) goto label_0x70bd1c;                            // 0x0070bce0: bltz $a3, 0x70bd1c
    /* nop */                                                   // 0x0070bce4: nop 
    goto label_0x70bcf8;                                        // 0x0070bce8: b 0x70bcf8
    a2 = a3 << 3;                                               // 0x0070bcec: sll $a2, $a3, 3
label_0x70bcf0:
    if (a3 < 0) goto label_0x70bd1c;                            // 0x0070bcf0: bltz $a3, 0x70bd1c
    a2 = a3 << 3;                                               // 0x0070bcf4: sll $a2, $a3, 3
label_0x70bcf8:
    v1 = a2 + t2;                                               // 0x0070bcf8: addu $v1, $a2, $t2
    a0 = a2 + t1;                                               // 0x0070bcfc: addu $a0, $a2, $t1
    a1 = *(int64_t*)(v1);                                       // 0x0070bd00: ld $a1, 0($v1)
    v0 = *(int64_t*)(a0);                                       // 0x0070bd04: ld $v0, 0($a0)
    /* nop */                                                   // 0x0070bd08: nop 
    if (a1 == v0) { a3 = a3 + -1; goto label_0x70bcf0; }        // 0x0070bd0c: beql $a1, $v0, 0x70bcf0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bd10: addiu $a3, $a3, -1
    if (a3 >= 0) { v0 = a2 + t2; goto label_0x70bd28; }         // 0x0070bd14: bgezl $a3, 0x70bd28
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bd18: addu $v0, $a2, $t2
label_0x70bd1c:
    return;                                                     // 0x0070bd1c: jr $ra
    v0 = 0;                                                     // 0x0070bd20: move $v0, $zero
    /* nop */                                                   // 0x0070bd24: nop 
label_0x70bd28:
    a1 = *(int64_t*)(v0);                                       // 0x0070bd28: ld $a1, 0($v0)
    v0 = 1;                                                     // 0x0070bd2c: addiu $v0, $zero, 1
    v1 = *(int64_t*)(a0);                                       // 0x0070bd30: ld $v1, 0($a0)
    a2 = -1;                                                    // 0x0070bd34: addiu $a2, $zero, -1
    v1 = ((unsigned)v1 < (unsigned)a1) ? 1 : 0;                 // 0x0070bd38: sltu $v1, $v1, $a1
    if (v1 == 0) v0 = a2;                                       // 0x0070bd3c: movz $v0, $a2, $v1
label_0x70bd40:
    return;                                                     // 0x0070bd40: jr $ra
}