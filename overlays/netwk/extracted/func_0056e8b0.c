void func_0056e8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056e8b0: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x0056e8b4: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056e8b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056e8bc: sq $s0, 0($sp)
label_0x56e8c0:
    s0 = *(int32_t*)(a2);                                       // 0x0056e8c0: lw $s0, 0($a2)
    if (s0 != 0) goto label_0x56e8d4;                           // 0x0056e8c4: bnez $s0, 0x56e8d4
    v0 = 0;                                                     // 0x0056e8c8: move $v0, $zero
    goto label_0x56e918;                                        // 0x0056e8cc: b 0x56e918
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e8d0: ld $ra, 0x10($sp)
label_0x56e8d4:
    v0 = *(int32_t*)((s0) + 0x104);                             // 0x0056e8d4: lw $v0, 0x104($s0)
    v1 = a2;                                                    // 0x0056e8d8: move $v1, $a2
    if (v0 != 0) goto label_0x56e8c0;                           // 0x0056e8dc: bnez $v0, 0x56e8c0
    a2 = s0;                                                    // 0x0056e8e0: move $a2, $s0
    if (v1 == a0) goto label_0x56e900;                          // 0x0056e8e4: beq $v1, $a0, 0x56e900
    /* nop */                                                   // 0x0056e8e8: nop 
    v0 = *(int32_t*)(s0);                                       // 0x0056e8ec: lw $v0, 0($s0)
    *(uint32_t*)(v1) = v0;                                      // 0x0056e8f0: sw $v0, 0($v1)
    v0 = *(int32_t*)(a0);                                       // 0x0056e8f4: lw $v0, 0($a0)
    *(uint32_t*)(s0) = v0;                                      // 0x0056e8f8: sw $v0, 0($s0)
    *(uint32_t*)(a0) = s0;                                      // 0x0056e8fc: sw $s0, 0($a0)
label_0x56e900:
    func_005763b0();  // 5763b0                                 // 0x0056e900: jal 0x5763b0
    a0 = s0 + 4;                                                // 0x0056e904: addiu $a0, $s0, 4
    v1 = 1;                                                     // 0x0056e908: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x0056e90c: move $v0, $s0
    *(uint32_t*)((s0) + 0x104) = v1;                            // 0x0056e910: sw $v1, 0x104($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e914: ld $ra, 0x10($sp)
label_0x56e918:
    s0 = *(vec128_t*)(sp);                                      // 0x0056e918: lq $s0, 0($sp)
    return;                                                     // 0x0056e91c: jr $ra
    sp = sp + 0x20;                                             // 0x0056e920: addiu $sp, $sp, 0x20
}