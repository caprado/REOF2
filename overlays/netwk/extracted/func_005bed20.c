void func_005bed20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x2960;                                          // 0x005bed20: addiu $sp, $sp, -0x2960
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005bed24: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005bed28: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005bed2c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005bed30: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005bed34: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005bed38: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005bed3c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bed40: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005bed44: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bed48: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005bed4c: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bed50: sq $s1, 0x10($sp)
    a1 = sp + 0x13e0;                                           // 0x005bed54: addiu $a1, $sp, 0x13e0
    *(vec128_t*)(sp) = s0;                                      // 0x005bed58: sq $s0, 0($sp)
    a2 = sp + 0x2750;                                           // 0x005bed5c: addiu $a2, $sp, 0x2750
    func_005be780();  // 5be780                                 // 0x005bed60: jal 0x5be780
    *(uint8_t*)((sp) + 0x2750) = 0;                             // 0x005bed64: sb $zero, 0x2750($sp)
    a0 = s5;                                                    // 0x005bed68: move $a0, $s5
    func_005beac0();  // 5beac0                                 // 0x005bed6c: jal 0x5beac0
    a1 = sp + 0xa0;                                             // 0x005bed70: addiu $a1, $sp, 0xa0
    s1 = 0;                                                     // 0x005bed74: move $s1, $zero
    s0 = sp + 0xea0;                                            // 0x005bed78: addiu $s0, $sp, 0xea0
    s6 = sp + 0xfa0;                                            // 0x005bed7c: addiu $s6, $sp, 0xfa0
    s7 = sp + 0x2700;                                           // 0x005bed80: addiu $s7, $sp, 0x2700
    goto label_0x5beea8;                                        // 0x005bed84: b 0x5beea8
    fp = sp + 0x15e0;                                           // 0x005bed88: addiu $fp, $sp, 0x15e0
