void func_00592d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a0);                                       // 0x00592d90: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x592dac;                           // 0x00592d94: beqz $v1, 0x592dac
    v0 = 0;                                                     // 0x00592d98: move $v0, $zero
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x00592d9c: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x592dac;                           // 0x00592da0: bnez $v0, 0x592dac
    v0 = 1;                                                     // 0x00592da4: daddiu $v0, $zero, 1
    v0 = 2;                                                     // 0x00592da8: daddiu $v0, $zero, 2
label_0x592dac:
    return;                                                     // 0x00592dac: jr $ra
}