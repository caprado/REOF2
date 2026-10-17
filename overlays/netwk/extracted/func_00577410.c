void func_00577410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00577410: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00577414: sd $ra, 0($sp)
    func_00577390();  // 577390                                 // 0x00577418: jal 0x577390
    a2 = a0;                                                    // 0x0057741c: move $a2, $a0
    if (v0 != 0) goto label_0x577430;                           // 0x00577420: bnez $v0, 0x577430
    /* nop */                                                   // 0x00577424: nop 
    goto label_0x5774e4;                                        // 0x00577428: b 0x5774e4
    v0 = 0;                                                     // 0x0057742c: move $v0, $zero
label_0x577430:
    if (a1 != 0) goto label_0x577490;                           // 0x00577430: bnez $a1, 0x577490
    *(uint8_t*)((v0) + 3) = a2;                                 // 0x00577434: sb $a2, 3($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577438: lw $v1, -0x5d98($gp)
    a0 = a2 << 2;                                               // 0x0057743c: sll $a0, $a2, 2
    at = 6 << 16;                                               // 0x00577440: lui $at, 6
    v1 = a0 + v1;                                               // 0x00577444: addu $v1, $a0, $v1
    at = v1 + at;                                               // 0x00577448: addu $at, $v1, $at
    a1 = *(int32_t*)((at) + -0x90);                             // 0x0057744c: lw $a1, -0x90($at)
    *(uint32_t*)((v0) + 0x20) = a1;                             // 0x00577450: sw $a1, 0x20($v0)
    at = 6 << 16;                                               // 0x00577454: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577458: lw $v1, -0x5d98($gp)
    v1 = a0 + v1;                                               // 0x0057745c: addu $v1, $a0, $v1
    at = v1 + at;                                               // 0x00577460: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x90) = v0;                            // 0x00577464: sw $v0, -0x90($at)
    if (a1 != 0) goto label_0x577488;                           // 0x00577468: bnez $a1, 0x577488
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x0057746c: sw $zero, 0x1c($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577470: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00577474: lui $at, 6
    v1 = a0 + v1;                                               // 0x00577478: addu $v1, $a0, $v1
    at = v1 + at;                                               // 0x0057747c: addu $at, $v1, $at
    goto label_0x5774e4;                                        // 0x00577480: b 0x5774e4
    *(uint32_t*)((at) + -0x6c) = v0;                            // 0x00577484: sw $v0, -0x6c($at)
label_0x577488:
    goto label_0x5774e4;                                        // 0x00577488: b 0x5774e4
    *(uint32_t*)((a1) + 0x1c) = v0;                             // 0x0057748c: sw $v0, 0x1c($a1)
label_0x577490:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577490: lw $v1, -0x5d98($gp)
    a1 = a2 << 2;                                               // 0x00577494: sll $a1, $a2, 2
    at = 6 << 16;                                               // 0x00577498: lui $at, 6
    v1 = a1 + v1;                                               // 0x0057749c: addu $v1, $a1, $v1
    at = v1 + at;                                               // 0x005774a0: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x6c);                             // 0x005774a4: lw $a0, -0x6c($at)
    *(uint32_t*)((v0) + 0x1c) = a0;                             // 0x005774a8: sw $a0, 0x1c($v0)
    at = 6 << 16;                                               // 0x005774ac: lui $at, 6
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005774b0: lw $v1, -0x5d98($gp)
    v1 = a1 + v1;                                               // 0x005774b4: addu $v1, $a1, $v1
    at = v1 + at;                                               // 0x005774b8: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x6c) = v0;                            // 0x005774bc: sw $v0, -0x6c($at)
    if (a0 != 0) goto label_0x5774e0;                           // 0x005774c0: bnez $a0, 0x5774e0
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x005774c4: sw $zero, 0x20($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005774c8: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005774cc: lui $at, 6
    v1 = a1 + v1;                                               // 0x005774d0: addu $v1, $a1, $v1
    at = v1 + at;                                               // 0x005774d4: addu $at, $v1, $at
    goto label_0x5774e4;                                        // 0x005774d8: b 0x5774e4
    *(uint32_t*)((at) + -0x90) = v0;                            // 0x005774dc: sw $v0, -0x90($at)
label_0x5774e0:
    *(uint32_t*)((a0) + 0x20) = v0;                             // 0x005774e0: sw $v0, 0x20($a0)
label_0x5774e4:
    ra = *(int64_t*)(sp);                                       // 0x005774e4: ld $ra, 0($sp)
    return;                                                     // 0x005774e8: jr $ra
    sp = sp + 0x10;                                             // 0x005774ec: addiu $sp, $sp, 0x10
}