void func_006d39c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x006d39c8: move $t0, $a0
    a3 = a1;                                                    // 0x006d39cc: move $a3, $a1
    a2 = 0;                                                     // 0x006d39d0: move $a2, $zero
    /* nop */                                                   // 0x006d39d4: nop 
label_0x6d39d8:
    a1 = a3 + a2;                                               // 0x006d39d8: addu $a1, $a3, $a2
    v0 = t0 + a2;                                               // 0x006d39dc: addu $v0, $t0, $a2
    a0 = *(uint8_t*)(v0);                                       // 0x006d39e0: lbu $a0, 0($v0)
    a2 = a2 + 1;                                                // 0x006d39e4: addiu $a2, $a2, 1
    v0 = *(uint8_t*)(a1);                                       // 0x006d39e8: lbu $v0, 0($a1)
    v1 = (a2 < 8) ? 1 : 0;                                      // 0x006d39ec: slti $v1, $a2, 8
    v0 = v0 ^ a0;                                               // 0x006d39f0: xor $v0, $v0, $a0
    if (v1 != 0) goto label_0x6d39d8;                           // 0x006d39f4: bnez $v1, 0x6d39d8
    *(uint8_t*)(a1) = v0;                                       // 0x006d39f8: sb $v0, 0($a1)
    return;                                                     // 0x006d39fc: jr $ra
    v0 = a3;                                                    // 0x006d3a00: move $v0, $a3
}