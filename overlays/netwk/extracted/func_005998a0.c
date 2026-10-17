void func_005998a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x68 << 16;                                            // 0x005998a0: lui $v0, 0x68
    v0 = 0x0067ece0;  // v0 + -0x1320                           // 0x005998a4: addiu $v0, $v0, -0x1320
    a0 = a0 - v0;                                               // 0x005998a8: subu $a0, $a0, $v0
    if (a0 >= 0) goto label_0x5998bc;                           // 0x005998ac: bgez $a0, 0x5998bc
    v0 = a0 >> 0xa;                                             // 0x005998b0: sra $v0, $a0, 0xa
    v0 = a0 + 0x3ff;                                            // 0x005998b4: addiu $v0, $a0, 0x3ff
    v0 = v0 >> 0xa;                                             // 0x005998b8: sra $v0, $v0, 0xa
label_0x5998bc:
    v1 = v0 << 0xc;                                             // 0x005998bc: sll $v1, $v0, 0xc
    if (a0 >= 0) goto label_0x5998d4;                           // 0x005998c0: bgez $a0, 0x5998d4
    v0 = a0 & 0x3ff;                                            // 0x005998c4: andi $v0, $a0, 0x3ff
    if (v0 == 0) goto label_0x5998d4;                           // 0x005998c8: beqz $v0, 0x5998d4
    /* nop */                                                   // 0x005998cc: nop 
    v0 = v0 + -0x400;                                           // 0x005998d0: addiu $v0, $v0, -0x400
label_0x5998d4:
    return;                                                     // 0x005998d4: jr $ra
    v0 = v1 | v0;                                               // 0x005998d8: or $v0, $v1, $v0
}