void func_0059a290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0;                                                     // 0x0059a290: move $v0, $zero
    goto label_0x59a2b4;                                        // 0x0059a294: b 0x59a2b4
    a2 = 0xff;                                                  // 0x0059a298: addiu $a2, $zero, 0xff
label_0x59a29c:
    if (v1 != a2) goto label_0x59a2ac;                          // 0x0059a29c: bne $v1, $a2, 0x59a2ac
    /* nop */                                                   // 0x0059a2a0: nop 
    goto label_0x59a2b0;                                        // 0x0059a2a4: b 0x59a2b0
    v0 = v0 + 1;                                                // 0x0059a2a8: addiu $v0, $v0, 1
label_0x59a2ac:
    v0 = v0 + 2;                                                // 0x0059a2ac: addiu $v0, $v0, 2
label_0x59a2b0:
    a0 = a0 + 2;                                                // 0x0059a2b0: addiu $a0, $a0, 2
label_0x59a2b4:
    v1 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x0059a2b4: sltu $v1, $a0, $a1
    v1 = v1 ^ 1;                                                // 0x0059a2b8: xori $v1, $v1, 1
    if (v1 != 0) goto label_0x59a2d4;                           // 0x0059a2bc: bnez $v1, 0x59a2d4
    /* nop */                                                   // 0x0059a2c0: nop 
    v1 = *(uint8_t*)(a0);                                       // 0x0059a2c4: lbu $v1, 0($a0)
    at = (v1 < 0x39) ? 1 : 0;                                   // 0x0059a2c8: slti $at, $v1, 0x39
    if (at == 0) goto label_0x59a29c;                           // 0x0059a2cc: beqz $at, 0x59a29c
    /* nop */                                                   // 0x0059a2d0: nop 
label_0x59a2d4:
    return;                                                     // 0x0059a2d4: jr $ra
}