void func_005d33d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d33d0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d33d4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d33d8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005d33dc: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005d33e0: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d33e4: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d347c;                          // 0x005d33e8: beq $a0, $v1, 0x5d347c
    at = 0x63 << 16;                                            // 0x005d33ec: lui $at, 0x63
    v1 = 0xa;                                                   // 0x005d33f0: addiu $v1, $zero, 0xa
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d33f4: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d347c;                          // 0x005d33f8: bne $a0, $v1, 0x5d347c
    /* nop */                                                   // 0x005d33fc: nop 
    a0 = *(int8_t*)((sp) + 0x18);                               // 0x005d3400: lb $a0, 0x18($sp)
    if (a0 != 0) goto label_0x5d3438;                           // 0x005d3404: bnez $a0, 0x5d3438
    v1 = -1;                                                    // 0x005d3408: addiu $v1, $zero, -1
    at = 0x63 << 16;                                            // 0x005d340c: lui $at, 0x63
    v1 = 1;                                                     // 0x005d3410: addiu $v1, $zero, 1
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d3414: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d3418: lui $at, 0x63
    g_0062e766 = v1;  // Global at 0x0062e766                   // 0x005d341c: sb $v1, -0x189a($at)
    at = 0x63 << 16;                                            // 0x005d3420: lui $at, 0x63
    v1 = g_0062de00;  // Global at 0x0062de00                   // 0x005d3424: lb $v1, -0x2200($at)
    v1 = v1 + 1;                                                // 0x005d3428: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005d342c: lui $at, 0x63
    goto label_0x5d347c;                                        // 0x005d3430: b 0x5d347c
    g_0062de00 = v1;  // Global at 0x0062de00                   // 0x005d3434: sb $v1, -0x2200($at)
label_0x5d3438:
    if (a0 != v1) goto label_0x5d347c;                          // 0x005d3438: bne $a0, $v1, 0x5d347c
    /* nop */                                                   // 0x005d343c: nop 
    a0 = 0x63 << 16;                                            // 0x005d3440: lui $a0, 0x63
    at = 0x63 << 16;                                            // 0x005d3444: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005d3448: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x005d344c: jal 0x5581a0
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d3450: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d3454: lui $at, 0x63
    v1 = 1;                                                     // 0x005d3458: addiu $v1, $zero, 1
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d345c: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005d3460: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005d3464: sb $v1, -0x2201($at)
    v1 = 0x708;                                                 // 0x005d3468: addiu $v1, $zero, 0x708
    at = 0x63 << 16;                                            // 0x005d346c: lui $at, 0x63
    g_0062e788 = v1;  // Global at 0x0062e788                   // 0x005d3470: sw $v1, -0x1878($at)
    at = 0x63 << 16;                                            // 0x005d3474: lui $at, 0x63
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005d3478: sb $zero, -0x21ff($at)
label_0x5d347c:
    ra = *(int64_t*)(sp);                                       // 0x005d347c: ld $ra, 0($sp)
    return;                                                     // 0x005d3480: jr $ra
    sp = sp + 0x20;                                             // 0x005d3484: addiu $sp, $sp, 0x20
}