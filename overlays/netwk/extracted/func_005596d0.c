void func_005596d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xffff;                                           // 0x005596d0: andi $a0, $a0, 0xffff
    v0 = 0x164;                                                 // 0x005596d4: addiu $v0, $zero, 0x164
    a0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x005596d8: mult $a0, $a0, $v0
    v1 = 0x64 << 16;                                            // 0x005596dc: lui $v1, 0x64
    v1 = 0x0063c418;  // v1 + -0x3be8                           // 0x005596e0: addiu $v1, $v1, -0x3be8
    v1 = v1 + a0;                                               // 0x005596e4: addu $v1, $v1, $a0
    v0 = 0;                                                     // 0x005596e8: move $v0, $zero
    v1 = *(uint8_t*)(v1);                                       // 0x005596ec: lbu $v1, 0($v1)
    return;                                                     // 0x005596f0: jr $ra
    *(uint8_t*)(a1) = v1;                                       // 0x005596f4: sb $v1, 0($a1)
}