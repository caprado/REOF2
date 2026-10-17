void func_00575c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00575c40: addiu $sp, $sp, -0x10
    v0 = 6 << 16;                                               // 0x00575c44: lui $v0, 6
    *(uint64_t*)(sp) = ra;                                      // 0x00575c48: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x00575c4c: move $a1, $zero
    g_0024b358 = a0;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575c50: sw $a0, -0x5d98($gp)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575c54: lw $a0, -0x5d98($gp)
    func_00107c70();  // 107c70                                 // 0x00575c58: jal 0x107c70
    a2 = 0x0006a000;  // v0 | 0xa000                            // 0x00575c5c: ori $a2, $v0, 0xa000
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575c60: lw $a1, -0x5d98($gp)
    v1 = 0x86 << 16;                                            // 0x00575c64: lui $v1, 0x86
    v1 = 0x00867e30;  // v1 + 0x7e30                            // 0x00575c68: addiu $v1, $v1, 0x7e30
    at = 4 << 16;                                               // 0x00575c6c: lui $at, 4
    g_0024b364 = v1;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x00575c70: sw $v1, -0x5d8c($gp)
    at = 0x0004f980;  // at | 0xf980                            // 0x00575c74: ori $at, $at, 0xf980
    v1 = a1 + at;                                               // 0x00575c78: addu $v1, $a1, $at
    at = 4 << 16;                                               // 0x00575c7c: lui $at, 4
    g_0024b35c = v1;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00575c80: sw $v1, -0x5d94($gp)
    at = 0x0004ff48;  // at | 0xff48                            // 0x00575c84: ori $at, $at, 0xff48
    a0 = a1 + at;                                               // 0x00575c88: addu $a0, $a1, $at
    at = 6 << 16;                                               // 0x00575c8c: lui $at, 6
    g_0024b360 = a0;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00575c90: sw $a0, -0x5d90($gp)
    at = 0x00060bc4;  // at | 0xbc4                             // 0x00575c94: ori $at, $at, 0xbc4
    v1 = a1 + at;                                               // 0x00575c98: addu $v1, $a1, $at
    g_0024b368 = v1;  // Global at 0x0024b368 (gp-0x5d88)       // 0x00575c9c: sw $v1, -0x5d88($gp)
    ra = *(int64_t*)(sp);                                       // 0x00575ca0: ld $ra, 0($sp)
    return;                                                     // 0x00575ca4: jr $ra
    sp = sp + 0x10;                                             // 0x00575ca8: addiu $sp, $sp, 0x10
}