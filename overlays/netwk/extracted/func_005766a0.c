void func_005766a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x2e;                                                  // 0x005766a0: addiu $v1, $zero, 0x2e
    goto label_0x5766dc;                                        // 0x005766a4: b 0x5766dc
    a2 = 0x2f;                                                  // 0x005766a8: addiu $a2, $zero, 0x2f
label_0x5766ac:
    v0 = *(int8_t*)(a0);                                        // 0x005766ac: lb $v0, 0($a0)
    if (v0 != a2) goto label_0x5766d8;                          // 0x005766b0: bne $v0, $a2, 0x5766d8
    /* nop */                                                   // 0x005766b4: nop 
    v0 = *(int8_t*)((a0) + 1);                                  // 0x005766b8: lb $v0, 1($a0)
    if (v0 != v1) goto label_0x5766d8;                          // 0x005766bc: bne $v0, $v1, 0x5766d8
    /* nop */                                                   // 0x005766c0: nop 
    v0 = *(int8_t*)((a0) + 2);                                  // 0x005766c4: lb $v0, 2($a0)
    if (v0 != a2) goto label_0x5766d8;                          // 0x005766c8: bne $v0, $a2, 0x5766d8
    v0 = a0;                                                    // 0x005766cc: move $v0, $a0
    goto label_0x5766ec;                                        // 0x005766d0: b 0x5766ec
    /* nop */                                                   // 0x005766d4: nop 
label_0x5766d8:
    a0 = a0 + 1;                                                // 0x005766d8: addiu $a0, $a0, 1
label_0x5766dc:
    v0 = a0 + 2;                                                // 0x005766dc: addiu $v0, $a0, 2
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x005766e0: sltu $v0, $v0, $a1
    if (v0 != 0) goto label_0x5766ac;                           // 0x005766e4: bnez $v0, 0x5766ac
    v0 = 0;                                                     // 0x005766e8: move $v0, $zero
label_0x5766ec:
    return;                                                     // 0x005766ec: jr $ra
}