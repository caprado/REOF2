void func_0066c7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a0);                                       // 0x0066c7c0: lw $a1, 0($a0)
    v1 = 0x3b << 16;                                            // 0x0066c7c4: lui $v1, 0x3b
    v1 = 0x003b3200;  // v1 + 0x3200                            // 0x0066c7c8: addiu $v1, $v1, 0x3200
    v0 = 0;                                                     // 0x0066c7cc: move $v0, $zero
    a0 = a1 << 4;                                               // 0x0066c7d0: sll $a0, $a1, 4
    a1 = a0 + a1;                                               // 0x0066c7d4: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0066c7d8: sll $a0, $a1, 2
    a0 = a0 - a1;                                               // 0x0066c7dc: subu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x0066c7e0: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x0066c7e4: addu $v1, $v1, $a0
    return;                                                     // 0x0066c7e8: jr $ra
    *(uint8_t*)(v1) = 0;                                        // 0x0066c7ec: sb $zero, 0($v1)
}