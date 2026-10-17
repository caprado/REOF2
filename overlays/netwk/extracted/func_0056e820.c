void func_0056e820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056e820: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056e824: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056e828: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0056e82c: move $s0, $a1
    a1 = 0;                                                     // 0x0056e830: move $a1, $zero
label_0x56e834:
    v1 = *(int32_t*)(a0);                                       // 0x0056e834: lw $v1, 0($a0)
    if (v1 == 0) goto label_0x56e854;                           // 0x0056e838: beqz $v1, 0x56e854
    /* nop */                                                   // 0x0056e83c: nop 
    if (v1 != s0) goto label_0x56e84c;                          // 0x0056e840: bne $v1, $s0, 0x56e84c
    /* nop */                                                   // 0x0056e844: nop 
    a1 = a0;                                                    // 0x0056e848: move $a1, $a0
label_0x56e84c:
    goto label_0x56e834;                                        // 0x0056e84c: b 0x56e834
    a0 = v1;                                                    // 0x0056e850: move $a0, $v1
label_0x56e854:
    if (a1 == 0) goto label_0x56e898;                           // 0x0056e854: beqz $a1, 0x56e898
    /* nop */                                                   // 0x0056e858: nop 
    v0 = *(int32_t*)(s0);                                       // 0x0056e85c: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x56e874;                           // 0x0056e860: beqz $v0, 0x56e874
    /* nop */                                                   // 0x0056e864: nop 
    *(uint32_t*)(a1) = v0;                                      // 0x0056e868: sw $v0, 0($a1)
    *(uint32_t*)(a0) = s0;                                      // 0x0056e86c: sw $s0, 0($a0)
    *(uint32_t*)(s0) = 0;                                       // 0x0056e870: sw $zero, 0($s0)
label_0x56e874:
    a0 = s0 + 4;                                                // 0x0056e874: addiu $a0, $s0, 4
    a1 = 0;                                                     // 0x0056e878: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056e87c: jal 0x107c70
    a2 = 0x100;                                                 // 0x0056e880: addiu $a2, $zero, 0x100
    a0 = s0 + 0x108;                                            // 0x0056e884: addiu $a0, $s0, 0x108
    a1 = 0;                                                     // 0x0056e888: move $a1, $zero
    a2 = 2;                                                     // 0x0056e88c: addiu $a2, $zero, 2
    func_00107c70();  // 107c70                                 // 0x0056e890: jal 0x107c70
    *(uint32_t*)((s0) + 0x104) = 0;                             // 0x0056e894: sw $zero, 0x104($s0)
label_0x56e898:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e898: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e89c: lq $s0, 0($sp)
    return;                                                     // 0x0056e8a0: jr $ra
    sp = sp + 0x20;                                             // 0x0056e8a4: addiu $sp, $sp, 0x20
}