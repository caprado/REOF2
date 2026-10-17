void func_005f04c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005f04c0: lbu $v1, 8($a0)
    v0 = 4;                                                     // 0x005f04c4: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5f04d8;                          // 0x005f04c8: beq $v1, $v0, 0x5f04d8
    v0 = 0;                                                     // 0x005f04cc: move $v0, $zero
    goto label_0x5f04f4;                                        // 0x005f04d0: b 0x5f04f4
    /* nop */                                                   // 0x005f04d4: nop 
label_0x5f04d8:
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005f04d8: lbu $v0, 9($a0)
    if (v0 != 0) goto label_0x5f04ec;                           // 0x005f04dc: bnez $v0, 0x5f04ec
    /* nop */                                                   // 0x005f04e0: nop 
    goto label_0x5f04f4;                                        // 0x005f04e4: b 0x5f04f4
    v0 = 1;                                                     // 0x005f04e8: addiu $v0, $zero, 1
label_0x5f04ec:
    v0 = v0 ^ 2;                                                // 0x005f04ec: xori $v0, $v0, 2
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005f04f0: sltiu $v0, $v0, 1
label_0x5f04f4:
    return;                                                     // 0x005f04f4: jr $ra
}