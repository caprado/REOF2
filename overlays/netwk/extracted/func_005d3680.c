void func_005d3680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d3680: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x005d3684: lui $at, 0x63
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005d3688: sd $a0, 8($sp)
    v1 = 6;                                                     // 0x005d368c: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d3690: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d36e8;                          // 0x005d3694: beq $a0, $v1, 0x5d36e8
    at = 0x63 << 16;                                            // 0x005d3698: lui $at, 0x63
    v1 = 0x17;                                                  // 0x005d369c: addiu $v1, $zero, 0x17
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d36a0: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d36e8;                          // 0x005d36a4: bne $a0, $v1, 0x5d36e8
    /* nop */                                                   // 0x005d36a8: nop 
    v1 = *(int8_t*)((sp) + 8);                                  // 0x005d36ac: lb $v1, 8($sp)
    at = 0x63 << 16;                                            // 0x005d36b0: lui $at, 0x63
    if (v1 != 0) goto label_0x5d36d4;                           // 0x005d36b4: bnez $v1, 0x5d36d4
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d36b8: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d36bc: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005d36c0: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005d36c4: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005d36c8: lui $at, 0x63
    goto label_0x5d36e8;                                        // 0x005d36cc: b 0x5d36e8
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005d36d0: sb $v1, -0x2200($at)
label_0x5d36d4:
    at = 0x63 << 16;                                            // 0x005d36d4: lui $at, 0x63
    v1 = 3;                                                     // 0x005d36d8: addiu $v1, $zero, 3
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d36dc: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005d36e0: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005d36e4: sb $v1, -0x2201($at)
label_0x5d36e8:
    return;                                                     // 0x005d36e8: jr $ra
    sp = sp + 0x10;                                             // 0x005d36ec: addiu $sp, $sp, 0x10
}