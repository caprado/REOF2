void func_00543a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = ((unsigned)a0 < (unsigned)0x10) ? 1 : 0;               // 0x00543a10: sltiu $at, $a0, 0x10
    if (at == 0) goto label_0x543a38;                           // 0x00543a14: beqz $at, 0x543a38
    at = 0x49 << 16;                                            // 0x00543a18: lui $at, 0x49
    a1 = 1;                                                     // 0x00543a1c: addiu $a1, $zero, 1
    v1 = g_00491144;  // Global at 0x00491144                   // 0x00543a20: lhu $v1, 0x1144($at)
    a0 = a1 << a0;                                              // 0x00543a24: sllv $a0, $a1, $a0
    a0 = a0 & 0xffff;                                           // 0x00543a28: andi $a0, $a0, 0xffff
    v1 = v1 | a0;                                               // 0x00543a2c: or $v1, $v1, $a0
    at = 0x49 << 16;                                            // 0x00543a30: lui $at, 0x49
    g_00491144 = v1;  // Global at 0x00491144                   // 0x00543a34: sh $v1, 0x1144($at)
label_0x543a38:
    return;                                                     // 0x00543a38: jr $ra
}