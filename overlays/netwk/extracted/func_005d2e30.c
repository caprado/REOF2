void func_005d2e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d2e30: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x005d2e34: lui $at, 0x63
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005d2e38: sd $a0, 8($sp)
    v1 = 6;                                                     // 0x005d2e3c: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d2e40: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d2e8c;                          // 0x005d2e44: beq $a0, $v1, 0x5d2e8c
    at = 0x63 << 16;                                            // 0x005d2e48: lui $at, 0x63
    v1 = 0xd;                                                   // 0x005d2e4c: addiu $v1, $zero, 0xd
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d2e50: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d2e8c;                          // 0x005d2e54: bne $a0, $v1, 0x5d2e8c
    /* nop */                                                   // 0x005d2e58: nop 
    a0 = *(int8_t*)((sp) + 8);                                  // 0x005d2e5c: lb $a0, 8($sp)
    if (a0 == 0) goto label_0x5d2e74;                           // 0x005d2e60: beqz $a0, 0x5d2e74
    at = 0x63 << 16;                                            // 0x005d2e64: lui $at, 0x63
    v1 = -1;                                                    // 0x005d2e68: addiu $v1, $zero, -1
    if (a0 != v1) goto label_0x5d2e8c;                          // 0x005d2e6c: bne $a0, $v1, 0x5d2e8c
    /* nop */                                                   // 0x005d2e70: nop 
label_0x5d2e74:
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d2e74: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d2e78: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005d2e7c: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005d2e80: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005d2e84: lui $at, 0x63
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005d2e88: sb $v1, -0x2200($at)
label_0x5d2e8c:
    return;                                                     // 0x005d2e8c: jr $ra
    sp = sp + 0x10;                                             // 0x005d2e90: addiu $sp, $sp, 0x10
}