void func_006e8878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x6e88bc;                           // 0x006e8878: beqz $a1, 0x6e88bc
    v1 = 0x200 << 16;                                           // 0x006e887c: lui $v1, 0x200
    a0 = *(int64_t*)((a0) + 8);                                 // 0x006e8880: ld $a0, 8($a0)
    v0 = 0 | 0xff00;                                            // 0x006e8884: ori $v0, $zero, 0xff00
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006e8888: dsll $v0, $v0, 0x10
    v0 = a0 & v0;                                               // 0x006e888c: and $v0, $a0, $v0
    if (v0 == v1) goto label_0x6e88a0;                          // 0x006e8890: beq $v0, $v1, 0x6e88a0
    v0 = a0 >> 0x10;  // 64-bit                                 // 0x006e8894: dsra $v0, $a0, 0x10
    return;                                                     // 0x006e8898: jr $ra
    v0 = 0;                                                     // 0x006e889c: move $v0, $zero
label_0x6e88a0:
    v1 = a0 >> 8;  // 64-bit                                    // 0x006e88a0: dsra $v1, $a0, 8
    v0 = v0 & 0xff;                                             // 0x006e88a4: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006e88a8: andi $v1, $v1, 0xff
    a0 = a0 & 0xff;                                             // 0x006e88ac: andi $a0, $a0, 0xff
    *(uint8_t*)(a1) = v0;                                       // 0x006e88b0: sb $v0, 0($a1)
    *(uint8_t*)((a1) + 2) = a0;                                 // 0x006e88b4: sb $a0, 2($a1)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x006e88b8: sb $v1, 1($a1)
label_0x6e88bc:
    return;                                                     // 0x006e88bc: jr $ra
    v0 = 3;                                                     // 0x006e88c0: addiu $v0, $zero, 3
}