label_0x5bed8c:
    s2 = *(int32_t*)((s4) + 0x10);                              // 0x005bed8c: lw $s2, 0x10($s4)
    if (s2 == 0) goto label_0x5beea0;                           // 0x005bed90: beqz $s2, 0x5beea0
    a0 = s2 + 0xe00;                                            // 0x005bed94: addiu $a0, $s2, 0xe00
    func_0010ab20();  // 10ab20                                 // 0x005bed98: jal 0x10ab20
    a1 = s0;                                                    // 0x005bed9c: move $a1, $s0
    if (v0 != 0) goto label_0x5beea0;                           // 0x005beda0: bnez $v0, 0x5beea0
    a0 = s2 + 0xf00;                                            // 0x005beda4: addiu $a0, $s2, 0xf00
    func_0010ab20();  // 10ab20                                 // 0x005beda8: jal 0x10ab20
    a1 = s6;                                                    // 0x005bedac: move $a1, $s6
    if (v0 != 0) goto label_0x5beea0;                           // 0x005bedb0: bnez $v0, 0x5beea0
    /* nop */                                                   // 0x005bedb4: nop 
    v1 = *(uint8_t*)((s2) + 0x1320);                            // 0x005bedb8: lbu $v1, 0x1320($s2)
    v0 = *(uint8_t*)(s7);                                       // 0x005bedbc: lbu $v0, 0($s7)
    if (v1 != v0) goto label_0x5beea0;                          // 0x005bedc0: bne $v1, $v0, 0x5beea0
    a0 = s2 + 0x200;                                            // 0x005bedc4: addiu $a0, $s2, 0x200
    func_0010ab20();  // 10ab20                                 // 0x005bedc8: jal 0x10ab20
    a1 = fp;                                                    // 0x005bedcc: move $a1, $fp
    if (v0 != 0) goto label_0x5beea0;                           // 0x005bedd0: bnez $v0, 0x5beea0
    /* nop */                                                   // 0x005bedd4: nop 
    v0 = sp + 0x2705;                                           // 0x005bedd8: addiu $v0, $sp, 0x2705
    v1 = *(uint8_t*)((s2) + 0x1325);                            // 0x005beddc: lbu $v1, 0x1325($s2)
    v0 = *(uint8_t*)(v0);                                       // 0x005bede0: lbu $v0, 0($v0)
    if (v1 != v0) goto label_0x5beea0;                          // 0x005bede4: bne $v1, $v0, 0x5beea0
    a0 = s2 + 0xb00;                                            // 0x005bede8: addiu $a0, $s2, 0xb00
    func_0010ab20();  // 10ab20                                 // 0x005bedec: jal 0x10ab20
    a1 = sp + 0x1ee0;                                           // 0x005bedf0: addiu $a1, $sp, 0x1ee0
    if (v0 != 0) goto label_0x5beea0;                           // 0x005bedf4: bnez $v0, 0x5beea0
    a0 = s2 + 0xc00;                                            // 0x005bedf8: addiu $a0, $s2, 0xc00
    func_0010ab20();  // 10ab20                                 // 0x005bedfc: jal 0x10ab20
    a1 = sp + 0x1fe0;                                           // 0x005bee00: addiu $a1, $sp, 0x1fe0
    if (v0 != 0) goto label_0x5beea0;                           // 0x005bee04: bnez $v0, 0x5beea0
    a0 = s2 + 0x300;                                            // 0x005bee08: addiu $a0, $s2, 0x300
    a1 = sp + 0x295c;                                           // 0x005bee0c: addiu $a1, $sp, 0x295c
    func_005bf590();  // 5bf590                                 // 0x005bee10: jal 0x5bf590
    *(uint32_t*)((sp) + 0x295c) = 0;                            // 0x005bee14: sw $zero, 0x295c($sp)
    v1 = *(int32_t*)((sp) + 0x295c);                            // 0x005bee18: lw $v1, 0x295c($sp)
    v0 = *(int32_t*)((s5) + 0x60c);                             // 0x005bee1c: lw $v0, 0x60c($s5)
    if (v1 != v0) goto label_0x5beea0;                          // 0x005bee20: bne $v1, $v0, 0x5beea0
    a0 = s2 + 0x400;                                            // 0x005bee24: addiu $a0, $s2, 0x400
    a1 = sp + 0x295c;                                           // 0x005bee28: addiu $a1, $sp, 0x295c
    func_005bf590();  // 5bf590                                 // 0x005bee2c: jal 0x5bf590
    *(uint32_t*)((sp) + 0x295c) = 0;                            // 0x005bee30: sw $zero, 0x295c($sp)
    v1 = *(int32_t*)((sp) + 0x295c);                            // 0x005bee34: lw $v1, 0x295c($sp)
    v0 = *(int32_t*)((s5) + 0x610);                             // 0x005bee38: lw $v0, 0x610($s5)
    if (v1 != v0) goto label_0x5beea0;                          // 0x005bee3c: bne $v1, $v0, 0x5beea0
    a0 = s2 + 0x500;                                            // 0x005bee40: addiu $a0, $s2, 0x500
    a1 = sp + 0x295c;                                           // 0x005bee44: addiu $a1, $sp, 0x295c
    func_005bf590();  // 5bf590                                 // 0x005bee48: jal 0x5bf590
    *(uint32_t*)((sp) + 0x295c) = 0;                            // 0x005bee4c: sw $zero, 0x295c($sp)
    v1 = *(int32_t*)((sp) + 0x295c);                            // 0x005bee50: lw $v1, 0x295c($sp)
    v0 = *(int32_t*)((s5) + 0x614);                             // 0x005bee54: lw $v0, 0x614($s5)
    if (v1 != v0) goto label_0x5beea0;                          // 0x005bee58: bne $v1, $v0, 0x5beea0
    a0 = s2 + 0x600;                                            // 0x005bee5c: addiu $a0, $s2, 0x600
    a1 = sp + 0x295c;                                           // 0x005bee60: addiu $a1, $sp, 0x295c
    func_005bf590();  // 5bf590                                 // 0x005bee64: jal 0x5bf590
    *(uint32_t*)((sp) + 0x295c) = 0;                            // 0x005bee68: sw $zero, 0x295c($sp)
    v1 = *(int32_t*)((sp) + 0x295c);                            // 0x005bee6c: lw $v1, 0x295c($sp)
    v0 = *(int32_t*)((s5) + 0x618);                             // 0x005bee70: lw $v0, 0x618($s5)
    if (v1 != v0) goto label_0x5beea0;                          // 0x005bee74: bne $v1, $v0, 0x5beea0
    a0 = s2 + 0x700;                                            // 0x005bee78: addiu $a0, $s2, 0x700
    a1 = sp + 0x295c;                                           // 0x005bee7c: addiu $a1, $sp, 0x295c
    func_005bf590();  // 5bf590                                 // 0x005bee80: jal 0x5bf590
    *(uint32_t*)((sp) + 0x295c) = 0;                            // 0x005bee84: sw $zero, 0x295c($sp)
    v1 = *(int32_t*)((sp) + 0x295c);                            // 0x005bee88: lw $v1, 0x295c($sp)
    v0 = *(int32_t*)((s5) + 0x61c);                             // 0x005bee8c: lw $v0, 0x61c($s5)
    if (v1 != v0) goto label_0x5beea0;                          // 0x005bee90: bne $v1, $v0, 0x5beea0
    v0 = s1;                                                    // 0x005bee94: move $v0, $s1
    goto label_0x5beeb8;                                        // 0x005bee98: b 0x5beeb8
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005bee9c: ld $ra, 0x90($sp)
label_0x5beea0:
    s4 = s4 + 0x14;                                             // 0x005beea0: addiu $s4, $s4, 0x14
    s1 = s1 + 1;                                                // 0x005beea4: addiu $s1, $s1, 1
label_0x5beea8:
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x005beea8: slt $v0, $s1, $s3
    if (v0 != 0) goto label_0x5bed8c;                           // 0x005beeac: bnez $v0, 0x5bed8c
    v0 = -1;                                                    // 0x005beeb0: addiu $v0, $zero, -1
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005beeb4: ld $ra, 0x90($sp)
label_0x5beeb8:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005beeb8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005beebc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005beec0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005beec4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005beec8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005beecc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005beed0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005beed4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005beed8: lq $s0, 0($sp)
    return;                                                     // 0x005beedc: jr $ra
    sp = sp + 0x2960;                                           // 0x005beee0: addiu $sp, $sp, 0x2960
}