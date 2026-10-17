void func_0056e3d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056e3d0: addiu $sp, $sp, -0x20
    at = 4 << 16;                                               // 0x0056e3d4: lui $at, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056e3d8: sd $ra, 0x10($sp)
    at = 0x0004f694;  // at | 0xf694                            // 0x0056e3dc: ori $at, $at, 0xf694
    *(vec128_t*)(sp) = s0;                                      // 0x0056e3e0: sq $s0, 0($sp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056e3e4: lw $v0, -0x5d98($gp)
    s0 = a0;                                                    // 0x0056e3e8: move $s0, $a0
    a1 = s0;                                                    // 0x0056e3ec: move $a1, $s0
    func_0056e340();  // 56e340                                 // 0x0056e3f0: jal 0x56e340
    a0 = v0 + at;                                               // 0x0056e3f4: addu $a0, $v0, $at
    *(uint8_t*)((s0) + 0x10c) = 0;                              // 0x0056e3f8: sb $zero, 0x10c($s0)
    *(uint8_t*)((s0) + 0x10d) = 0;                              // 0x0056e3fc: sb $zero, 0x10d($s0)
    *(uint32_t*)((s0) + 0x110) = 0;                             // 0x0056e400: sw $zero, 0x110($s0)
    *(uint32_t*)((s0) + 0x114) = 0;                             // 0x0056e404: sw $zero, 0x114($s0)
    *(uint32_t*)((s0) + 0x11c) = 0;                             // 0x0056e408: sw $zero, 0x11c($s0)
    *(uint32_t*)((s0) + 0x120) = 0;                             // 0x0056e40c: sw $zero, 0x120($s0)
    *(uint8_t*)((s0) + 0x125) = 0;                              // 0x0056e410: sb $zero, 0x125($s0)
    *(uint8_t*)((s0) + 0x124) = 0;                              // 0x0056e414: sb $zero, 0x124($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e418: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e41c: lq $s0, 0($sp)
    return;                                                     // 0x0056e420: jr $ra
    sp = sp + 0x20;                                             // 0x0056e424: addiu $sp, $sp, 0x20
}