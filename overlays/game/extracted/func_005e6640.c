void func_005e6640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005e6640: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x005e6644: lui $v1, 0x76
    v0 = 0x72 << 16;                                            // 0x005e6648: lui $v0, 0x72
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005e664c: addiu $v1, $v1, 0x675
    v0 = 0x0071ccc8;  // v0 + -0x3338                           // 0x005e6650: addiu $v0, $v0, -0x3338
    a1 = a2 << 1;                                               // 0x005e6654: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005e6658: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005e665c: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x005e6660: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x005e6664: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x005e6668: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x005e666c: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005e6670: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x005e6674: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e6678: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e667c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005e6680: jr $v0
}