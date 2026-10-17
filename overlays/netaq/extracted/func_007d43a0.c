void func_007d43a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d43a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d43a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d43a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d43ac: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x007d43b0: move $s1, $zero
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d43b4: lw $a0, -0x6580($gp)
    s0 = 0x7d << 16;                                            // 0x007d43b8: lui $s0, 0x7d
    func_001cbd00();  // 1cbd00                                 // 0x007d43bc: jal 0x1cbd00
    s0 = 0x007d7f70;  // s0 + 0x7f70                            // 0x007d43c0: addiu $s0, $s0, 0x7f70
    at = 0x7d << 16;                                            // 0x007d43c4: lui $at, 0x7d
    g_007d7f74 = v0;  // Global at 0x007d7f74                   // 0x007d43c8: sb $v0, 0x7f74($at)
    at = 0x7d << 16;                                            // 0x007d43cc: lui $at, 0x7d
    v0 = g_007d7f74;  // Global at 0x007d7f74                   // 0x007d43d0: lb $v0, 0x7f74($at)
    if (v0 == 0) goto label_0x7d4428;                           // 0x007d43d4: beqz $v0, 0x7d4428
    /* nop */                                                   // 0x007d43d8: nop 
    v0 = g_007d7f70;  // Global at 0x007d7f70                   // 0x007d43dc: lbu $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x007d43e0: addiu $v0, $v0, 1
    g_007d7f70 = v0;  // Global at 0x007d7f70                   // 0x007d43e4: sb $v0, 0($s0)
    func_001cbfd0();  // 1cbfd0                                 // 0x007d43e8: jal 0x1cbfd0
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d43ec: lw $a0, -0x6580($gp)
    g_007d7f77 = v0;  // Global at 0x007d7f77                   // 0x007d43f0: sb $v0, 7($s0)
    func_001cbfc0();  // 1cbfc0                                 // 0x007d43f4: jal 0x1cbfc0
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d43f8: lw $a0, -0x6580($gp)
    func_001ac000();  // 1ac000                                 // 0x007d43fc: jal 0x1ac000
    g_007d7f75 = v0;  // Global at 0x007d7f75                   // 0x007d4400: sb $v0, 5($s0)
    g_007d7fb8 = v0;  // Global at 0x007d7fb8                   // 0x007d4404: sw $v0, 0x48($s0)
    s1 = 1;                                                     // 0x007d4408: addiu $s1, $zero, 1
    at = 0x31 << 16;                                            // 0x007d440c: lui $at, 0x31
    g_003137db = s1;  // Global at 0x003137db                   // 0x007d4410: sb $s1, 0x37db($at)
    v0 = g_007d7f77;  // Global at 0x007d7f77                   // 0x007d4414: lbu $v0, 7($s0)
    at = 0x49 << 16;                                            // 0x007d4418: lui $at, 0x49
    g_004912bd = v0;  // Global at 0x004912bd                   // 0x007d441c: sb $v0, 0x12bd($at)
    at = 0x49 << 16;                                            // 0x007d4420: lui $at, 0x49
    g_0049136d = s1;  // Global at 0x0049136d                   // 0x007d4424: sb $s1, 0x136d($at)
label_0x7d4428:
    v0 = s1;                                                    // 0x007d4428: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d442c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d4430: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d4434: lq $s0, 0($sp)
    return;                                                     // 0x007d4438: jr $ra
    sp = sp + 0x30;                                             // 0x007d443c: addiu $sp, $sp, 0x30
}