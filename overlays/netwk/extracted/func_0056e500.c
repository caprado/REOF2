void func_0056e500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0056e500: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056e504: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056e508: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056e50c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0056e510: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0056e514: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0056e518: move $s1, $a1
    v1 = s2;                                                    // 0x0056e51c: move $v1, $s2
label_0x56e520:
    v0 = *(int32_t*)(v1);                                       // 0x0056e520: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x56e534;                           // 0x0056e524: bnez $v0, 0x56e534
    /* nop */                                                   // 0x0056e528: nop 
    goto label_0x56e53c;                                        // 0x0056e52c: b 0x56e53c
    s0 = *(int32_t*)(s2);                                       // 0x0056e530: lw $s0, 0($s2)
label_0x56e534:
    goto label_0x56e520;                                        // 0x0056e534: b 0x56e520
    v1 = v0;                                                    // 0x0056e538: move $v1, $v0
label_0x56e53c:
    a1 = 0;                                                     // 0x0056e53c: move $a1, $zero
    a2 = 0x100;                                                 // 0x0056e540: addiu $a2, $zero, 0x100
    v0 = *(int32_t*)(s0);                                       // 0x0056e544: lw $v0, 0($s0)
    a0 = s0 + 4;                                                // 0x0056e548: addiu $a0, $s0, 4
    *(uint32_t*)(s2) = v0;                                      // 0x0056e54c: sw $v0, 0($s2)
    *(uint32_t*)(v1) = s0;                                      // 0x0056e550: sw $s0, 0($v1)
    func_00107c70();  // 107c70                                 // 0x0056e554: jal 0x107c70
    *(uint32_t*)(s0) = 0;                                       // 0x0056e558: sw $zero, 0($s0)
    a0 = s0 + 0x108;                                            // 0x0056e55c: addiu $a0, $s0, 0x108
    a1 = 0;                                                     // 0x0056e560: move $a1, $zero
    a2 = 2;                                                     // 0x0056e564: addiu $a2, $zero, 2
    func_00107c70();  // 107c70                                 // 0x0056e568: jal 0x107c70
    *(uint32_t*)((s0) + 0x104) = 0;                             // 0x0056e56c: sw $zero, 0x104($s0)
    if (s1 != s0) goto label_0x56e580;                          // 0x0056e570: bne $s1, $s0, 0x56e580
    v0 = s1;                                                    // 0x0056e574: move $v0, $s1
    s1 = *(int32_t*)(s2);                                       // 0x0056e578: lw $s1, 0($s2)
    v0 = s1;                                                    // 0x0056e57c: move $v0, $s1
label_0x56e580:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056e580: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056e584: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056e588: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e58c: lq $s0, 0($sp)
    return;                                                     // 0x0056e590: jr $ra
    sp = sp + 0x40;                                             // 0x0056e594: addiu $sp, $sp, 0x40
}