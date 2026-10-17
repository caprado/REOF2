void func_00599400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0;                                                     // 0x00599400: move $t0, $zero
    a2 = 0x68 << 16;                                            // 0x00599404: lui $a2, 0x68
    a1 = -1;                                                    // 0x00599408: addiu $a1, $zero, -1
    a2 = 0x0067ac60;  // a2 + -0x53a0                           // 0x0059940c: addiu $a2, $a2, -0x53a0
    v1 = t0 << 3;                                               // 0x00599410: sll $v1, $t0, 3
label_0x599414:
    v1 = a2 + v1;                                               // 0x00599414: addu $v1, $a2, $v1
    a3 = v1 + 6;                                                // 0x00599418: addiu $a3, $v1, 6
    v1 = *(int16_t*)((v1) + 6);                                 // 0x0059941c: lh $v1, 6($v1)
    if (a0 != v1) goto label_0x59942c;                          // 0x00599420: bne $a0, $v1, 0x59942c
    /* nop */                                                   // 0x00599424: nop 
    *(uint16_t*)(a3) = a1;                                      // 0x00599428: sh $a1, 0($a3)
label_0x59942c:
    t0 = t0 + 1;                                                // 0x0059942c: addiu $t0, $t0, 1
    v1 = (t0 < 0x80) ? 1 : 0;                                   // 0x00599430: slti $v1, $t0, 0x80
    if (v1 != 0) goto label_0x599414;                           // 0x00599434: bnez $v1, 0x599414
    v1 = t0 << 3;                                               // 0x00599438: sll $v1, $t0, 3
    return;                                                     // 0x0059943c: jr $ra
}