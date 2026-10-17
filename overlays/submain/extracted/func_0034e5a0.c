void func_0034e5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0034e5a0: addiu $sp, $sp, -0x20
    a0 = 0x39 << 16;                                            // 0x0034e5a4: lui $a0, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x0034e5a8: sd $ra, 0($sp)
    a0 = 0x0038add0;  // a0 + -0x5230                           // 0x0034e5ac: addiu $a0, $a0, -0x5230
    a1 = 0;                                                     // 0x0034e5b0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0034e5b4: jal 0x107c70
    a2 = 0x5c;                                                  // 0x0034e5b8: addiu $a2, $zero, 0x5c
    func_0034edc0();  // 34edc0                                 // 0x0034e5bc: jal 0x34edc0
    /* nop */                                                   // 0x0034e5c0: nop 
    a0 = 0x54 << 16;                                            // 0x0034e5c4: lui $a0, 0x54
    a1 = 0;                                                     // 0x0034e5c8: move $a1, $zero
    a0 = 0x00541f50;  // a0 + 0x1f50                            // 0x0034e5cc: addiu $a0, $a0, 0x1f50
    func_00107c70();  // 107c70                                 // 0x0034e5d0: jal 0x107c70
    a2 = 0x40;                                                  // 0x0034e5d4: addiu $a2, $zero, 0x40
    a0 = 0x54 << 16;                                            // 0x0034e5d8: lui $a0, 0x54
    a1 = 0;                                                     // 0x0034e5dc: move $a1, $zero
    a0 = 0x00541f10;  // a0 + 0x1f10                            // 0x0034e5e0: addiu $a0, $a0, 0x1f10
    func_00107c70();  // 107c70                                 // 0x0034e5e4: jal 0x107c70
    a2 = 0x40;                                                  // 0x0034e5e8: addiu $a2, $zero, 0x40
    at = 0x31 << 16;                                            // 0x0034e5ec: lui $at, 0x31
    a1 = 0x36 << 16;                                            // 0x0034e5f0: lui $a1, 0x36
    a3 = g_003137ba;  // Global at 0x003137ba                   // 0x0034e5f4: lhu $a3, 0x37ba($at)
    a1 = 0x0035b610;  // a1 + -0x49f0                           // 0x0034e5f8: addiu $a1, $a1, -0x49f0
    a0 = 0x36 << 16;                                            // 0x0034e5fc: lui $a0, 0x36
    *(uint32_t*)((sp) + 0x1c) = 0;                              // 0x0034e600: sw $zero, 0x1c($sp)
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x0034e604: sw $zero, 0x18($sp)
    a0 = 0x0035b640;  // a0 + -0x49c0                           // 0x0034e608: addiu $a0, $a0, -0x49c0
    a2 = 1;                                                     // 0x0034e60c: addiu $a2, $zero, 1
    a1 = a1 + a3;                                               // 0x0034e610: addu $a1, $a1, $a3
    a1 = *(int8_t*)(a1);                                        // 0x0034e614: lb $a1, 0($a1)
    a3 = a1 << 3;                                               // 0x0034e618: sll $a3, $a1, 3
    a0 = a0 + a3;                                               // 0x0034e61c: addu $a0, $a0, $a3
    t2 = *(int32_t*)(a0);                                       // 0x0034e620: lw $t2, 0($a0)
    goto label_0x34e674;                                        // 0x0034e624: b 0x34e674
    v1 = 0xff;                                                  // 0x0034e628: addiu $v1, $zero, 0xff
label_0x34e62c:
    a0 = *(uint16_t*)((t2) + 6);                                // 0x0034e62c: lhu $a0, 6($t2)
    a1 = a0 >> 5;                                               // 0x0034e630: sra $a1, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x0034e634: andi $a0, $a0, 0x1f
    a1 = a1 << 2;                                               // 0x0034e638: sll $a1, $a1, 2
    t1 = a2 << a0;                                              // 0x0034e63c: sllv $t1, $a2, $a0
    a0 = a1 + sp;                                               // 0x0034e640: addu $a0, $a1, $sp
    t0 = a0 + 0x18;                                             // 0x0034e644: addiu $t0, $a0, 0x18
    a1 = *(int32_t*)(t0);                                       // 0x0034e648: lw $a1, 0($t0)
    a0 = t1 & a1;                                               // 0x0034e64c: and $a0, $t1, $a1
    if (a0 != 0) goto label_0x34e670;                           // 0x0034e650: bnez $a0, 0x34e670
    a0 = a1 | t1;                                               // 0x0034e654: or $a0, $a1, $t1
    at = 0x39 << 16;                                            // 0x0034e658: lui $at, 0x39
    *(uint32_t*)(t0) = a0;                                      // 0x0034e65c: sw $a0, 0($t0)
    a0 = g_0038ae24;  // Global at 0x0038ae24                   // 0x0034e660: lbu $a0, -0x51dc($at)
    a0 = a0 + 1;                                                // 0x0034e664: addiu $a0, $a0, 1
    at = 0x39 << 16;                                            // 0x0034e668: lui $at, 0x39
    g_0038ae24 = a0;  // Global at 0x0038ae24                   // 0x0034e66c: sb $a0, -0x51dc($at)
