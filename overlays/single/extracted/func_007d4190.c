void func_007d4190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d4190: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x007d4194: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x007d4198: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x007d419c: move $a1, $zero
    v0 = g_00313814;  // Global at 0x00313814                   // 0x007d41a0: lw $v0, 0x3814($at)
    g_0024b518 = v0;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d41a4: sw $v0, -0x5bd8($gp)
    a0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d41a8: lw $a0, -0x5bd8($gp)
    func_00107c70();  // 107c70                                 // 0x007d41ac: jal 0x107c70
    a2 = 0x320;                                                 // 0x007d41b0: addiu $a2, $zero, 0x320
    at = 0x31 << 16;                                            // 0x007d41b4: lui $at, 0x31
    a0 = 0x7f << 16;                                            // 0x007d41b8: lui $a0, 0x7f
    v1 = g_0031381c;  // Global at 0x0031381c                   // 0x007d41bc: lw $v1, 0x381c($at)
    a0 = 0x007f2680;  // a0 + 0x2680                            // 0x007d41c0: addiu $a0, $a0, 0x2680
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d41c4: lw $v0, -0x5bd8($gp)
    a2 = 1;                                                     // 0x007d41c8: addiu $a2, $zero, 1
    *(uint32_t*)((v0) + 0x4c) = v1;                             // 0x007d41cc: sw $v1, 0x4c($v0)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d41d0: lw $v0, -0x5bd8($gp)
    a1 = *(int32_t*)((v0) + 0x4c);                              // 0x007d41d4: lw $a1, 0x4c($v0)
    func_001d3390();  // 1d3390                                 // 0x007d41d8: jal 0x1d3390
    a3 = 0;                                                     // 0x007d41dc: move $a3, $zero
    a1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d41e0: lw $a1, -0x5bd8($gp)
    a0 = 0x7f << 16;                                            // 0x007d41e4: lui $a0, 0x7f
    a0 = 0x007f26b0;  // a0 + 0x26b0                            // 0x007d41e8: addiu $a0, $a0, 0x26b0
    a2 = 1;                                                     // 0x007d41ec: addiu $a2, $zero, 1
    v1 = *(int32_t*)((a1) + 0x4c);                              // 0x007d41f0: lw $v1, 0x4c($a1)
    v0 = v1 + v0;                                               // 0x007d41f4: addu $v0, $v1, $v0
    *(uint32_t*)((a1) + 0xb4) = v0;                             // 0x007d41f8: sw $v0, 0xb4($a1)
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d41fc: lw $v0, -0x5bd8($gp)
    a1 = *(int32_t*)((v0) + 0xb4);                              // 0x007d4200: lw $a1, 0xb4($v0)
    func_001d3390();  // 1d3390                                 // 0x007d4204: jal 0x1d3390
    a3 = 0;                                                     // 0x007d4208: move $a3, $zero
    func_001dac80();  // 1dac80                                 // 0x007d420c: jal 0x1dac80
    /* nop */                                                   // 0x007d4210: nop 
    func_007d40a0();  // 7d40a0                                 // 0x007d4214: jal 0x7d40a0
    /* nop */                                                   // 0x007d4218: nop 
    func_006ba8b0();  // 6ba8b0                                 // 0x007d421c: jal 0x6ba8b0
    /* nop */                                                   // 0x007d4220: nop 
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4224: lw $v1, -0x5bd8($gp)
    a0 = 1;                                                     // 0x007d4228: addiu $a0, $zero, 1
    func_0034f0b0();  // 34f0b0                                 // 0x007d422c: jal 0x34f0b0
    *(uint32_t*)((v1) + 0x90) = v0;                             // 0x007d4230: sw $v0, 0x90($v1)
    ra = *(int64_t*)(sp);                                       // 0x007d4234: ld $ra, 0($sp)
    return;                                                     // 0x007d4238: jr $ra
    sp = sp + 0x10;                                             // 0x007d423c: addiu $sp, $sp, 0x10
}