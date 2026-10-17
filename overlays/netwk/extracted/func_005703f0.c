void func_005703f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005703f0: addiu $sp, $sp, -0x10
    at = 0x67 << 16;                                            // 0x005703f4: lui $at, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x005703f8: sd $ra, 0($sp)
    v1 = g_00671a30;  // Global at 0x00671a30                   // 0x005703fc: lbu $v1, 0x1a30($at)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00570400: sltiu $at, $v1, 6
    if (at == 0) goto label_0x57049c;                           // 0x00570404: beqz $at, 0x57049c
    a0 = 0x5f << 16;                                            // 0x00570408: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x0057040c: sll $v1, $v1, 2
    a0 = 0x005f1d80;  // a0 + 0x1d80                            // 0x00570410: addiu $a0, $a0, 0x1d80
    v1 = v1 + a0;                                               // 0x00570414: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00570418: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0057041c: jr $v1
    /* nop */                                                   // 0x00570420: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570424: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00570428: lui $at, 4
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0057042c: lw $a1, -0x5dc4($gp)
    at = 0x0004f588;  // at | 0xf588                            // 0x00570430: ori $at, $at, 0xf588
    func_0056e4d0();  // 56e4d0                                 // 0x00570434: jal 0x56e4d0
    a0 = v0 + at;                                               // 0x00570438: addu $a0, $v0, $at
    g_0024b32c = v0;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0057043c: sw $v0, -0x5dc4($gp)
    at = 4 << 16;                                               // 0x00570440: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570444: lw $v0, -0x5d98($gp)
    at = 0x0004f588;  // at | 0xf588                            // 0x00570448: ori $at, $at, 0xf588
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0057044c: lw $a1, -0x5dc4($gp)
    func_0056e5a0();  // 56e5a0                                 // 0x00570450: jal 0x56e5a0
    a0 = v0 + at;                                               // 0x00570454: addu $a0, $v0, $at
    goto label_0x57049c;                                        // 0x00570458: b 0x57049c
    g_0024b32c = v0;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0057045c: sw $v0, -0x5dc4($gp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570460: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00570464: lui $at, 4
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x00570468: lw $a1, -0x5dc4($gp)
    at = 0x0004f588;  // at | 0xf588                            // 0x0057046c: ori $at, $at, 0xf588
    func_0056e4d0();  // 56e4d0                                 // 0x00570470: jal 0x56e4d0
    a0 = v0 + at;                                               // 0x00570474: addu $a0, $v0, $at
    goto label_0x57049c;                                        // 0x00570478: b 0x57049c
    g_0024b32c = v0;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0057047c: sw $v0, -0x5dc4($gp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570480: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00570484: lui $at, 4
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x00570488: lw $a1, -0x5dc4($gp)
    at = 0x0004f588;  // at | 0xf588                            // 0x0057048c: ori $at, $at, 0xf588
    func_0056e490();  // 56e490                                 // 0x00570490: jal 0x56e490
    a0 = v0 + at;                                               // 0x00570494: addu $a0, $v0, $at
    g_0024b32c = v0;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x00570498: sw $v0, -0x5dc4($gp)
label_0x57049c:
    ra = *(int64_t*)(sp);                                       // 0x0057049c: ld $ra, 0($sp)
    return;                                                     // 0x005704a0: jr $ra
    sp = sp + 0x10;                                             // 0x005704a4: addiu $sp, $sp, 0x10
}