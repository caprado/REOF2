void func_006dd7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006dd7f0: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x006dd7f4: lui $v1, 0x76
    v0 = 0x75 << 16;                                            // 0x006dd7f8: lui $v0, 0x75
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006dd7fc: addiu $v1, $v1, 0x675
    v0 = 0x0074dad0;  // v0 + -0x2530                           // 0x006dd800: addiu $v0, $v0, -0x2530
    a1 = a2 << 1;                                               // 0x006dd804: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006dd808: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006dd80c: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x006dd810: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x006dd814: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x006dd818: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x006dd81c: sb $v1, 0($a1)
    v1 = *(int32_t*)((a0) + 0x11c);                             // 0x006dd820: lw $v1, 0x11c($a0)
    g_0024b294 = v1;  // Global at 0x0024b294 (gp-0x5e5c)       // 0x006dd824: sw $v1, -0x5e5c($gp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006dd828: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006dd82c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006dd830: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006dd834: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006dd838: jr $v0
}