void func_006683d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x006683d0: lbu $a1, 0x115($a0)
    v1 = 0x76 << 16;                                            // 0x006683d4: lui $v1, 0x76
    v0 = 0x72 << 16;                                            // 0x006683d8: lui $v0, 0x72
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006683dc: addiu $v1, $v1, 0x675
    v0 = 0x00721290;  // v0 + 0x1290                            // 0x006683e0: addiu $v0, $v0, 0x1290
    a1 = a1 | 1;                                                // 0x006683e4: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x006683e8: sb $a1, 0x115($a0)
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006683ec: lbu $a2, 0xbb0($a0)
    a1 = a2 << 1;                                               // 0x006683f0: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006683f4: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006683f8: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x006683fc: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x00668400: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x00668404: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x00668408: sb $v1, 0($a1)
    v1 = *(int32_t*)((a0) + 0x11c);                             // 0x0066840c: lw $v1, 0x11c($a0)
    g_0024b17c = v1;  // Global at 0x0024b17c (gp-0x5f74)       // 0x00668410: sw $v1, -0x5f74($gp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00668414: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00668418: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0066841c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00668420: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00668424: jr $v0
}