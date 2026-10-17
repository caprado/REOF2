void func_0056e430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056e430: addiu $sp, $sp, -0x20
    v1 = 0;                                                     // 0x0056e434: move $v1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056e438: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056e43c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0056e440: move $s0, $a0
label_0x56e444:
    v0 = *(int32_t*)(s0);                                       // 0x0056e444: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x56e45c;                           // 0x0056e448: beqz $v0, 0x56e45c
    /* nop */                                                   // 0x0056e44c: nop 
    v1 = s0;                                                    // 0x0056e450: move $v1, $s0
    goto label_0x56e444;                                        // 0x0056e454: b 0x56e444
    s0 = v0;                                                    // 0x0056e458: move $s0, $v0
label_0x56e45c:
    v0 = *(int32_t*)(a0);                                       // 0x0056e45c: lw $v0, 0($a0)
    *(uint32_t*)(s0) = v0;                                      // 0x0056e460: sw $v0, 0($s0)
    *(uint32_t*)(a0) = s0;                                      // 0x0056e464: sw $s0, 0($a0)
    *(uint32_t*)(v1) = 0;                                       // 0x0056e468: sw $zero, 0($v1)
    func_005763b0();  // 5763b0                                 // 0x0056e46c: jal 0x5763b0
    a0 = s0 + 4;                                                // 0x0056e470: addiu $a0, $s0, 4
    v1 = 1;                                                     // 0x0056e474: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x0056e478: move $v0, $s0
    *(uint32_t*)((s0) + 0x104) = v1;                            // 0x0056e47c: sw $v1, 0x104($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e480: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056e484: lq $s0, 0($sp)
    return;                                                     // 0x0056e488: jr $ra
    sp = sp + 0x20;                                             // 0x0056e48c: addiu $sp, $sp, 0x20
}