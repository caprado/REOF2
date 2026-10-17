void func_00599550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0;                                                     // 0x00599550: move $a2, $zero
    a0 = 0x68 << 16;                                            // 0x00599554: lui $a0, 0x68
    a0 = 0x0067ece0;  // a0 + -0x1320                           // 0x00599558: addiu $a0, $a0, -0x1320
label_0x59955c:
    v1 = a2 << 0xa;                                             // 0x0059955c: sll $v1, $a2, 0xa
    a1 = a0 + v1;                                               // 0x00599560: addu $a1, $a0, $v1
    a2 = a2 + 1;                                                // 0x00599564: addiu $a2, $a2, 1
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x00599568: sb $zero, 1($a1)
    v1 = (a2 < 8) ? 1 : 0;                                      // 0x0059956c: slti $v1, $a2, 8
    if (v1 != 0) goto label_0x59955c;                           // 0x00599570: bnez $v1, 0x59955c
    *(uint8_t*)(a1) = 0;                                        // 0x00599574: sb $zero, 0($a1)
    v1 = 0x68 << 16;                                            // 0x00599578: lui $v1, 0x68
    g_0024b40c = a0;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x0059957c: sw $a0, -0x5ce4($gp)
    v1 = 0x0067f0e0;  // v1 + -0xf20                            // 0x00599580: addiu $v1, $v1, -0xf20
    g_0024b410 = 0;  // Global at 0x0024b410 (gp-0x5ce0)        // 0x00599584: sw $zero, -0x5ce0($gp)
    return;                                                     // 0x00599588: jr $ra
    g_0024b408 = v1;  // Global at 0x0024b408 (gp-0x5ce8)       // 0x0059958c: sw $v1, -0x5ce8($gp)
}