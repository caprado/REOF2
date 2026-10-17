void func_0054c900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054c900: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x0054c904: lui $at, 0x63
    *(uint64_t*)((sp) + 8) = a0;                                // 0x0054c908: sd $a0, 8($sp)
    v1 = 6;                                                     // 0x0054c90c: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054c910: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54c964;                          // 0x0054c914: beq $a0, $v1, 0x54c964
    at = 0x63 << 16;                                            // 0x0054c918: lui $at, 0x63
    v1 = 0xd;                                                   // 0x0054c91c: addiu $v1, $zero, 0xd
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x0054c920: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x54c964;                          // 0x0054c924: bne $a0, $v1, 0x54c964
    /* nop */                                                   // 0x0054c928: nop 
    a0 = *(int8_t*)((sp) + 8);                                  // 0x0054c92c: lb $a0, 8($sp)
    if (a0 == 0) goto label_0x54c944;                           // 0x0054c930: beqz $a0, 0x54c944
    at = 0x63 << 16;                                            // 0x0054c934: lui $at, 0x63
    v1 = -1;                                                    // 0x0054c938: addiu $v1, $zero, -1
    if (a0 != v1) goto label_0x54c964;                          // 0x0054c93c: bne $a0, $v1, 0x54c964
    /* nop */                                                   // 0x0054c940: nop 
label_0x54c944:
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x0054c944: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x0054c948: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x0054c94c: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x0054c950: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x0054c954: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x0054c958: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x0054c95c: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x0054c960: sb $v1, -0x2201($at)
label_0x54c964:
    return;                                                     // 0x0054c964: jr $ra
    sp = sp + 0x10;                                             // 0x0054c968: addiu $sp, $sp, 0x10
}