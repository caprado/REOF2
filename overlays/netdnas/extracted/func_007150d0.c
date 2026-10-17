void func_007150d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x007150d0: move $a2, $a0
    a3 = 0;                                                     // 0x007150d4: move $a3, $zero
    v0 = a2 >> 0x1c;                                            // 0x007150d8: sra $v0, $a2, 0x1c
    v1 = v0 & 7;                                                // 0x007150dc: andi $v1, $v0, 7
    if (v1 == 0) goto label_0x7150f8;                           // 0x007150e0: beqz $v1, 0x7150f8
    a0 = v0 & 0xf;                                              // 0x007150e4: andi $a0, $v0, 0xf
    v0 = a0 & 8;                                                // 0x007150e8: andi $v0, $a0, 8
    goto label_0x7150fc;                                        // 0x007150ec: b 0x7150fc
    t0 = a0 - v0;                                               // 0x007150f0: subu $t0, $a0, $v0
    /* nop */                                                   // 0x007150f4: nop 
label_0x7150f8:
    t0 = 5;                                                     // 0x007150f8: addiu $t0, $zero, 5
label_0x7150fc:
    a1 = 0;                                                     // 0x007150fc: move $a1, $zero
label_0x715100:
    v0 = a1 << 2;                                               // 0x00715100: sll $v0, $a1, 2
    a1 = a1 + 1;                                                // 0x00715104: addiu $a1, $a1, 1
    v1 = a2 >> v0;                                              // 0x00715108: srav $v1, $a2, $v0
    a0 = (a1 < 7) ? 1 : 0;                                      // 0x0071510c: slti $a0, $a1, 7
    v1 = v1 & 7;                                                // 0x00715110: andi $v1, $v1, 7
    v1 = v1 << v0;                                              // 0x00715114: sllv $v1, $v1, $v0
    if (a0 != 0) goto label_0x715100;                           // 0x00715118: bnez $a0, 0x715100
    a3 = a3 | v1;                                               // 0x0071511c: or $a3, $a3, $v1
    v0 = 0xfff << 16;                                           // 0x00715120: lui $v0, 0xfff
    v1 = t0 << 0x1c;                                            // 0x00715124: sll $v1, $t0, 0x1c
    v0 = 0x0fffffff;  // v0 | 0xffff                            // 0x00715128: ori $v0, $v0, 0xffff
    v0 = a3 & v0;                                               // 0x0071512c: and $v0, $a3, $v0
    return;                                                     // 0x00715130: jr $ra
    v0 = v0 | v1;                                               // 0x00715134: or $v0, $v0, $v1
}