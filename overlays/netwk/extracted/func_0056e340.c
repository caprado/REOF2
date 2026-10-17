void func_0056e340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056e340: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056e344: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056e348: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0056e34c: move $s0, $a1
    a1 = 0;                                                     // 0x0056e350: move $a1, $zero
label_0x56e354:
    v1 = *(int32_t*)(a0);                                       // 0x0056e354: lw $v1, 0($a0)
    if (v1 == 0) goto label_0x56e374;                           // 0x0056e358: beqz $v1, 0x56e374
    /* nop */                                                   // 0x0056e35c: nop 
    if (v1 != s0) goto label_0x56e36c;                          // 0x0056e360: bne $v1, $s0, 0x56e36c
    /* nop */                                                   // 0x0056e364: nop 
    a1 = a0;                                                    // 0x0056e368: move $a1, $a0
label_0x56e36c:
    goto label_0x56e354;                                        // 0x0056e36c: b 0x56e354
    a0 = v1;                                                    // 0x0056e370: move $a0, $v1
label_0x56e374:
    if (a1 == 0) goto label_0x56e3b8;                           // 0x0056e374: beqz $a1, 0x56e3b8
    /* nop */                                                   // 0x0056e378: nop 
    v0 = *(int32_t*)(s0);                                       // 0x0056e37c: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x56e394;                           // 0x0056e380: beqz $v0, 0x56e394
    /* nop */                                                   // 0x0056e384: nop 
    *(uint32_t*)(a1) = v0;                                      // 0x0056e388: sw $v0, 0($a1)
    *(uint32_t*)(a0) = s0;                                      // 0x0056e38c: sw $s0, 0($a0)
    *(uint32_t*)(s0) = 0;                                       // 0x0056e390: sw $zero, 0($s0)
label_0x56e394:
    a0 = s0 + 4;                                                // 0x0056e394: addiu $a0, $s0, 4
    a1 = 0;                                                     // 0x0056e398: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0056e39c: jal 0x107c70
    a2 = 0x100;                                                 // 0x0056e3a0: addiu $a2, $zero, 0x100
    a0 = s0 + 0x108;                                            // 0x0056e3a4: addiu $a0, $s0, 0x108
    a1 = 0;                                                     // 0x0056e3a8: move $a1, $zero
    a2 = 2;                                                     // 0x0056e3ac: addiu $a2, $zero, 2
    func_00107c70();  // 107c70                                 // 0x0056e3b0: jal 0x107c70
    *(uint32_t*)((s0) + 0x104) = 0;                             // 0x0056e3b4: sw $zero, 0x104($s0)
label_0x56e3b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e3b8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e3bc: lq $s0, 0($sp)
    return;                                                     // 0x0056e3c0: jr $ra
    sp = sp + 0x20;                                             // 0x0056e3c4: addiu $sp, $sp, 0x20
}