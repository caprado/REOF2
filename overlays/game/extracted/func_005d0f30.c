void func_005d0f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d0f30: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x005d0f34: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x005d0f38: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x005d0f3c: move $a1, $zero
    v0 = g_00313814;  // Global at 0x00313814                   // 0x005d0f40: lw $v0, 0x3814($at)
    g_0024b0f0 = v0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d0f44: sw $v0, -0x6000($gp)
    a0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d0f48: lw $a0, -0x6000($gp)
    func_00107c70();  // 107c70                                 // 0x005d0f4c: jal 0x107c70
    a2 = 0x540;                                                 // 0x005d0f50: addiu $a2, $zero, 0x540
    at = 0x31 << 16;                                            // 0x005d0f54: lui $at, 0x31
    a0 = 0x75 << 16;                                            // 0x005d0f58: lui $a0, 0x75
    v1 = g_0031381c;  // Global at 0x0031381c                   // 0x005d0f5c: lw $v1, 0x381c($at)
    a0 = 0x00752550;  // a0 + 0x2550                            // 0x005d0f60: addiu $a0, $a0, 0x2550
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d0f64: lw $v0, -0x6000($gp)
    a2 = 1;                                                     // 0x005d0f68: addiu $a2, $zero, 1
    *(uint32_t*)((v0) + 0x4c) = v1;                             // 0x005d0f6c: sw $v1, 0x4c($v0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d0f70: lw $v0, -0x6000($gp)
    a1 = *(int32_t*)((v0) + 0x4c);                              // 0x005d0f74: lw $a1, 0x4c($v0)
    func_001d3390();  // 1d3390                                 // 0x005d0f78: jal 0x1d3390
    a3 = 0;                                                     // 0x005d0f7c: move $a3, $zero
    a1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d0f80: lw $a1, -0x6000($gp)
    a0 = 0x75 << 16;                                            // 0x005d0f84: lui $a0, 0x75
    a0 = 0x00752580;  // a0 + 0x2580                            // 0x005d0f88: addiu $a0, $a0, 0x2580
    a2 = 1;                                                     // 0x005d0f8c: addiu $a2, $zero, 1
    v1 = *(int32_t*)((a1) + 0x4c);                              // 0x005d0f90: lw $v1, 0x4c($a1)
    v0 = v1 + v0;                                               // 0x005d0f94: addu $v0, $v1, $v0
    *(uint32_t*)((a1) + 0xb4) = v0;                             // 0x005d0f98: sw $v0, 0xb4($a1)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d0f9c: lw $v0, -0x6000($gp)
    a1 = *(int32_t*)((v0) + 0xb4);                              // 0x005d0fa0: lw $a1, 0xb4($v0)
    func_001d3390();  // 1d3390                                 // 0x005d0fa4: jal 0x1d3390
    a3 = 0;                                                     // 0x005d0fa8: move $a3, $zero
    func_001dac80();  // 1dac80                                 // 0x005d0fac: jal 0x1dac80
    /* nop */                                                   // 0x005d0fb0: nop 
    func_005d0e40();  // 5d0e40                                 // 0x005d0fb4: jal 0x5d0e40
    /* nop */                                                   // 0x005d0fb8: nop 
    func_006ba8b0();  // 6ba8b0                                 // 0x005d0fbc: jal 0x6ba8b0
    /* nop */                                                   // 0x005d0fc0: nop 
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d0fc4: lw $v1, -0x6000($gp)
    a0 = 0;                                                     // 0x005d0fc8: move $a0, $zero
    func_0034f0b0();  // 34f0b0                                 // 0x005d0fcc: jal 0x34f0b0
    *(uint32_t*)((v1) + 0x90) = v0;                             // 0x005d0fd0: sw $v0, 0x90($v1)
    ra = *(int64_t*)(sp);                                       // 0x005d0fd4: ld $ra, 0($sp)
    return;                                                     // 0x005d0fd8: jr $ra
    sp = sp + 0x10;                                             // 0x005d0fdc: addiu $sp, $sp, 0x10
}