void func_007d4860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d4860: addiu $sp, $sp, -0x30
    a0 = 0x7d << 16;                                            // 0x007d4864: lui $a0, 0x7d
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d4868: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x007d486c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d4870: sq $s1, 0x10($sp)
    a0 = 0x007d7f40;  // a0 + 0x7f40                            // 0x007d4874: addiu $a0, $a0, 0x7f40
    *(vec128_t*)(sp) = s0;                                      // 0x007d4878: sq $s0, 0($sp)
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x007d487c: lbu $a2, 0x12bd($at)
    s0 = 0x7d << 16;                                            // 0x007d4880: lui $s0, 0x7d
    s0 = 0x007d7f70;  // s0 + 0x7f70                            // 0x007d4884: addiu $s0, $s0, 0x7f70
    at = 0x7d << 16;                                            // 0x007d4888: lui $at, 0x7d
    a1 = a2 << 1;                                               // 0x007d488c: sll $a1, $a2, 1
    v1 = g_007d7f74;  // Global at 0x007d7f74                   // 0x007d4890: lb $v1, 0x7f74($at)
    a1 = a1 + a2;                                               // 0x007d4894: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x007d4898: sll $a1, $a1, 2
    if (v1 == 0) goto label_0x7d48e0;                           // 0x007d489c: beqz $v1, 0x7d48e0
    s1 = a0 + a1;                                               // 0x007d48a0: addu $s1, $a0, $a1
    v1 = g_007d7f98;  // Global at 0x007d7f98                   // 0x007d48a4: lw $v1, 0x28($s0)
    if (v1 != 0) goto label_0x7d48bc;                           // 0x007d48a8: bnez $v1, 0x7d48bc
    /* nop */                                                   // 0x007d48ac: nop 
    v1 = *(int16_t*)((s1) + 2);                                 // 0x007d48b0: lh $v1, 2($s1)
    if (v1 == 0) goto label_0x7d48e0;                           // 0x007d48b4: beqz $v1, 0x7d48e0
    /* nop */                                                   // 0x007d48b8: nop 
label_0x7d48bc:
    func_007d2d00();  // 7d2d00                                 // 0x007d48bc: jal 0x7d2d00
    /* nop */                                                   // 0x007d48c0: nop 
    v1 = *(int16_t*)((s1) + 2);                                 // 0x007d48c4: lh $v1, 2($s1)
    v0 = g_007d7f98;  // Global at 0x007d7f98                   // 0x007d48c8: lw $v0, 0x28($s0)
    v0 = v0 + v1;                                               // 0x007d48cc: addu $v0, $v0, $v1
    g_007d7fb0 = v0;  // Global at 0x007d7fb0                   // 0x007d48d0: sw $v0, 0x40($s0)
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d48d4: lw $a0, -0x6580($gp)
    func_001cbd70();  // 1cbd70                                 // 0x007d48d8: jal 0x1cbd70
    a1 = 1;                                                     // 0x007d48dc: addiu $a1, $zero, 1
label_0x7d48e0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d48e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d48e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d48e8: lq $s0, 0($sp)
    return;                                                     // 0x007d48ec: jr $ra
    sp = sp + 0x30;                                             // 0x007d48f0: addiu $sp, $sp, 0x30
}