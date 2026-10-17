void func_00138bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 << 4;                                               // 0x00138bf0: sll $v1, $a0, 4
    a1 = ((unsigned)a0 < (unsigned)8) ? 1 : 0;                  // 0x00138bf4: sltiu $a1, $a0, 8
    v0 = 0;                                                     // 0x00138bf8: move $v0, $zero
    if (a1 == 0) goto label_0x138c14;                           // 0x00138bfc: beqz $a1, 0x138c14
    v1 = v1 + a0;                                               // 0x00138c00: addu $v1, $v1, $a0
    v0 = v1 << 2;                                               // 0x00138c04: sll $v0, $v1, 2
    at = 0x20 << 16;                                            // 0x00138c08: lui $at, 0x20
    at = 0x00202a30;  // at + 0x2a30                            // 0x00138c0c: addiu $at, $at, 0x2a30
    v0 = at + v0;                                               // 0x00138c10: addu $v0, $at, $v0
label_0x138c14:
    return;                                                     // 0x00138c14: jr $ra
}