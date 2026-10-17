void func_005952d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b << 16;                                            // 0x005952d0: lui $at, 0x3b
    v1 = 4;                                                     // 0x005952d4: addiu $v1, $zero, 4
    g_003b31d6 = a1;  // Global at 0x003b31d6                   // 0x005952d8: sh $a1, 0x31d6($at)
    a2 = 1;                                                     // 0x005952dc: addiu $a2, $zero, 1
    at = 0x3b << 16;                                            // 0x005952e0: lui $at, 0x3b
    g_003b31d5 = a0;  // Global at 0x003b31d5                   // 0x005952e4: sb $a0, 0x31d5($at)
    at = 0x3b << 16;                                            // 0x005952e8: lui $at, 0x3b
    a0 = a0 & 0xff;                                             // 0x005952ec: andi $a0, $a0, 0xff
    g_003b31f5 = v1;  // Global at 0x003b31f5                   // 0x005952f0: sb $v1, 0x31f5($at)
    v1 = a0 << 4;                                               // 0x005952f4: sll $v1, $a0, 4
    a1 = v1 + a0;                                               // 0x005952f8: addu $a1, $v1, $a0
    a0 = a1 << 2;                                               // 0x005952fc: sll $a0, $a1, 2
    v1 = 0x3b << 16;                                            // 0x00595300: lui $v1, 0x3b
    a0 = a0 - a1;                                               // 0x00595304: subu $a0, $a0, $a1
    v1 = 0x003b3200;  // v1 + 0x3200                            // 0x00595308: addiu $v1, $v1, 0x3200
    a0 = a0 << 3;                                               // 0x0059530c: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x00595310: addu $v1, $v1, $a0
    return;                                                     // 0x00595314: jr $ra
    *(uint8_t*)(v1) = a2;                                       // 0x00595318: sb $a2, 0($v1)
}