void func_006c8fe8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 == 0) goto label_0x6c901c;                           // 0x006c8fe8: beqz $a2, 0x6c901c
    a3 = a2 + -1;                                               // 0x006c8fec: addiu $a3, $a2, -1
    a2 = -1;                                                    // 0x006c8ff0: addiu $a2, $zero, -1
    /* nop */                                                   // 0x006c8ff4: nop 
label_0x6c8ff8:
    v1 = *(uint8_t*)(a0);                                       // 0x006c8ff8: lbu $v1, 0($a0)
    v0 = *(uint8_t*)(a1);                                       // 0x006c8ffc: lbu $v0, 0($a1)
    if (v1 == v0) { a3 = a3 + -1; goto label_0x6c9010; }        // 0x006c9000: beql $v1, $v0, 0x6c9010
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9004: addiu $a3, $a3, -1
    return;                                                     // 0x006c9008: jr $ra
    v0 = v1 - v0;                                               // 0x006c900c: subu $v0, $v1, $v0
label_0x6c9010:
    a0 = a0 + 1;                                                // 0x006c9010: addiu $a0, $a0, 1
    if (a3 != a2) goto label_0x6c8ff8;                          // 0x006c9014: bne $a3, $a2, 0x6c8ff8
    a1 = a1 + 1;                                                // 0x006c9018: addiu $a1, $a1, 1
label_0x6c901c:
    return;                                                     // 0x006c901c: jr $ra
    v0 = 0;                                                     // 0x006c9020: move $v0, $zero
}