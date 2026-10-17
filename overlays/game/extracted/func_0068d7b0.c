void func_0068d7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x0068d7b0: andi $a2, $a0, 0xff
    at = (a2 < 4) ? 1 : 0;                                      // 0x0068d7b4: slti $at, $a2, 4
    if (at == 0) goto label_0x68d7e0;                           // 0x0068d7b8: beqz $at, 0x68d7e0
    a1 = 0x688;                                                 // 0x0068d7bc: addiu $a1, $zero, 0x688
    v1 = 0x3b << 16;                                            // 0x0068d7c0: lui $v1, 0x3b
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x0068d7c4: mult $a1, $a2, $a1
    v1 = 0x003b17b0;  // v1 + 0x17b0                            // 0x0068d7c8: addiu $v1, $v1, 0x17b0
    v1 = v1 + a1;                                               // 0x0068d7cc: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x0068d7d0: lhu $v1, 0($v1)
    if (v1 == 0) goto label_0x68d7e0;                           // 0x0068d7d4: beqz $v1, 0x68d7e0
    at = 0x31 << 16;                                            // 0x0068d7d8: lui $at, 0x31
    g_003134ce = a0;  // Global at 0x003134ce                   // 0x0068d7dc: sb $a0, 0x34ce($at)
label_0x68d7e0:
    return;                                                     // 0x0068d7e0: jr $ra
}