void func_005ce760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ce760: addiu $sp, $sp, -0x10
    a1 = 0x60 << 16;                                            // 0x005ce764: lui $a1, 0x60
    *(uint64_t*)(sp) = ra;                                      // 0x005ce768: sd $ra, 0($sp)
    a1 = 0x005fe670;  // a1 + -0x1990                           // 0x005ce76c: addiu $a1, $a1, -0x1990
    v1 = g_005fe670;  // Global at 0x005fe670                   // 0x005ce770: lbu $v1, 0($a1)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x005ce774: sltiu $at, $v1, 6
    if (at == 0) goto label_0x5ce7f4;                           // 0x005ce778: beqz $at, 0x5ce7f4
    v0 = 0;                                                     // 0x005ce77c: move $v0, $zero
    a2 = 0x60 << 16;                                            // 0x005ce780: lui $a2, 0x60
    v1 = v1 << 2;                                               // 0x005ce784: sll $v1, $v1, 2
    a2 = 0x005fd130;  // a2 + -0x2ed0                           // 0x005ce788: addiu $a2, $a2, -0x2ed0
    v1 = v1 + a2;                                               // 0x005ce78c: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x005ce790: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ce794: jr $v1
    /* nop */                                                   // 0x005ce798: nop 
label_0x5ce79c:
    func_005ce800();  // 5ce800                                 // 0x005ce79c: jal 0x5ce800
    /* nop */                                                   // 0x005ce7a0: nop 
    goto label_0x5ce7f8;                                        // 0x005ce7a4: b 0x5ce7f8
    ra = *(int64_t*)(sp);                                       // 0x005ce7a8: ld $ra, 0($sp)
label_0x5ce7ac:
    func_005ce850();  // 5ce850                                 // 0x005ce7ac: jal 0x5ce850
    /* nop */                                                   // 0x005ce7b0: nop 
    goto label_0x5ce7f4;                                        // 0x005ce7b4: b 0x5ce7f4
    /* nop */                                                   // 0x005ce7b8: nop 
label_0x5ce7bc:
    func_005cea40();  // 5cea40                                 // 0x005ce7bc: jal 0x5cea40
    /* nop */                                                   // 0x005ce7c0: nop 
    goto label_0x5ce7f4;                                        // 0x005ce7c4: b 0x5ce7f4
    /* nop */                                                   // 0x005ce7c8: nop 
label_0x5ce7cc:
    func_005cef30();  // 5cef30                                 // 0x005ce7cc: jal 0x5cef30
    /* nop */                                                   // 0x005ce7d0: nop 
    goto label_0x5ce7f4;                                        // 0x005ce7d4: b 0x5ce7f4
    /* nop */                                                   // 0x005ce7d8: nop 
label_0x5ce7dc:
    func_005cf030();  // 5cf030                                 // 0x005ce7dc: jal 0x5cf030
    /* nop */                                                   // 0x005ce7e0: nop 
    goto label_0x5ce7f4;                                        // 0x005ce7e4: b 0x5ce7f4
    /* nop */                                                   // 0x005ce7e8: nop 
label_0x5ce7ec:
    func_005cf1e0();  // 5cf1e0                                 // 0x005ce7ec: jal 0x5cf1e0
    /* nop */                                                   // 0x005ce7f0: nop 
label_0x5ce7f4:
    ra = *(int64_t*)(sp);                                       // 0x005ce7f4: ld $ra, 0($sp)
label_0x5ce7f8:
    return;                                                     // 0x005ce7f8: jr $ra
    sp = sp + 0x10;                                             // 0x005ce7fc: addiu $sp, $sp, 0x10
}