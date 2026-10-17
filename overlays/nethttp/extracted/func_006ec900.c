void func_006ec900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0x49);                              // 0x006ec900: lbu $a2, 0x49($a0)
    a1 = *(uint8_t*)((a0) + 0x4b);                              // 0x006ec904: lbu $a1, 0x4b($a0)
    v0 = *(uint8_t*)((a0) + 0x4a);                              // 0x006ec908: lbu $v0, 0x4a($a0)
    a2 = a2 << 8;                                               // 0x006ec90c: sll $a2, $a2, 8
    v1 = *(uint8_t*)((a0) + 0x48);                              // 0x006ec910: lbu $v1, 0x48($a0)
    a1 = a1 << 0x18;  // 64-bit                                 // 0x006ec914: dsll $a1, $a1, 0x18
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006ec918: dsll $v0, $v0, 0x10
    v1 = v1 | a1;                                               // 0x006ec91c: or $v1, $v1, $a1
    v0 = v0 | a2;                                               // 0x006ec920: or $v0, $v0, $a2
    return;                                                     // 0x006ec924: jr $ra
    v0 = v1 | v0;                                               // 0x006ec928: or $v0, $v1, $v0
}