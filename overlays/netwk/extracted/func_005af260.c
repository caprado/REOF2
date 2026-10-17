void func_005af260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005af260: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x005af264: lui $at, 0x63
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005af268: sd $a0, 8($sp)
    v1 = 6;                                                     // 0x005af26c: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005af270: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5af2cc;                          // 0x005af274: beq $a0, $v1, 0x5af2cc
    at = 0x63 << 16;                                            // 0x005af278: lui $at, 0x63
    v1 = 0x17;                                                  // 0x005af27c: addiu $v1, $zero, 0x17
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005af280: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5af2cc;                          // 0x005af284: bne $a0, $v1, 0x5af2cc
    /* nop */                                                   // 0x005af288: nop 
    v1 = *(int8_t*)((sp) + 8);                                  // 0x005af28c: lb $v1, 8($sp)
    at = 0x63 << 16;                                            // 0x005af290: lui $at, 0x63
    if (v1 != 0) goto label_0x5af2b4;                           // 0x005af294: bnez $v1, 0x5af2b4
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005af298: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005af29c: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005af2a0: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005af2a4: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005af2a8: lui $at, 0x63
    goto label_0x5af2cc;                                        // 0x005af2ac: b 0x5af2cc
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005af2b0: sb $v1, -0x2200($at)
label_0x5af2b4:
    a0 = 7;                                                     // 0x005af2b4: addiu $a0, $zero, 7
    at = 0x63 << 16;                                            // 0x005af2b8: lui $at, 0x63
    g_0062ddff = a0;  // Global at 0x0062ddff                   // 0x005af2bc: sb $a0, -0x2201($at)
    v1 = 2;                                                     // 0x005af2c0: addiu $v1, $zero, 2
    at = 0x63 << 16;                                            // 0x005af2c4: lui $at, 0x63
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005af2c8: sb $v1, -0x2200($at)
label_0x5af2cc:
    return;                                                     // 0x005af2cc: jr $ra
    sp = sp + 0x10;                                             // 0x005af2d0: addiu $sp, $sp, 0x10
}