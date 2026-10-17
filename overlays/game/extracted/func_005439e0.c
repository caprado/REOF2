void func_005439e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x49 << 16;                                            // 0x005439e0: lui $v0, 0x49
    a1 = (unsigned)a0 >> 3;                                     // 0x005439e4: srl $a1, $a0, 3
    v1 = a0 & 7;                                                // 0x005439e8: andi $v1, $a0, 7
    v0 = 0x00490070;  // v0 + 0x70                              // 0x005439ec: addiu $v0, $v0, 0x70
    a0 = v0 + a1;                                               // 0x005439f0: addu $a0, $v0, $a1
    v0 = 1;                                                     // 0x005439f4: addiu $v0, $zero, 1
    v0 = v0 << v1;                                              // 0x005439f8: sllv $v0, $v0, $v1
    v1 = *(uint8_t*)(a0);                                       // 0x005439fc: lbu $v1, 0($a0)
    v0 = v1 & v0;                                               // 0x00543a00: and $v0, $v1, $v0
    return;                                                     // 0x00543a04: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00543a08: sltu $v0, $zero, $v0
}