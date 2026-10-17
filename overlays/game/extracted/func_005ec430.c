void func_005ec430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005ec430: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x005ec434: lui $v1, 0x76
    v0 = 0x72 << 16;                                            // 0x005ec438: lui $v0, 0x72
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005ec43c: addiu $v1, $v1, 0x675
    v0 = 0x0071cf00;  // v0 + -0x3100                           // 0x005ec440: addiu $v0, $v0, -0x3100
    a1 = a2 << 1;                                               // 0x005ec444: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005ec448: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005ec44c: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x005ec450: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x005ec454: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x005ec458: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x005ec45c: sb $v1, 0($a1)
    *(uint8_t*)((a0) + 0xc4a) = 0;                              // 0x005ec460: sb $zero, 0xc4a($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005ec464: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x005ec468: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005ec46c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005ec470: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005ec474: jr $v0
}