void func_0070b8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070b8b0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070b8b4: sd $s0, 0($sp)
    s0 = a3;                                                    // 0x0070b8b8: move $s0, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070b8bc: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x0070b8c0: move $s1, $a2
    a2 = s0;                                                    // 0x0070b8c4: move $a2, $s0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070b8c8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070b8cc: sd $ra, 0x18($sp)
    func_0070b838();  // 70b838                                 // 0x0070b8d0: jal 0x70b838
    s2 = a1;                                                    // 0x0070b8d4: move $s2, $a1
    a1 = s1;                                                    // 0x0070b8d8: move $a1, $s1
    if (v0 != 0) goto label_0x70b8f0;                           // 0x0070b8dc: bnez $v0, 0x70b8f0
    a2 = s0;                                                    // 0x0070b8e0: move $a2, $s0
    func_007142b0();  // 7142b0                                 // 0x0070b8e4: jal 0x7142b0
    a0 = *(int32_t*)(s2);                                       // 0x0070b8e8: lw $a0, 0($s2)
    v0 = 0;                                                     // 0x0070b8ec: move $v0, $zero
label_0x70b8f0:
    s0 = *(int64_t*)(sp);                                       // 0x0070b8f0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b8f4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070b8f8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070b8fc: ld $ra, 0x18($sp)
    return;                                                     // 0x0070b900: jr $ra
    sp = sp + 0x20;                                             // 0x0070b904: addiu $sp, $sp, 0x20
}