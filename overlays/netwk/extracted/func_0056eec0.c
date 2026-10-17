void func_0056eec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056eec0: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x0056eec4: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x0056eec8: sd $ra, 0($sp)
    at = 0x0004f588;  // at | 0xf588                            // 0x0056eecc: ori $at, $at, 0xf588
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056eed0: lw $v0, -0x5d98($gp)
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056eed4: lw $a1, -0x5dc4($gp)
    func_0056e4d0();  // 56e4d0                                 // 0x0056eed8: jal 0x56e4d0
    a0 = v0 + at;                                               // 0x0056eedc: addu $a0, $v0, $at
    ra = *(int64_t*)(sp);                                       // 0x0056eee0: ld $ra, 0($sp)
    v0 = a1 ^ v0;                                               // 0x0056eee4: xor $v0, $a1, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0056eee8: sltu $v0, $zero, $v0
    return;                                                     // 0x0056eeec: jr $ra
    sp = sp + 0x10;                                             // 0x0056eef0: addiu $sp, $sp, 0x10
}