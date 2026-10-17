void func_006e9780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x006e9780: move $a1, $a0
    v0 = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x006e9784: sltiu $v0, $a1, 8
    if (v0 == 0) goto label_0x6e97ac;                           // 0x006e9788: beqz $v0, 0x6e97ac
    v1 = 7;                                                     // 0x006e978c: addiu $v1, $zero, 7
    a0 = 0x28;                                                  // 0x006e9790: addiu $a0, $zero, 0x28
    v1 = v1 - a1;                                               // 0x006e9794: subu $v1, $v1, $a1
    v0 = 0x74 << 16;                                            // 0x006e9798: lui $v0, 0x74
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x006e979c: mult $v1, $v1, $a0
    v0 = 0x00743f30;  // v0 + 0x3f30                            // 0x006e97a0: addiu $v0, $v0, 0x3f30
    return;                                                     // 0x006e97a4: jr $ra
    v0 = v1 + v0;                                               // 0x006e97a8: addu $v0, $v1, $v0
label_0x6e97ac:
    return;                                                     // 0x006e97ac: jr $ra
    v0 = 0;                                                     // 0x006e97b0: move $v0, $zero
}