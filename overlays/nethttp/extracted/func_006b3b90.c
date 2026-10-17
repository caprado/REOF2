void func_006b3b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x22 << 16;                                            // 0x006b3b90: lui $v0, 0x22
    t2 = a0;                                                    // 0x006b3b94: move $t2, $a0
    t3 = 0x0021ffe9;  // v0 + -0x17                             // 0x006b3b98: addiu $t3, $v0, -0x17
    t1 = a1;                                                    // 0x006b3b9c: move $t1, $a1
label_0x6b3ba0:
    t0 = *(int8_t*)(t2);                                        // 0x006b3ba0: lb $t0, 0($t2)
    a3 = *(int8_t*)(t1);                                        // 0x006b3ba4: lb $a3, 0($t1)
    a0 = t0 + t3;                                               // 0x006b3ba8: addu $a0, $t0, $t3
    a2 = t0 + -0x20;                                            // 0x006b3bac: addiu $a2, $t0, -0x20
    a1 = a3 + t3;                                               // 0x006b3bb0: addu $a1, $a3, $t3
    v0 = *(uint8_t*)(a0);                                       // 0x006b3bb4: lbu $v0, 0($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x006b3bb8: lbu $v1, 0($a1)
    a0 = a3 + -0x20;                                            // 0x006b3bbc: addiu $a0, $a3, -0x20
    v0 = v0 & 2;                                                // 0x006b3bc0: andi $v0, $v0, 2
    v1 = v1 & 2;                                                // 0x006b3bc4: andi $v1, $v1, 2
    if (v0 == 0) a2 = t0;                                       // 0x006b3bc8: movz $a2, $t0, $v0
    if (v1 == 0) a0 = a3;                                       // 0x006b3bcc: movz $a0, $a3, $v1
    v0 = a2 - a0;                                               // 0x006b3bd0: subu $v0, $a2, $a0
    if (v0 != 0) goto label_0x6b3bf0;                           // 0x006b3bd4: bnez $v0, 0x6b3bf0
    /* nop */                                                   // 0x006b3bd8: nop 
    if (t0 == 0) goto label_0x6b3bec;                           // 0x006b3bdc: beqz $t0, 0x6b3bec
    t2 = t2 + 1;                                                // 0x006b3be0: addiu $t2, $t2, 1
    goto label_0x6b3ba0;                                        // 0x006b3be4: b 0x6b3ba0
    t1 = t1 + 1;                                                // 0x006b3be8: addiu $t1, $t1, 1
label_0x6b3bec:
    v0 = 0;                                                     // 0x006b3bec: move $v0, $zero
label_0x6b3bf0:
    return;                                                     // 0x006b3bf0: jr $ra
}