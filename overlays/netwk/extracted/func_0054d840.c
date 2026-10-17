void func_0054d840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054d840: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x0054d844: lui $at, 0x63
    *(uint64_t*)((sp) + 8) = a0;                                // 0x0054d848: sd $a0, 8($sp)
    v1 = 6;                                                     // 0x0054d84c: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054d850: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54d888;                          // 0x0054d854: beq $a0, $v1, 0x54d888
    /* nop */                                                   // 0x0054d858: nop 
    v1 = *(int8_t*)((sp) + 8);                                  // 0x0054d85c: lb $v1, 8($sp)
    if (v1 != 0) goto label_0x54d880;                           // 0x0054d860: bnez $v1, 0x54d880
    v1 = 7;                                                     // 0x0054d864: addiu $v1, $zero, 7
    at = 0x63 << 16;                                            // 0x0054d868: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x0054d86c: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x0054d870: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x0054d874: lui $at, 0x63
    goto label_0x54d888;                                        // 0x0054d878: b 0x54d888
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x0054d87c: sb $v1, -0x2201($at)
label_0x54d880:
    at = 0x63 << 16;                                            // 0x0054d880: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x0054d884: sb $v1, -0x2201($at)
label_0x54d888:
    return;                                                     // 0x0054d888: jr $ra
    sp = sp + 0x10;                                             // 0x0054d88c: addiu $sp, $sp, 0x10
}