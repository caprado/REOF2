/** @category graphics/render @status complete @author caprado */
void func_0068d570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0068d570: addiu $sp, $sp, -0x10
    a0 = 0x76 << 16;                                            // 0x0068d574: lui $a0, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x0068d578: sd $ra, 0($sp)
    v0 = -1;                                                    // 0x0068d57c: addiu $v0, $zero, -1
    at = 0x31 << 16;                                            // 0x0068d580: lui $at, 0x31
    a0 = 0x00758be0;  // a0 + -0x7420                           // 0x0068d584: addiu $a0, $a0, -0x7420
    g_003134ce = v0;  // Global at 0x003134ce                   // 0x0068d588: sb $v0, 0x34ce($at)
    a1 = 0;                                                     // 0x0068d58c: move $a1, $zero
    a2 = 0x80;                                                  // 0x0068d590: addiu $a2, $zero, 0x80
    func_00107c70();  // 107c70                                 // 0x0068d594: jal 0x107c70
    g_0024b1b4 = 0;  // Global at 0x0024b1b4 (gp-0x5f3c)        // 0x0068d598: sw $zero, -0x5f3c($gp)
    a0 = 0x76 << 16;                                            // 0x0068d59c: lui $a0, 0x76
    a1 = 0;                                                     // 0x0068d5a0: move $a1, $zero
    a0 = 0x00759a60;  // a0 + -0x65a0                           // 0x0068d5a4: addiu $a0, $a0, -0x65a0
    func_00107c70();  // 107c70                                 // 0x0068d5a8: jal 0x107c70
    a2 = 0xe00;                                                 // 0x0068d5ac: addiu $a2, $zero, 0xe00
    a0 = 0x76 << 16;                                            // 0x0068d5b0: lui $a0, 0x76
    a1 = 0;                                                     // 0x0068d5b4: move $a1, $zero
    a0 = 0x00758c60;  // a0 + -0x73a0                           // 0x0068d5b8: addiu $a0, $a0, -0x73a0
    a2 = 0xe00;                                                 // 0x0068d5bc: addiu $a2, $zero, 0xe00
    func_00107c70();  // 107c70                                 // 0x0068d5c0: jal 0x107c70
    g_0024b1bc = 0;  // Global at 0x0024b1bc (gp-0x5f34)        // 0x0068d5c4: sb $zero, -0x5f34($gp)
    a0 = 0x31 << 16;                                            // 0x0068d5c8: lui $a0, 0x31
    v0 = -1;                                                    // 0x0068d5cc: addiu $v0, $zero, -1
    at = 0x31 << 16;                                            // 0x0068d5d0: lui $at, 0x31
    a0 = 0x003134a0;  // a0 + 0x34a0                            // 0x0068d5d4: addiu $a0, $a0, 0x34a0
    g_003134cd = v0;  // Global at 0x003134cd                   // 0x0068d5d8: sb $v0, 0x34cd($at)
    a1 = 0;                                                     // 0x0068d5dc: move $a1, $zero
    a2 = 8;                                                     // 0x0068d5e0: addiu $a2, $zero, 8
    func_00107c70();  // 107c70                                 // 0x0068d5e4: jal 0x107c70
    g_0024b1b8 = 0;  // Global at 0x0024b1b8 (gp-0x5f38)        // 0x0068d5e8: sb $zero, -0x5f38($gp)
    a0 = 0x31 << 16;                                            // 0x0068d5ec: lui $a0, 0x31
    a1 = 0;                                                     // 0x0068d5f0: move $a1, $zero
    a0 = 0x003134ac;  // a0 + 0x34ac                            // 0x0068d5f4: addiu $a0, $a0, 0x34ac
    func_00107c70();  // 107c70                                 // 0x0068d5f8: jal 0x107c70
    a2 = 8;                                                     // 0x0068d5fc: addiu $a2, $zero, 8
    a0 = 0x31 << 16;                                            // 0x0068d600: lui $a0, 0x31
    a1 = 0;                                                     // 0x0068d604: move $a1, $zero
    a0 = 0x003134c0;  // a0 + 0x34c0                            // 0x0068d608: addiu $a0, $a0, 0x34c0
    func_00107c70();  // 107c70                                 // 0x0068d60c: jal 0x107c70
    a2 = 0xc;                                                   // 0x0068d610: addiu $a2, $zero, 0xc
    a0 = 0x31 << 16;                                            // 0x0068d614: lui $a0, 0x31
    a1 = 0;                                                     // 0x0068d618: move $a1, $zero
    a0 = 0x003134b4;  // a0 + 0x34b4                            // 0x0068d61c: addiu $a0, $a0, 0x34b4
    func_00107c70();  // 107c70                                 // 0x0068d620: jal 0x107c70
    a2 = 0xc;                                                   // 0x0068d624: addiu $a2, $zero, 0xc
    a1 = 0x1f;                                                  // 0x0068d628: addiu $a1, $zero, 0x1f
    a0 = 0x76 << 16;                                            // 0x0068d62c: lui $a0, 0x76
    a0 = 0x00758b60;  // a0 + -0x74a0                           // 0x0068d630: addiu $a0, $a0, -0x74a0