label_0x34e670:
    t2 = t2 + 0xa;                                              // 0x0034e670: addiu $t2, $t2, 0xa
label_0x34e674:
    a0 = *(uint8_t*)(t2);                                       // 0x0034e674: lbu $a0, 0($t2)
    if (a0 != v1) goto label_0x34e62c;                          // 0x0034e678: bne $a0, $v1, 0x34e62c
    /* nop */                                                   // 0x0034e67c: nop 
    v1 = 0x36 << 16;                                            // 0x0034e680: lui $v1, 0x36
    a2 = 1;                                                     // 0x0034e684: addiu $a2, $zero, 1
    v1 = 0x0035b644;  // v1 + -0x49bc                           // 0x0034e688: addiu $v1, $v1, -0x49bc
    a0 = v1 + a3;                                               // 0x0034e68c: addu $a0, $v1, $a3
    a3 = *(int32_t*)(a0);                                       // 0x0034e690: lw $a3, 0($a0)
    goto label_0x34e6e4;                                        // 0x0034e694: b 0x34e6e4
    v1 = 0xff;                                                  // 0x0034e698: addiu $v1, $zero, 0xff
label_0x34e69c:
    a0 = *(uint16_t*)((a3) + 6);                                // 0x0034e69c: lhu $a0, 6($a3)
    a1 = a0 >> 5;                                               // 0x0034e6a0: sra $a1, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x0034e6a4: andi $a0, $a0, 0x1f
    a1 = a1 << 2;                                               // 0x0034e6a8: sll $a1, $a1, 2
    t1 = a2 << a0;                                              // 0x0034e6ac: sllv $t1, $a2, $a0
    a0 = a1 + sp;                                               // 0x0034e6b0: addu $a0, $a1, $sp
    t0 = a0 + 0x18;                                             // 0x0034e6b4: addiu $t0, $a0, 0x18
    a1 = *(int32_t*)(t0);                                       // 0x0034e6b8: lw $a1, 0($t0)
    a0 = t1 & a1;                                               // 0x0034e6bc: and $a0, $t1, $a1
    if (a0 != 0) goto label_0x34e6e0;                           // 0x0034e6c0: bnez $a0, 0x34e6e0
    a0 = a1 | t1;                                               // 0x0034e6c4: or $a0, $a1, $t1
    at = 0x39 << 16;                                            // 0x0034e6c8: lui $at, 0x39
    *(uint32_t*)(t0) = a0;                                      // 0x0034e6cc: sw $a0, 0($t0)
    a0 = g_0038ae24;  // Global at 0x0038ae24                   // 0x0034e6d0: lbu $a0, -0x51dc($at)
    a0 = a0 + 1;                                                // 0x0034e6d4: addiu $a0, $a0, 1
    at = 0x39 << 16;                                            // 0x0034e6d8: lui $at, 0x39
    g_0038ae24 = a0;  // Global at 0x0038ae24                   // 0x0034e6dc: sb $a0, -0x51dc($at)
label_0x34e6e0:
    a3 = a3 + 0xa;                                              // 0x0034e6e0: addiu $a3, $a3, 0xa
label_0x34e6e4:
    a0 = *(uint8_t*)(a3);                                       // 0x0034e6e4: lbu $a0, 0($a3)
    if (a0 != v1) goto label_0x34e69c;                          // 0x0034e6e8: bne $a0, $v1, 0x34e69c
    /* nop */                                                   // 0x0034e6ec: nop 
    ra = *(int64_t*)(sp);                                       // 0x0034e6f0: ld $ra, 0($sp)
    return;                                                     // 0x0034e6f4: jr $ra
    sp = sp + 0x20;                                             // 0x0034e6f8: addiu $sp, $sp, 0x20
}