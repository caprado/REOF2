void func_0034f060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 6);                                // 0x0034f060: lhu $a1, 6($a0)
    v1 = 0x39 << 16;                                            // 0x0034f064: lui $v1, 0x39
    v1 = 0x0038ae18;  // v1 + -0x51e8                           // 0x0034f068: addiu $v1, $v1, -0x51e8
    a2 = 1;                                                     // 0x0034f06c: addiu $a2, $zero, 1
    at = 0x39 << 16;                                            // 0x0034f070: lui $at, 0x39
    a3 = a1 & 0x1f;                                             // 0x0034f074: andi $a3, $a1, 0x1f
    a1 = a1 >> 5;                                               // 0x0034f078: sra $a1, $a1, 5
    a2 = a2 << a3;                                              // 0x0034f07c: sllv $a2, $a2, $a3
    a1 = a1 << 2;                                               // 0x0034f080: sll $a1, $a1, 2
    a1 = v1 + a1;                                               // 0x0034f084: addu $a1, $v1, $a1
    v1 = *(int32_t*)(a1);                                       // 0x0034f088: lw $v1, 0($a1)
    v1 = v1 | a2;                                               // 0x0034f08c: or $v1, $v1, $a2
    *(uint32_t*)(a1) = v1;                                      // 0x0034f090: sw $v1, 0($a1)
    v1 = g_0038ae20;  // Global at 0x0038ae20                   // 0x0034f094: lw $v1, -0x51e0($at)
    a0 = *(uint16_t*)((a0) + 8);                                // 0x0034f098: lhu $a0, 8($a0)
    at = 0x39 << 16;                                            // 0x0034f09c: lui $at, 0x39
    v1 = v1 + a0;                                               // 0x0034f0a0: addu $v1, $v1, $a0
    return;                                                     // 0x0034f0a4: jr $ra
    g_0038ae20 = v1;  // Global at 0x0038ae20                   // 0x0034f0a8: sw $v1, -0x51e0($at)
}