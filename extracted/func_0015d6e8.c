void func_0015d6e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015d6e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015d6ec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015d6f0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015d6f4: sd $ra, 0x10($sp)
    func_0015de20();  // 15de20                                 // 0x0015d6f8: jal 0x15de20
    s0 = a0;                                                    // 0x0015d6fc: move $s0, $a0
    s1 = v0;                                                    // 0x0015d700: move $s1, $v0
    v0 = 1;                                                     // 0x0015d704: addiu $v0, $zero, 1
    if (s1 != v0) goto label_0x15d750;                          // 0x0015d708: bne $s1, $v0, 0x15d750
    a0 = s0;                                                    // 0x0015d70c: move $a0, $s0
    func_00161d68();  // 161d68                                 // 0x0015d710: jal 0x161d68
    /* nop */                                                   // 0x0015d714: nop 
    a1 = 1;                                                     // 0x0015d718: addiu $a1, $zero, 1
    if (v0 != s1) goto label_0x15d738;                          // 0x0015d71c: bne $v0, $s1, 0x15d738
    a0 = s0;                                                    // 0x0015d720: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0015d724: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015d728: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015d72c: ld $ra, 0x10($sp)
    return func_00161250();  // Tail call                       // 0x0015d730: j 0x161250
    sp = sp + 0x20;                                             // 0x0015d734: addiu $sp, $sp, 0x20
label_0x15d738:
    s0 = *(int64_t*)(sp);                                       // 0x0015d738: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015d73c: ld $s1, 8($sp)
    a1 = 0;                                                     // 0x0015d740: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015d744: ld $ra, 0x10($sp)
    return func_00161250();  // Tail call                       // 0x0015d748: j 0x161250
    sp = sp + 0x20;                                             // 0x0015d74c: addiu $sp, $sp, 0x20
label_0x15d750:
    s0 = *(int64_t*)(sp);                                       // 0x0015d750: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015d754: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015d758: ld $ra, 0x10($sp)
    return;                                                     // 0x0015d75c: jr $ra
    sp = sp + 0x20;                                             // 0x0015d760: addiu $sp, $sp, 0x20
}