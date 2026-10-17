void func_006d5e08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x006d5e08: move $t0, $a0
    a3 = a1;                                                    // 0x006d5e0c: move $a3, $a1
    a2 = 0;                                                     // 0x006d5e10: move $a2, $zero
    /* nop */                                                   // 0x006d5e14: nop 
label_0x6d5e18:
    a1 = a3 + a2;                                               // 0x006d5e18: addu $a1, $a3, $a2
    v0 = t0 + a2;                                               // 0x006d5e1c: addu $v0, $t0, $a2
    a0 = *(uint8_t*)(v0);                                       // 0x006d5e20: lbu $a0, 0($v0)
    a2 = a2 + 1;                                                // 0x006d5e24: addiu $a2, $a2, 1
    v0 = *(uint8_t*)(a1);                                       // 0x006d5e28: lbu $v0, 0($a1)
    v1 = (a2 < 8) ? 1 : 0;                                      // 0x006d5e2c: slti $v1, $a2, 8
    v0 = v0 ^ a0;                                               // 0x006d5e30: xor $v0, $v0, $a0
    if (v1 != 0) goto label_0x6d5e18;                           // 0x006d5e34: bnez $v1, 0x6d5e18
    *(uint8_t*)(a1) = v0;                                       // 0x006d5e38: sb $v0, 0($a1)
    return;                                                     // 0x006d5e3c: jr $ra
    v0 = a3;                                                    // 0x006d5e40: move $v0, $a3
}