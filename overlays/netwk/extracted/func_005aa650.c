void func_005aa650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aa650: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005aa654: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005aa658: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005aa65c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005aa660: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aa664: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5aa6d8;                          // 0x005aa668: beq $a0, $v1, 0x5aa6d8
    at = 0x63 << 16;                                            // 0x005aa66c: lui $at, 0x63
    v1 = 0xa;                                                   // 0x005aa670: addiu $v1, $zero, 0xa
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005aa674: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5aa6d8;                          // 0x005aa678: bne $a0, $v1, 0x5aa6d8
    /* nop */                                                   // 0x005aa67c: nop 
    a0 = *(int8_t*)((sp) + 0x18);                               // 0x005aa680: lb $a0, 0x18($sp)
    if (a0 != 0) goto label_0x5aa6b4;                           // 0x005aa684: bnez $a0, 0x5aa6b4
    v1 = -1;                                                    // 0x005aa688: addiu $v1, $zero, -1
    at = 0x63 << 16;                                            // 0x005aa68c: lui $at, 0x63
    v1 = 1;                                                     // 0x005aa690: addiu $v1, $zero, 1
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa694: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005aa698: lui $at, 0x63
    g_0062e766 = v1;  // Global at 0x0062e766                   // 0x005aa69c: sb $v1, -0x189a($at)
    at = 0x63 << 16;                                            // 0x005aa6a0: lui $at, 0x63
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x005aa6a4: sb $v1, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005aa6a8: lui $at, 0x63
    goto label_0x5aa6d8;                                        // 0x005aa6ac: b 0x5aa6d8
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005aa6b0: sb $zero, -0x2200($at)
label_0x5aa6b4:
    if (a0 != v1) goto label_0x5aa6d8;                          // 0x005aa6b4: bne $a0, $v1, 0x5aa6d8
    /* nop */                                                   // 0x005aa6b8: nop 
    a0 = 0x63 << 16;                                            // 0x005aa6bc: lui $a0, 0x63
    at = 0x63 << 16;                                            // 0x005aa6c0: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005aa6c4: addiu $a0, $a0, -0x1c2c
    func_005581a0();  // 5581a0                                 // 0x005aa6c8: jal 0x5581a0
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa6cc: sb $zero, -0x1de5($at)
    func_005a6f20();  // 5a6f20                                 // 0x005aa6d0: jal 0x5a6f20
    a0 = 0x14;                                                  // 0x005aa6d4: addiu $a0, $zero, 0x14
label_0x5aa6d8:
    ra = *(int64_t*)(sp);                                       // 0x005aa6d8: ld $ra, 0($sp)
    return;                                                     // 0x005aa6dc: jr $ra
    sp = sp + 0x20;                                             // 0x005aa6e0: addiu $sp, $sp, 0x20
}