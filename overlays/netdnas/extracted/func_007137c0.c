void func_007137c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007137c0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x007137c4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007137c8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x007137cc: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007137d0: sd $ra, 0x10($sp)
    func_00713830();  // 713830                                 // 0x007137d4: jal 0x713830
    a1 = *(int32_t*)(s1);                                       // 0x007137d8: lw $a1, 0($s1)
    s0 = v0;                                                    // 0x007137dc: move $s0, $v0
    if (s0 == 0) goto label_0x71381c;                           // 0x007137e0: beqz $s0, 0x71381c
    v0 = 0x258;                                                 // 0x007137e4: addiu $v0, $zero, 0x258
    v0 = *(int32_t*)((s0) + 8);                                 // 0x007137e8: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x713808;                           // 0x007137ec: beqz $v0, 0x713808
    /* nop */                                                   // 0x007137f0: nop 
    /* call function at address in v0 */                        // 0x007137f4: jalr $v0
    a0 = *(int32_t*)(s0);                                       // 0x007137f8: lw $a0, 0($s0)
    goto label_0x713814;                                        // 0x007137fc: b 0x713814
    *(uint32_t*)(s0) = 0;                                       // 0x00713800: sw $zero, 0($s0)
    /* nop */                                                   // 0x00713804: nop 
label_0x713808:
    func_007143c0();  // 7143c0                                 // 0x00713808: jal 0x7143c0
    a0 = *(int32_t*)(s1);                                       // 0x0071380c: lw $a0, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x00713810: sw $zero, 0($s0)
label_0x713814:
    v0 = 0;                                                     // 0x00713814: move $v0, $zero
    *(uint32_t*)(s1) = 0;                                       // 0x00713818: sw $zero, 0($s1)
label_0x71381c:
    s0 = *(int64_t*)(sp);                                       // 0x0071381c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00713820: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713824: ld $ra, 0x10($sp)
    return;                                                     // 0x00713828: jr $ra
    sp = sp + 0x20;                                             // 0x0071382c: addiu $sp, $sp, 0x20
}