void func_006b7258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 0x18;                                            // 0x006b7258: sll $v0, $a0, 0x18
    v1 = a0 & 0xff00;                                           // 0x006b725c: andi $v1, $a0, 0xff00
    v1 = v1 << 8;                                               // 0x006b7260: sll $v1, $v1, 8
    v0 = v0 | v1;                                               // 0x006b7264: or $v0, $v0, $v1
    v1 = (unsigned)a0 >> 8;                                     // 0x006b7268: srl $v1, $a0, 8
    v1 = v1 & 0xff00;                                           // 0x006b726c: andi $v1, $v1, 0xff00
    v0 = v0 | v1;                                               // 0x006b7270: or $v0, $v0, $v1
    v1 = (unsigned)a0 >> 0x18;                                  // 0x006b7274: srl $v1, $a0, 0x18
    return;                                                     // 0x006b7278: jr $ra
    v0 = v0 | v1;                                               // 0x006b727c: or $v0, $v0, $v1
}