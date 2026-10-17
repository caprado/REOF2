void func_0063df50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(uint8_t*)((a0) + 0xc8c);                             // 0x0063df50: lbu $a0, 0xc8c($a0)
    v0 = 0x39 << 16;                                            // 0x0063df54: lui $v0, 0x39
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x0063df58: addiu $v0, $v0, 0x7b46
    v1 = a0 << 4;                                               // 0x0063df5c: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0063df60: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0063df64: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063df68: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0063df6c: lhu $v0, 0($v0)
    v0 = v0 ^ 0x13;                                             // 0x0063df70: xori $v0, $v0, 0x13
    return;                                                     // 0x0063df74: jr $ra
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0063df78: sltiu $v0, $v0, 1
}