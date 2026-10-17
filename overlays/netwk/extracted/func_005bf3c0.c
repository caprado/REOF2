void func_005bf3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bf3c0: addiu $sp, $sp, -0x20
    at = 2 << 16;                                               // 0x005bf3c4: lui $at, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bf3c8: sd $ra, 0x10($sp)
    at = a0 + at;                                               // 0x005bf3cc: addu $at, $a0, $at
    *(vec128_t*)(sp) = s0;                                      // 0x005bf3d0: sq $s0, 0($sp)
    a1 = 1;                                                     // 0x005bf3d4: addiu $a1, $zero, 1
    v0 = *(int32_t*)((at) + -0x6520);                           // 0x005bf3d8: lw $v0, -0x6520($at)
    s0 = a0;                                                    // 0x005bf3dc: move $s0, $a0
    at = 2 << 16;                                               // 0x005bf3e0: lui $at, 2
    at = a0 + at;                                               // 0x005bf3e4: addu $at, $a0, $at
    func_005befe0();  // 5befe0                                 // 0x005bf3e8: jal 0x5befe0
    *(uint32_t*)((at) + -0x651c) = v0;                          // 0x005bf3ec: sw $v0, -0x651c($at)
    func_005bf0e0();  // 5bf0e0                                 // 0x005bf3f0: jal 0x5bf0e0
    a0 = s0;                                                    // 0x005bf3f4: move $a0, $s0
    if (v0 <= 0) goto label_0x5bf418;                           // 0x005bf3f8: blez $v0, 0x5bf418
    a0 = s0;                                                    // 0x005bf3fc: move $a0, $s0
    func_005bf1a0();  // 5bf1a0                                 // 0x005bf400: jal 0x5bf1a0
    a0 = s0;                                                    // 0x005bf404: move $a0, $s0
    func_005bf490();  // 5bf490                                 // 0x005bf408: jal 0x5bf490
    a0 = s0;                                                    // 0x005bf40c: move $a0, $s0
    goto label_0x5bf480;                                        // 0x005bf410: b 0x5bf480
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bf414: ld $ra, 0x10($sp)
label_0x5bf418:
    func_005befe0();  // 5befe0                                 // 0x005bf418: jal 0x5befe0
    a1 = 2;                                                     // 0x005bf41c: addiu $a1, $zero, 2
    func_005bf0e0();  // 5bf0e0                                 // 0x005bf420: jal 0x5bf0e0
    a0 = s0;                                                    // 0x005bf424: move $a0, $s0
    if (v0 <= 0) goto label_0x5bf448;                           // 0x005bf428: blez $v0, 0x5bf448
    a0 = s0;                                                    // 0x005bf42c: move $a0, $s0
    func_005bf1a0();  // 5bf1a0                                 // 0x005bf430: jal 0x5bf1a0
    a0 = s0;                                                    // 0x005bf434: move $a0, $s0
    func_005bf490();  // 5bf490                                 // 0x005bf438: jal 0x5bf490
    a0 = s0;                                                    // 0x005bf43c: move $a0, $s0
    goto label_0x5bf47c;                                        // 0x005bf440: b 0x5bf47c
    /* nop */                                                   // 0x005bf444: nop 
label_0x5bf448:
    func_005befe0();  // 5befe0                                 // 0x005bf448: jal 0x5befe0
    a1 = 0;                                                     // 0x005bf44c: move $a1, $zero
    func_005bf0e0();  // 5bf0e0                                 // 0x005bf450: jal 0x5bf0e0
    a0 = s0;                                                    // 0x005bf454: move $a0, $s0
    if (v0 <= 0) goto label_0x5bf478;                           // 0x005bf458: blez $v0, 0x5bf478
    a0 = s0;                                                    // 0x005bf45c: move $a0, $s0
    func_005bf1a0();  // 5bf1a0                                 // 0x005bf460: jal 0x5bf1a0
    /* nop */                                                   // 0x005bf464: nop 
    func_005bf490();  // 5bf490                                 // 0x005bf468: jal 0x5bf490
    a0 = s0;                                                    // 0x005bf46c: move $a0, $s0
    goto label_0x5bf47c;                                        // 0x005bf470: b 0x5bf47c
    /* nop */                                                   // 0x005bf474: nop 
label_0x5bf478:
    v0 = 0;                                                     // 0x005bf478: move $v0, $zero
label_0x5bf47c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bf47c: ld $ra, 0x10($sp)
label_0x5bf480:
    s0 = *(vec128_t*)(sp);                                      // 0x005bf480: lq $s0, 0($sp)
    return;                                                     // 0x005bf484: jr $ra
    sp = sp + 0x20;                                             // 0x005bf488: addiu $sp, $sp, 0x20
}