void func_006cb7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006cb7b0: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x006cb7b4: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006cb7b8: addiu $v1, $v1, 0x675
    v0 = 0x0024a250;  // gp-0x6ea0                              // 0x006cb7bc: addiu $v0, $gp, -0x6ea0
    a1 = a2 << 1;                                               // 0x006cb7c0: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006cb7c4: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006cb7c8: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x006cb7cc: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x006cb7d0: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x006cb7d4: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x006cb7d8: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006cb7dc: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006cb7e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006cb7e4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006cb7e8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006cb7ec: jr $v0
}