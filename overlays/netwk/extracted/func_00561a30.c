void func_00561a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561a30: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00561a34: sd $ra, 0($sp)
    func_00575ac0();  // 575ac0                                 // 0x00561a38: jal 0x575ac0
    /* nop */                                                   // 0x00561a3c: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561a40: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00561a44: lui $at, 7
    at = v0 + at;                                               // 0x00561a48: addu $at, $v0, $at
    func_00575ae0();  // 575ae0                                 // 0x00561a4c: jal 0x575ae0
    a0 = *(int32_t*)((at) + -0x7230);                           // 0x00561a50: lw $a0, -0x7230($at)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561a54: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00561a58: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x00561a5c: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00561a60: sb $v1, 2($a0)
    ra = *(int64_t*)(sp);                                       // 0x00561a64: ld $ra, 0($sp)
    return;                                                     // 0x00561a68: jr $ra
    sp = sp + 0x10;                                             // 0x00561a6c: addiu $sp, $sp, 0x10
}