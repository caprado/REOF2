void func_0054cf30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054cf30: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x0054cf34: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054cf38: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x0054cf3c: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054cf40: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54cf74;                          // 0x0054cf44: beq $a0, $v1, 0x54cf74
    v1 = 2;                                                     // 0x0054cf48: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x54cf74;                          // 0x0054cf4c: bne $a0, $v1, 0x54cf74
    at = 0x63 << 16;                                            // 0x0054cf50: lui $at, 0x63
    v1 = g_0062e24b;  // Global at 0x0062e24b                   // 0x0054cf54: lb $v1, -0x1db5($at)
    if (v1 != 0) goto label_0x54cf74;                           // 0x0054cf58: bnez $v1, 0x54cf74
    a0 = 0x63 << 16;                                            // 0x0054cf5c: lui $a0, 0x63
    v0 = 1;                                                     // 0x0054cf60: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x0054cf64: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x0054cf68: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x0054cf6c: jal 0x5581a0
    g_0062e24b = v0;  // Global at 0x0062e24b                   // 0x0054cf70: sb $v0, -0x1db5($at)
label_0x54cf74:
    ra = *(int64_t*)(sp);                                       // 0x0054cf74: ld $ra, 0($sp)
    return;                                                     // 0x0054cf78: jr $ra
    sp = sp + 0x20;                                             // 0x0054cf7c: addiu $sp, $sp, 0x20
}