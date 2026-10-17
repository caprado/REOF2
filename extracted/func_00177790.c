void func_00177790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a3 << 3;                                               // 0x00177790: sll $v0, $a3, 3
    v1 = a1 << 4;                                               // 0x00177794: sll $v1, $a1, 4
    v0 = v0 - a3;                                               // 0x00177798: subu $v0, $v0, $a3
    v1 = v1 + a1;                                               // 0x0017779c: addu $v1, $v1, $a1
    v0 = v0 << 2;                                               // 0x001777a0: sll $v0, $v0, 2
    v1 = v1 << 2;                                               // 0x001777a4: sll $v1, $v1, 2
    v0 = v0 + a3;                                               // 0x001777a8: addu $v0, $v0, $a3
    v1 = a0 + v1;                                               // 0x001777ac: addu $v1, $a0, $v1
    a2 = a2 << 2;                                               // 0x001777b0: sll $a2, $a2, 2
    v0 = v0 << 2;                                               // 0x001777b4: sll $v0, $v0, 2
    a2 = a2 + v1;                                               // 0x001777b8: addu $a2, $a2, $v1
    a0 = a0 + v0;                                               // 0x001777bc: addu $a0, $a0, $v0
    *(uint32_t*)((a2) + 0x1ab4) = a3;                           // 0x001777c0: sw $a3, 0x1ab4($a2)
    return;                                                     // 0x001777c4: jr $ra
    *(uint32_t*)((a0) + 0x118c) = a1;                           // 0x001777c8: sw $a1, 0x118c($a0)
}