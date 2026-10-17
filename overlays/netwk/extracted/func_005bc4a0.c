void func_005bc4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bc4a0: addiu $sp, $sp, -0x10
    a0 = 0x6a << 16;                                            // 0x005bc4a4: lui $a0, 0x6a
    *(uint64_t*)(sp) = ra;                                      // 0x005bc4a8: sd $ra, 0($sp)
    a0 = 0x006a7300;  // a0 + 0x7300                            // 0x005bc4ac: addiu $a0, $a0, 0x7300
    a1 = 0;                                                     // 0x005bc4b0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005bc4b4: jal 0x107c70
    a2 = 0x300;                                                 // 0x005bc4b8: addiu $a2, $zero, 0x300
    at = 0x6a << 16;                                            // 0x005bc4bc: lui $at, 0x6a
    v0 = 0x10;                                                  // 0x005bc4c0: addiu $v0, $zero, 0x10
    g_006a75fc = 0;  // Global at 0x006a75fc                    // 0x005bc4c4: sw $zero, 0x75fc($at)
    a1 = 0;                                                     // 0x005bc4c8: move $a1, $zero
    at = 0x6a << 16;                                            // 0x005bc4cc: lui $at, 0x6a
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005bc4d0: lw $a0, -0x5d98($gp)
    g_006a7300 = v0;  // Global at 0x006a7300                   // 0x005bc4d4: sw $v0, 0x7300($at)
    a2 = 1 << 16;                                               // 0x005bc4d8: lui $a2, 1
    v0 = 0x6a << 16;                                            // 0x005bc4dc: lui $v0, 0x6a
    at = 0x6a << 16;                                            // 0x005bc4e0: lui $at, 0x6a
    v0 = 0x006a75f4;  // v0 + 0x75f4                            // 0x005bc4e4: addiu $v0, $v0, 0x75f4
    g_006a7308 = v0;  // Global at 0x006a7308                   // 0x005bc4e8: sw $v0, 0x7308($at)
    v0 = 1;                                                     // 0x005bc4ec: addiu $v0, $zero, 1
    at = 0x6a << 16;                                            // 0x005bc4f0: lui $at, 0x6a
    g_006a75f4 = v0;  // Global at 0x006a75f4                   // 0x005bc4f4: sw $v0, 0x75f4($at)
    at = 1 << 16;                                               // 0x005bc4f8: lui $at, 1
    at = 0x00019ff0;  // at | 0x9ff0                            // 0x005bc4fc: ori $at, $at, 0x9ff0
    v1 = a0 + at;                                               // 0x005bc500: addu $v1, $a0, $at
    at = 2 << 16;                                               // 0x005bc504: lui $at, 2
    at = 0x0002a000;  // at | 0xa000                            // 0x005bc508: ori $at, $at, 0xa000
    v0 = a0 + at;                                               // 0x005bc50c: addu $v0, $a0, $at
    at = 0x6a << 16;                                            // 0x005bc510: lui $at, 0x6a
    g_006a7304 = v1;  // Global at 0x006a7304                   // 0x005bc514: sw $v1, 0x7304($at)
    at = 1 << 16;                                               // 0x005bc518: lui $at, 1
    at = 0x0001a000;  // at | 0xa000                            // 0x005bc51c: ori $at, $at, 0xa000
    a0 = a0 + at;                                               // 0x005bc520: addu $a0, $a0, $at
    at = 0x6a << 16;                                            // 0x005bc524: lui $at, 0x6a
    func_00107c70();  // 107c70                                 // 0x005bc528: jal 0x107c70
    g_006a75f8 = v0;  // Global at 0x006a75f8                   // 0x005bc52c: sw $v0, 0x75f8($at)
    ra = *(int64_t*)(sp);                                       // 0x005bc530: ld $ra, 0($sp)
    return;                                                     // 0x005bc534: jr $ra
    sp = sp + 0x10;                                             // 0x005bc538: addiu $sp, $sp, 0x10
}