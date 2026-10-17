void func_006ec0e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x6ec120;                           // 0x006ec0e8: beqz $a1, 0x6ec120
    v1 = 0x300 << 16;                                           // 0x006ec0ec: lui $v1, 0x300
    a0 = *(int64_t*)((a0) + 8);                                 // 0x006ec0f0: ld $a0, 8($a0)
    v0 = 0 | 0xff00;                                            // 0x006ec0f4: ori $v0, $zero, 0xff00
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006ec0f8: dsll $v0, $v0, 0x10
    v0 = a0 & v0;                                               // 0x006ec0fc: and $v0, $a0, $v0
    if (v0 == v1) goto label_0x6ec110;                          // 0x006ec100: beq $v0, $v1, 0x6ec110
    v0 = a0 >> 8;  // 64-bit                                    // 0x006ec104: dsra $v0, $a0, 8
    return;                                                     // 0x006ec108: jr $ra
    v0 = 0;                                                     // 0x006ec10c: move $v0, $zero
label_0x6ec110:
    v1 = a0 & 0xff;                                             // 0x006ec110: andi $v1, $a0, 0xff
    v0 = v0 & 0xff;                                             // 0x006ec114: andi $v0, $v0, 0xff
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x006ec118: sb $v1, 1($a1)
    *(uint8_t*)(a1) = v0;                                       // 0x006ec11c: sb $v0, 0($a1)
label_0x6ec120:
    return;                                                     // 0x006ec120: jr $ra
    v0 = 2;                                                     // 0x006ec124: addiu $v0, $zero, 2
}