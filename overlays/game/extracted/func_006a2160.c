void func_006a2160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006a2160: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x006a2164: lui $v1, 0x76
    v0 = 0x74 << 16;                                            // 0x006a2168: lui $v0, 0x74
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006a216c: addiu $v1, $v1, 0x675
    v0 = 0x0073c9a0;  // v0 + -0x3660                           // 0x006a2170: addiu $v0, $v0, -0x3660
    a1 = a2 << 1;                                               // 0x006a2174: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006a2178: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006a217c: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x006a2180: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x006a2184: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x006a2188: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x006a218c: sb $v1, 0($a1)
    v1 = *(int32_t*)((a0) + 0x11c);                             // 0x006a2190: lw $v1, 0x11c($a0)
    g_0024b204 = v1;  // Global at 0x0024b204 (gp-0x5eec)       // 0x006a2194: sw $v1, -0x5eec($gp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006a2198: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006a219c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a21a0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a21a4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a21a8: jr $v0
}