label_0x68d634:
    v1 = a1 << 2;                                               // 0x0068d634: sll $v1, $a1, 2
    v1 = a0 + v1;                                               // 0x0068d638: addu $v1, $a0, $v1
    a1 = a1 + -1;                                               // 0x0068d63c: addiu $a1, $a1, -1
    *(uint32_t*)(v1) = 0;                                       // 0x0068d640: sw $zero, 0($v1)
    /* nop */                                                   // 0x0068d644: nop 
    if (a1 >= 0) goto label_0x68d634;                           // 0x0068d648: bgez $a1, 0x68d634
    /* nop */                                                   // 0x0068d64c: nop 
    v1 = -1;                                                    // 0x0068d650: addiu $v1, $zero, -1
    at = 0x31 << 16;                                            // 0x0068d654: lui $at, 0x31
    g_003134e7 = v1;  // Global at 0x003134e7                   // 0x0068d658: sb $v1, 0x34e7($at)
    at = 0x31 << 16;                                            // 0x0068d65c: lui $at, 0x31
    g_0024b1b0 = 0;  // Global at 0x0024b1b0 (gp-0x5f40)        // 0x0068d660: sw $zero, -0x5f40($gp)
    g_003134e6 = v1;  // Global at 0x003134e6                   // 0x0068d664: sb $v1, 0x34e6($at)
    at = 0x31 << 16;                                            // 0x0068d668: lui $at, 0x31
    g_003134e5 = v1;  // Global at 0x003134e5                   // 0x0068d66c: sb $v1, 0x34e5($at)
    at = 0x31 << 16;                                            // 0x0068d670: lui $at, 0x31
    g_003134e4 = v1;  // Global at 0x003134e4                   // 0x0068d674: sb $v1, 0x34e4($at)
    at = 0x31 << 16;                                            // 0x0068d678: lui $at, 0x31
    g_003134eb = 0;  // Global at 0x003134eb                    // 0x0068d67c: sb $zero, 0x34eb($at)
    at = 0x31 << 16;                                            // 0x0068d680: lui $at, 0x31
    g_003134ea = 0;  // Global at 0x003134ea                    // 0x0068d684: sb $zero, 0x34ea($at)
    at = 0x31 << 16;                                            // 0x0068d688: lui $at, 0x31
    g_003134e9 = 0;  // Global at 0x003134e9                    // 0x0068d68c: sb $zero, 0x34e9($at)
    at = 0x31 << 16;                                            // 0x0068d690: lui $at, 0x31
    g_003134e8 = 0;  // Global at 0x003134e8                    // 0x0068d694: sb $zero, 0x34e8($at)
    ra = *(int64_t*)(sp);                                       // 0x0068d698: ld $ra, 0($sp)
    return;                                                     // 0x0068d69c: jr $ra
    sp = sp + 0x10;                                             // 0x0068d6a0: addiu $sp, $sp, 0x10
}