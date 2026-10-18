/** @category game/ui @status complete @author caprado */
void func_005553f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 + -1;                                               // 0x005553f0: addiu $a1, $a1, -1
    if (a1 >= 0) goto label_0x555404;                           // 0x005553f4: bgez $a1, 0x555404
    a2 = 0x36 << 16;                                            // 0x005553f8: lui $a2, 0x36
    goto label_0x555440;                                        // 0x005553fc: b 0x555440
    v0 = -1;                                                    // 0x00555400: addiu $v0, $zero, -1
label_0x555404:
    v0 = 0;                                                     // 0x00555404: move $v0, $zero
    a2 = 0x0035a080;  // a2 + -0x5f80                           // 0x00555408: addiu $a2, $a2, -0x5f80
    goto label_0x555430;                                        // 0x0055540c: b 0x555430
    v1 = 0x3e7;                                                 // 0x00555410: addiu $v1, $zero, 0x3e7
label_0x555414:
    a0 = a0 & 0xffff;                                           // 0x00555414: andi $a0, $a0, 0xffff
    if (a0 != a1) goto label_0x555428;                          // 0x00555418: bne $a0, $a1, 0x555428
    /* nop */                                                   // 0x0055541c: nop 
    goto label_0x555440;                                        // 0x00555420: b 0x555440
    /* nop */                                                   // 0x00555424: nop 
label_0x555428:
    a2 = a2 + 0xc;                                              // 0x00555428: addiu $a2, $a2, 0xc
    v0 = v0 + 1;                                                // 0x0055542c: addiu $v0, $v0, 1
label_0x555430:
    a0 = *(uint16_t*)(a2);                                      // 0x00555430: lhu $a0, 0($a2)
    if (a0 != v1) goto label_0x555414;                          // 0x00555434: bne $a0, $v1, 0x555414
    /* nop */                                                   // 0x00555438: nop 
    v0 = -1;                                                    // 0x0055543c: addiu $v0, $zero, -1
label_0x555440:
    return;                                                     // 0x00555440: jr $ra
}