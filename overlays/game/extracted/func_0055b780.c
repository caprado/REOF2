void func_0055b780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x0055b780: sb $zero, 1($a0)
    a1 = 0xff;                                                  // 0x0055b784: addiu $a1, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0055b788: sb $a1, 0x32($a0)
    v1 = 0x76 << 16;                                            // 0x0055b78c: lui $v1, 0x76
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0055b790: lbu $a1, 0xbb0($a0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0055b794: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x0055b798: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0055b79c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0055b7a0: sll $a0, $a0, 5
    a0 = v1 + a0;                                               // 0x0055b7a4: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x0055b7a8: lbu $v1, 0($a0)
    v1 = v1 | 1;                                                // 0x0055b7ac: ori $v1, $v1, 1
    return;                                                     // 0x0055b7b0: jr $ra
    *(uint8_t*)(a0) = v1;                                       // 0x0055b7b4: sb $v1, 0($a0)
}