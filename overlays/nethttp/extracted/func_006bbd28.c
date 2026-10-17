void func_006bbd28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a0);                                       // 0x006bbd28: lbu $v1, 0($a0)
    a0 = 0xa;                                                   // 0x006bbd2c: addiu $a0, $zero, 0xa
    v0 = (unsigned)v1 >> 4;                                     // 0x006bbd30: srl $v0, $v1, 4
    v0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006bbd34: mult $v0, $v0, $a0
    v1 = v1 & 0xf;                                              // 0x006bbd38: andi $v1, $v1, 0xf
    return;                                                     // 0x006bbd3c: jr $ra
    v0 = v0 + v1;                                               // 0x006bbd40: addu $v0, $v0, $v1
}