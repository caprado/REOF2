void func_0015e110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0x80);                              // 0x0015e110: lw $a1, 0x80($a0)
    v0 = *(int32_t*)((a0) + 0x7c);                              // 0x0015e114: lw $v0, 0x7c($a0)
    a0 = a1 + 1;                                                // 0x0015e118: addiu $a0, $a1, 1
    v1 = (a1 < v0) ? 1 : 0;                                     // 0x0015e11c: slt $v1, $a1, $v0
    if (v1 != 0) goto label_0x15e130;                           // 0x0015e120: bnez $v1, 0x15e130
    v0 = v0 ^ a1;                                               // 0x0015e124: xor $v0, $v0, $a1
    a0 = 0;                                                     // 0x0015e128: move $a0, $zero
    if (v0 == 0) a0 = a1;                                       // 0x0015e12c: movz $a0, $a1, $v0
label_0x15e130:
    return;                                                     // 0x0015e130: jr $ra
    v0 = a0;                                                    // 0x0015e134: move $v0, $a0
}