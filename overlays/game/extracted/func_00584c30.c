void func_00584c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00584c30: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x00584c34: lui $v1, 0x76
    v0 = 0x72 << 16;                                            // 0x00584c38: lui $v0, 0x72
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00584c3c: addiu $v1, $v1, 0x675
    v0 = 0x00718600;  // v0 + -0x7a00                           // 0x00584c40: addiu $v0, $v0, -0x7a00
    a1 = a2 << 1;                                               // 0x00584c44: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00584c48: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00584c4c: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x00584c50: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x00584c54: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x00584c58: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x00584c5c: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00584c60: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00584c64: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00584c68: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00584c6c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00584c70: jr $v0
}