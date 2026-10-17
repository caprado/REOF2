void func_00691b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00691b20: andi $a0, $a0, 0xff
    a1 = 0x47 << 16;                                            // 0x00691b24: lui $a1, 0x47
    v1 = a0 << 1;                                               // 0x00691b28: sll $v1, $a0, 1
    a1 = 0x004747e0;  // a1 + 0x47e0                            // 0x00691b2c: addiu $a1, $a1, 0x47e0
    v1 = v1 + a0;                                               // 0x00691b30: addu $v1, $v1, $a0
    a2 = v1 << 5;                                               // 0x00691b34: sll $a2, $v1, 5
    a0 = 1;                                                     // 0x00691b38: addiu $a0, $zero, 1
    a2 = a1 + a2;                                               // 0x00691b3c: addu $a2, $a1, $a2
    v1 = 0x73 << 16;                                            // 0x00691b40: lui $v1, 0x73
    *(uint8_t*)((a2) + 0x4f44) = a0;                            // 0x00691b44: sb $a0, 0x4f44($a2)
    v1 = 0x0072ef20;  // v1 + -0x10e0                           // 0x00691b48: addiu $v1, $v1, -0x10e0
    a1 = *(uint8_t*)((a2) + 0x4f47);                            // 0x00691b4c: lbu $a1, 0x4f47($a2)
    a0 = *(uint8_t*)((a2) + 0x4f48);                            // 0x00691b50: lbu $a0, 0x4f48($a2)
    a1 = a1 << 2;                                               // 0x00691b54: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00691b58: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00691b5c: lw $v1, 0($v1)
    v1 = v1 + a0;                                               // 0x00691b60: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00691b64: lbu $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x00691b68: sll $v1, $v1, 2
    return;                                                     // 0x00691b6c: jr $ra
    *(uint8_t*)((a2) + 0x4f49) = v1;                            // 0x00691b70: sb $v1, 0x4f49($a2)
}