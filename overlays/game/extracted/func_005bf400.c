void func_005bf400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bf400: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005bf404: sd $ra, 0($sp)
    func_001b3860();  // 1b3860                                 // 0x005bf408: jal 0x1b3860
    /* nop */                                                   // 0x005bf40c: nop 
    func_00344ad0();  // 344ad0                                 // 0x005bf410: jal 0x344ad0
    /* nop */                                                   // 0x005bf414: nop 
    v1 = 0x48 << 16;                                            // 0x005bf418: lui $v1, 0x48
    a0 = 0;                                                     // 0x005bf41c: move $a0, $zero
    goto label_0x5bf434;                                        // 0x005bf420: b 0x5bf434
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005bf424: addiu $v1, $v1, -0x42d0
label_0x5bf428:
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x005bf428: sb $zero, 1($v1)
    a0 = a0 + 1;                                                // 0x005bf42c: addiu $a0, $a0, 1
    v1 = v1 + 0x1100;                                           // 0x005bf430: addiu $v1, $v1, 0x1100
label_0x5bf434:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005bf434: lw $v0, -0x6124($gp)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x005bf438: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x5bf428;                           // 0x005bf43c: bnez $v0, 0x5bf428
    /* nop */                                                   // 0x005bf440: nop 
    at = 0x47 << 16;                                            // 0x005bf444: lui $at, 0x47
    func_00695a50();  // 695a50                                 // 0x005bf448: jal 0x695a50
    g_004747e1 = 0;  // Global at 0x004747e1                    // 0x005bf44c: sb $zero, 0x47e1($at)
    func_006632e0();  // 6632e0                                 // 0x005bf450: jal 0x6632e0
    /* nop */                                                   // 0x005bf454: nop 
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x005bf458: lh $v1, -0x6348($gp)
    v0 = 1;                                                     // 0x005bf45c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5bf488;                          // 0x005bf460: bne $v1, $v0, 0x5bf488
    at = 0x49 << 16;                                            // 0x005bf464: lui $at, 0x49
    func_005bf610();  // 5bf610                                 // 0x005bf468: jal 0x5bf610
    /* nop */                                                   // 0x005bf46c: nop 
    func_005bf650();  // 5bf650                                 // 0x005bf470: jal 0x5bf650
    a0 = 0;                                                     // 0x005bf474: move $a0, $zero
    func_005bf760();  // 5bf760                                 // 0x005bf478: jal 0x5bf760
    a0 = 0;                                                     // 0x005bf47c: move $a0, $zero
    goto label_0x5bf4dc;                                        // 0x005bf480: b 0x5bf4dc
    /* nop */                                                   // 0x005bf484: nop 
label_0x5bf488:
    v0 = g_00491305;  // Global at 0x00491305                   // 0x005bf488: lb $v0, 0x1305($at)
    if (v0 == 0) goto label_0x5bf49c;                           // 0x005bf48c: beqz $v0, 0x5bf49c
    /* nop */                                                   // 0x005bf490: nop 
    func_005bf610();  // 5bf610                                 // 0x005bf494: jal 0x5bf610
    /* nop */                                                   // 0x005bf498: nop 
label_0x5bf49c:
    at = 0x49 << 16;                                            // 0x005bf49c: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x005bf4a0: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x5bf4cc;                           // 0x005bf4a4: beqz $v0, 0x5bf4cc
    a0 = 1;                                                     // 0x005bf4a8: addiu $a0, $zero, 1
    func_005bf760();  // 5bf760                                 // 0x005bf4ac: jal 0x5bf760
    a0 = 0;                                                     // 0x005bf4b0: move $a0, $zero
    func_001b2ae0();  // 1b2ae0                                 // 0x005bf4b4: jal 0x1b2ae0
    /* nop */                                                   // 0x005bf4b8: nop 
    func_005bf650();  // 5bf650                                 // 0x005bf4bc: jal 0x5bf650
    a0 = 0;                                                     // 0x005bf4c0: move $a0, $zero
    goto label_0x5bf4dc;                                        // 0x005bf4c4: b 0x5bf4dc
    /* nop */                                                   // 0x005bf4c8: nop 
label_0x5bf4cc:
    func_005bf760();  // 5bf760                                 // 0x005bf4cc: jal 0x5bf760
    /* nop */                                                   // 0x005bf4d0: nop 
    func_005bf650();  // 5bf650                                 // 0x005bf4d4: jal 0x5bf650
    a0 = 1;                                                     // 0x005bf4d8: addiu $a0, $zero, 1
label_0x5bf4dc:
    func_001b2940();  // 1b2940                                 // 0x005bf4dc: jal 0x1b2940
    /* nop */                                                   // 0x005bf4e0: nop 
    func_00551760();  // 551760                                 // 0x005bf4e4: jal 0x551760
    /* nop */                                                   // 0x005bf4e8: nop 
    func_005abb80();  // 5abb80                                 // 0x005bf4ec: jal 0x5abb80
    /* nop */                                                   // 0x005bf4f0: nop 
    func_005973a0();  // 5973a0                                 // 0x005bf4f4: jal 0x5973a0
    /* nop */                                                   // 0x005bf4f8: nop 
    func_00626500();  // 626500                                 // 0x005bf4fc: jal 0x626500
    /* nop */                                                   // 0x005bf500: nop 
    func_00545690();  // 545690                                 // 0x005bf504: jal 0x545690
    /* nop */                                                   // 0x005bf508: nop 
    func_0058ddb0();  // 58ddb0                                 // 0x005bf50c: jal 0x58ddb0
    /* nop */                                                   // 0x005bf510: nop 
    func_00545ad0();  // 545ad0                                 // 0x005bf514: jal 0x545ad0
    /* nop */                                                   // 0x005bf518: nop 
    func_00610030();  // 610030                                 // 0x005bf51c: jal 0x610030
    /* nop */                                                   // 0x005bf520: nop 
    func_00545b50();  // 545b50                                 // 0x005bf524: jal 0x545b50
    /* nop */                                                   // 0x005bf528: nop 
    func_00688d70();  // 688d70                                 // 0x005bf52c: jal 0x688d70
    /* nop */                                                   // 0x005bf530: nop 
    func_006743a0();  // 6743a0                                 // 0x005bf534: jal 0x6743a0
    /* nop */                                                   // 0x005bf538: nop 
    func_005ac0b0();  // 5ac0b0                                 // 0x005bf53c: jal 0x5ac0b0
    /* nop */                                                   // 0x005bf540: nop 
    func_001afb10();  // 1afb10                                 // 0x005bf544: jal 0x1afb10
    /* nop */                                                   // 0x005bf548: nop 
    v1 = 1;                                                     // 0x005bf54c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5bf560;                          // 0x005bf550: bne $v0, $v1, 0x5bf560
    /* nop */                                                   // 0x005bf554: nop 
    func_007d5cf0();  // 7d5cf0                                 // 0x005bf558: jal 0x7d5cf0
    /* nop */                                                   // 0x005bf55c: nop 
label_0x5bf560:
    func_0018db10();  // 18db10                                 // 0x005bf560: jal 0x18db10
    /* nop */                                                   // 0x005bf564: nop 
    ra = *(int64_t*)(sp);                                       // 0x005bf568: ld $ra, 0($sp)
    return;                                                     // 0x005bf56c: jr $ra
    sp = sp + 0x10;                                             // 0x005bf570: addiu $sp, $sp, 0x10
}