void func_00706720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00706720: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00706724: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00706728: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0070672c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00706730: sd $ra, 0x10($sp)
    v1 = *(int32_t*)(s1);                                       // 0x00706734: lw $v1, 0($s1)
    if (v1 == 0) goto label_0x7067c4;                           // 0x00706738: beqz $v1, 0x7067c4
    v0 = 0x2e;                                                  // 0x0070673c: addiu $v0, $zero, 0x2e
    a0 = *(int8_t*)(v1);                                        // 0x00706740: lb $a0, 0($v1)
    if (a0 == v0) goto label_0x706784;                          // 0x00706744: beq $a0, $v0, 0x706784
    s0 = 0;                                                     // 0x00706748: move $s0, $zero
    if (a0 == 0) goto label_0x706794;                           // 0x0070674c: beqz $a0, 0x706794
    /* nop */                                                   // 0x00706750: nop 
    a0 = v1;                                                    // 0x00706754: move $a0, $v1
    a1 = 0x2e;                                                  // 0x00706758: addiu $a1, $zero, 0x2e
    s0 = s0 + 1;                                                // 0x0070675c: addiu $s0, $s0, 1
label_0x706760:
    v0 = a0 + s0;                                               // 0x00706760: addu $v0, $a0, $s0
    v0 = *(int8_t*)(v0);                                        // 0x00706764: lb $v0, 0($v0)
    if (v0 == a1) { a0 = v1 + s0; goto label_0x706788; }        // 0x00706768: beql $v0, $a1, 0x706788
    /* (delay slot executed only when the branch above is taken) */  // 0x0070676c: addu $a0, $v1, $s0
    /* nop */                                                   // 0x00706770: nop 
    /* nop */                                                   // 0x00706774: nop 
    /* nop */                                                   // 0x00706778: nop 
    if (v0 != 0) { s0 = s0 + 1; goto label_0x706760; }          // 0x0070677c: bnezl $v0, 0x706760
    /* (delay slot executed only when the branch above is taken) */  // 0x00706780: addiu $s0, $s0, 1
label_0x706784:
    a0 = v1 + s0;                                               // 0x00706784: addu $a0, $v1, $s0
label_0x706788:
    v0 = *(int8_t*)(a0);                                        // 0x00706788: lb $v0, 0($a0)
    if (v0 != 0) goto label_0x7067a8;                           // 0x0070678c: bnez $v0, 0x7067a8
    /* nop */                                                   // 0x00706790: nop 
label_0x706794:
    func_007143c0();  // 7143c0                                 // 0x00706794: jal 0x7143c0
    a0 = v1;                                                    // 0x00706798: move $a0, $v1
    goto label_0x7067c4;                                        // 0x0070679c: b 0x7067c4
    *(uint32_t*)(s1) = 0;                                       // 0x007067a0: sw $zero, 0($s1)
    /* nop */                                                   // 0x007067a4: nop 
label_0x7067a8:
    func_007143e8();  // 7143e8                                 // 0x007067a8: jal 0x7143e8
    a0 = a0 + 1;                                                // 0x007067ac: addiu $a0, $a0, 1
    a0 = *(int32_t*)(s1);                                       // 0x007067b0: lw $a0, 0($s1)
    a2 = v0 + 1;                                                // 0x007067b4: addiu $a2, $v0, 1
    a1 = a0 + s0;                                               // 0x007067b8: addu $a1, $a0, $s0
    func_007142d8();  // 7142d8                                 // 0x007067bc: jal 0x7142d8
    a1 = a1 + 1;                                                // 0x007067c0: addiu $a1, $a1, 1
label_0x7067c4:
    s0 = *(int64_t*)(sp);                                       // 0x007067c4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007067c8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007067cc: ld $ra, 0x10($sp)
    return;                                                     // 0x007067d0: jr $ra
    sp = sp + 0x20;                                             // 0x007067d4: addiu $sp, $sp, 0x20
}