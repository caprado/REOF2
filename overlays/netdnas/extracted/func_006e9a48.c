void func_006e9a48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x6e9a8c;                           // 0x006e9a48: beqz $a1, 0x6e9a8c
    v1 = 0x200 << 16;                                           // 0x006e9a4c: lui $v1, 0x200
    a0 = *(int64_t*)((a0) + 8);                                 // 0x006e9a50: ld $a0, 8($a0)
    v0 = 0 | 0xff00;                                            // 0x006e9a54: ori $v0, $zero, 0xff00
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006e9a58: dsll $v0, $v0, 0x10
    v0 = a0 & v0;                                               // 0x006e9a5c: and $v0, $a0, $v0
    if (v0 == v1) goto label_0x6e9a70;                          // 0x006e9a60: beq $v0, $v1, 0x6e9a70
    v0 = a0 >> 0x10;  // 64-bit                                 // 0x006e9a64: dsra $v0, $a0, 0x10
    return;                                                     // 0x006e9a68: jr $ra
    v0 = 0;                                                     // 0x006e9a6c: move $v0, $zero
label_0x6e9a70:
    v1 = a0 >> 8;  // 64-bit                                    // 0x006e9a70: dsra $v1, $a0, 8
    v0 = v0 & 0xff;                                             // 0x006e9a74: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006e9a78: andi $v1, $v1, 0xff
    a0 = a0 & 0xff;                                             // 0x006e9a7c: andi $a0, $a0, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006e9a80: sb $v0, 0($a1)
    *(uint8_t*)((a1) + 2) = a0;                                 // 0x006e9a84: sb $a0, 2($a1)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x006e9a88: sb $v1, 1($a1)
label_0x6e9a8c:
    return;                                                     // 0x006e9a8c: jr $ra
    v0 = 3;                                                     // 0x006e9a90: addiu $v0, $zero, 3
}