void func_007e1470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x1026);                            // 0x007e1470: lbu $v1, 0x1026($a0)
    v0 = 1;                                                     // 0x007e1474: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e1494;                          // 0x007e1478: beq $v1, $v0, 0x7e1494
    /* nop */                                                   // 0x007e147c: nop 
    if (v1 == 0) goto label_0x7e1490;                           // 0x007e1480: beqz $v1, 0x7e1490
    v0 = v1 + 1;                                                // 0x007e1484: addiu $v0, $v1, 1
    goto label_0x7e14a4;                                        // 0x007e1488: b 0x7e14a4
    v0 = 0xff;                                                  // 0x007e148c: addiu $v0, $zero, 0xff
label_0x7e1490:
    *(uint8_t*)((a0) + 0x1026) = v0;                            // 0x007e1490: sb $v0, 0x1026($a0)
label_0x7e1494:
    v0 = *(uint8_t*)((a0) + 0x54b);                             // 0x007e1494: lbu $v0, 0x54b($a0)
    if (v0 != 0) goto label_0x7e14a8;                           // 0x007e1498: bnez $v0, 0x7e14a8
    /* nop */                                                   // 0x007e149c: nop 
    v0 = 0xff;                                                  // 0x007e14a0: addiu $v0, $zero, 0xff
label_0x7e14a4:
    *(uint8_t*)((a0) + 0x1026) = v0;                            // 0x007e14a4: sb $v0, 0x1026($a0)
label_0x7e14a8:
    v1 = *(uint8_t*)((a0) + 0x1026);                            // 0x007e14a8: lbu $v1, 0x1026($a0)
    v0 = 0xff;                                                  // 0x007e14ac: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e14c0;                          // 0x007e14b0: bne $v1, $v0, 0x7e14c0
    v0 = 0;                                                     // 0x007e14b4: move $v0, $zero
    *(uint8_t*)((a0) + 0x1026) = 0;                             // 0x007e14b8: sb $zero, 0x1026($a0)
    v0 = 1;                                                     // 0x007e14bc: addiu $v0, $zero, 1
label_0x7e14c0:
    return;                                                     // 0x007e14c0: jr $ra
}