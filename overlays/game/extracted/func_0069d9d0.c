void func_0069d9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0069d9d0: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x0069d9d4: lui $v1, 0x76
    v0 = 0x74 << 16;                                            // 0x0069d9d8: lui $v0, 0x74
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0069d9dc: addiu $v1, $v1, 0x675
    v0 = 0x0073c660;  // v0 + -0x39a0                           // 0x0069d9e0: addiu $v0, $v0, -0x39a0
    a1 = a2 << 1;                                               // 0x0069d9e4: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0069d9e8: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0069d9ec: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x0069d9f0: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x0069d9f4: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x0069d9f8: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x0069d9fc: sb $v1, 0($a1)
    v1 = *(int32_t*)((a0) + 0x11c);                             // 0x0069da00: lw $v1, 0x11c($a0)
    g_0024b1f0 = v1;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069da04: sw $v1, -0x5f00($gp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0069da08: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x0069da0c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0069da10: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0069da14: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0069da18: jr $v0
}