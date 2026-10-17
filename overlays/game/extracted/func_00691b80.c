void func_00691b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 0xff;                                             // 0x00691b80: andi $a1, $a1, 0xff
    a0 = a0 & 0xff;                                             // 0x00691b84: andi $a0, $a0, 0xff
    v1 = a1 << 1;                                               // 0x00691b88: sll $v1, $a1, 1
    a1 = v1 + a1;                                               // 0x00691b8c: addu $a1, $v1, $a1
    v1 = 0x47 << 16;                                            // 0x00691b90: lui $v1, 0x47
    a2 = a1 << 5;                                               // 0x00691b94: sll $a2, $a1, 5
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x00691b98: addiu $v1, $v1, 0x47e0
    a1 = 1;                                                     // 0x00691b9c: addiu $a1, $zero, 1
    a2 = v1 + a2;                                               // 0x00691ba0: addu $a2, $v1, $a2
    v1 = 0x73 << 16;                                            // 0x00691ba4: lui $v1, 0x73
    *(uint8_t*)((a2) + 0x4f44) = a1;                            // 0x00691ba8: sb $a1, 0x4f44($a2)
    v1 = 0x0072eee0;  // v1 + -0x1120                           // 0x00691bac: addiu $v1, $v1, -0x1120
    v1 = v1 + a0;                                               // 0x00691bb0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00691bb4: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x00691bb8: sll $v1, $v1, 2
    return;                                                     // 0x00691bbc: jr $ra
    *(uint8_t*)((a2) + 0x4f49) = v1;                            // 0x00691bc0: sb $v1, 0x4f49($a2)
}