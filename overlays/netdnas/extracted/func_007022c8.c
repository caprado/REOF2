void func_007022c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007022c8: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x007022cc: move $t0, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x007022d0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007022d4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x007022d8: sd $ra, 8($sp)
    a3 = a1;                                                    // 0x007022dc: move $a3, $a1
    v0 = 0x20d;                                                 // 0x007022e0: addiu $v0, $zero, 0x20d
    a1 = *(int32_t*)((a3) + 4);                                 // 0x007022e4: lw $a1, 4($a3)
    v1 = *(int32_t*)((t0) + 4);                                 // 0x007022e8: lw $v1, 4($t0)
    if (a1 != v1) goto label_0x70230c;                          // 0x007022ec: bne $a1, $v1, 0x70230c
    a2 = a1;                                                    // 0x007022f0: move $a2, $a1
    a0 = *(int32_t*)(a3);                                       // 0x007022f4: lw $a0, 0($a3)
    func_007142b0();  // 7142b0                                 // 0x007022f8: jal 0x7142b0
    a1 = *(int32_t*)(t0);                                       // 0x007022fc: lw $a1, 0($t0)
    func_00702ac0();  // 702ac0                                 // 0x00702300: jal 0x702ac0
    a0 = s0 + 0x10;                                             // 0x00702304: addiu $a0, $s0, 0x10
    v0 = 0;                                                     // 0x00702308: move $v0, $zero
label_0x70230c:
    s0 = *(int64_t*)(sp);                                       // 0x0070230c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00702310: ld $ra, 8($sp)
    return;                                                     // 0x00702314: jr $ra
    sp = sp + 0x10;                                             // 0x00702318: addiu $sp, $sp, 0x10
}