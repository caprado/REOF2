void func_005cbd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005cbd90: lbu $v1, 1($a0)
    if (v1 != 0) goto label_0x5cbdb0;                           // 0x005cbd94: bnez $v1, 0x5cbdb0
    v0 = 1;                                                     // 0x005cbd98: addiu $v0, $zero, 1
    v1 = *(uint16_t*)((a1) + 0x1e2);                            // 0x005cbd9c: lhu $v1, 0x1e2($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cbda0: lw $v0, 4($a0)
    v0 = v0 ^ v1;                                               // 0x005cbda4: xor $v0, $v0, $v1
    goto label_0x5cbdd0;                                        // 0x005cbda8: b 0x5cbdd0
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cbdac: sltiu $v0, $v0, 1
label_0x5cbdb0:
    if (v1 != v0) goto label_0x5cbdcc;                          // 0x005cbdb0: bne $v1, $v0, 0x5cbdcc
    /* nop */                                                   // 0x005cbdb4: nop 
    v1 = *(uint16_t*)((a1) + 0x1e2);                            // 0x005cbdb8: lhu $v1, 0x1e2($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cbdbc: lw $v0, 4($a0)
    v0 = v0 ^ v1;                                               // 0x005cbdc0: xor $v0, $v0, $v1
    goto label_0x5cbdd0;                                        // 0x005cbdc4: b 0x5cbdd0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cbdc8: sltu $v0, $zero, $v0
label_0x5cbdcc:
    v0 = 0;                                                     // 0x005cbdcc: move $v0, $zero
label_0x5cbdd0:
    return;                                                     // 0x005cbdd0: jr $ra
}