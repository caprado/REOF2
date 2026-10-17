void func_0059d400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x59d424;                           // 0x0059d400: beqz $a1, 0x59d424
    v1 = a0 & 0xffff;                                           // 0x0059d404: andi $v1, $a0, 0xffff
    v1 = a0 & 0xffff;                                           // 0x0059d408: andi $v1, $a0, 0xffff
    v0 = 0x213c;                                                // 0x0059d40c: addiu $v0, $zero, 0x213c
    if (v1 != v0) goto label_0x59d420;                          // 0x0059d410: bne $v1, $v0, 0x59d420
    v0 = 1;                                                     // 0x0059d414: addiu $v0, $zero, 1
    goto label_0x59d438;                                        // 0x0059d418: b 0x59d438
    /* nop */                                                   // 0x0059d41c: nop 
label_0x59d420:
    v1 = a0 & 0xffff;                                           // 0x0059d420: andi $v1, $a0, 0xffff
label_0x59d424:
    v0 = 0x2500;                                                // 0x0059d424: addiu $v0, $zero, 0x2500
    v1 = v1 & 0xff00;                                           // 0x0059d428: andi $v1, $v1, 0xff00
    if (v1 != v0) goto label_0x59d438;                          // 0x0059d42c: bne $v1, $v0, 0x59d438
    v0 = 0;                                                     // 0x0059d430: move $v0, $zero
    v0 = 1;                                                     // 0x0059d434: addiu $v0, $zero, 1
label_0x59d438:
    return;                                                     // 0x0059d438: jr $ra
}