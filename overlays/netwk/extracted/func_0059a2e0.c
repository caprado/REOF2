void func_0059a2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x59a314;                                        // 0x0059a2e0: b 0x59a314
    a3 = 0xff;                                                  // 0x0059a2e4: addiu $a3, $zero, 0xff
label_0x59a2e8:
    if (v1 != a3) goto label_0x59a2f8;                          // 0x0059a2e8: bne $v1, $a3, 0x59a2f8
    /* nop */                                                   // 0x0059a2ec: nop 
    goto label_0x59a304;                                        // 0x0059a2f0: b 0x59a304
    a1 = a1 + 1;                                                // 0x0059a2f4: addiu $a1, $a1, 1
label_0x59a2f8:
    *(uint8_t*)(a0) = v1;                                       // 0x0059a2f8: sb $v1, 0($a0)
    a1 = a1 + 1;                                                // 0x0059a2fc: addiu $a1, $a1, 1
    a0 = a0 + 1;                                                // 0x0059a300: addiu $a0, $a0, 1
label_0x59a304:
    v1 = *(uint8_t*)(a1);                                       // 0x0059a304: lbu $v1, 0($a1)
    *(uint8_t*)(a0) = v1;                                       // 0x0059a308: sb $v1, 0($a0)
    a1 = a1 + 1;                                                // 0x0059a30c: addiu $a1, $a1, 1
    a0 = a0 + 1;                                                // 0x0059a310: addiu $a0, $a0, 1
label_0x59a314:
    v1 = ((unsigned)a1 < (unsigned)a2) ? 1 : 0;                 // 0x0059a314: sltu $v1, $a1, $a2
    v1 = v1 ^ 1;                                                // 0x0059a318: xori $v1, $v1, 1
    if (v1 != 0) goto label_0x59a334;                           // 0x0059a31c: bnez $v1, 0x59a334
    /* nop */                                                   // 0x0059a320: nop 
    v1 = *(uint8_t*)(a1);                                       // 0x0059a324: lbu $v1, 0($a1)
    at = (v1 < 0x39) ? 1 : 0;                                   // 0x0059a328: slti $at, $v1, 0x39
    if (at == 0) goto label_0x59a2e8;                           // 0x0059a32c: beqz $at, 0x59a2e8
    /* nop */                                                   // 0x0059a330: nop 
label_0x59a334:
    return;                                                     // 0x0059a334: jr $ra
    *(uint8_t*)(a0) = 0;                                        // 0x0059a338: sb $zero, 0($a0)
}