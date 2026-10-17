void func_0056e5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056e5a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056e5a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056e5a8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0056e5ac: move $s0, $a0
label_0x56e5b0:
    v0 = *(int32_t*)(s0);                                       // 0x0056e5b0: lw $v0, 0($s0)
    if (v0 == a1) goto label_0x56e5cc;                          // 0x0056e5b4: beq $v0, $a1, 0x56e5cc
    /* nop */                                                   // 0x0056e5b8: nop 
    func_0056e500();  // 56e500                                 // 0x0056e5bc: jal 0x56e500
    a0 = s0;                                                    // 0x0056e5c0: move $a0, $s0
    goto label_0x56e5b0;                                        // 0x0056e5c4: b 0x56e5b0
    a1 = v0;                                                    // 0x0056e5c8: move $a1, $v0
label_0x56e5cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e5cc: ld $ra, 0x10($sp)
    v0 = a1;                                                    // 0x0056e5d0: move $v0, $a1
    s0 = *(vec128_t*)(sp);                                      // 0x0056e5d4: lq $s0, 0($sp)
    return;                                                     // 0x0056e5d8: jr $ra
    sp = sp + 0x20;                                             // 0x0056e5dc: addiu $sp, $sp, 0x20
}