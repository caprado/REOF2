void func_006d9118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a2 & 0x80;                                             // 0x006d9118: andi $v0, $a2, 0x80
    if (v0 == 0) goto label_0x6d913c;                           // 0x006d911c: beqz $v0, 0x6d913c
    v0 = a2 & 0xf;                                              // 0x006d9120: andi $v0, $a2, 0xf
    v0 = v0 << 3;                                               // 0x006d9124: sll $v0, $v0, 3
    v0 = v0 + a0;                                               // 0x006d9128: addu $v0, $v0, $a0
    v1 = *(int64_t*)((v0) + 0x48);                              // 0x006d912c: ld $v1, 0x48($v0)
    v0 = (int64_t)v1 << 0x20;                                   // 0x006d9130: dsll32 $v0, $v1, 0
    return;                                                     // 0x006d9134: jr $ra
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d9138: dsra32 $v0, $v0, 0
label_0x6d913c:
    return;                                                     // 0x006d913c: jr $ra
    v0 = a2;                                                    // 0x006d9140: move $v0, $a2
}