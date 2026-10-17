void func_006f6b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006f6b80: sb $zero, 1($a0)
    v1 = 0x1f;                                                  // 0x006f6b84: addiu $v1, $zero, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006f6b88: sh $v1, 0x546($a0)
    a1 = 0xff;                                                  // 0x006f6b8c: addiu $a1, $zero, 0xff
    v1 = 1;                                                     // 0x006f6b90: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x006f6b94: sb $a1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x006f6b98: sb $v1, 0xbbd($a0)
    a2 = 3;                                                     // 0x006f6b9c: addiu $a2, $zero, 3
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006f6ba0: lw $a1, 0xcb0($a0)
    v1 = 0x76 << 16;                                            // 0x006f6ba4: lui $v1, 0x76
    v1 = 0x0076065a;  // v1 + 0x65a                             // 0x006f6ba8: addiu $v1, $v1, 0x65a
    a1 = a1 | 0x209;                                            // 0x006f6bac: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006f6bb0: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xc48) = a2;                             // 0x006f6bb4: sb $a2, 0xc48($a0)
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006f6bb8: lbu $a1, 0xbb0($a0)
    a0 = a1 << 1;                                               // 0x006f6bbc: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006f6bc0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006f6bc4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006f6bc8: addu $v1, $v1, $a0
    return;                                                     // 0x006f6bcc: jr $ra
    *(uint8_t*)(v1) = a2;                                       // 0x006f6bd0: sb $a2, 0($v1)
}