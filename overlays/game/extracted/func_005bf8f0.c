void func_005bf8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bf8f0: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x005bf8f4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005bf8f8: sd $ra, 0($sp)
    a0 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x005bf8fc: lh $a0, -0x6348($gp)
    if (a0 != v1) goto label_0x5bf958;                          // 0x005bf900: bne $a0, $v1, 0x5bf958
    a0 = 0x47 << 16;                                            // 0x005bf904: lui $a0, 0x47
    func_001b1550();  // 1b1550                                 // 0x005bf908: jal 0x1b1550
    a0 = 0x00474840;  // a0 + 0x4840                            // 0x005bf90c: addiu $a0, $a0, 0x4840
    a0 = 0x39 << 16;                                            // 0x005bf910: lui $a0, 0x39
    func_001b1550();  // 1b1550                                 // 0x005bf914: jal 0x1b1550
    a0 = 0x0038fe64;  // a0 + -0x19c                            // 0x005bf918: addiu $a0, $a0, -0x19c
    a0 = 0x3a << 16;                                            // 0x005bf91c: lui $a0, 0x3a
    func_001b1550();  // 1b1550                                 // 0x005bf920: jal 0x1b1550
    a0 = 0x0039b740;  // a0 + -0x48c0                           // 0x005bf924: addiu $a0, $a0, -0x48c0
    a0 = 0x1800;                                                // 0x005bf928: addiu $a0, $zero, 0x1800
    func_001d3ae0();  // 1d3ae0                                 // 0x005bf92c: jal 0x1d3ae0
    a1 = 0x800;                                                 // 0x005bf930: addiu $a1, $zero, 0x800
    func_0018db10();  // 18db10                                 // 0x005bf934: jal 0x18db10
    /* nop */                                                   // 0x005bf938: nop 
    v1 = 0xff;                                                  // 0x005bf93c: addiu $v1, $zero, 0xff
    at = 0x75 << 16;                                            // 0x005bf940: lui $at, 0x75
    g_00755b42 = v1;  // Global at 0x00755b42                   // 0x005bf944: sb $v1, 0x5b42($at)
    at = 0x75 << 16;                                            // 0x005bf948: lui $at, 0x75
    g_00755b41 = v1;  // Global at 0x00755b41                   // 0x005bf94c: sb $v1, 0x5b41($at)
    at = 0x75 << 16;                                            // 0x005bf950: lui $at, 0x75
    g_00755b40 = v1;  // Global at 0x00755b40                   // 0x005bf954: sb $v1, 0x5b40($at)
label_0x5bf958:
    ra = *(int64_t*)(sp);                                       // 0x005bf958: ld $ra, 0($sp)
    return;                                                     // 0x005bf95c: jr $ra
    sp = sp + 0x10;                                             // 0x005bf960: addiu $sp, $sp, 0x10
}