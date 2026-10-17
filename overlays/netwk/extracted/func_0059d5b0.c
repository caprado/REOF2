void func_0059d5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xffff;                                           // 0x0059d5b0: andi $v0, $a0, 0xffff
    v0 = v0 >> 8;                                               // 0x0059d5b4: sra $v0, $v0, 8
    a0 = a0 & 0xff;                                             // 0x0059d5b8: andi $a0, $a0, 0xff
    v1 = v0 & 0xff;                                             // 0x0059d5bc: andi $v1, $v0, 0xff
    v0 = (a0 < 0x40) ? 1 : 0;                                   // 0x0059d5c0: slti $v0, $a0, 0x40
    if (v0 != 0) goto label_0x59d5e4;                           // 0x0059d5c4: bnez $v0, 0x59d5e4
    v0 = 0;                                                     // 0x0059d5c8: move $v0, $zero
    at = (a0 < 0xfd) ? 1 : 0;                                   // 0x0059d5cc: slti $at, $a0, 0xfd
    if (at == 0) goto label_0x59d5e0;                           // 0x0059d5d0: beqz $at, 0x59d5e0
    v0 = 0x7f;                                                  // 0x0059d5d4: addiu $v0, $zero, 0x7f
    if (a0 != v0) goto label_0x59d5ec;                          // 0x0059d5d8: bne $a0, $v0, 0x59d5ec
    /* nop */                                                   // 0x0059d5dc: nop 
label_0x59d5e0:
    v0 = 0;                                                     // 0x0059d5e0: move $v0, $zero
label_0x59d5e4:
    goto label_0x59d660;                                        // 0x0059d5e4: b 0x59d660
    /* nop */                                                   // 0x0059d5e8: nop 
label_0x59d5ec:
    v0 = v1 & 0xff;                                             // 0x0059d5ec: andi $v0, $v1, 0xff
    v0 = (v0 < 0xe0) ? 1 : 0;                                   // 0x0059d5f0: slti $v0, $v0, 0xe0
    if (v0 != 0) goto label_0x59d600;                           // 0x0059d5f4: bnez $v0, 0x59d600
    v0 = v1 + -0x40;                                            // 0x0059d5f8: addiu $v0, $v1, -0x40
    v1 = v0 & 0xff;                                             // 0x0059d5fc: andi $v1, $v0, 0xff
label_0x59d600:
    v1 = v1 & 0xff;                                             // 0x0059d600: andi $v1, $v1, 0xff
    v0 = (a0 < 0x9f) ? 1 : 0;                                   // 0x0059d604: slti $v0, $a0, 0x9f
    v1 = v1 + -0x81;                                            // 0x0059d608: addiu $v1, $v1, -0x81
    v1 = v1 << 1;                                               // 0x0059d60c: sll $v1, $v1, 1
    v1 = v1 + 0x21;                                             // 0x0059d610: addiu $v1, $v1, 0x21
    if (v0 != 0) goto label_0x59d630;                           // 0x0059d614: bnez $v0, 0x59d630
    v1 = v1 & 0xff;                                             // 0x0059d618: andi $v1, $v1, 0xff
    v1 = v1 + 1;                                                // 0x0059d61c: addiu $v1, $v1, 1
    v0 = a0 + -0x7e;                                            // 0x0059d620: addiu $v0, $a0, -0x7e
    v1 = v1 & 0xff;                                             // 0x0059d624: andi $v1, $v1, 0xff
    goto label_0x59d64c;                                        // 0x0059d628: b 0x59d64c
    a0 = v0 & 0xff;                                             // 0x0059d62c: andi $a0, $v0, 0xff
label_0x59d630:
    v0 = (a0 < 0x80) ? 1 : 0;                                   // 0x0059d630: slti $v0, $a0, 0x80
    if (v0 != 0) goto label_0x59d648;                           // 0x0059d634: bnez $v0, 0x59d648
    v0 = a0 + -0x1f;                                            // 0x0059d638: addiu $v0, $a0, -0x1f
    v0 = a0 + -0x20;                                            // 0x0059d63c: addiu $v0, $a0, -0x20
    goto label_0x59d64c;                                        // 0x0059d640: b 0x59d64c
    a0 = v0 & 0xff;                                             // 0x0059d644: andi $a0, $v0, 0xff
label_0x59d648:
    a0 = v0 & 0xff;                                             // 0x0059d648: andi $a0, $v0, 0xff
label_0x59d64c:
    v1 = v1 & 0xff;                                             // 0x0059d64c: andi $v1, $v1, 0xff
    v0 = a0 & 0xff;                                             // 0x0059d650: andi $v0, $a0, 0xff
    v1 = v1 << 8;                                               // 0x0059d654: sll $v1, $v1, 8
    v0 = v1 | v0;                                               // 0x0059d658: or $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0059d65c: andi $v0, $v0, 0xffff
label_0x59d660:
    return;                                                     // 0x0059d660: jr $ra
}