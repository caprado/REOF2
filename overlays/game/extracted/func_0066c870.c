void func_0066c870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b << 16;                                            // 0x0066c870: lui $at, 0x3b
    v0 = *(uint8_t*)(a0);                                       // 0x0066c874: lbu $v0, 0($a0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x0066c878: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x66c8b4;                          // 0x0066c87c: bne $v1, $v0, 0x66c8b4
    v0 = 0;                                                     // 0x0066c880: move $v0, $zero
    v0 = v1 << 4;                                               // 0x0066c884: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x0066c888: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x0066c88c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x0066c890: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x0066c894: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x0066c898: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x0066c89c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x0066c8a0: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x0066c8a4: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0066c8a8: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x0066c8ac: sb $zero, 0($v0)
    v0 = 0;                                                     // 0x0066c8b0: move $v0, $zero
label_0x66c8b4:
    return;                                                     // 0x0066c8b4: jr $ra
}