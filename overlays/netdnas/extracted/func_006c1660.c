void func_006c1660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006c1660: lw $v1, 0x10($a0)
    if (v1 == a1) { a0 = *(uint8_t*)((a0) + 0x14); goto label_0x6c1674; }  // 0x006c1664: beql $v1, $a1, 0x6c1674
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1668: lbu $a0, 0x14($a0)
label_0x6c166c:
    return;                                                     // 0x006c166c: jr $ra
    v0 = 7;                                                     // 0x006c1670: addiu $v0, $zero, 7
label_0x6c1674:
    v0 = a0 & 0xc0;                                             // 0x006c1674: andi $v0, $a0, 0xc0
    if (v0 != 0) goto label_0x6c166c;                           // 0x006c1678: bnez $v0, 0x6c166c
    v1 = v1 + -0x10;                                            // 0x006c167c: addiu $v1, $v1, -0x10
    v0 = (unsigned)a0 >> 5;                                     // 0x006c1680: srl $v0, $a0, 5
    v0 = v0 & 1;                                                // 0x006c1684: andi $v0, $v0, 1
    v1 = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x006c1688: sltiu $v1, $v1, 2
    v1 = v1 ^ v0;                                               // 0x006c168c: xor $v1, $v1, $v0
    v0 = 7;                                                     // 0x006c1690: addiu $v0, $zero, 7
    return;                                                     // 0x006c1694: jr $ra
    if (v1 == 0) v0 = 0;                                        // 0x006c1698: movz $v0, $zero, $v1
}