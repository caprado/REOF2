void func_0070d200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0070d200: lbu $a1, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x0070d204: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0070d208: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x0070d20c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0070d210: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0070d214: sll $a0, $a0, 5
    a0 = v1 + a0;                                               // 0x0070d218: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x0070d21c: lbu $v1, 0($a0)
    v1 = v1 | 0x10;                                             // 0x0070d220: ori $v1, $v1, 0x10
    return;                                                     // 0x0070d224: jr $ra
    *(uint8_t*)(a0) = v1;                                       // 0x0070d228: sb $v1, 0($a0)
}