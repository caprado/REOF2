void func_005965a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x005965a0: andi $v0, $a0, 0xff
    if (v0 <= 0) goto label_0x5965c0;                           // 0x005965a4: blez $v0, 0x5965c0
    at = (v0 < 0xe) ? 1 : 0;                                    // 0x005965a8: slti $at, $v0, 0xe
    if (at == 0) goto label_0x5965c0;                           // 0x005965ac: beqz $at, 0x5965c0
    /* nop */                                                   // 0x005965b0: nop 
    v0 = v0 + 0x7f;                                             // 0x005965b4: addiu $v0, $v0, 0x7f
    goto label_0x5965c4;                                        // 0x005965b8: b 0x5965c4
    v0 = v0 & 0xff;                                             // 0x005965bc: andi $v0, $v0, 0xff
label_0x5965c0:
    v0 = 0;                                                     // 0x005965c0: move $v0, $zero
label_0x5965c4:
    return;                                                     // 0x005965c4: jr $ra
}