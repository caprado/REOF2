void func_0011d3f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = (unsigned)a2 >> 2;                                     // 0x0011d3f8: srl $a2, $a2, 2
    if (a2 == 0) goto label_0x11d428;                           // 0x0011d3fc: beqz $a2, 0x11d428
    a3 = 0;                                                     // 0x0011d400: move $a3, $zero
    /* nop */                                                   // 0x0011d404: nop 
label_0x11d408:
    v1 = *(int32_t*)(a1);                                       // 0x0011d408: lw $v1, 0($a1)
    a3 = a3 + 1;                                                // 0x0011d40c: addiu $a3, $a3, 1
    a1 = a1 + 4;                                                // 0x0011d410: addiu $a1, $a1, 4
    v0 = ((unsigned)a3 < (unsigned)a2) ? 1 : 0;                 // 0x0011d414: sltu $v0, $a3, $a2
    *(uint32_t*)(a0) = v1;                                      // 0x0011d418: sw $v1, 0($a0)
    a0 = a0 + 4;                                                // 0x0011d41c: addiu $a0, $a0, 4
    if (v0 != 0) goto label_0x11d408;                           // 0x0011d420: bnez $v0, 0x11d408
    /* nop */                                                   // 0x0011d424: nop 
label_0x11d428:
    return;                                                     // 0x0011d428: jr $ra
    v0 = 0;                                                     // 0x0011d42c: move $v0, $zero
}