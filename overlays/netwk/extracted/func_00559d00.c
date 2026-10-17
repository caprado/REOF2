void func_00559d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xffff;                                           // 0x00559d00: andi $a0, $a0, 0xffff
    v0 = 0x164;                                                 // 0x00559d04: addiu $v0, $zero, 0x164
    a0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x00559d08: mult $a0, $a0, $v0
    v1 = 0x64 << 16;                                            // 0x00559d0c: lui $v1, 0x64
    v1 = 0x0063d1ee;  // v1 + -0x2e12                           // 0x00559d10: addiu $v1, $v1, -0x2e12
    v1 = v1 + a0;                                               // 0x00559d14: addu $v1, $v1, $a0
    v0 = 0;                                                     // 0x00559d18: move $v0, $zero
    v1 = *(uint16_t*)(v1);                                      // 0x00559d1c: lhu $v1, 0($v1)
    return;                                                     // 0x00559d20: jr $ra
    *(uint16_t*)(a1) = v1;                                      // 0x00559d24: sh $v1, 0($a1)
}