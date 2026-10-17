void func_00563340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00563340: addiu $sp, $sp, -0x10
    a3 = -1;                                                    // 0x00563344: addiu $a3, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x00563348: sd $ra, 0($sp)
    at = 7 << 16;                                               // 0x0056334c: lui $at, 7
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563350: lw $v0, -0x5d98($gp)
    v1 = 1;                                                     // 0x00563354: addiu $v1, $zero, 1
    a0 = 0xd;                                                   // 0x00563358: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x0056335c: move $a1, $zero
    a2 = 0xff00 << 16;                                          // 0x00563360: lui $a2, 0xff00
    t0 = a3;                                                    // 0x00563364: move $t0, $a3
    at = v0 + at;                                               // 0x00563368: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x706c) = v1;                           // 0x0056336c: sb $v1, -0x706c($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563370: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00563374: lui $at, 7
    at = v0 + at;                                               // 0x00563378: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x7068) = a3;                          // 0x0056337c: sw $a3, -0x7068($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563380: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00563384: lui $at, 7
    at = v0 + at;                                               // 0x00563388: addu $at, $v0, $at
    func_001b7070();  // 1b7070                                 // 0x0056338c: jal 0x1b7070
    *(uint8_t*)((at) + -0x706b) = 0;                            // 0x00563390: sb $zero, -0x706b($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563394: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00563398: lui $at, 7
    a2 = 0xff00 << 16;                                          // 0x0056339c: lui $a2, 0xff00
    v1 = 1;                                                     // 0x005633a0: addiu $v1, $zero, 1
    a3 = 0xff000001;  // a2 | 1                                 // 0x005633a4: ori $a3, $a2, 1
    a0 = 0xe;                                                   // 0x005633a8: addiu $a0, $zero, 0xe
    a1 = 0;                                                     // 0x005633ac: move $a1, $zero
    t0 = a3;                                                    // 0x005633b0: move $t0, $a3
    at = v0 + at;                                               // 0x005633b4: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x7064) = v1;                           // 0x005633b8: sb $v1, -0x7064($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005633bc: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005633c0: lui $at, 7
    at = v0 + at;                                               // 0x005633c4: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x7060) = a3;                          // 0x005633c8: sw $a3, -0x7060($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005633cc: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005633d0: lui $at, 7
    at = v0 + at;                                               // 0x005633d4: addu $at, $v0, $at
    func_001b7070();  // 1b7070                                 // 0x005633d8: jal 0x1b7070
    *(uint8_t*)((at) + -0x7063) = 0;                            // 0x005633dc: sb $zero, -0x7063($at)
    ra = *(int64_t*)(sp);                                       // 0x005633e0: ld $ra, 0($sp)
    return;                                                     // 0x005633e4: jr $ra
    sp = sp + 0x10;                                             // 0x005633e8: addiu $sp, $sp, 0x10
}