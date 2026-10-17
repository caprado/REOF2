void func_001f18c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    k0 = 0x8007 << 16;                                          // 0x001f18c0: lui $k0, 0x8007
    g_80076c40 = ra;  // Global at 0x80076c40                   // 0x001f18c4: sw $ra, 0x6c40($k0)
    k0 = 0x8007 << 16;                                          // 0x001f18c8: lui $k0, 0x8007
    g_80076c50 = sp;  // Global at 0x80076c50                   // 0x001f18cc: sw $sp, 0x6c50($k0)
    COP0_REG14 = a0;  // Write system control register          // 0x001f18d0: mtc0 $a0, $14
    /* memory sync */                                           // 0x001f18d4: sync.p 
    v1 = a1;                                                    // 0x001f18d8: move $v1, $a1
    a0 = a2;                                                    // 0x001f18dc: move $a0, $a2
    a1 = a3;                                                    // 0x001f18e0: move $a1, $a3
    a2 = t0;                                                    // 0x001f18e4: move $a2, $t0
    k0 = COP0_REG12;  // Read system control register           // 0x001f18e8: mfc0 $k0, $12
    k0 = k0 | 0x12;                                             // 0x001f18ec: ori $k0, $k0, 0x12
    COP0_REG12 = k0;  // Write system control register          // 0x001f18f0: mtc0 $k0, $12
    /* memory sync */                                           // 0x001f18f4: sync.p 
    /* eret  */                                                 // 0x001f18f8: eret 
    /* nop */                                                   // 0x001f18fc: nop 
    at = COP0_REG12;  // Read system control register           // 0x001f1900: mfc0 $at, $12
    k0 = -0x1c;                                                 // 0x001f1904: addiu $k0, $zero, -0x1c
    at = at & k0;                                               // 0x001f1908: and $at, $at, $k0
    COP0_REG12 = at;  // Write system control register          // 0x001f190c: mtc0 $at, $12
    /* memory sync */                                           // 0x001f1910: sync.p 
    k0 = 0x8007 << 16;                                          // 0x001f1914: lui $k0, 0x8007
    ra = g_80076c40;  // Global at 0x80076c40                   // 0x001f1918: lw $ra, 0x6c40($k0)
    k0 = 0x8007 << 16;                                          // 0x001f191c: lui $k0, 0x8007
    return;                                                     // 0x001f1920: jr $ra
    sp = g_80076c50;  // Global at 0x80076c50                   // 0x001f1924: lw $sp, 0x6c50($k0)
}