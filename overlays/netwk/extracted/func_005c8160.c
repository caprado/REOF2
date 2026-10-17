void func_005c8160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c8160: addiu $sp, $sp, -0x10
    a1 = 0x63 << 16;                                            // 0x005c8164: lui $a1, 0x63
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005c8168: sd $a0, 8($sp)
    at = 0x63 << 16;                                            // 0x005c816c: lui $at, 0x63
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005c8170: lb $a0, -0x2210($at)
    v1 = 6;                                                     // 0x005c8174: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5c81bc;                          // 0x005c8178: beq $a0, $v1, 0x5c81bc
    a1 = 0x0062ddf0;  // a1 + -0x2210                           // 0x005c817c: addiu $a1, $a1, -0x2210
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005c8180: lbu $a0, 0x42b($a1)
    v1 = 0x1c;                                                  // 0x005c8184: addiu $v1, $zero, 0x1c
    if (a0 != v1) goto label_0x5c81bc;                          // 0x005c8188: bne $a0, $v1, 0x5c81bc
    /* nop */                                                   // 0x005c818c: nop 
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005c8190: sb $zero, 0x42b($a1)
    v1 = 4;                                                     // 0x005c8194: addiu $v1, $zero, 4
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005c8198: sb $v1, 0xf($a1)
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005c819c: sb $zero, 0x10($a1)
    v1 = *(int8_t*)((sp) + 8);                                  // 0x005c81a0: lb $v1, 8($sp)
    if (v1 != 0) goto label_0x5c81b8;                           // 0x005c81a4: bnez $v1, 0x5c81b8
    v1 = 2;                                                     // 0x005c81a8: addiu $v1, $zero, 2
    v1 = 1;                                                     // 0x005c81ac: addiu $v1, $zero, 1
    goto label_0x5c81bc;                                        // 0x005c81b0: b 0x5c81bc
    g_0062e77f = v1;  // Global at 0x0062e77f                   // 0x005c81b4: sb $v1, 0x98f($a1)
label_0x5c81b8:
    g_0062e77f = v1;  // Global at 0x0062e77f                   // 0x005c81b8: sb $v1, 0x98f($a1)
label_0x5c81bc:
    return;                                                     // 0x005c81bc: jr $ra
    sp = sp + 0x10;                                             // 0x005c81c0: addiu $sp, $sp, 0x10
}