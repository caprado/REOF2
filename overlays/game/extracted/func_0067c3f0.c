void func_0067c3f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0067c3f0: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x0067c3f4: lui $v1, 0x76
    v0 = 0x72 << 16;                                            // 0x0067c3f8: lui $v0, 0x72
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0067c3fc: addiu $v1, $v1, 0x675
    v0 = 0x00726640;  // v0 + 0x6640                            // 0x0067c400: addiu $v0, $v0, 0x6640
    a1 = a2 << 1;                                               // 0x0067c404: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067c408: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067c40c: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x0067c410: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x0067c414: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x0067c418: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x0067c41c: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0067c420: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x0067c424: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067c428: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0067c42c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0067c430: jr $v0
}