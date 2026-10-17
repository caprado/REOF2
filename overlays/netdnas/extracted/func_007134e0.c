void func_007134e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007134e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007134e4: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x007134e8: move $s2, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007134ec: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x007134f0: move $s1, $a2
    a2 = s2;                                                    // 0x007134f4: move $a2, $s2
    *(uint64_t*)(sp) = s0;                                      // 0x007134f8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x007134fc: sd $ra, 0x18($sp)
    func_00713418();  // 713418                                 // 0x00713500: jal 0x713418
    s0 = a1;                                                    // 0x00713504: move $s0, $a1
    a1 = s1;                                                    // 0x00713508: move $a1, $s1
    if (v0 != 0) goto label_0x713520;                           // 0x0071350c: bnez $v0, 0x713520
    a2 = s0;                                                    // 0x00713510: move $a2, $s0
    func_007142b0();  // 7142b0                                 // 0x00713514: jal 0x7142b0
    a0 = *(int32_t*)(s2);                                       // 0x00713518: lw $a0, 0($s2)
    v0 = 0;                                                     // 0x0071351c: move $v0, $zero
label_0x713520:
    s0 = *(int64_t*)(sp);                                       // 0x00713520: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00713524: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00713528: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071352c: ld $ra, 0x18($sp)
    return;                                                     // 0x00713530: jr $ra
    sp = sp + 0x20;                                             // 0x00713534: addiu $sp, $sp, 0x20
}