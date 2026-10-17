void func_005433f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005433f0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005433f4: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005433f8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x005433fc: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00543400: sq $s0, 0($sp)
    a0 = g_0062e20b;  // Global at 0x0062e20b                   // 0x00543404: lb $a0, -0x1df5($at)
    s0 = 0x63 << 16;                                            // 0x00543408: lui $s0, 0x63
    if (a0 == v1) goto label_0x54344c;                          // 0x0054340c: beq $a0, $v1, 0x54344c
    s0 = 0x0062ddf0;  // s0 + -0x2210                           // 0x00543410: addiu $s0, $s0, -0x2210
    if (a0 == 0) goto label_0x543424;                           // 0x00543414: beqz $a0, 0x543424
    /* nop */                                                   // 0x00543418: nop 
    goto label_0x5434b4;                                        // 0x0054341c: b 0x5434b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00543420: ld $ra, 0x10($sp)
label_0x543424:
    func_001afd40();  // 1afd40                                 // 0x00543424: jal 0x1afd40
    /* nop */                                                   // 0x00543428: nop 
    func_001b4750();  // 1b4750                                 // 0x0054342c: jal 0x1b4750
    /* nop */                                                   // 0x00543430: nop 
    func_001b5020();  // 1b5020                                 // 0x00543434: jal 0x1b5020
    a0 = 1;                                                     // 0x00543438: addiu $a0, $zero, 1
    v1 = g_0062e20b;  // Global at 0x0062e20b                   // 0x0054343c: lb $v1, 0x41b($s0)
    v1 = v1 + 1;                                                // 0x00543440: addiu $v1, $v1, 1
    goto label_0x5434b0;                                        // 0x00543444: b 0x5434b0
    g_0062e20b = v1;  // Global at 0x0062e20b                   // 0x00543448: sb $v1, 0x41b($s0)
label_0x54344c:
    func_001afd40();  // 1afd40                                 // 0x0054344c: jal 0x1afd40
    /* nop */                                                   // 0x00543450: nop 
    func_00549a80();  // 549a80                                 // 0x00543454: jal 0x549a80
    /* nop */                                                   // 0x00543458: nop 
    if (v0 == 0) goto label_0x543488;                           // 0x0054345c: beqz $v0, 0x543488
    a0 = 0;                                                     // 0x00543460: move $a0, $zero
    at = 0x31 << 16;                                            // 0x00543464: lui $at, 0x31
    a1 = v0;                                                    // 0x00543468: move $a1, $v0
    v1 = g_00313814;  // Global at 0x00313814                   // 0x0054346c: lw $v1, 0x3814($at)
    v0 = 3 << 16;                                               // 0x00543470: lui $v0, 3
    v0 = 0x00032100;  // v0 | 0x2100                            // 0x00543474: ori $v0, $v0, 0x2100
    func_00595470();  // 595470                                 // 0x00543478: jal 0x595470
    a0 = v1 + v0;                                               // 0x0054347c: addu $a0, $v1, $v0
    goto label_0x543494;                                        // 0x00543480: b 0x543494
    v1 = 1;                                                     // 0x00543484: addiu $v1, $zero, 1
label_0x543488:
    func_00595470();  // 595470                                 // 0x00543488: jal 0x595470
    a1 = 0;                                                     // 0x0054348c: move $a1, $zero
    v1 = 1;                                                     // 0x00543490: addiu $v1, $zero, 1
label_0x543494:
    v0 = 0xe10;                                                 // 0x00543494: addiu $v0, $zero, 0xe10
    g_0062e20a = v1;  // Global at 0x0062e20a                   // 0x00543498: sb $v1, 0x41a($s0)
    a0 = 0x0062e344;  // s0 + 0x554                             // 0x0054349c: addiu $a0, $s0, 0x554
    g_0062e20b = 0;  // Global at 0x0062e20b                    // 0x005434a0: sb $zero, 0x41b($s0)
    func_005b6400();  // 5b6400                                 // 0x005434a4: jal 0x5b6400
    g_0062e340 = v0;  // Global at 0x0062e340                   // 0x005434a8: sw $v0, 0x550($s0)
    g_0024b38c = 0;  // Global at 0x0024b38c (gp-0x5d64)        // 0x005434ac: sb $zero, -0x5d64($gp)
label_0x5434b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005434b0: ld $ra, 0x10($sp)
label_0x5434b4:
    s0 = *(vec128_t*)(sp);                                      // 0x005434b4: lq $s0, 0($sp)
    return;                                                     // 0x005434b8: jr $ra
    sp = sp + 0x20;                                             // 0x005434bc: addiu $sp, $sp, 0x20
}