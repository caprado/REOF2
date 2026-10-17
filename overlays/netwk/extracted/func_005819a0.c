void func_005819a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005819a0: addiu $sp, $sp, -0x10
    at = 1 << 16;                                               // 0x005819a4: lui $at, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005819a8: sd $ra, 0($sp)
    a0 = a1;                                                    // 0x005819ac: move $a0, $a1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005819b0: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x005819b4: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x1694);                           // 0x005819b8: lbu $v0, -0x1694($at)
    v0 = v0 + v1;                                               // 0x005819bc: addu $v0, $v0, $v1
    at = 1 << 16;                                               // 0x005819c0: lui $at, 1
    at = v0 + at;                                               // 0x005819c4: addu $at, $v0, $at
    *(uint8_t*)((at) + -0x1693) = 0;                            // 0x005819c8: sb $zero, -0x1693($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005819cc: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x005819d0: lui $at, 1
    at = v1 + at;                                               // 0x005819d4: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x1694);                           // 0x005819d8: lbu $v0, -0x1694($at)
    at = 1 << 16;                                               // 0x005819dc: lui $at, 1
    v0 = v0 + 1;                                                // 0x005819e0: addiu $v0, $v0, 1
    at = v1 + at;                                               // 0x005819e4: addu $at, $v1, $at
    func_00586280();  // 586280                                 // 0x005819e8: jal 0x586280
    *(uint8_t*)((at) + -0x1694) = v0;                           // 0x005819ec: sb $v0, -0x1694($at)
    ra = *(int64_t*)(sp);                                       // 0x005819f0: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005819f4: move $v0, $zero
    return;                                                     // 0x005819f8: jr $ra
    sp = sp + 0x10;                                             // 0x005819fc: addiu $sp, $sp, 0x10
}